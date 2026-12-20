// TMB decompilation: hdlos, the line-of-sight queries against the world's hierarchy (their own stack, hdCurStack
// and results beside hdhat's). Written by hand from the lifted routines; the traversal stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/HdCurStack.h"
#include "records/Vehicle.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::HdCurStack;
using tmb::decomp::records::Vehicle;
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
    enum : uint32_t
    {
        kFrom = 0x1d1c04, kTo = 0x1d1c10
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t index = sdata->hdStackIdx_4fbee0;
        call.leave(v1, index << 6);
        call.leave(v0, sym::hdStack_54f8c0);
        const uint32_t entry = (index << 6) + sym::hdStack_54f8c0;
        // type: entry HdStack
        call.leave(s1, entry);
        call.move(s0, a3);
        as<HdStack>(entry)->nodes = call.reg(a0);
        as<HdStack>(entry)->matrixIndex = static_cast<uint16_t>(call.reg(a1));
        call.move(a0, s1);
        as<HdStack>(entry)->nodeCount = call.reg(t0);
        call.move(a1, a2);
        as<HdStack>(entry)->animInst = call.reg(t1);
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.move(a1, s0);
        call.leave(a0, call.reg(s1) + 0x10);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        [[fallthrough]];
    case kTo:
    {
        call.leave(v0, sdata->hdResult_4fbedc);
        call.leave(a1, 0x550000);
        if (call.reg64(v0) != 0)
        {
            const uint32_t entry = call.reg(s1);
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
        call.leave(v0, sym::hdStack_54f8c0 - 0x40);
        call.leave(v1, index << 6);
        call.move(s1, a0);
        call.leave(s0, (index << 6) + sym::hdStack_54f8c0 - 0x40);
        call.move(a3, a1);
        if (static_cast<int32_t>(index) <= 0)
        {
            sdata->hdStackIdx_4fbee0 = 0xffffffffu;
            return finish(0xffffffffu);
        }
        const uint32_t entry = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(entry + 0x20));
        call.move(a1, s0);
        call.leave(v0, as<HierNodeSlot>(call.reg(v1))->node);
        // type: a3 HierHeadRef
        as<HierHeadRef>(call.reg(a3))->head = call.reg(v0);
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.leave(a0, call.reg(s1) + 0x10);
        call.leave(a1, call.reg(s0) + 0x10);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        [[fallthrough]];
    case kTo:
    {
        const uint32_t entry = call.reg(s0), out = call.reg(s1);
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
        call.leave(a1, 0xf800ffffu);
        call.leave(v1, as<HdStack>(entry)->matrixIndex);
        call.leave(a0, as<HdStack>(entry)->animInst);
        call.leave(v0, left);
        call.write<uint16_t>(out + 0x28, static_cast<uint16_t>(call.reg(v1)));
        call.write<uint32_t>(out + 0x30, call.reg(a0));
        as<HdStack>(entry)->nodeCount = left;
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
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 1);
    sdata->worldEpNode = call.reg(a0);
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
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        sdata->hdIgnoreInteractive_4fbeec = call.reg(a3);
        call.leave(v0, 1);
        sdata->doCSTest = 1;
        call.move(a3, t0);
        if (call.callGuest(8, kLosTest, kTested))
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdWalkColGrid = 0x1d0538, kMathfDotProduct = 0x1da710, kMathfSubVector = 0x1daf28, kTerrainCollision = 0x1f2140, kSqrtf = 0x2142d0, kMemset = 0x21d0b8, kResultCleared = 0x1d0304, kTerrainCleared = 0x1d0324, kTerrainTested = 0x1d0334, kTerrainOffset = 0x1d0350, kTerrainDistance = 0x1d035c, kObjectsTested = 0x1d0378, kDistanceFixed = 0x1d0508
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    sdata->cameraTest = call.reg(a3);
    call.move(s2, a0);
    call.move(s0, a1);
    as<HdLosTestFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.reg64(a2) != 0)
        goto ownResult;
    call.leave(v0, 1);
    sdata->hdResult_4fbedc = call.sp();
    sdata->losFirstHit = call.reg(v0);
    goto clear;
ownResult:
    sdata->hdResult_4fbedc = call.reg(a2);
    sdata->losFirstHit = 0;
clear:
    call.leave(a0, sdata->hdResult_4fbedc);
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kResultCleared)) return;
resultCleared:
    call.leave(s1, call.sp() + offsetof(HdLosTestFrame, terrainResult));
    sdata->hdTestPt_4fbecc = call.reg(s0);
    sdata->hdMatIdx_4fbee4 = 0;
    call.move(a0, s1);
    sdata->hdPrevPt_4fbed0 = call.reg(s2);
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kTerrainCleared)) return;
terrainCleared:
    call.leave(a0, sdata->hdPrevPt_4fbed0);
    call.move(a2, s1);
    call.leave(a1, sdata->hdTestPt_4fbecc);
    if (call.callGuest(8, kTerrainCollision, kTerrainTested)) return;
terrainTested:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit)));
    call.leave(s0, call.sp() + offsetof(HdLosTestFrame, terrainOffset));
    if (call.reg64(v1) == 0)
        goto objects;
    call.leave(a2, sdata->hdPrevPt_4fbed0);
    call.move(a1, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSubVector, kTerrainOffset)) return;
terrainOffset:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfDotProduct, kTerrainDistance)) return;
terrainDistance:
    call.leave(v0, sdata->losFirstHit);
    as<HdLosTestFrame>(call.sp())->terrainDistSq = f[0];
    if (call.reg64(v0) == 0)
        goto objects;
    call.leave(v0, 0);
    goto done;
objects:
    if (call.callGuest(8, kHdWalkColGrid, kObjectsTested)) return;
objectsTested:
    call.leave(v0, sdata->losFirstHit);
    call.leave(v1, 0x550000);
    if (call.reg64(v0) == 0)
        goto anyHit;
    call.leave(a2, call.reg(v1) - 0x780);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a2) + 0x30))));
    call.leave64(a0, call.read<uint64_t>(call.reg(v1) - 0x780));
    if (call.reg64(v0) == 0)
        goto checkTerrain;
    call.leave(v0, 0);
    call.leave(a1, sdata->hdResult_4fbedc);
    // type: a1 HdResult
    call.write<uint64_t>(call.reg(a1), call.reg64(a0));
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x8));
    call.write<uint64_t>(call.reg(a1) + 8, call.reg64(v1));
    call.leave64(a0, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x10));
    call.write<uint64_t>(call.reg(a1) + 0x10, call.reg64(a0));
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x18));
    call.write<uint64_t>(call.reg(a1) + 0x18, call.reg64(v1));
    call.leave64(a0, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x20));
    call.write<uint64_t>(call.reg(a1) + 0x20, call.reg64(a0));
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x28));
    call.write<uint64_t>(call.reg(a1) + 0x28, call.reg64(v1));
    call.leave64(a0, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x30));
    call.write<uint64_t>(call.reg(a1) + 0x30, call.reg64(a0));
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a2) + 0x38));
    call.write<uint64_t>(call.reg(a1) + 0x38, call.reg64(v1));
    goto done;
anyHit:
    call.leave(a1, call.reg(v1) - 0x780);
    // type: a1 HdClosestResult
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdClosestResult>(call.reg(a1))->hit)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit)));
        if (c)
            goto checkTerrain;
    }
    f[0] = as<HdLosTestFrame>(call.sp())->terrainDistSq;
    if (call.reg64(v0) == 0)
        goto takeObject;
    f[1] = as<Vehicle>(call.reg(a1) - 0x1b0)->positionWord4;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResult);
    if (!bozo::fcond(ctx))
        goto takeTerrain;
takeObject:
    call.leave64(v1, call.read<uint64_t>(call.reg(v1) - 0x780));
    call.leave(a0, sdata->hdResult_4fbedc);
    as<CameraLos>(call.reg(a0))->result00 = call.reg64(v1);
    call.leave64(v0, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x8));
    element<&Camera::los>(call.reg(a0)).result08 = call.reg64(v0);
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x10));
    element<&Camera::los>(call.reg(a0)).result10 = call.reg64(v1);
    call.leave64(v0, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x18));
    element<&Camera::los>(call.reg(a0)).result18 = call.reg64(v0);
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x20));
    element<&Camera::los>(call.reg(a0)).result20 = call.reg64(v1);
    call.leave64(v0, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x28));
    element<&Camera::los>(call.reg(a0)).result28 = call.reg64(v0);
    call.leave64(v1, element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x30));
    element<&Camera::los>(call.reg(a0)).result30 = call.reg64(v1);
    // type: a1 HdClosestResult
    call.leave64(v0, as<HdClosestResult>(call.reg(a1))->tail38);
    element<&Camera::los>(call.reg(a0)).result38 = call.reg64(v0);
    goto distance;
checkTerrain:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdLosTestFrame>(call.sp())->terrainHit)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResult);
        if (c)
            goto distance;
    }
takeTerrain:
    call.leave(a0, sdata->hdResult_4fbedc);
    // type: a0 HdResult
    call.write<uint64_t>(call.reg(a0), call.reg64(v0));
    call.leave64(v1, as<HdLosTestFrame>(call.sp())->terrainResultQ1);
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(v1));
    call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResultQ2);
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(v0));
    call.leave64(v1, as<HdLosTestFrame>(call.sp())->terrainResultQ3);
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(v1));
    call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResultQ4);
    call.write<uint64_t>(call.reg(a0) + 0x20, call.reg64(v0));
    call.leave64(v1, as<HdLosTestFrame>(call.sp())->terrainResultQ5);
    call.write<uint64_t>(call.reg(a0) + 0x28, call.reg64(v1));
    call.leave64(v0, as<HdLosTestFrame>(call.sp())->terrainResultQ6);
    call.write<uint64_t>(call.reg(a0) + 0x30, call.reg64(v0));
    call.leave64(v1, as<HdLosTestFrame>(call.sp())->terrainResultQ7);
    call.write<uint64_t>(call.reg(a0) + 0x38, call.reg64(v1));
distance:
    call.leave(v1, sdata->hdResult_4fbedc);
    // type: v1 HdResult
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(v1))->hit)));
    call.move(s0, v1);
    if (call.reg64(v0) == 0)
        goto answer;
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->x);
    f[2] = as<HdResult>(call.reg(v1))->pointX;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->y);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    f[3] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    as<HdLosTestFrame>(call.sp())->dxSq = f[2];
    f[0] = as<HdResult>(call.reg(v1))->pointY;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    as<HdLosTestFrame>(call.sp())->dySq = f[0];
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    f[1] = as<HdResult>(call.reg(v1))->pointZ;
    f[1] = bozo::fsub(ctx, f[1], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[12] = bozo::fadd(ctx, f[2], f[1]);
    f[0] = bozo::fsqrt(ctx, f[12]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    as<HdLosTestFrame>(call.sp())->dzSq = f[1];
    if (bozo::fcond(ctx))
        goto storeDistance;
    if (call.callGuest(8, kSqrtf, kDistanceFixed)) return;
distanceFixed:
    call.leave(v1, sdata->hdResult_4fbedc);
storeDistance:
    // type: s0 HdResult
    as<HdResult>(call.reg(s0))->depth = f[0];
answer:
    // type: v1 HdResult
    call.leave(v0, as<HdResult>(call.reg(v1))->hit);
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    call.leave(v0, call.reg(v0) << 24);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24));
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

// void hdWalkColGrid(void): walks the collision grid cells crossed by the segment hdPrevPt..hdTestPt.
// hdClosestResult (0x54f880) is cleared with its distance (+0x24) 10000.0f. The segment's x and y extents are
// clipped to the grid (colGrid: +0xc/+0x10 minimum x/y, +0x14/+0x18 maximum, +8 the cell size): f24/f22 the
// entry/exit fractions (from -FLT_MAX/FLT_MAX at 0x4fb898/0x4fb89c, kept in 0..1; a coordinate that barely moves,
// within 0.001f, must lie inside the grid). f26/f25 the fraction step of one cell in x/y, f23/f21 the fraction of
// the next x/y cell edge (floorf of the cell index). From f24 the segment is cut at each next cell edge
// (the smaller of f23 + f26 and f21 + f25, capped at f22) and each piece (sp + 0x10..sp + 0x20) goes to hdColGrid,
// until one reports a hit, the exit fraction is reached or 1001 pieces were tested. f20..f27 saved at sp + 0x70..0xa8,
// f27 0.001f, f20 the piece end (and 0); s0 hdClosestResult then the piece end, s1 0x500000 then the piece start,
// s2 the piece count.
TMB_ROUTINE(0x1d0538, "hdWalkColGrid__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdColGrid = 0x1d0988, kMathfSubVector = 0x1daf28, kFloorf = 0x2139b8, kMemset = 0x21d0b8, kClosestCleared = 0x1d0594, kDelta = 0x1d05b0, kColumnEdge = 0x1d0790, kRowEdge = 0x1d07fc, kPieceTested = 0x1d0928, kPiece = 0x1d0868
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, 0x500000);
    call.leave(a1, 0);
    call.leave(s0, 0x550000);
    call.leave(s0, call.reg(s0) - 0x780); // hdClosestResult
    as<HdWalkColGridFrame>(call.sp())->savedF24 = f[24];
    as<HdWalkColGridFrame>(call.sp())->savedF22 = f[22];
    call.leave(s1, 0x500000);
    as<HdWalkColGridFrame>(call.sp())->savedF27 = f[27];
    call.move(a0, s0);
    call.leave(a2, 0x40);
    as<HdWalkColGridFrame>(call.sp())->savedF26 = f[26];
    as<HdWalkColGridFrame>(call.sp())->savedF25 = f[25];
    as<HdWalkColGridFrame>(call.sp())->savedF23 = f[23];
    as<HdWalkColGridFrame>(call.sp())->savedF21 = f[21];
    as<HdWalkColGridFrame>(call.sp())->savedF20 = f[20];
    f[24] = call.read<uint32_t>(call.reg(v0) - 0x4768);
    f[22] = call.read<uint32_t>(call.reg(s1) - 0x4764);
    if (call.callGuest(8, kMemset, kClosestCleared)) return;
closestCleared:
    f[27] = call.read<uint32_t>(0x4fa62c); // 0.001f
    f[0] = call.read<uint32_t>(0x4fa630); // 10000.0f
    call.move(a0, sp);
    call.leave(a1, sdata->hdTestPt_4fbecc);
    call.leave(a2, sdata->hdPrevPt_4fbed0);
    call.write<uint32_t>(call.reg(s0) + 0x24, f[0]);
    if (call.callGuest(8, kMathfSubVector, kDelta)) return;
delta:
    f[3] = as<HdWalkColGridFrame>(call.sp())->deltaX;
    f[0] = f[3] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[0]));
    call.leave(v0, sdata->colGrid);
    if (!bozo::fcond(ctx))
        goto xFlat;
    call.leave(v1, sdata->hdPrevPt_4fbed0);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[3]);
    f[1] = bozo::fdiv(ctx, f[1], f[3]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[24] = f[0];
    if (!bozo::fcond(ctx))
        goto xBackward;
    f[22] = f[1];
    goto clipY;
xBackward:
    f[24] = f[1];
    f[22] = f[0];
    goto clipY;
xFlat:
    call.leave(v1, sdata->hdPrevPt_4fbed0);
    // type: v1 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto outside;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(s2, as<HdWalkColGridFrame>(call.sp())->savedS2);
    if (bozo::fcond(ctx))
        goto outsideFar;
clipY:
    f[6] = as<HdWalkColGridFrame>(call.sp())->deltaY;
    f[0] = f[6] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[0]));
    if (!bozo::fcond(ctx))
    {
        // type: v1 FVector
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
        goto yFlat;
    }
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    f[0] = bozo::fdiv(ctx, f[1], f[6]);
    f[1] = bozo::fdiv(ctx, f[2], f[6]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto yBackward;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], f[0]));
    if (bozo::fcond(ctx))
    {
        f[24] = f[0];
        goto yExit;
    }
yExit:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[22]));
    if (bozo::fcond(ctx))
    {
        f[22] = f[1];
       goto clamp;
    }
    goto clamp;
yBackward:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], f[1]));
    if (bozo::fcond(ctx))
    {
        f[24] = f[1];
        goto yBackwardExit;
    }
yBackwardExit:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
    if (bozo::fcond(ctx))
    {
        f[22] = f[0];
       goto clamp;
    }
    goto clamp;
yFlat:
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto outside;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(s2, as<HdWalkColGridFrame>(call.sp())->savedS2);
    if (bozo::fcond(ctx))
        goto outsideFar;
clamp:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], f[20]));
    if (bozo::fcond(ctx))
    {
        f[24] = f[20];
        goto clampExit;
    }
clampExit:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[22]));
    if (bozo::fcond(ctx))
    {
        f[22] = f[0];
        goto checkRange;
    }
checkRange:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[24]));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[24]));
    if (bozo::fcond(ctx))
    {
        call.leave64(ra, as<HdWalkColGridFrame>(call.sp())->savedRa);
        goto outside;
    }
    f[2] = f[3] & 0x7FFFFFFFu;
    f[23] = call.read<uint32_t>(call.reg(s1) - 0x4764);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[2]));
    f[26] = f[20];
    if (!bozo::fcond(ctx))
        goto yStep;
    // type: v1 FVector
    f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[26] = bozo::fdiv(ctx, f[1], f[2]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kColumnEdge)) return;
columnEdge:
    call.leave(v0, sdata->colGrid);
    call.leave(v1, sdata->hdPrevPt_4fbed0);
    // type: v1 FVector
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[3] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[1] = as<HdWalkColGridFrame>(call.sp())->deltaX;
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[23] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[23]));
    if (bozo::fcond(ctx))
    {
        f[23] = bozo::fsub(ctx, f[23], f[26]);
        goto rowStep;
    }
rowStep:
    f[6] = as<HdWalkColGridFrame>(call.sp())->deltaY;
yStep:
    f[0] = f[6] & 0x7FFFFFFFu;
    f[25] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[0]));
    f[21] = call.read<uint32_t>(call.reg(s1) - 0x4764);
    if (!bozo::fcond(ctx))
        goto walk;
    // type: v1 FVector
    f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kRowEdge)) return;
rowEdge:
    call.leave(v0, sdata->colGrid);
    f[5] = f[25];
    call.leave(v1, sdata->hdPrevPt_4fbed0);
    // type: v1 FVector
    f[4] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    f[0] = bozo::fmul(ctx, f[0], f[4]);
    f[3] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[6] = as<HdWalkColGridFrame>(call.sp())->deltaY;
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[1] = f[6] & 0x7FFFFFFFu;
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    f[21] = bozo::fdiv(ctx, f[0], f[6]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[21]));
    f[25] = bozo::fdiv(ctx, f[4], f[1]);
    if (!bozo::fcond(ctx))
        goto walk;
    f[21] = bozo::fsub(ctx, f[21], f[25]);
walk:
    f[20] = f[24];
    f[4] = f[20];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[22]));
    call.leave(s2, 0);
    if (!bozo::fcond(ctx))
        goto done;
    call.leave(s1, call.sp() + offsetof(HdWalkColGridFrame, pieceStartX));
    call.leave(s0, call.sp() + offsetof(HdWalkColGridFrame, pieceEndX));
    goto pieceStart;
piece:
    f[6] = as<HdWalkColGridFrame>(call.sp())->deltaY;
pieceStart:
    f[3] = bozo::fadd(ctx, f[23], f[26]);
    f[2] = bozo::fadd(ctx, f[21], f[25]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
    f[20] = f[3];
    if (bozo::fcond(ctx))
        goto stepColumn;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
    f[20] = f[2];
    if (!bozo::fcond(ctx))
        goto stepRow;
    f[21] = f[20];
    goto capPiece;
stepRow:
    f[21] = f[20];
stepColumn:
    f[23] = f[20];
capPiece:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[20]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[22];
        goto testPiece;
    }
testPiece:
    f[2] = as<HdWalkColGridFrame>(call.sp())->deltaX;
    f[5] = bozo::fmul(ctx, f[4], f[6]);
    // type: v1 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[6] = bozo::fmul(ctx, f[20], f[6]);
    f[0] = bozo::fmul(ctx, f[4], f[2]);
    f[3] = as<HdWalkColGridFrame>(call.sp())->deltaZ;
    f[2] = bozo::fmul(ctx, f[20], f[2]);
    call.move(a0, s1);
    f[4] = bozo::fmul(ctx, f[4], f[3]);
    call.move(a1, s0);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[3] = bozo::fmul(ctx, f[20], f[3]);
    as<HdWalkColGridFrame>(call.sp())->pieceStartX = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[0] = bozo::fadd(ctx, f[0], f[5]);
    as<HdWalkColGridFrame>(call.sp())->pieceStartY = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->z);
    f[1] = bozo::fadd(ctx, f[1], f[4]);
    as<HdWalkColGridFrame>(call.sp())->pieceStartZ = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->x);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    as<HdWalkColGridFrame>(call.sp())->pieceEndX = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[1] = bozo::fadd(ctx, f[1], f[6]);
    as<HdWalkColGridFrame>(call.sp())->pieceEndY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->z);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    as<HdWalkColGridFrame>(call.sp())->pieceEndZ = f[0];
    if (call.callGuest(8, kHdColGrid, kPieceTested)) return;
pieceTested:
    call.leave(s2, call.reg(s2) + 1);
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 1001);
    f[4] = f[20];
    if (call.reg64(v0) == 0)
        goto done;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[22]));
    call.leave(v1, sdata->hdPrevPt_4fbed0);
    if (bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kPiece)) return;
        goto piece;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1d1440, kHdPush = 0x1d1bc0, kHdAnimTransNode = 0x1d2178, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfUnitMatrix = 0x1db098, kFloorf = 0x2139b8, kMemset = 0x21d0b8, kPrintf = 0x21d1c8, kRowFound = 0x1d0a58, kColumnFound = 0x1d0a78, kMatrixReset = 0x1d0b28, kStartSet = 0x1d0b38, kEndSet = 0x1d0b44, kStartMoved = 0x1d0d20, kEndMoved = 0x1d0d34, kStartCopied = 0x1d0dd0, kStartTurned = 0x1d0de0, kEndCopied = 0x1d0dec, kEndTurned = 0x1d0dfc, kMatrixStacked = 0x1d0e30, kAnimTransDone = 0x1d1068, kItemPushed = 0x1d1158, kResultCleared = 0x1d116c, kItemTraversed = 0x1d1178, kBadCellReported = 0x1d119c, kKeptCleared = 0x1d11b8, kObjectMatrix = 0x1d12b8, kObjectStartMoved = 0x1d12c8, kObjectStartTurned = 0x1d12d8, kObjectEndMoved = 0x1d12e8, kObjectEndTurned = 0x1d12f8, kObjectPushed = 0x1d1354, kObjectTraversed = 0x1d1360, kNode = 0x1d0b68, kItem = 0x1d0ad0, kObject = 0x1d1260, kList = 0x1d1220, kCase1d0ba0 = 0x1d0ba0, kCase1d10a8 = 0x1d10a8, kCase1d0c78 = 0x1d0c78, kCase1d0d4c = 0x1d0d4c, kCase1d0ed8 = 0x1d0ed8, kCase1d1094 = 0x1d1094, kCase1d1054 = 0x1d1054, kCase1d107c = 0x1d107c, kCase1d0f94 = 0x1d0f94
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(at, 0x3f000000); // 0.5f
    f[2] = call.reg(at);
    as<HdColGrid3Frame>(call.sp())->savedF20 = f[20];
    as<HdColGrid3Frame>(call.sp())->fromPoint = call.reg(a0);
    as<HdColGrid3Frame>(call.sp())->toPoint = call.reg(a1);
    call.leave(v0, sdata->colGrid);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->x);
    f[3] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a1))->x);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->y);
    f[4] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a1))->y);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    f[0] = bozo::fadd(ctx, f[0], f[4]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[2] = bozo::fmul(ctx, f[0], f[2]);
    as<HdColGrid3Frame>(call.sp())->midX = f[1];
    as<HdColGrid3Frame>(call.sp())->midY = f[2];
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 0);
        goto done;
    }
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[2], f[1]);
        goto findCell;
    }
    call.leave(v0, 0);
    goto done;
findCell:
    f[12] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    if (call.callGuest(8, kFloorf, kRowFound)) return;
rowFound:
    call.leave(v0, sdata->colGrid);
    f[20] = f[0];
    f[12] = as<HdColGrid3Frame>(call.sp())->midX;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minX);
    f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    f[12] = bozo::fsub(ctx, f[12], f[0]);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    if (call.callGuest(8, kFloorf, kColumnFound)) return;
columnFound:
    call.leave(v1, sdata->colGrid);
    call.leave(a0, as<HdColGrid3Frame>(call.sp())->fromPoint);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(call.reg(v1))->rowLength))));
    sdata->hdGridStartPt = call.reg(a0);
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(v0, as<HdColGrid3Frame>(call.sp())->toPoint);
    f[20] = bozo::fmul(ctx, f[20], f[1]);
    sdata->hdGridEndPt = call.reg(v0);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    f[0] = bozo::ps2f::toInt(f[20]);
    as<HdColGrid3Frame>(call.sp())->cellIndex = f[0];
    call.leave(v0, as<HdColGrid3Frame>(call.sp())->cellIndex);
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) < 0;
        call.leave(v0, call.reg(v0) << 2);
        if (c)
            goto badCell;
    }
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.leave(s6, as<HierCollisionGrid>(call.reg(v0))->cells);
    call.leave(s7, 0x550000);
    if (call.reg64(s6) == 0)
        goto badCellReported;
    call.leave(s0, call.reg(s7) + 0x1e40);
item:
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    // type: s0 HdCurStack
    call.leave64(v0, as<HdCurStack>(call.reg(s0))->nodeFields);
    call.leave64(a0, 0 | 0x8000ull);
    call.leave64(a0, call.reg64(a0) << 17);
    call.leave(a1, 0xf8000000);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    sdata->hdMatIdx_4fbee4 = 0;
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    sdata->hdStackIdx_4fbee0 = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave(v1, 0x550000);
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    as<HdCurStack>(call.reg(s0))->animInst = 0;
    as<HdCurStack>(call.reg(s0))->nodeFields = call.reg64(v0);
    call.leave(a0, call.reg(v1) + 0x1e80);
    as<HdCurStack>(call.reg(s0))->matrixIndex = 0;
    call.leave(fp, 0);
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixReset)) return;
matrixReset:
    call.leave(s4, 0);
    call.leave(a1, as<HdColGrid3Frame>(call.sp())->fromPoint);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kStartSet)) return;
startSet:
    call.leave(a1, as<HdColGrid3Frame>(call.sp())->toPoint);
    call.leave(a0, call.reg(s0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kEndSet)) return;
endSet:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(v0, 1);
    sdata->tracingGrid_4fbef0 = call.reg(v0);
    call.move(v1, a2);
    call.leave(v0, as<HierNodeList>(call.reg(v1))->count);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(a1, call.reg(s4) << 2);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto lastNode;
node:
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(a0, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v0, as<hierhead>(call.reg(a0))->word);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave(a0, call.reg(v0) - 0x1);
    call.leave(v1, call.reg64(a0) < 0x1full);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto case1d10a8;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x2890);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::hdColGridJumps4>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1d0ba0: goto case1d0ba0; case 0x1d10a8: goto case1d10a8; case 0x1d0c78: goto case1d0c78; case 0x1d0d4c: goto case1d0d4c; case 0x1d0ed8: goto case1d0ed8; case 0x1d1094: goto case1d1094; case 0x1d1054: goto case1d1054; case 0x1d107c: goto case1d107c; case 0x1d0f94: goto case1d0f94; default: break; }
        call.jumpGuest(target);
        return;
    }
case1d0ba0:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a3, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(v1, as<hiergroup>(call.reg(a3))->flags);
    call.leave64(v0, call.reg64(v1) & 0x8ull);
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
        goto sphereSkipped;
    call.leave(v0, sdata->cameraTest);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x100ull);
        if (c)
            goto sphereResult;
    }
    if (call.reg64(v0) == 0)
        goto sphereResult;
sphereSkipped:
    call.leave(a0, 0);
sphereResult:
    if (call.reg64(a0) == 0)
    {
        call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
        goto sphereFailed;
    }
    call.leave(v1, as<hiergroup>(call.reg(a3))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto sphereLowBits;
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
    call.leave(v1, as<hiergroup>(call.reg(a3))->word);
sphereLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto sphereChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
sphereChild:
    call.leave(v0, as<hiergroup>(call.reg(a3))->childCount);
    call.leave(s2, call.reg(s4) + 1);
    if (call.reg64(v0) != 0)
        goto nextReload;
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    goto case1d10a8;
sphereFailed:
    call.leave(fp, 1);
    goto case1d10a8;
case1d0c78:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(s1, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v1, as<hiertranslate>(call.reg(s1))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto translateLowBits;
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
    call.leave(v1, as<hiertranslate>(call.reg(s1))->word);
translateLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto translateMove;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
translateMove:
    call.leave(v0, as<hiertranslate>(call.reg(s1))->childCountHalf);
    call.leave(s1, call.reg(s1) + 0x10);
    if (call.reg64(v0) == 0)
        goto translateEmpty;
    call.leave(s0, call.reg(s7) + 0x1e40);
    call.move(a0, s0);
    call.move(a1, s0);
    call.move(a2, s1);
    call.leave(s2, call.reg(s4) + 1);
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    call.leave(s0, call.reg(s0) + 0x10);
    call.move(a2, s1);
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
endMoved:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    goto next;
translateEmpty:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    goto case1d10a8;
case1d0d4c:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    // type: s7 HdCurStack -0x1e40
    f[3] = as<HdCurStack>(call.reg(s7) + 0x1e40)->fromX;
    call.leave(s2, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(s3, call.reg(s7) + 0x1e40);
    // type: s3 HdCurStack
    f[4] = as<HdCurStack>(call.reg(s3) - 0x10)->pointY;
    call.leave(s0, call.sp() + offsetof(HdColGrid3Frame, localPoint));
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationX);
    call.move(a0, s0);
    f[1] = as<HdCurStack>(call.reg(s3))->fromZ;
    call.move(a1, s3);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    f[2] = as<HdCurStack>(call.reg(s3))->pointX;
    f[5] = as<HdCurStack>(call.reg(s3) - 0x4)->pointZ;
    call.leave(s5, call.reg(s2) + 0x10);
    f[6] = as<HdCurStack>(call.reg(s3))->pointZ;
    call.leave(s1, call.reg(s3) + 0x10);
    // type: s7 HdCurStack -0x1e40
    as<HdCurStack>(call.reg(s7) + 0x1e40)->fromX = f[3];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationY);
    f[4] = bozo::fsub(ctx, f[4], f[0]);
    as<HdCurStack>(call.reg(s3))->fromY = f[4];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationZ);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    as<HdCurStack>(call.reg(s3))->fromZ = f[1];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationX);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<HdCurStack>(call.reg(s3))->pointX = f[2];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationY);
    f[5] = bozo::fsub(ctx, f[5], f[0]);
    as<HdCurStack>(call.reg(s3))->pointY = f[5];
    f[0] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s2))->translationZ);
    f[6] = bozo::fsub(ctx, f[6], f[0]);
    as<HdCurStack>(call.reg(s3))->pointZ = f[6];
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.move(a0, s5);
    call.move(a1, s0);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfMulVec, kStartTurned)) return;
startTurned:
    call.move(a0, s0);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.move(a1, s0);
    call.move(a2, s1);
    call.move(a0, s5);
    if (call.callGuest(8, kMathfMulVec, kEndTurned)) return;
endTurned:
    call.leave(v1, sdata->hdMatIdx_4fbee4);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x550000);
        if (c)
            goto matrixStacked;
    }
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(v0) + 0x1e80);
    call.move(a2, s5);
    call.leave(v0, call.reg(v1) << 6);
    call.leave(a1, call.reg(a0) - 0x40);
    call.leave(a1, call.reg(v0) + call.reg(a1));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    sdata->hdMatIdx_4fbee4 = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
matrixStacked:
    call.leave64(v1, as<hierrotate>(call.reg(s2))->headWords);
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto transformLowBits;
    call.leave64(v0, call.reg64(v1) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    // type: s3 HdCurStack
    call.leave64(v1, as<HdCurStack>(call.reg(s3))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(s3))->nodeFields = call.reg64(v1);
    call.leave64(v1, as<hierrotate>(call.reg(s2))->headWords);
transformLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<hierrotate>(call.reg(s2))->childCountHalf);
        goto transformChild;
    }
    call.leave64(v0, call.reg64(v1) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    // type: s3 HdCurStack
    call.leave64(v1, as<HdCurStack>(call.reg(s3))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(s3))->nodeFields = call.reg64(v1);
    call.leave(v0, as<hierrotate>(call.reg(s2))->childCountHalf);
transformChild:
    call.leave(s2, call.reg(s4) + 1);
    if (call.reg64(v0) != 0)
        goto nextReload;
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(fp, 1);
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    goto case1d10a8;
case1d0ed8:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a3, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v1, as<hierswitch>(call.reg(a3))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchLowBits;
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
switchLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
switchChild:
    call.leave(v1, as<hierswitch>(call.reg(a3))->selected);
    call.leave(s2, call.reg(s4) + 1);
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(a0, call.reg(s2) << 2);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(a3) + call.reg(v1));
    call.leave(a0, call.reg(a2) + call.reg(a0));
    call.leave(a1, as<hierswitch>(call.reg(v1))->children[0]);
    call.leave(v0, as<HierNodeList>(call.reg(a0))->nodes);
    call.move(v1, a2);
    if (call.reg64(a1) == call.reg64(v0))
        goto nextNode;
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto case1d10a8;
case1d0f94:
    call.leave(v1, call.reg(a2) + call.reg(a1));
    call.leave(v0, 0xfffc0000);
    call.leave(a3, as<HierNodeList>(call.reg(v1))->nodes);
    call.leave(v1, as<HierTableSwitch>(call.reg(a3))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchRecordLowBits;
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
    call.leave(v1, as<HierTableSwitch>(call.reg(a3))->word);
switchRecordLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s7) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchRecordChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
switchRecordChild:
    call.leave(a1, as<HierTableSwitch>(call.reg(a3))->choice);
    call.leave(v1, 0x14);
    call.leave(s2, call.reg(s4) + 1);
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v1)));
    call.leave(a1, call.reg(v0) + call.reg(a3));
    call.leave(v0, call.reg(s2) << 2);
    call.leave(v1, as<HierTableSwitch>(call.reg(a1))->child);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(a0, as<HierNodeList>(call.reg(v0))->nodes);
    {
        const bool c = call.reg64(v1) == call.reg64(a0);
        call.move(v1, a2);
        if (c)
            goto nextNode;
    }
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto case1d10a8;
case1d1054:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a1, call.reg(a1) + 8);
    call.leave(a0, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(a1, call.reg(a2) + call.reg(a1));
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    if (call.reg64(v0) != 0)
        goto case1d10a8;
    call.leave(fp, 1);
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    goto case1d10a8;
case1d107c:
    call.leave(v0, call.reg(a2) + call.reg(a1));
    call.leave(a0, call.reg(s7) + 0x1e40);
    // type: a0 HdCurStack
    call.leave(v1, as<HierNodeList>(call.reg(v0))->nodes);
    call.leave(s2, call.reg(s4) + 1);
    as<HdCurStack>(call.reg(a0))->animInst = call.reg(v1);
    goto next;
case1d1094:
    call.leave(s4, as<HierNodeList>(call.reg(a2))->count);
    call.leave(fp, 1);
    goto case1d10a8;
nextReload:
    call.leave(a2, as<HierGridCell>(call.reg(s6))->nodes);
    goto next;
case1d10a8:
    call.leave(s2, call.reg(s4) + 1);
next:
    call.move(v1, a2);
nextNode:
    call.move(s4, s2);
    call.leave(v0, as<HierNodeList>(call.reg(v1))->count);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a1, call.reg(s4) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
lastNode:
    if (call.reg64(fp) != 0)
    {
        call.leave(s6, as<HierGridCell>(call.reg(s6))->next);
        goto checkItem;
    }
    call.leave(a2, call.reg(s7) + 0x1e40);
    // type: a2 HdCurStack
    call.leave(a3, 0x550000);
    call.leave64(a1, element<&GameBss::hdStack_54f8c0>(call.reg(a2) + 0x28));
    call.leave(a3, call.reg(a3) - 0x740);
    call.leave64(a0, element<&GameBss::hdStack_54f8c0>(call.reg(a3) + 0x28));
    call.leave(v0, 0xffffc000);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a1)) >> 32));
    call.leave(s0, call.reg(s4) << 2);
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v0));
    call.leave64(a1, call.reg64(a1) << 16);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a1)) >> 32));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(a1, call.reg64(a1) & 0x7ffull);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    call.leave(v0, 0xf8000000);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave64(a1, call.reg64(a1) << 16);
    call.leave64(a0, call.reg64(a0) & call.reg64(v0));
    call.leave(s0, call.reg(s0) + 8);
    call.leave64(a0, call.reg64(a0) | call.reg64(a1));
    call.leave(t0, 1);
    element<&GameBss::hdStack_54f8c0>(call.reg(a3) + 0x28) = call.reg64(a0);
    call.leave(a1, sdata->hdMatIdx_4fbee4);
    call.leave(a3, call.reg(a2) + 0x10);
    call.leave(a0, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    sdata->hdStackIdx_4fbee0 = 0;
    if (call.callGuest(8, kHdPush, kItemPushed)) return;
itemPushed:
    call.leave(a0, sdata->hdResult_4fbedc);
    call.leave(a1, 0);
    sdata->tracingGrid_4fbef0 = 0;
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kResultCleared)) return;
resultCleared:
    call.leave(a0, as<HierGridCell>(call.reg(s6))->nodes);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kHdTraverse, kItemTraversed)) return;
itemTraversed:
    call.leave(s6, as<HierGridCell>(call.reg(s6))->next);
checkItem:
    call.leave(s0, call.reg(s7) + 0x1e40);
    if (call.reg64(s6) != 0)
    {
        if (call.checkpoint(32, kItem)) return;
        goto item;
    }
    call.leave(v0, sdata->doCSTest);
    goto movingObjects;
badCell:
    call.leave(a0, 0x4f0000);
    call.leave(a1, as<HdColGrid3Frame>(call.sp())->cellIndex);
    call.leave(a0, call.reg(a0) + 0x2860); // "Bad collision cell in grid test.  %d"
    if (call.callGuest(8, kPrintf, kBadCellReported)) return;
badCellReported:
    call.leave(v0, sdata->doCSTest);
movingObjects:
    call.leave(a0, call.sp() + offsetof(HdColGrid3Frame, keptResult));
    if (call.reg64(v0) == 0)
        goto reload;
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    call.leave(s4, 0);
    if (call.callGuest(8, kMemset, kKeptCleared)) return;
keptCleared:
    call.leave(a3, sdata->hdResult_4fbedc);
    call.leave(v0, 0x550000);
    call.leave(s6, call.reg(v0) + 0x1e40);
    call.leave(v1, 0x550000);
    // type: a3 HdResult
    call.leave64(a0, call.read<uint64_t>(call.reg(a3)));
    call.leave(s7, call.reg(v1) - 0x740);
    call.leave(a1, sdata->hdTraceId_4fb88c);
    call.leave(fp, call.reg(s6) + 0x10);
    as<HdColGrid3Frame>(call.sp())->keptResult = call.reg64(a0);
    call.leave(a1, call.reg(a1) + 1);
    call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 8));
    as<HdColGrid3Frame>(call.sp())->keptResultQ1 = call.reg64(v0);
    call.leave64(v1, call.read<uint64_t>(call.reg(a3) + 0x10));
    as<HdColGrid3Frame>(call.sp())->keptResultQ2 = call.reg64(v1);
    call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 0x18));
    as<HdColGrid3Frame>(call.sp())->keptResultQ3 = call.reg64(v0);
    call.leave64(v1, call.read<uint64_t>(call.reg(a3) + 0x20));
    as<HdColGrid3Frame>(call.sp())->keptResultQ4 = call.reg64(v1);
    call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 0x28));
    as<HdColGrid3Frame>(call.sp())->keptResultQ5 = call.reg64(v0);
    call.leave64(v1, call.read<uint64_t>(call.reg(a3) + 0x30));
    as<HdColGrid3Frame>(call.sp())->keptResultQ6 = call.reg64(v1);
    call.leave64(v0, call.read<uint64_t>(call.reg(a3) + 0x38));
    sdata->hdTraceId_4fb88c = call.reg(a1);
    as<HdColGrid3Frame>(call.sp())->keptResultQ7 = call.reg64(v0);
list:
    call.leave(a0, as<HdColGrid3Frame>(call.sp())->cellIndex);
    if (call.reg64(s4) != 0)
        goto cellList;
    call.leave(s5, sdata->g_largeCsList);
    goto walkList;
cellList:
    call.leave(v0, sdata->colGrid);
    call.leave(v1, call.reg(a0) << 2);
    call.leave(a0, as<HierCollisionGrid>(call.reg(v0))->csCells);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    // type: v1 CsList
    call.leave(s5, as<CsList>(call.reg(v1))->head);
walkList:
    call.leave(s2, call.reg(s4) + 1);
    if (call.reg64(s5) == 0)
        goto emptyList;
    // type: s5 CsLink
    call.leave(s3, as<CsLink>(call.reg(s5))->cs);
    call.move(s4, s2);
    if (call.reg64(s3) == 0)
        goto nextList;
    // type: s3 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(s3))->drawMe);
object:
    if (call.reg64(v0) == 0)
    {
        // type: s5 CsLink
        call.leave(s5, as<CsLink>(call.reg(s5))->next);
        goto nextObject;
    }
    // type: s3 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(s3))->collideMe);
    if (call.reg64(v0) == 0)
    {
        // type: s5 CsLink
        call.leave(s5, as<CsLink>(call.reg(s5))->next);
        goto nextObject;
    }
    // type: s3 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(s3))->epNode);
    call.leave(v1, sdata->hdIgnoreInteractive_4fbeec);
    if (call.reg64(v0) == 0)
        goto objectTraversed;
    // type: v0 hierhead
    call.leave(v0, as<hierhead>(call.reg(v0))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    {
        const bool c = call.reg64(v0) == call.reg64(v1);
        call.leave(v1, sdata->hdTraceId_4fb88c);
        if (c)
            goto objectTraversed;
    }
    call.leave(v0, as<HierCsPool>(call.reg(s3))->hdTraceId);
    call.leave(s1, call.reg(s3) + 0x20);
    if (call.reg64(v0) == call.reg64(v1))
        goto objectTraversed;
    call.leave(v0, 0x550000);
    as<HierCsPool>(call.reg(s3))->hdTraceId = call.reg(v1);
    call.leave(a0, call.reg(v0) + 0x1e80);
    call.move(a1, s1);
    call.leave(s0, call.reg(s3) + 0x10);
    if (call.callGuest(8, kMathfCopyMatrix, kObjectMatrix)) return;
objectMatrix:
    call.leave(a1, sdata->hdGridStartPt);
    call.move(a0, sp);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfSubVector, kObjectStartMoved)) return;
objectStartMoved:
    call.move(a0, s1);
    call.move(a1, sp);
    call.move(a2, s6);
    if (call.callGuest(8, kMathfMulVec, kObjectStartTurned)) return;
objectStartTurned:
    call.leave(a1, sdata->hdGridEndPt);
    call.move(a2, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfSubVector, kObjectEndMoved)) return;
objectEndMoved:
    call.move(a0, s1);
    call.move(a1, sp);
    call.move(a2, fp);
    if (call.callGuest(8, kMathfMulVec, kObjectEndTurned)) return;
objectEndTurned:
    call.leave64(v0, element<&GameBss::hdStack_54f8c0>(call.reg(s7) + 0x28));
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, 0 | 0x8000ull);
    call.leave64(a0, call.reg64(a0) << 17);
    call.leave(a1, 0xf8000000);
    call.leave64(a1, call.reg64(a1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    sdata->hdMatIdx_4fbee4 = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    sdata->hdStackIdx_4fbee0 = 0;
    call.leave64(v0, call.reg64(v0) & call.reg64(a1));
    call.move(a0, s3);
    element<&GameBss::hdStack_54f8c0>(call.reg(s7) + 0x28) = call.reg64(v0);
    call.leave(a1, 0);
    call.move(a2, s6);
    call.move(a3, fp);
    call.leave(t0, 1);
    call.leave(t1, 0);
    if (call.callGuest(8, kHdPush, kObjectPushed)) return;
objectPushed:
    call.move(a0, s3);
    sdata->tracingGrid_4fbef0 = 0;
    if (call.callGuest(8, kHdTraverse, kObjectTraversed)) return;
objectTraversed:
    // type: s5 CsLink
    call.leave(s5, as<CsLink>(call.reg(s5))->next);
nextObject:
    call.move(s4, s2);
    if (call.reg64(s5) == 0)
        goto nextList;
    // type: s5 CsLink
    call.leave(s3, as<CsLink>(call.reg(s5))->cs);
    if (call.reg64(s3) != 0)
    {
        // type: s3 HierCsPool
        call.leave(v0, as<HierCsPool>(call.reg(s3))->drawMe);
        if (call.checkpoint(32, kObject)) return;
        goto object;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 2);
    goto checkList;
emptyList:
    call.move(s4, s2);
nextList:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 2);
checkList:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdColGrid3Frame>(call.sp())->keptHit)));
        if (c)
        {
            if (call.checkpoint(32, kList)) return;
            goto list;
        }
    }
    call.leave(a3, sdata->hdResult_4fbedc);
    if (call.reg64(v0) == 0)
        goto reload;
    // type: a3 HdResult
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(a3))->hit)));
    f[1] = as<HdColGrid3Frame>(call.sp())->keptDepth;
    if (call.reg64(v0) == 0)
        goto restore;
    f[0] = as<HdResult>(call.reg(a3))->depth;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 0 < call.reg64(v0));
    if (!bozo::fcond(ctx))
        goto done;
restore:
    call.leave64(v0, as<HdColGrid3Frame>(call.sp())->keptResult);
    // type: a3 HdResult
    call.write<uint64_t>(call.reg(a3), call.reg64(v0));
    call.leave64(v1, as<HdColGrid3Frame>(call.sp())->keptResultQ1);
    call.write<uint64_t>(call.reg(a3) + 8, call.reg64(v1));
    call.leave64(v0, as<HdColGrid3Frame>(call.sp())->keptResultQ2);
    call.write<uint64_t>(call.reg(a3) + 0x10, call.reg64(v0));
    call.leave64(v1, as<HdColGrid3Frame>(call.sp())->keptResultQ3);
    call.write<uint64_t>(call.reg(a3) + 0x18, call.reg64(v1));
    call.leave64(v0, as<HdColGrid3Frame>(call.sp())->keptResultQ4);
    call.write<uint64_t>(call.reg(a3) + 0x20, call.reg64(v0));
    call.leave64(v1, as<HdColGrid3Frame>(call.sp())->keptResultQ5);
    call.write<uint64_t>(call.reg(a3) + 0x28, call.reg64(v1));
    call.leave64(v0, as<HdColGrid3Frame>(call.sp())->keptResultQ6);
    call.write<uint64_t>(call.reg(a3) + 0x30, call.reg64(v0));
    call.leave64(v1, as<HdColGrid3Frame>(call.sp())->keptResultQ7);
    call.write<uint64_t>(call.reg(a3) + 0x38, call.reg64(v1));
    goto answer;
reload:
    call.leave(a3, sdata->hdResult_4fbedc);
answer:
    // type: a3 HdResult
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(call.reg(a3))->hit)));
    call.leave(v0, 0 < call.reg64(v0));
done:
    call.leave64(ra, as<HdColGrid3Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HdColGrid3Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HdColGrid3Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdColGrid3Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColGrid3Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdColGrid3Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdColGrid3Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdColGrid3Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColGrid3Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColGrid3Frame>(call.sp())->savedS0);
    f[20] = as<HdColGrid3Frame>(call.sp())->savedF20;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdPush = 0x1d1bc0, kHdPop = 0x1d1c98, kHdColNode = 0x1d1ee8, kHdAnimTransNode = 0x1d2178, kHdBspNode = 0x1d2560, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kStartMoved = 0x1d162c, kEndMoved = 0x1d163c, kTranslatePushed = 0x1d16dc, kStartCopied = 0x1d175c, kStartTurned = 0x1d176c, kEndCopied = 0x1d1778, kEndTurned = 0x1d1788, kMatrixStacked = 0x1d17c0, kRestPushed = 0x1d1884, kGroupPushed = 0x1d1a5c, kCollisionDone = 0x1d1a6c, kAnimTransDone = 0x1d1a80, kBspDone = 0x1d1a98, kPop = 0x1d1b84, kPopped = 0x1d1b90, kChild = 0x1d1470, kNode = 0x1d1474, kCase1d14a4 = 0x1d14a4, kCase1d1588 = 0x1d1588, kCase1d1610 = 0x1d1610, kCase1d16e4 = 0x1d16e4, kCase1d188c = 0x1d188c, kCase1d19b8 = 0x1d19b8, kCase1d1a64 = 0x1d1a64, kCase1d1a74 = 0x1d1a74, kCase1d1a90 = 0x1d1a90, kCase1d1b60 = 0x1d1b60, kCase1d1920 = 0x1d1920
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s6, call.sp() + offsetof(HdTraverse3Frame, node));
    call.leave(s5, 0x550000);
    as<HdTraverse3Frame>(call.sp())->savedS0 = call.reg64(s0);
    goto pop;
child:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
node:
    call.leave(v0, as<hierhead>(call.reg(s3))->word);
    call.leave64(a0, call.reg64(v0) & 0x3full);
    call.leave(v1, call.reg64(a0) < 0x20ull);
    call.move(s1, s3);
    if (call.reg64(v1) == 0)
        goto pop;
    call.leave(v0, 0x4f0000);
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x2910);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::hdTraverseJumps3>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1d1b84: goto pop; case 0x1d14a4: goto case1d14a4; case 0x1d1588: goto case1d1588; case 0x1d1610: goto case1d1610; case 0x1d16e4: goto case1d16e4; case 0x1d188c: goto case1d188c; case 0x1d19b8: goto case1d19b8; case 0x1d1a64: goto case1d1a64; case 0x1d1a74: goto case1d1a74; case 0x1d1a90: goto case1d1a90; case 0x1d1b60: goto case1d1b60; case 0x1d1920: goto case1d1920; default: break; }
        call.jumpGuest(target);
        return;
    }
case1d14a4:
    call.leave(v0, as<animtransform>(call.reg(s1))->boundsHalf);
    call.leave(a0, call.reg(s5) + 0x1e40);
    if (call.reg64(v0) == 0)
       goto popNext;
    call.leave(v1, as<animtransform>(call.reg(s3))->boundsHalf2);
    call.leave64(v0, call.reg64(v1) & 0x8ull);
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
        goto sphereSkipped;
    call.leave(v0, sdata->cameraTest);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(v1) & 0x100ull);
        if (c)
            goto sphereResult;
    }
    if (call.reg64(v0) == 0)
        goto sphereResult;
sphereSkipped:
    call.leave(a0, 0);
sphereResult:
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, call.reg(s5) + 0x1e40);
        if (c)
           goto popNext;
    }
    call.leave(a0, as<animtransform>(call.reg(s3))->boundsHalf);
    call.leave(v1, 0xfffc0000);
    call.leave(a2, as<hiergroup>(call.reg(s3))->word);
    call.leave(v0, as<hiergroup>(call.reg(s3))->firstChild);
    call.leave(t0, call.reg(a0) - 0x1);
    call.leave64(v1, call.reg64(a2) & call.reg64(v1));
    as<HdTraverse3Frame>(call.sp())->node = call.reg(v0);
    if (call.reg64(v1) == 0)
        goto sphereLowBits;
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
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
    call.leave(a2, as<animtransform>(call.reg(s3))->word);
sphereLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto sphereChild;
    call.leave(v0, call.reg(a2) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
sphereChild:
    call.leave(v0, call.reg(s5) + 0x1e40);
    // type: v0 HdCurStack
    if (call.reg64(t0) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    call.leave(a0, call.reg(s3) + 0x24);
    call.move(a2, v0);
    call.leave(a1, as<HdCurStack>(call.reg(v0))->matrixIndex);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    goto pushRest;
case1d1588:
    call.leave(v1, as<animtransform>(call.reg(s1))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto childLowBits;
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
    call.leave(v1, as<animtransform>(call.reg(s1))->word);
childLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto childNext;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
childNext:
    call.leave(v0, std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle2));
    as<HdTraverse3Frame>(call.sp())->node = call.reg(v0);
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d1610:
    call.leave(s2, call.reg(s5) + 0x1e40);
    // type: s2 HdCurStack
    call.leave(s0, call.reg(s1) + 0x10);
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, s0);
    call.leave(s4, call.reg(s2) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    call.move(a2, s0);
    call.move(a0, s4);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
endMoved:
    call.leave(a1, as<animtransform>(call.reg(s1))->word);
    call.leave(v0, 0xfffc0000);
    call.leave(a0, as<animtransform>(call.reg(s1))->boundsHalf);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x1c));
    call.leave64(v0, call.reg64(a1) & call.reg64(v0));
    call.leave(t0, call.reg(a0) - 0x1);
    as<HdTraverse3Frame>(call.sp())->node = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto translateLowBits;
    // type: s2 HdCurStack
    call.leave64(v0, as<HdCurStack>(call.reg(s2))->nodeFields);
    call.leave(v1, call.reg(a1) >> 18);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    as<HdCurStack>(call.reg(s2))->nodeFields = call.reg64(v0);
    call.leave(a1, as<animtransform>(call.reg(s3))->word);
translateLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a1) & call.reg64(v0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(a1) >> 7);
        if (c)
            goto translateChild;
    }
    // type: s2 HdCurStack
    call.leave64(a0, as<HdCurStack>(call.reg(s2))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v1, 0xf8000000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    as<HdCurStack>(call.reg(s2))->nodeFields = call.reg64(a0);
translateChild:
    call.move(a2, s2);
    if (call.reg64(t0) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    // type: s2 HdCurStack
    call.leave(a1, as<HdCurStack>(call.reg(s2))->matrixIndex);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a0, call.reg(s3) + 0x20);
    call.move(a3, s4);
    if (call.callGuest(8, kHdPush, kTranslatePushed)) return;
translatePushed:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d16e4:
    f[3] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix00);
    call.leave(s0, call.reg(s5) + 0x1e40);
    // type: s0 HdCurStack
    // type: s5 HdCurStack -0x1e40
    f[0] = as<HdCurStack>(call.reg(s5) + 0x1e40)->fromX;
    call.move(a0, sp);
    f[1] = as<HdCurStack>(call.reg(s0))->fromY;
    call.move(a1, s0);
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    f[2] = as<HdCurStack>(call.reg(s0))->fromZ;
    f[3] = as<HdCurStack>(call.reg(s0))->pointX;
    call.leave(s2, call.reg(s1) + 0x10);
    f[4] = as<HdCurStack>(call.reg(s0))->pointY;
    call.leave(s4, call.reg(s0) + 0x10);
    as<HdCurStack>(call.reg(s5) + 0x1e40)->fromX = f[0];
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix01);
    f[5] = as<HdCurStack>(call.reg(s0))->pointZ;
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    as<HdCurStack>(call.reg(s0))->fromY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix02);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    as<HdCurStack>(call.reg(s0))->fromZ = f[2];
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix00);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    as<HdCurStack>(call.reg(s0))->pointX = f[3];
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix01);
    f[4] = bozo::fsub(ctx, f[4], f[0]);
    as<HdCurStack>(call.reg(s0))->pointY = f[4];
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->preMatrix02);
    f[5] = bozo::fsub(ctx, f[5], f[0]);
    as<HdCurStack>(call.reg(s0))->pointZ = f[5];
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.move(a0, s2);
    call.move(a1, sp);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfMulVec, kStartTurned)) return;
startTurned:
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.move(a0, s2);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kMathfMulVec, kEndTurned)) return;
endTurned:
    call.leave(v1, sdata->hdMatIdx_4fbee4);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto matrixStacked;
    // type: s0 HdCurStack
    call.leave(a1, as<HdCurStack>(call.reg(s0))->matrixIndex);
    call.leave(v0, 0x550000);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(v0, call.reg(v0) + 0x1e80);
    call.leave(a1, call.reg(a1) << 6);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.move(a2, s2);
    sdata->hdMatIdx_4fbee4 = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
matrixStacked:
    call.leave(v1, call.read<uint16_t>(sym::hdMatIdx_4fbee4));
    call.leave64(v0, 0 | 0xfffcull);
    call.leave64(v0, call.reg64(v0) << 16);
    // type: s3 hierrotate
    call.leave(a0, as<hierrotate>(call.reg(s3))->childCountHalf);
    // type: s0 HdCurStack
    as<HdCurStack>(call.reg(s0))->matrixIndex = call.reg(v1);
    call.leave(a1, as<hierrotate>(call.reg(s3))->firstChild);
    call.leave(t0, call.reg(a0) - 0x1);
    call.leave64(v1, as<hierrotate>(call.reg(s3))->headWords);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    as<HdTraverse3Frame>(call.sp())->node = call.reg(a1);
    if (call.reg64(v0) == 0)
        goto transformLowBits;
    call.leave64(v0, call.reg64(v1) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(a0, as<HdCurStack>(call.reg(s0))->nodeFields);
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    as<HdCurStack>(call.reg(s0))->nodeFields = call.reg64(a0);
    call.leave64(v1, as<hierrotate>(call.reg(s3))->headWords);
transformLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto transformChild;
    call.leave64(v0, call.reg64(v1) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    // type: s0 HdCurStack
    call.leave64(a0, as<HdCurStack>(call.reg(s0))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v1, 0xf8000000);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    as<HdCurStack>(call.reg(s0))->nodeFields = call.reg64(a0);
transformChild:
    call.move(a2, s0);
    if (call.reg64(t0) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    call.leave(a1, sdata->hdMatIdx_4fbee4);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a0, call.reg(s3) + 0x54);
pushRest:
    call.leave(a3, 0x550000);
    call.leave(a3, call.reg(a3) + 0x1e50); // hdCurStack + 0x10
    if (call.callGuest(8, kHdPush, kRestPushed)) return;
restPushed:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d188c:
    call.leave(v1, as<animtransform>(call.reg(s1))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchLowBits;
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
    // type: s3 hierswitch
    call.leave(v1, as<hierswitch>(call.reg(s3))->word);
switchLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
switchChild:
    // type: s3 hierswitch
    call.leave(v0, as<hierswitch>(call.reg(s3))->selected);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s3) + call.reg(v0));
    // type: v0 hierswitch
    call.leave(v1, as<hierswitch>(call.reg(v0))->children[0]);
    as<HdTraverse3Frame>(call.sp())->node = call.reg(v1);
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d1920:
    call.leave(v1, as<animtransform>(call.reg(s1))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchRecordLowBits;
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
    // type: s3 HierTableSwitch
    call.leave(v1, as<HierTableSwitch>(call.reg(s3))->word);
switchRecordLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto switchRecordChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
switchRecordChild:
    // type: s3 HierTableSwitch
    call.leave(v0, as<HierTableSwitch>(call.reg(s3))->choice);
    call.leave(v1, 0x14);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s3));
    // type: v0 HierTableSwitch
    call.leave(a0, as<HierTableSwitch>(call.reg(v0))->child);
    as<HdTraverse3Frame>(call.sp())->node = call.reg(a0);
    if (call.checkpoint(32, kChild)) return;
    goto child;
case1d19b8:
    call.leave(v1, as<animtransform>(call.reg(s1))->word);
    call.leave(v0, 0xfffc0000);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto groupLowBits;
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
    // type: s3 hierhead
    call.leave(v1, as<hierhead>(call.reg(s3))->word);
groupLowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(a1, call.reg(s5) + 0x1e40);
    // type: a1 HdCurStack
    if (call.reg64(v0) == 0)
        goto groupChild;
    call.leave(v0, call.reg(v1) >> 7);
    call.leave64(v1, as<HdCurStack>(call.reg(a1))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(a1))->nodeFields = call.reg64(v1);
groupChild:
    call.leave(v0, call.reg(s5) + 0x1e40);
    // type: v0 HdCurStack
    // type: s3 hierhead
    call.leave(v1, as<hierhead>(call.reg(s3))->word4);
    call.move(a2, v0);
    call.leave(a1, as<HdCurStack>(call.reg(v0))->matrixIndex);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a0, call.reg(s3) + 8);
    as<HdTraverse3Frame>(call.sp())->node = call.reg(v1);
    call.leave(a3, call.reg(a2) + 0x10);
    call.leave(t0, 1);
    if (call.callGuest(8, kHdPush, kGroupPushed)) return;
groupPushed:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
    if (call.checkpoint(32, kNode)) return;
    goto node;
case1d1a64:
    call.move(a0, s1);
    if (call.callGuest(8, kHdColNode, kCollisionDone)) return;
collisionDone:
    goto bspDone;
case1d1a74:
    call.move(a0, s1);
    call.move(a1, s6);
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s5) + 0x1e40);
    goto popNext;
case1d1a90:
    call.move(a0, s1);
    if (call.callGuest(8, kHdBspNode, kBspDone)) return;
bspDone:
    call.leave(v1, 0x550000);
    if (call.reg64(v0) == 0)
        goto pop;
    call.leave(a1, call.reg(v1) - 0x780);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x30))));
    call.leave(a0, sdata->hdResult_4fbedc);
    if (call.reg64(v0) == 0)
        goto firstHit;
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x24);
    f[0] = as<CameraLos>(call.reg(a0))->result20Word4;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, sdata->losFirstHit);
    if (!bozo::fcond(ctx))
        goto checkFirstHit;
    call.leave64(v0, as<CameraLos>(call.reg(a0))->result00);
    call.write<uint64_t>(call.reg(v1) - 0x780, call.reg64(v0));
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result08);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x8) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result10);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x10) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result18);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x18) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result20);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x20) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result28);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x28) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result30);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x30) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result38);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x38) = call.reg64(v1);
    call.leave(v0, sdata->losFirstHit);
checkFirstHit:
    call.leave(a0, call.reg(s5) + 0x1e40);
    if (call.reg64(v0) != 0)
        goto done;
    goto popNext;
firstHit:
    call.leave64(v0, as<CameraLos>(call.reg(a0))->result00);
    call.write<uint64_t>(call.reg(v1) - 0x780, call.reg64(v0));
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result08);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x8) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result10);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x10) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result18);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x18) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result20);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x20) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result28);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x28) = call.reg64(v1);
    call.leave64(v0, element<&Camera::los>(call.reg(a0)).result30);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x30) = call.reg64(v0);
    call.leave64(v1, element<&Camera::los>(call.reg(a0)).result38);
    element<&GameBss::hdClosestResult_54f880>(call.reg(a1) + 0x38) = call.reg64(v1);
    goto pop;
case1d1b60:
    call.leave(t0, std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle2));
    call.leave(v0, call.reg(s5) + 0x1e40);
    // type: v0 HdCurStack
    if (call.reg64(t0) == 0)
        goto pop;
    call.move(t1, s3);
    call.move(a2, v0);
    call.leave(a1, as<HdCurStack>(call.reg(v0))->matrixIndex);
    call.leave(a0, call.reg(s3) + 0x2c);
    call.leave(a3, call.reg(a2) + 0x10);
    if (call.callGuest(8, kHdPush, kPop)) return;
pop:
    call.leave(a0, call.reg(s5) + 0x1e40);
popNext:
    call.move(a1, s6);
    if (call.callGuest(8, kHdPop, kPopped)) return;
popped:
    call.leave(s3, as<HdTraverse3Frame>(call.sp())->node);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
done:
    call.leave64(ra, as<HdTraverse3Frame>(call.sp())->savedRa);
    call.leave64(s6, as<HdTraverse3Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdTraverse3Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdTraverse3Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdTraverse3Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdTraverse3Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdTraverse3Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdTraverse3Frame>(call.sp())->savedS0);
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s3, a0);
    call.move(s2, a2);
    call.move(s1, a1);
    call.leave(s0, call.sp() + offsetof(HdSphereTest4Frame, centreFromStart));
    as<HdSphereTest4Frame>(call.sp())->savedF20 = f[20];
    as<HdSphereTest4Frame>(call.sp())->savedF21 = f[21];
    f[20] = f[12];
    call.move(a0, s0);
    as<HdSphereTest4Frame>(call.sp())->savedF22 = f[22];
    call.move(a1, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kMathfSubVector, kToStart)) return;
toStart:
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kStartDistance)) return;
startDistance:
    f[21] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto done;
    call.move(a2, s1);
    call.move(a0, sp);
    f[22] = 0;
    call.move(a1, s2);
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    call.move(a0, sp);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDotProduct, kAlong)) return;
along:
    f[1] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[1]));
    call.leave(v0, 0);
    if (!bozo::fcond(ctx))
        goto done;
    f[0] = bozo::fsub(ctx, f[20], f[21]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
    call.leave(s0, call.sp() + offsetof(HdSphereTest4Frame, centreFromEnd));
    if (!bozo::fcond(ctx))
        goto done;
    call.move(a1, s3);
    call.move(a2, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSubVector, kToEnd)) return;
toEnd:
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfDotProduct, kEndDistance)) return;
endDistance:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto done;
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDotProduct, kPastEnd)) return;
pastEnd:
    bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[0]));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, 1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1d1db0, kHdLosResult = 0x1d26f0, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1d1f4c, kDirection = 0x1d1f6c, kNormalized = 0x1d1f78, kStartCopied = 0x1d1f84, kEndCopied = 0x1d1f94, kStartDistance = 0x1d1fbc, kEndDistance = 0x1d1fd0, kEndClipped = 0x1d2034, kStartClipped = 0x1d2094, kResultSet = 0x1d2130, kPlane = 0x1d1fb0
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
    call.leave(v0, 0x550000);
    call.leave(s7, 0);
    call.leave(s2, call.reg(v0) + 0x1e40); // hdCurStack
    as<HdColNode4Frame>(call.sp())->savedF23 = f[23];
    call.move(s1, a0);
    call.leave(s3, call.reg(s2) + 0x10);
    call.leave(a0, call.reg(s1) + 0x10);
    call.move(a1, s2);
    call.move(a2, s3);
    as<HdColNode4Frame>(call.sp())->savedF22 = f[22];
    as<HdColNode4Frame>(call.sp())->savedF21 = f[21];
    as<HdColNode4Frame>(call.sp())->savedF20 = f[20];
    f[23] = 0;
    f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(call.reg(s1))->radiusSq);
    if (call.callGuest(8, kHdSphereTest, kSphereTested)) return;
sphereTested:
    call.leave(s6, 0x550000);
    if (call.reg64(v0) == 0)
        goto missed;
    call.move(a1, s2);
    call.leave(s0, call.reg(s6) - 0x790); // hdRayDir
    call.move(a2, s3);
    call.move(a0, s0);
    call.leave(s4, 0);
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.move(a1, s2);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.leave(s5, call.sp() + offsetof(HdColNode4Frame, clipEndX));
    call.move(a1, s3);
    call.move(a0, s5);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeCount);
    call.move(s2, s0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto hit;
    call.move(s3, s6);
    f[22] = f[23];
    call.leave(s0, call.reg(s1) + 0x30);
plane:
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDotProduct, kStartDistance)) return;
startDistance:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.move(a0, s0);
    call.move(a1, s5);
    f[21] = bozo::fsub(ctx, f[0], f[1]);
    if (call.callGuest(8, kMathfDotProduct, kEndDistance)) return;
endDistance:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[21]));
    f[20] = bozo::fsub(ctx, f[0], f[1]);
    if (!bozo::fcond(ctx))
        goto checkStart;
    bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[20]));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
checkStart:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    call.move(a0, s0);
    if (!bozo::fcond(ctx))
        goto checkEnd;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeCount);
        goto next;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    if (!bozo::fcond(ctx))
        goto checkEnd;
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kEndClipped)) return;
endClipped:
    f[0] = bozo::fdiv(ctx, f[20], f[0]);
    f[4] = element<&GameBss::hdRayDir_54f870>(call.reg(s2) + 0x4);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    f[3] = call.read<uint32_t>(call.reg(s3) - 0x790);
    f[5] = as<HdColNode4Frame>(call.sp())->clipEndX;
    f[6] = as<HdColNode4Frame>(call.sp())->clipEndY;
    f[2] = as<HdColNode4Frame>(call.sp())->clipEndZ;
    f[0] = f[0] ^ 0x80000000;
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    f[4] = bozo::fmul(ctx, f[4], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[5] = bozo::fadd(ctx, f[5], f[3]);
    f[6] = bozo::fadd(ctx, f[6], f[4]);
    as<HdColNode4Frame>(call.sp())->clipEndZ = f[2];
    as<HdColNode4Frame>(call.sp())->clipEndX = f[5];
    as<HdColNode4Frame>(call.sp())->clipEndY = f[6];
    goto nextLoad;
checkEnd:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeCount);
        goto next;
    }
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kStartClipped)) return;
startClipped:
    f[0] = bozo::fdiv(ctx, f[21], f[0]);
    f[4] = element<&GameBss::hdRayDir_54f870>(call.reg(s2) + 0x4);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    f[3] = call.read<uint32_t>(call.reg(s3) - 0x790);
    f[5] = as<HdColNode4Frame>(call.sp())->clipStartX;
    f[6] = as<HdColNode4Frame>(call.sp())->clipStartY;
    f[2] = as<HdColNode4Frame>(call.sp())->clipStartZ;
    f[0] = f[0] ^ 0x80000000;
    call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeMask);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (call.reg(s4) & 31u)));
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    f[4] = bozo::fmul(ctx, f[4], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[5] = bozo::fadd(ctx, f[5], f[3]);
    f[6] = bozo::fadd(ctx, f[6], f[4]);
    as<HdColNode4Frame>(call.sp())->clipStartZ = f[2];
    as<HdColNode4Frame>(call.sp())->clipStartX = f[5];
    as<HdColNode4Frame>(call.sp())->clipStartY = f[6];
    if (call.reg64(v0) == 0)
        goto nextLoad;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeCount);
        goto next;
    }
    f[23] = f[21];
    call.move(s7, s4);
nextLoad:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s1))->planeCount);
next:
    call.leave(s4, call.reg(s4) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
hit:
    call.leave(v1, sdata->hdResult_4fbedc);
    call.leave(v0, 1);
    call.move(a0, s1);
    call.move(a1, s7);
    // type: v1 HdResult
    as<HdResult>(call.reg(v1))->hit = call.reg(v0);
    if (call.callGuest(8, kHdLosResult, kResultSet)) return;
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
    call.leave64(s4, as<HdColNode4Frame>(call.sp())->savedS4);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1d1bc0, kMathfMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kDirtyChecked = 0x1d21c4, kRotated = 0x1d2304, kPreApplied = 0x1d2334, kPostApplied = 0x1d2344, kPreMultiplied = 0x1d235c, kPreCopied = 0x1d2368, kRotationCopied = 0x1d2388, kPostOnly = 0x1d2398, kTranslated = 0x1d23ac, kDirtyCleared = 0x1d23cc, kStartMoved = 0x1d23dc, kStartCopied = 0x1d23e8, kStartTurned = 0x1d23f8, kEndMoved = 0x1d2408, kEndCopied = 0x1d2414, kEndTurned = 0x1d2424, kMatrixStacked = 0x1d245c, kPushed = 0x1d2530
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s2, 0x550000);
    call.leave(v1, call.reg(s2) + 0x1e40); // hdCurStack
    call.move(s1, a0);
    call.move(s5, a1);
    call.leave(s0, 0);
    call.move(a1, s1);
    call.leave(v0, element<&GameBss::hdCurStack_551e40>(call.reg(v1)).animInst);
    call.leave(v1, call.reg(v0) + 4);
    call.move(a0, v0);
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(v1));
    if (call.callGuest(8, kAnimationCheckDirty, kDirtyChecked)) return;
dirtyChecked:
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->weightChannel))));
    call.leave(v0, 0xffffffff);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
        goto weightValue;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    goto checkWeight;
weightValue:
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
    call.leave(v0, call.reg(s2) + 0x1e40);
    if (call.reg64(s0) == 0)
        goto noValues;
    call.leave(v1, as<animtransform>(call.reg(s1))->matrixIndex);
    call.leave(a0, element<&GameBss::hdCurStack_551e40>(call.reg(v0)).animInst);
    call.leave(v1, call.reg(v1) << 6);
    call.leave(a1, as<animtransform>(call.reg(s1))->animated);
    call.leave(v0, as<animCharInstance>(call.reg(a0))->matrices);
    call.leave(s3, call.reg(v0) + call.reg(v1));
    if (call.reg64(a1) == 0)
        goto untransformed;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel0))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto rotationY;
    }
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle0 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
rotationY:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle0);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel1))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNode4Frame>(call.sp())->rotationX = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto rotationZ;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle1 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
rotationZ:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle1);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->angleChannel2))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNode4Frame>(call.sp())->rotationY = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto translationX;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->angle2 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
translationX:
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(call.reg(s1))->angle2);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel0))));
    f[0] = f[0] ^ 0x80000000;
    as<HdAnimTransNode4Frame>(call.sp())->rotationZ = f[0];
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto translationY;
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->translationX = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
translationY:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(call.reg(s1))->moveChannel1))));
    {
        const bool c = static_cast<int64_t>(call.reg64(v1)) < 0;
        call.leave(v1, call.reg(v1) << 2);
        if (c)
            goto translationZ;
    }
    call.leave(v0, as<animCharInstance>(call.reg(s0) - 0x4)->channelValues);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 AnimChannelArray
    f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(call.reg(v1))->value);
    as<animtransform>(call.reg(s1))->translationY = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
translationZ:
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
    call.move(a0, s3);
    call.leave(a1, call.sp() + offsetof(HdAnimTransNode4Frame, rotationX));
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
    call.leave(s0, call.sp() + offsetof(HdAnimTransNode4Frame, productMatrix));
    if (call.reg64(v0) == 0)
        goto preWithoutPost;
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfMulMatrix, kPreApplied)) return;
preApplied:
    call.move(a1, s0);
    call.move(a0, s3);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kPostApplied)) return;
postApplied:
    call.leave(s0, call.reg(s3) + 0x30);
    goto translate;
preWithoutPost:
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied)) return;
preMultiplied:
    call.move(a1, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied)) return;
preCopied:
    call.leave(s0, call.reg(s3) + 0x30);
    goto translate;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNode4Frame, productMatrix));
    if (call.reg64(v0) == 0)
        goto postOnly;
    call.move(a1, s3);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyMatrix, kRotationCopied)) return;
rotationCopied:
    call.move(a1, s0);
    call.move(a0, s3);
    call.leave(a2, call.reg(s1) + 0x80);
    if (call.callGuest(8, kMathfMulMatrix, kPostOnly)) return;
postOnly:
    call.leave(s0, call.reg(s3) + 0x30);
translate:
    call.leave(a2, call.reg(s1) + 0x30);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kTranslated)) return;
translated:
    call.leave(s2, call.reg(s2) + 0x1e40);
    goto moveQuery;
untransformed:
    call.leave(s0, call.reg(s3) + 0x30);
    call.leave(s2, call.reg(s2) + 0x1e40);
// type: s2 HdCurStack
moveQuery:
    call.move(a1, s1);
    // type: s2 HdCurStack
    call.leave(a0, as<HdCurStack>(call.reg(s2))->animInst);
    call.leave(s4, call.reg(s2) + 0x10);
    if (call.callGuest(8, kAnimationClearDirty, kDirtyCleared)) return;
dirtyCleared:
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    call.move(a0, sp);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulVec, kStartTurned)) return;
startTurned:
    call.move(a2, s0);
    call.move(a0, s4);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
endMoved:
    call.move(a0, sp);
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s4);
    if (call.callGuest(8, kMathfMulVec, kEndTurned)) return;
endTurned:
    call.leave(v1, sdata->hdMatIdx_4fbee4);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 1200);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) == 0)
        goto matrixStacked;
    // type: s2 HdCurStack
    call.leave(a1, as<HdCurStack>(call.reg(s2))->matrixIndex);
    call.leave(v0, 0x550000);
    call.leave(a0, call.reg(v1) << 6);
    call.leave(v0, call.reg(v0) + 0x1e80);
    call.leave(a1, call.reg(a1) << 6);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.move(a2, s3);
    sdata->hdMatIdx_4fbee4 = call.reg(v1);
    if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
matrixStacked:
    call.leave(v0, sdata->tracingGrid_4fbef0);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbee4));
        if (c)
            goto pushRest;
    }
    // type: s2 HdCurStack
    as<HdCurStack>(call.reg(s2))->matrixIndex = call.reg(v0);
    goto pushed;
pushRest:
    call.leave(v0, as<animtransform>(call.reg(s1))->firstChild);
    call.leave64(v1, 0 | 0xfffcull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave(a0, as<animtransform>(call.reg(s1))->childCount);
    // type: s5 HierHeadRef
    as<HierHeadRef>(call.reg(s5))->head = call.reg(v0);
    call.leave(t0, call.reg(a0) - 0x1);
    call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbee4));
    as<HdCurStack>(call.reg(s2))->matrixIndex = call.reg(v0);
    call.leave64(a0, as<animtransform>(call.reg(s1))->headWords);
    call.leave64(v1, call.reg64(a0) & call.reg64(v1));
    if (call.reg64(v1) == 0)
        goto lowBits;
    call.leave64(v0, call.reg64(a0) << 14);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    // type: s2 HdCurStack
    call.leave64(v1, as<HdCurStack>(call.reg(s2))->nodeFields);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(s2))->nodeFields = call.reg64(v1);
    call.leave64(a0, as<animtransform>(call.reg(s1))->headWords);
lowBits:
    call.leave(v0, 0x30000);
    call.leave64(v0, call.reg64(v0) | 0xff80ull);
    call.leave64(v0, call.reg64(a0) & call.reg64(v0));
    if (call.reg64(v0) == 0)
        goto push;
    call.leave64(v0, call.reg64(a0) << 25);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    // type: s2 HdCurStack
    call.leave64(v1, as<HdCurStack>(call.reg(s2))->nodeFields);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a0, 0xf8000000);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 16);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<HdCurStack>(call.reg(s2))->nodeFields = call.reg64(v1);
push:
    call.move(a2, s2);
    if (call.reg64(t0) == 0)
        goto pushed;
    call.leave(a1, sdata->hdMatIdx_4fbee4);
    // type: a2 HdCurStack
    call.leave(t1, as<HdCurStack>(call.reg(a2))->animInst);
    call.leave(a0, call.reg(s1) + 0xd0);
    call.move(a3, s4);
    if (call.callGuest(8, kHdPush, kPushed)) return;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201310, kCleared = 0x1d258c, kTested = 0x1d25a8, kNormalTurned = 0x1d25ec, kOffset = 0x1d2600, kOffsetTurned = 0x1d261c, kPointPlaced = 0x1d262c, kFromPrevious = 0x1d263c
    };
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
    call.move(a0, sp);
    as<HdBspNode3Frame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.callGuest(8, kSysZeroQBuf, kCleared)) return;
cleared:
    call.leave(v0, 0x550000);
    call.leave(a0, as<hierbspnode>(call.reg(s4))->tree);
    call.leave(s3, call.reg(v0) + 0x1e40); // hdCurStack
    // type: s3 HdCurStack
    call.move(a3, sp);
    call.move(a1, s3);
    call.leave(a2, call.reg(s3) + 0x10);
    if (call.callGuest(8, kBspVecTest, kTested)) return;
tested:
    call.leave(v1, as<HdBspNode3Frame>(call.sp())->hitKind);
    call.leave(v0, 0x200);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode3Frame>(call.sp())->hitCount)));
        if (c)
            goto missed;
    }
    call.leave(v1, sdata->hdResult_4fbedc);
    if (call.reg64(v0) == 0)
        goto missed;
    call.leave(v0, 1);
    call.leave(s0, 0x550000);
    call.leave(a1, call.sp() + offsetof(HdBspNode3Frame, resultNormal));
    // type: v1 HdResult
    as<HdResult>(call.reg(v1))->hit = call.reg(v0);
    call.leave(s0, call.reg(s0) + 0x1e80); // hdMatStack
    // type: s3 HdCurStack
    call.leave(a0, as<HdCurStack>(call.reg(s3))->matrixIndex);
    call.leave(a2, sdata->hdResult_4fbedc);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
normalTurned:
    call.leave(s1, call.sp() + offsetof(HdBspNode3Frame, offsetX));
    call.move(a1, sp);
    call.move(a0, s1);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    // type: s3 HdCurStack
    call.leave(a0, as<HdCurStack>(call.reg(s3))->matrixIndex);
    call.leave(s2, call.sp() + offsetof(HdBspNode3Frame, turnedOffset));
    call.move(a1, s1);
    call.move(a2, s2);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s0));
    if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
offsetTurned:
    call.leave(a0, sdata->hdResult_4fbedc);
    call.move(a1, s2);
    call.leave(a2, sdata->hdGridStartPt);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    call.leave(a1, sdata->hdResult_4fbedc);
    call.move(a0, s1);
    call.leave(a2, sdata->hdPrevPt_4fbed0);
    if (call.callGuest(8, kMathfSubVector, kFromPrevious)) return;
fromPrevious:
    f[0] = as<HdBspNode3Frame>(call.sp())->offsetX;
    call.leave(v0, 0xfffc0000);
    f[2] = as<HdBspNode3Frame>(call.sp())->offsetY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<HdBspNode3Frame>(call.sp())->offsetZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    call.leave(a0, sdata->hdResult_4fbedc);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->depth = f[0];
    call.leave(v1, as<hierbspnode>(call.reg(s4))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(v1, call.reg(v1) >> 18);
    if (call.reg64(v0) == 0)
        goto queryIds;
    as<HdResult>(call.reg(a0))->surface = call.reg(v1);
    call.leave(v0, as<hierbspnode>(call.reg(s4))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v0);
    goto hitByte;
queryIds:
    // type: s3 HdCurStack
    call.leave64(v0, as<HdCurStack>(call.reg(s3))->nodeId);
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave64(v1, as<HdCurStack>(call.reg(s3))->nodeFields);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v1);
hitByte:
    call.leave(v1, as<HdBspNode3Frame>(call.sp())->hitKindByte);
    call.leave(v0, 1);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->volumeKind = call.reg(v1);
    goto done;
missed:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<HdBspNode3Frame>(call.sp())->savedRa);
    call.leave64(s4, as<HdBspNode3Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdBspNode3Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdBspNode3Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdBspNode3Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdBspNode3Frame>(call.sp())->savedS0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kDistance = 0x1d2754, kNormalTurned = 0x1d2784, kSlope = 0x1d2790, kOffset = 0x1d27e8, kOffsetTurned = 0x1d2804, kPointPlaced = 0x1d2814, kFromPrevious = 0x1d2824
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s7, a0);
    call.leave(s5, 0x550000);
    call.leave(s6, call.reg(s5) + 0x1e40); // hdCurStack
    call.move(a0, s6);
    call.leave(s4, 0x550000);
    as<HdLosResultFrame>(call.sp())->savedF20 = f[20];
    call.leave(s2, call.reg(s4) - 0x790); // hdRayDir
    call.leave64(s0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(call.reg(s7))->pushPlane))));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 0);
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(a1));
    call.leave(s0, call.reg(s0) << 4);
    call.leave(s1, call.reg(s0) + 0x30);
    call.leave(s1, call.reg(s7) + call.reg(s1));
    call.move(a1, s1);
    if (call.callGuest(8, kMathfDotProduct, kDistance)) return;
distance:
    call.leave(s0, call.reg(s7) + call.reg(s0));
    call.leave(a0, call.read<uint16_t>((call.reg(s6) + 0x28)));
    f[1] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(call.reg(s0))->planeDistance);
    call.leave(s3, 0x550000);
    call.leave(a2, sdata->hdResult_4fbedc);
    call.leave(s3, call.reg(s3) + 0x1e80); // hdMatStack
    call.leave(a0, call.reg(a0) << 6);
    f[20] = bozo::fsub(ctx, f[0], f[1]);
    call.move(a1, s1);
    call.leave(a0, call.reg(a0) + call.reg(s3));
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
normalTurned:
    call.move(a0, s1);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfDotProduct, kSlope)) return;
slope:
    f[20] = bozo::fdiv(ctx, f[20], f[0]);
    f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    f[3] = element<&GameBss::hdRayDir_54f870>(call.reg(s2) + 0x4);
    call.leave(s1, call.sp() + offsetof(HdLosResultFrame, offsetX));
    f[5] = call.read<uint32_t>(call.reg(s4) - 0x790);
    call.move(a0, s1);
    f[1] = as<HdCurStack>(call.reg(s6) - 0x4)->fromZ;
    call.move(a1, sp);
    f[0] = as<HdCurStack>(call.reg(s6) + 0x8)->fromX;
    call.move(a2, s6);
    f[4] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s5) + 0x1e40)->x);
    f[20] = f[20] ^ 0x80000000;
    f[2] = bozo::fmul(ctx, f[2], f[20]);
    f[5] = bozo::fmul(ctx, f[5], f[20]);
    f[3] = bozo::fmul(ctx, f[3], f[20]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[4] = bozo::fadd(ctx, f[4], f[5]);
    f[1] = bozo::fadd(ctx, f[1], f[3]);
    as<HdLosResultFrame>(call.sp())->hitStartZ = f[0];
    as<HdLosResultFrame>(call.sp())->hitStartX = f[4];
    as<HdLosResultFrame>(call.sp())->hitStartY = f[1];
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.leave(a0, call.read<uint16_t>((call.reg(s6) + 0x28)));
    call.leave(s0, call.sp() + offsetof(HdLosResultFrame, turnedOffset));
    call.move(a1, s1);
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) << 6);
    call.leave(a0, call.reg(a0) + call.reg(s3));
    if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
offsetTurned:
    call.leave(a0, sdata->hdResult_4fbedc);
    call.move(a2, s0);
    call.leave(a1, sdata->hdGridStartPt);
    if (call.callGuest(8, kMathfAddVector, kPointPlaced)) return;
pointPlaced:
    call.leave(a1, sdata->hdResult_4fbedc);
    call.move(a0, s1);
    call.leave(a2, sdata->hdPrevPt_4fbed0);
    if (call.callGuest(8, kMathfSubVector, kFromPrevious)) return;
fromPrevious:
    f[0] = as<HdLosResultFrame>(call.sp())->offsetX;
    call.leave(v0, 0xfffc0000);
    f[2] = as<HdLosResultFrame>(call.sp())->offsetY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<HdLosResultFrame>(call.sp())->offsetZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    call.leave(a0, sdata->hdResult_4fbedc);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->depth = f[0];
    call.leave(v1, as<hiercollisionvolume>(call.reg(s7))->word);
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(v1, call.reg(v1) >> 18);
    if (call.reg64(v0) == 0)
        goto queryIds;
    as<HdResult>(call.reg(a0))->surface = call.reg(v1);
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->word);
    call.leave(v0, call.reg(v0) >> 7);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v0);
    goto hitByte;
queryIds:
    call.leave64(v0, call.read<uint32_t>(call.reg(s6) + 0x2c));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->surface = call.reg(v0);
    call.leave64(v1, call.read<uint64_t>(call.reg(s6) + 0x28));
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v1)) >> 32));
    call.leave64(v1, call.reg64(v1) & 0x7ffull);
    as<HdResult>(call.reg(a0))->handle = call.reg(v1);
hitByte:
    call.leave(v0, as<hiercollisionvolume>(call.reg(s7))->volumeKind);
    call.leave64(ra, as<HdLosResultFrame>(call.sp())->savedRa);
    call.leave64(s7, as<HdLosResultFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdLosResultFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdLosResultFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdLosResultFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdLosResultFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdLosResultFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdLosResultFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdLosResultFrame>(call.sp())->savedS0);
    f[20] = as<HdLosResultFrame>(call.sp())->savedF20;
    // type: a0 HdResult
    as<HdResult>(call.reg(a0))->volumeKind = call.reg(v0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1d26f0, 0x1d2754u, 0x1d2784u, 0x1d2790u, 0x1d27e8u, 0x1d2804u, 0x1d2814u, 0x1d2824u);
TMB_WAITS(0x1d26f0);
