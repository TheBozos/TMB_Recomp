// TMB decompilation: hdhat, the height-above-terrain queries against the world's hierarchy. Written by hand from the
// lifted routines; the traversal (hdHatTraverse) stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameConst.h"
#include "records/HdClosestResult.h"
#include "records/HdCurStack.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HdClosestResult;
using tmb::decomp::records::HdCurStack;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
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
using tmb::decomp::as;
using tmb::decomp::wide;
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
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/HierHeadRef.h"
#include "records/HdStack.h"
#include "frames/hdhat.h"
#include "records/HdResult.h"
#include "records/hierlod.h"
#include "records/FVector.h"
#include "records/hiertranslate.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::HdStack;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::hierlod;
using tmb::decomp::records::FVector;
using tmb::decomp::records::hiertranslate;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kCopyVector = 0x1daf88; // mathfCopyVector
    constexpr int32_t kStackSize = 150;        // hdStack's entries (64 bytes each)
}

// void hdPush(_hierhead **head, _fvector *from, _fvector *to, unsigned int flags, _animCharInstance *instance): a query
// pushed on hdStack: from at +0, to at +0x10, head +0x20, flags +0x24, instance +0x30; hdStackIdx moved on unless the
// stack is full (the last entry then written again). s0 the entry, s1 to.
TMB_ROUTINE(0x1cf940, "hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance", calls, none)
{
    enum : uint32_t
    {
        kFrom = 0x1cf97c, kTo = 0x1cf988
    };
    const RegVar pushedNodes{call, a0}; // a0, role 0
    const RegVar nodeTotal{call, a3}; // a3, role 0
    const RegVar animInstance{call, t0}; // t0, role 0
    uint32_t entrySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint32_t stackBase = sym::hdStack_53a6b0;
            const uint32_t entry = (sdata->hdStackIdx_4fbec0 << 6) + sym::hdStack_53a6b0;
            // type: entry HdStack
            entrySaved = entry;
            const uint64_t toVector = call.reg64(a2);
            as<HdStack>(entry)->nodes = pushedNodes;
            as<HdStack>(entry)->nodeCount = nodeTotal;
            as<HdStack>(entry)->animInst = animInstance;
            call.leave(v0, stackBase);
            call.leave(a0, entry);
            call.leave(s0, entry);
            call.leave64(s1, toVector);
        }
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        if (call.callGuest(8, kCopyVector, kTo, {argIn(a0, entrySaved + 0x10), argIn64(a1, call.reg64(s1))}))
            return;
        break;
    default:
        break;
    }
    const int32_t index = std::bit_cast<int32_t>(sdata->hdStackIdx_4fbec0);
    call.leave(v1, static_cast<uint32_t>(index));
    call.leave(v0, static_cast<uint32_t>(index + 1));
    if (index < kStackSize)
        sdata->hdStackIdx_4fbec0 = std::bit_cast<uint32_t>(static_cast<int32_t>(index + 1));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1cf940, 0x1cf97cu, 0x1cf988u);

// int hdPop(_hdstack *out, _hierhead **head): the top query of hdStack taken into out (from +0, to +0x10, instance
// +0x30) with its current head (*entry +0x20) in *head; the entry's count (+0x24) used up pops it (hdStackIdx down),
// otherwise its head pointer moves on. Returns the stack index after (-1 when it was empty). s0 the entry, s1 out.
TMB_ROUTINE(0x1cf9b0, "hdPop__FP8_hdstackPP9_hierhead", calls, v0)
{
    enum : uint32_t
    {
        kFrom = 0x1cf9f8, kTo = 0x1cfa04
    };
    constexpr uint32_t kFrame = 0x30;
    const RegVar headSlot{call, a3}; // a3, role 1
    const RegVar stackTop{call, s0}; // s0, role 1
    uint32_t topEntrySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hdstack = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&](uint32_t index) {
        call.leave(v0, index);
        call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t index = sdata->hdStackIdx_4fbec0;
        call.leave(a2, index);
        call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint32_t entryBase = sym::hdStack_53a6b0 - 0x40;
            const uint32_t entryOffset = index << 6;
            const uint64_t out = call.reg64(a0);
            hdstack = static_cast<uint32_t>(out);
            const uint32_t topEntry = (index << 6) + sym::hdStack_53a6b0 - 0x40;
            const uint64_t head = call.reg64(a1);
            call.leave(v0, entryBase);
            call.leave(v1, entryOffset);
            headSlot.setFull(head);
            stackTop = topEntry;
            topEntrySaved = stackTop;
            call.leave64(s1, out);
        }
        if (static_cast<int32_t>(index) <= 0)
        {
            call.leave(a2, 0xffffffffu);
            sdata->hdStackIdx_4fbec0 = 0xffffffffu;
            return finish(0xffffffffu);
        }
        const uint32_t entry = topEntrySaved;
        {
            // type: entry HdStack
            const uint32_t nodes = as<HdStack>(entry)->nodes;
            const uint64_t entryArg = stackTop.full();
            const uint32_t node = as<HierNodeSlot>(nodes)->node;
            // type: a3 HierHeadRef
            as<HierHeadRef>(headSlot)->head = node;
            call.leave(v0, node);
            call.leave(v1, nodes);
            call.leave64(a1, entryArg);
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
        const uint32_t entry = topEntrySaved;
        // type: entry HdStack
        const uint32_t left = as<HdStack>(entry)->nodeCount - 1;
        {
            const uint32_t animInst = as<HdStack>(entry)->animInst;
            as<HdCurStack>(hdstack)->animInst = animInst;
            as<HdStack>(entry)->nodeCount = left;
            call.leave(v0, left);
            call.leave(v1, animInst);
        }
        if (left == 0)
        {
            const uint32_t index = sdata->hdStackIdx_4fbec0 - 1;
            call.leave(a2, index);
            sdata->hdStackIdx_4fbec0 = index;
            return finish(index);
        }
        call.leave(v0, as<HdStack>(entry)->nodes + 4);
        const uint32_t index = sdata->hdStackIdx_4fbec0;
        call.leave(a2, index);
        as<HdStack>(entry)->nodes = call.reg(v0);
        return finish(index);
    }
    default:
        break;
    }
}
TMB_RESUMES(0x1cf9b0, 0x1cf9f8u, 0x1cfa04u);

// void hdBspNode(_hierbspnode *node): the current query's line (hdCurStack: from +0, to +0x10) tested against the
// node's tree (+0xc; bspVecTest, the result zeroed first by memset at sp + 0x20). On a hit (leaf not 0x200, the hit's
// short at sp + 0x48 set) the query's result (hdResult) is marked hit (+0x30), its normal (+0x10) is the hit's normal
// (sp + 0x30) turned by the query's matrix (hdMatStack, the entry at hdCurStack +0x28; the routine at 0x1da298), and
// hdEndPt the result's point plus the hit's offset from the line's end (sp + 0x20 less to, turned the same way, at
// sp + 0x10). s0 the node, then hdMatStack; s1 the hit; s2 hdCurStack; s3 its end.
TMB_ROUTINE(0x1d0190, "hdBspNode__FP12_hierbspnode", calls, none)
{
    uint32_t hitLeaf;
    uint64_t hitFlag;
    uint32_t hdResult_4fbebc;
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kVecTest = 0x201310, kApply = 0x1da298, kSubVector = 0x1daf28, kAddVector = 0x1daef0,
        kCleared = 0x1d01c0, kTested = 0x1d01e0, kNormal = 0x1d0224, kOffset = 0x1d0234, kTurned = 0x1d0250,
        kDone = 0x1d0260
    };
    constexpr uint32_t kFrame = 0xa0;
    const RegVar bspNode{call, s0}; // s0, role 1
    const RegVar matStackAt{call, s0}; // s0, role 2
    const RegVar bspResultAt{call, s1}; // s1, role 1
    const RegVar hitOffsetAt{call, s1}; // s1, role 2
    uint32_t node = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    // type: s2 HdCurStack
    const auto matrix = [&] { return (as<HdCurStack>(hdCurStack)->matrixIndex << 6) + node; };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s1, 0x60}, {s0, 0x50}, {s3, 0x80}, {s2, 0x70}, {ra, 0x90}});
        call.leave(a1, 0);
        call.leave(a2, 0x30);
        bspResultAt = call.sp() + 0x20;
        bspNode.setFull(call.reg64(a0));
        node = bspNode;
        if (call.callGuest(8, kMemset, kCleared, {argIn64(a0, bspResultAt.full())}))
            return;
        [[fallthrough]];
    case kCleared:
        {
            const uint32_t tree = as<hierbspnode>(node)->tree;
            const uint32_t from = sym::hdCurStack_53cc30;
            hdCurStack = from;
            const uint64_t bspResultOut = bspResultAt.full();
            const uint32_t toAt = sym::hdCurStack_53cc30 + 0x10;
            call.leave(v1, 0x540000);
            call.leave(a0, tree);
            call.leave(a1, from);
            call.leave(a2, toAt);
            call.leave64(a3, bspResultOut);
            call.leave(s2, from);
            call.leave(s3, toAt);
        }
        if (call.callGuest(8, kVecTest, kTested))
            return;
        [[fallthrough]];
    case kTested:
    {
        const uint32_t sp = call.sp();
        hitLeaf = as<HdBspNode4Frame>(sp)->hitLeaf;
        call.leave(v1, hitLeaf);
        const bool outside = hitLeaf == 0x200;
        hitFlag = static_cast<uint64_t>(static_cast<int64_t>(as<HdBspNode4Frame>(sp)->hitFlag));
        call.leave64(v0, hitFlag);
        if (outside)
            break;
        const bool hit = hitFlag != 0;
        hdResult_4fbebc = sdata->hdResult_4fbebc;
        call.leave(v1, hdResult_4fbebc);
        if (!hit)
            break;
        call.leave(v0, 1);
        call.leave(a1, sp + 0x30);
        // type: v1 HdResult
        as<HdResult>(hdResult_4fbebc)->hit = 1;
        matStackAt = sym::hdMatStack_53cc70;
        node = matStackAt;
        call.leave(a0, matrix());
        call.leave(a2, sdata->hdResult_4fbebc + 0x10);
        if (call.callGuest(8, kApply, kNormal))
            return;
        [[fallthrough]];
    }
    case kNormal:
        if (call.callGuest(8, kSubVector, kOffset, {argIn64(a1, bspResultAt.full()), argIn64(a2, call.reg64(s3)), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kOffset:
        hitOffsetAt = call.sp() + 0x10;
        call.leave(a1, call.sp());
        call.move(a2, s1);
        call.leave(a0, matrix());
        if (call.callGuest(8, kApply, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        if (call.callGuest(8, kAddVector, kDone, {argIn(a0, sdata->hdResult_4fbebc), argIn64(a1, hitOffsetAt.full()), argIn(a2, sdata->hdEndPt_4fbeb8)}))
            return;
        break;
    default:
        break;
    }
    call.close64(kFrame, {{ra, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1d0190, 0x1d01c0u, 0x1d01e0u, 0x1d0224u, 0x1d0234u, 0x1d0250u, 0x1d0260u);

// void hdSetDefaultHeight(float height): hdDefaultHeight = height.
TMB_ROUTINE(0x1d0280, "hdSetDefaultHeight__Ff", leaf, none)
{
    sdata->hdDefaultHeight = call.fargBits(0);
}
TMB_WAITS(0x1d0280);

// int hdLodNode(_hierlod *lod, _hierhead **out): the squared distance from the point at hdCurStack + 0x10 to the
// lod's centre (+0x10; mathfSubVector into the frame, mathfDotProduct) picks the first of its levels (count, the
// halfword +0x4; 16 bytes each from +0x24) whose distance (+0x24) is over it: *out = that level's node (+0x28),
// returns 1; none, 0. s0 counts the levels, s1 lod, s2 out.
TMB_ROUTINE(0x1cfa60, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    uint32_t levelCount;
    uint32_t nextLevel;
    uint32_t moreLevels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kDotProduct = 0x1da710, kSubtracted = 0x1cfa94, kSquared = 0x1cfaa0, kNext = 0x1cfab8
    };
    const RegVar levelAt{call, v0}; // v0, role 4
    const RegVar rangesBase{call, v1}; // v1, role 3
    const RegVar levelOffset{call, a0}; // a0, role 4
    const RegVar levelEntry{call, a0}; // a0, role 5
    const RegVar levelTotal{call, a1}; // a1, role 4
    const RegVar lodNode{call, s1}; // s1, role 1
    const RegVar levelNumber{call, s0}; // s0
    uint32_t levelIndex = levelNumber; // what s0 holds (a resume re-enters here)
    uint32_t lodSavedSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rangeSq = f[0]; // f0, role 3
    uint32_t &distanceSq = f[1]; // f1, role 3
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    switch (from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        {
            {
                const uint64_t out = call.reg64(a1);
                const uint64_t lod = call.reg64(a0);
                const uint32_t rhs = static_cast<uint32_t>(lod) + 0x10;
                const uint32_t lhs = sym::hdCurStack_53cc30 + 0x10;
                const uint64_t frameSp = call.reg64(sp);
                const uint64_t diffOut = frameSp;
                const uint64_t lodSaved = lod;
                const uint64_t outSaved = out;
                hierHeadRef = static_cast<uint32_t>(outSaved);
                call.leave64(a0, diffOut);
                call.leave(a1, lhs);
                call.leave(a2, rhs);
                levelNumber = 0;
                levelIndex = levelNumber;
                lodNode.setFull(lodSaved);
                lodSavedSaved = lodNode;
                call.leave64(s2, outSaved);
            }
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    case kSubtracted:
        if (call.callGuest(8, kDotProduct, kSquared, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kSquared:
        levelCount = as<hierlod>(lodSavedSaved)->levelCount;
        levelTotal = levelCount;
        distanceSq = f[0];
        if (wide(levelCount) == 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        rangesBase = lodSavedSaved + 0x24;
        levelOffset = levelIndex << 4;
        break;
    case kNext:
        break;
    default:
        return;
    }
    for (;;)
    {
        levelAt = rangesBase + levelOffset;
        // type: v0 hierlod 0x24
        rangeSq = std::bit_cast<uint32_t>(as<hierlod>(levelAt - 0x24)->levelRangeSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, rangeSq));
        const bool nearer = bozo::fcond(ctx);
        levelEntry = lodSavedSaved + levelOffset;
        if (nearer)
        {
            {
                // type: a0 hierlod
                const uint32_t levelHead = as<hierlod>(levelEntry)->levelHead;
                // type: s2 HierHeadRef
                as<HierHeadRef>(hierHeadRef)->head = levelHead;
                call.leave(v0, 1);
                call.leave(v1, levelHead);
            }
            return finish();
        }
        {
            nextLevel = levelIndex + 1;
            moreLevels = static_cast<int64_t>(wide(nextLevel)) < static_cast<int64_t>(levelTotal.full());
            call.leave(v0, moreLevels);
            levelNumber = nextLevel;
            levelIndex = levelNumber;
        }
        const bool more = wide(moreLevels) != 0;
        call.leave(a0, nextLevel << 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, 0);
    finish();
}
TMB_RESUMES(0x1cfa60, 0x1cfa94u, 0x1cfaa0u, 0x1cfab8u);

// int hdSphereTest(_fvector *center, float radius, _fvector *a, _fvector *b): whether the sphere touches the segment
// a..b. 1 when radius is over the float at 0x4fa620, or |a - center|^2 is under radius; 0 when the direction b - a
// (normalized) points away from center - a (d = dot < 0) or radius - |a - center|^2 + d^2 is not over 0; then 1 when
// |b - center|^2 is under radius, else 1 only when (b - center) . direction is under 0. Vectors in the frame
// (direction at sp, center - a at sp + 0x10, center - b at sp + 0x20). f20 radius, f21 |a - center|^2, f22 0; s0
// the vector at hand, s1 a, s2 b, s3 center.
TMB_ROUTINE(0x1cf7f8, "hdSphereTest__FP8_fvectorfT0T0", calls, none)
{
    uint32_t hugeRadius;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kDotProduct = 0x1da710, kNormalize = 0x1da778,
        kToA = 0x1cf84c, kToASquared = 0x1cf858, kDirection = 0x1cf880, kNormalized = 0x1cf88c, kAlong = 0x1cf898,
        kToB = 0x1cf8d8, kToBSquared = 0x1cf8e4, kPast = 0x1cf900
    };
    constexpr uint32_t kHugeRadius = 0x48742400 /* 250000f */;
    const RegVar centerFromAAt{call, s0}; // s0, role 1
    const RegVar centerFromBAt{call, s0}; // s0, role 2
    const RegVar segmentB{call, s2}; // s2, role 1
    const RegVar sphereCenter{call, s3}; // s3, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &toBDistanceSq = f[0]; // f0, role 9
    uint32_t &pastDot = f[0]; // f0, role 10
    uint32_t &alongDir = f[1]; // f1, role 6
    uint32_t &radius = f[20]; // f20
    uint32_t &distanceSq = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    const auto finish = [&](uint32_t answer) {
        call.leave(v0, answer);
        call.close64(0, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
        f[22] = as<HdSphereTest3Frame>(call.sp())->savedF22;
        f[21] = as<HdSphereTest3Frame>(call.sp())->savedF21;
        f[20] = as<HdSphereTest3Frame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0xa0);
    };
    const auto less = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    const auto notMore = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::le(x, y));
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0x70}, {s0, 0x30}});
        hugeRadius = kHugeRadius;
        f[0] = hugeRadius;
        as<HdSphereTest3Frame>(call.sp())->savedF20 = f[20];
        radius = f[12];
        sphereCenter.setFull(call.reg64(a0));
        call.move(s1, a1);
        segmentB.setFull(call.reg64(a2));
        as<HdSphereTest3Frame>(call.sp())->savedF22 = f[22];
        const bool huge = less(f[0], radius);
        as<HdSphereTest3Frame>(call.sp())->savedF21 = f[21];
        if (huge)
            return finish(1);
        centerFromAAt = call.sp() + offsetof(HdSphereTest3Frame, centerFromA);
        if (call.callGuest(8, kSubVector, kToA, {argIn64(a1, sphereCenter.full()), argIn64(a0, centerFromAAt.full()), argIn64(a2, call.reg64(s1))}))
            return;
    }
        [[fallthrough]];
    case kToA:
        if (call.callGuest(8, kDotProduct, kToASquared, {argIn64(a0, centerFromAAt.full()), argIn64(a1, centerFromAAt.full())}))
            return;
        [[fallthrough]];
    case kToASquared:
        distanceSq = f[0];
        if (less(distanceSq, radius))
            return finish(1);
        call.leave(v0, 1);
        call.move(a2, s1);
        call.move(a0, sp);
        zero = 0;
        if (call.callGuest(8, kSubVector, kDirection, {argIn64(a1, segmentB.full())}))
            return;
        [[fallthrough]];
    case kDirection:
        if (call.callGuest(8, kNormalize, kNormalized, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kNormalized:
        if (call.callGuest(8, kDotProduct, kAlong, {argIn64(a0, centerFromAAt.full()), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kAlong:
        alongDir = f[0];
        if (!notMore(zero, alongDir))
            return finish(0);
        {
            const uint32_t radiusLeft = bozo::fsub(ctx, radius, distanceSq);
            const uint32_t alongSq = bozo::fmul(ctx, alongDir, alongDir);
            const uint32_t discriminant = bozo::fadd(ctx, radiusLeft, alongSq);
            f[0] = discriminant;
            f[1] = alongSq;
        }
        {
            const bool reaches = less(zero, f[0]);
            centerFromBAt = call.sp() + offsetof(HdSphereTest3Frame, centerFromB);
            if (!reaches)
                return finish(0);
        }
        if (call.callGuest(8, kSubVector, kToB, {argIn64(a1, sphereCenter.full()), argIn64(a2, segmentB.full()), argIn64(a0, centerFromBAt.full())}))
            return;
        [[fallthrough]];
    case kToB:
        if (call.callGuest(8, kDotProduct, kToBSquared, {argIn64(a0, centerFromBAt.full()), argIn64(a1, centerFromBAt.full())}))
            return;
        [[fallthrough]];
    case kToBSquared:
        if (less(toBDistanceSq, radius))
            return finish(1);
        call.leave(v0, 1);
        if (call.callGuest(8, kDotProduct, kPast, {argIn64(a0, centerFromBAt.full()), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kPast:
        return finish(notMore(zero, pastDot) ? 0 : 1);
    default:
        return;
    }
}
TMB_RESUMES(0x1cf7f8, 0x1cf84cu, 0x1cf858u, 0x1cf880u, 0x1cf88cu, 0x1cf898u, 0x1cf8d8u, 0x1cf8e4u, 0x1cf900u);
// float hdHatTest(_fvector *point, _fvector *normal, ColorUnionType *color): the height of point above what is under
// it. hdStartPt = point and hdEndPt = a copy of it 100 lower (sp, z - 100.0f). First the terrain: the result at
// sp + 0x10 (64 bytes, memset) is hdResult for terrainGetHAT(point, result, color) with 5.0f; a hit (the byte at
// +0x32 of it, sp + 0x42) gives the terrain height f20 = its +0x24 (sp + 0x34) and f22 = point z - it, the normal
// (+0x10, sp + 0x20) copied to *normal when asked; a terrain height under -10.0f counts as no hit (f22 back to
// -10000.0f). Then the collision objects: hdMatIdx 0, hdResult = a cleared result at sp + 0x50, hdClosestResult
// cleared, hdColGrid. With an object hit (hdClosestResult +0x30) f21 = its z (+8) and f23 = point z - it. The answer:
// the object when only it hit or when its z is above the terrain's (f22 < f21; normal its +0x10, height f23), the
// terrain otherwise (normal sp + 0x20, height f20), and with neither point z - hdDefaultHeight with the normal
// (0, 0, 1) (mathfSetFVector). f0 the height. f20..f23 saved at sp + 0xd0..0xe8; s2 point, s1 normal, s0 color then
// hdClosestResult.
TMB_ROUTINE(0x1cec90, "hdHatTest__FP8_fvectorT0P14ColorUnionType", calls, none)
{
    uint32_t cminus10000;
    uint32_t endPtZ;
    uint32_t terrainHeight;
    uint32_t hdDefaultHeight;
    uint64_t terrainHit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdColGrid = 0x1cee88, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kTerrainGetHAT = 0x1efa38, kMemset = 0x21d0b8, kEndSet = 0x1cecd0, kTerrainResultCleared = 0x1ced10, kTerrainTested = 0x1ced28, kTerrainNormal = 0x1ced50, kResultCleared = 0x1ced90, kClosestCleared = 0x1ceda8, kObjectsTested = 0x1cedb0, kTerrainNormalAbove = 0x1cedf8, kTerrainNormalOnly = 0x1cee10, kObjectNormal = 0x1cee30, kDefaultNormal = 0x1cee5c
    };
    const RegVar hasTerrainHit{call, v0}; // v0, role 11
    const RegVar objectHit{call, v1}; // v1, role 10
    const RegVar colorOut{call, s0}; // s0, role 1
    const RegVar closestResult{call, s0}; // s0, role 2
    const RegVar normalOut{call, s1}; // s1, role 1
    const RegVar queryStart{call, s2}; // s2, role 1
    uint32_t hdStartPt_4fbeb = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startZ = f[1]; // f1, role 5
    uint32_t &hatHeight = f[20]; // f20, role 2,3
    uint32_t &objectZ = f[21]; // f21
    uint32_t &objectHeight = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kEndSet:
        goto endSet;
    case kTerrainResultCleared:
        goto terrainResultCleared;
    case kTerrainTested:
        goto terrainTested;
    case kTerrainNormal:
        goto terrainNormal;
    case kResultCleared:
        goto resultCleared;
    case kClosestCleared:
        goto closestCleared;
    case kObjectsTested:
        goto objectsTested;
    case kTerrainNormalAbove:
        goto terrainNormalAbove;
    case kTerrainNormalOnly:
        goto terrainNormalOnly;
    case kObjectNormal:
        goto objectNormal;
    case kDefaultNormal:
        goto defaultNormal;
    default:
        return;
    }
    call.open64(0xf0, {{s2, 0xb0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0xc0}});
    {
        const uint64_t hdStartPt_4fbeb4 = call.reg64(a0);
        const uint64_t normal = call.reg64(a1);
        as<HdHatTestFrame>(call.sp())->savedF23 = f[23];
        const uint64_t color = call.reg64(a2);
        as<HdHatTestFrame>(call.sp())->savedF22 = f[22];
        const uint64_t destination = call.reg64(sp);
        as<HdHatTestFrame>(call.sp())->savedF21 = f[21];
        as<HdHatTestFrame>(call.sp())->savedF20 = f[20];
        sdata->hdStartPt_4fbeb4 = static_cast<uint32_t>(hdStartPt_4fbeb4);
        call.leave64(a0, destination);
        call.leave64(a1, hdStartPt_4fbeb4);
        colorOut.setFull(color);
        normalOut.setFull(normal);
        queryStart.setFull(hdStartPt_4fbeb4);
        hdStartPt_4fbeb = queryStart;
    }
    if (call.callGuest(8, kMathfCopyVector, kEndSet)) return;
endSet:
    {
        cminus10000 = 0xc61c4000u; // -10000.0f
        objectZ = cminus10000;
        endPtZ = as<HdHatTestFrame>(call.sp())->endPtZ;
        const uint32_t hdResult_4fbebc2 = call.sp() + offsetof(HdHatTestFrame, terrainResult);
        {
            sdata->hdEndPt_4fbeb8 = call.sp();
            const uint32_t loweredZ = bozo::fsub(ctx, endPtZ, 0x42c80000u);
            sdata->hdResult_4fbebc = hdResult_4fbebc2;
            const uint32_t terrainGapMiss = cminus10000;
            as<HdHatTestFrame>(call.sp())->endPtZ = loweredZ;
            f[0] = loweredZ;
            f[1] = 0x42c80000u;
            f[20] = 0u;
            f[22] = terrainGapMiss;
            objectHeight = 0u;
        }
        call.leave(at, 0x42c80000);
        call.leave(v0, hdResult_4fbebc2);
        if (call.callGuest(8, kMemset, kTerrainResultCleared, {argIn(a0, hdResult_4fbebc2), argIn(a1, 0), argIn(a2, 0x40)})) return;
    }
terrainResultCleared:
    {
        f[12] = 0x40a00000u;
        const uint64_t colour = colorOut.full();
        const uint32_t hdResult_4fbebc = sdata->hdResult_4fbebc;
        const uint64_t queryPoint = queryStart.full();
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kTerrainGetHAT, kTerrainTested, {argIn64(a0, queryPoint), argIn(a1, hdResult_4fbebc), argIn64(a2, colour)})) return;
    }
terrainTested:
    terrainHit = static_cast<uint64_t>(static_cast<int8_t>(as<HdHatTestFrame>(call.sp())->terrainHit));
    call.leave64(v1, terrainHit);
    terrainHeight = as<HdHatTestFrame>(call.sp())->terrainHeight;
    f[0] = terrainHeight;
    if (terrainHit != 0)
    {
        startZ = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbeb)->z);
        hatHeight = terrainHeight;
        f[22] = bozo::fsub(ctx, startZ, terrainHeight);
        if (normalOut.full() != 0)
        {
            if (call.callGuest(8, kMathfCopyVector, kTerrainNormal, {argIn64(a0, normalOut.full()), argIn(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal))})) return;
        }
    terrainNormal:
        call.leave(at, 0xc1200000); // -10.0f
        f[0] = 0xc1200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(hatHeight, 0xc1200000u));
        call.leave(v0, call.sp() + offsetof(HdHatTestFrame, objectResult));
        if (!bozo::fcond(ctx))
            goto objects;
        as<HdHatTestFrame>(call.sp())->terrainHit = 0;
        f[22] = objectZ;
    }
    call.leave(v0, call.sp() + offsetof(HdHatTestFrame, objectResult));
objects:
    sdata->hdMatIdx_4fbec4 = 0;
    call.move(a0, v0);
    sdata->hdResult_4fbebc = call.reg(v0);
    if (call.callGuest(8, kMemset, kResultCleared, {argIn(a1, 0), argIn(a2, 0x40)})) return;
resultCleared:
    {
        call.leave(v1, 0x540000);
        call.leave(a0, sym::hdClosestResult_53a670.address);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
        closestResult = sym::hdClosestResult_53a670.address;
    }
    if (call.callGuest(8, kMemset, kClosestCleared)) return;
closestCleared:
    if (call.callGuest(8, kHdColGrid, kObjectsTested)) return;
objectsTested:
    objectHit.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(closestResult + 0x30))));
    hasTerrainHit.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<HdHatTestFrame>(call.sp())->terrainHit)));
    if (objectHit.full() != 0)
    {
        {
            const uint32_t objectHitZ = call.read<uint32_t>(closestResult + 8);
            const uint32_t queryStartZ = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbeb)->z);
            const uint32_t objectGap = bozo::fsub(ctx, queryStartZ, objectHitZ);
            f[0] = queryStartZ;
            objectZ = objectHitZ;
            objectHeight = objectGap;
        }
    }
    if (hasTerrainHit.full() != 0)
    {
        if (objectHit.full() != 0)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[22], objectZ));
            if (bozo::fcond(ctx))
                goto useObject;
            call.move(a0, s1);
            if (normalOut.full() == 0)
                goto defaultNormal;
            if (call.callGuest(8, kMathfCopyVector, kTerrainNormalAbove, {argIn(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal))})) return;
        terrainNormalAbove:
            f[0] = hatHeight;
            goto done;
        }
        call.move(a0, s1);
        if (normalOut.full() == 0)
            goto defaultNormal;
        if (call.callGuest(8, kMathfCopyVector, kTerrainNormalOnly, {argIn(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal))})) return;
    terrainNormalOnly:
        f[0] = hatHeight;
        goto done;
    }
    if (call.reg64(v1) == 0)
    {
        f[1] = as<HierCsPool>(hdStartPt_4fbeb - 0x10)->positionZ;
        goto useDefault;
    }
useObject:
    call.move(a0, s1);
    if (normalOut.full() != 0)
    {
        if (call.callGuest(8, kMathfCopyVector, kObjectNormal, {argIn(a1, closestResult + 0x10)})) return;
    }
objectNormal:
    f[0] = objectHeight;
    goto done;
useDefault:
    hdDefaultHeight = sdata->hdDefaultHeight;
    f[0] = hdDefaultHeight;
    hatHeight = bozo::fsub(ctx, f[1], hdDefaultHeight);
    if (normalOut.full() != 0)
    {
        {
            f[12] = 0;
            const uint64_t vector = normalOut.full();
            f[14] = 0x3f800000u;
            f[13] = 0u;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfSetFVector, kDefaultNormal, {argIn64(a0, vector)})) return;
        }
    }
defaultNormal:
    f[0] = hatHeight;
done:
    call.leave64(ra, as<HdHatTestFrame>(call.sp())->savedRa);
    call.leave64(s2, as<HdHatTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdHatTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdHatTestFrame>(call.sp())->savedS0);
    f[23] = as<HdHatTestFrame>(call.sp())->savedF23;
    f[22] = as<HdHatTestFrame>(call.sp())->savedF22;
    f[21] = as<HdHatTestFrame>(call.sp())->savedF21;
    f[20] = as<HdHatTestFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1cec90, 0x1cecd0u, 0x1ced10u, 0x1ced28u, 0x1ced50u, 0x1ced90u, 0x1ceda8u, 0x1cedb0u, 0x1cedf8u, 0x1cee10u, 0x1cee30u, 0x1cee5cu);
TMB_WAITS(0x1cec90);

// void hdColGrid(void): the height query against the collision grid's objects. hdClosestResult's hit byte (+0x30) is
// cleared; with hdEndPt inside the grid (colGrid: +0xc/+0x10 the minimum x/y, +0x14/+0x18 the maximum, +8 the cell
// size, the short +4 the row length) its cell (floorf of each coordinate, row * length + column; colGrid + 0x20 the
// cells) gives a list (s5; +0 next, +4 the item: +4 the count, +8 the node pointers) walked to the end. For each
// item: hdCurStack (s0) reset (hdMatIdx, hdStackIdx, +0x30 = 0, the bits of the doubleword +0x28 cleared but bit 32
// set, its node half 0), a unit matrix at hdMatStack, the query hdStartPt..hdEndPt copied in, tracingGrid 1. Its
// leading nodes (all but the last, by the node type: the low 6 bits of the first word, the table at 0x4f2750) are
// walked: 1 a sphere (hdHatSphereTestAsm unless flags +0xa say 8: miss, 4: hit), 3 a translation (both points less
// +0x10), 4 a transform (points less +0x40.., turned by the matrix +0x10, the matrix stacked by mathfMulMatrix3x3
// while hdMatIdx < 1200), 6/0x1f a switch (the child chosen by the byte +8, a word or a 0x14 record, must be the next
// node), 0x11 animTrans (hdAnimTransNode), 0x19 the animation instance kept in hdCurStack + 0x30, 9 a stop; a node
// that fails sets s6 (done with the item). When none failed, the last node is pushed (hdPush, with the doubleword
// +0x28 bits of hdCurStack carried into hdStack's first entry) and hdHatTraverse runs; a hit in hdResult (+0x30)
// higher than hdClosestResult's (z +8) is copied to it (64 bytes). f20 saved at sp + 0xb0; s0 the node, s2 the node
// index, s3 a node, s4 its matrix, s5 the list, s6 the item failed, s7/fp 0x540000.
TMB_ROUTINE(0x1cee88, "hdColGrid__Fv", calls, none)
{
    uint32_t fromY;
    uint32_t fromZ;
    uint32_t localFromX;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointZ2;
    uint32_t pointZ3;
    uint32_t cellInt;
    uint32_t count4;
    uint32_t count5;
    uint32_t count6;
    uint32_t count7;
    uint32_t count8;
    uint32_t count9;
    uint32_t count10;
    uint32_t next2;
    uint32_t next3;
    uint32_t next4;
    uint32_t closestResultAt;
    uint32_t hdResult;
    uint32_t nodes4Plus16;
    uint32_t hdMatIdx_4fbec42;
    uint32_t childCount;
    uint32_t childCountHalf;
    uint32_t cells;
    uint32_t child;
    uint32_t children;
    uint32_t choice;
    uint64_t hdClosestResult2;
    uint32_t hdColGridJumps3;
    uint64_t hit;
    uint32_t nodes7;
    uint32_t nodes8;
    uint32_t nodes9;
    uint64_t forceMiss;
    uint32_t matStackRoom;
    uint32_t moreNodes;
    uint32_t countMinus1;
    uint32_t transChildCount;
    uint32_t typeInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTraverse = 0x1cf460, kHdHatSphereTestAsm = 0x1cf7c0, kHdPush = 0x1cf940, kHdAnimTransNode = 0x1cfe38, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfUnitMatrix = 0x1db098, kFloorf = 0x2139b8, kRowFound = 0x1cef34, kColumnFound = 0x1cef58, kMatrixReset = 0x1ceff8, kStartSet = 0x1cf004, kEndSet = 0x1cf010, kSphereTested = 0x1cf0a0, kStartMoved = 0x1cf0f4, kEndMoved = 0x1cf108, kStartCopied = 0x1cf19c, kStartTurned = 0x1cf1ac, kEndCopied = 0x1cf1b8, kEndTurned = 0x1cf1c8, kMatrixStacked = 0x1cf1f8, kAnimTransDone = 0x1cf2ac, kPushed = 0x1cf398, kTraversed = 0x1cf3a8, kNode = 0x1cf030, kItem = 0x1cefa0, kCase1cf068 = 0x1cf068, kCase1cf2ec = 0x1cf2ec, kCase1cf0cc = 0x1cf0cc, kCase1cf11c = 0x1cf11c, kCase1cf214 = 0x1cf214, kCase1cf2d8 = 0x1cf2d8, kCase1cf298 = 0x1cf298, kCase1cf2c0 = 0x1cf2c0, kCase1cf254 = 0x1cf254
    };
    const RegVar grid{call, v0}; // v0, role 1
    const RegVar choiceOff{call, v0}; // v0, role 33
    const RegVar animTransKept{call, v0}; // v0, role 36
    const RegVar endPtAt{call, v1}; // v1, role 1
    const RegVar nodeFlags{call, v1}; // v1, role 14
    const RegVar closestPage{call, v1}; // v1, role 34
    const RegVar kindIndex{call, a0}; // a0, role 8
    const RegVar hitResult{call, a0}; // a0, role 29
    const RegVar closestAt{call, a1}; // a1, role 28
    const RegVar nodeList{call, t0}; // t0, role 7,9,17,19
    const RegVar curStackPtr{call, s0}; // s0, role 1,14
    const RegVar nextNodeCursor{call, s0}; // s0, role 6,12
    const RegVar transformStackAt{call, s0}; // s0, role 7
    const RegVar translateVector{call, s1}; // s1, role 1
    const RegVar transformPoint{call, s1}; // s1, role 2
    const RegVar nodeCursor{call, s2}; // s2, role 1,10
    const RegVar matrixAt{call, s4}; // s4, role 1
    const RegVar matrixPageBase{call, fp}; // fp, role 2
    const RegVar gridNode{call, s3}; // s3
    const RegVar cellList{call, s5}; // s5
    const RegVar stackPage{call, s7}; // s7
    uint32_t currentNode = gridNode; // what s3 holds (a resume re-enters here)
    uint32_t nodeIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t list = cellList; // what s5 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridMinX = f[0]; // f0, role 1
    uint32_t &gridMaxX = f[0]; // f0, role 2
    uint32_t &gridMaxY = f[0]; // f0, role 3
    uint32_t &floorRow = f[0]; // f0, role 5
    uint32_t &floorColumn = f[0]; // f0, role 7
    uint32_t &nodeTranslationX = f[0]; // f0, role 16
    uint32_t &endX = f[1]; // f1, role 1
    uint32_t &endY = f[1]; // f1, role 2
    uint32_t &gridMinY = f[2]; // f2, role 1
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
    case kCase1cf068:
        goto case1cf068;
    case kSphereTested:
        goto sphereTested;
    case kCase1cf0cc:
        goto case1cf0cc;
    case kStartMoved:
        goto startMoved;
    case kEndMoved:
        goto endMoved;
    case kCase1cf11c:
        goto case1cf11c;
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
    case kCase1cf214:
        goto case1cf214;
    case kCase1cf254:
        goto case1cf254;
    case kCase1cf298:
        goto case1cf298;
    case kAnimTransDone:
        goto animTransDone;
    case kCase1cf2c0:
        goto case1cf2c0;
    case kCase1cf2d8:
        goto case1cf2d8;
    case kCase1cf2ec:
        goto case1cf2ec;
    case kPushed:
        goto pushed;
    case kTraversed:
        goto traversed;
    default:
        return;
    }
    call.open64(0xc0, {{ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        as<HdColGrid2Frame>(call.sp())->savedF20 = f[20];
        const uint32_t hdEndPt_4fbeb8 = sdata->hdEndPt_4fbeb8;
        element<&GameBss::hdClosestResult>(sym::hdClosestResult_53a670.address).hit = 0;
        const uint32_t colGrid = sdata->colGrid;
        endX = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbeb8)->x);
        gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->minX);
        grid = colGrid;
        endPtAt = hdEndPt_4fbeb8;
        call.leave(a0, 0x540000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(endX, gridMinX));
    call.leave64(ra, as<HdColGrid2Frame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto outLeft;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxX, endX));
    call.leave64(fp, as<HdColGrid2Frame>(call.sp())->savedFp);
    if (bozo::fcond(ctx))
        goto outY;
    endY = std::bit_cast<uint32_t>(as<FVector>(endPtAt)->y);
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(endY, gridMinY));
    if (bozo::fcond(ctx))
        goto outY;
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMaxY, endY));
    stackPage.setFull(as<HdColGrid2Frame>(call.sp())->savedS7);
    if (bozo::fcond(ctx))
        goto outTop;
    {
        const uint32_t rowOffset = bozo::fsub(ctx, endY, gridMinY);
        const uint32_t rowCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->cellSize);
        const uint32_t rowF = bozo::fdiv(ctx, rowOffset, rowCellSize);
        f[0] = rowOffset;
        f[12] = rowF;
    }
    if (call.callGuest(8, kFloorf, kRowFound)) return;
rowFound:
    {
        const uint32_t colGrid2 = sdata->colGrid;
        f[20] = floorRow;
        const uint32_t hdEndPt_4fbeb82 = sdata->hdEndPt_4fbeb8;
        {
            const uint32_t columnGridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->minX);
            const uint32_t endPointX = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbeb82)->x);
            const uint32_t columnCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->cellSize);
            const uint32_t colOffset = bozo::fsub(ctx, endPointX, columnGridMinX);
            const uint32_t colF = bozo::fdiv(ctx, colOffset, columnCellSize);
            f[0] = columnCellSize;
            f[1] = columnGridMinX;
            f[12] = colF;
        }
        call.leave(v0, hdEndPt_4fbeb82);
        call.leave(v1, colGrid2);
    }
    if (call.callGuest(8, kFloorf, kColumnFound)) return;
columnFound:
    {
        const uint32_t colGrid3 = sdata->colGrid;
        const uint64_t rowLength = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid3)->rowLength)));
        {
            const uint32_t rowLengthInt = static_cast<uint32_t>(rowLength);
            const uint32_t rowLenF = bozo::ps2f::fromInt(rowLengthInt);
            const uint32_t rowBase = bozo::fmul(ctx, f[20], rowLenF);
            const uint32_t cellF = bozo::fadd(ctx, rowBase, floorColumn);
            cellInt = bozo::ps2f::toInt(cellF);
            f[0] = cellInt;
            f[1] = rowLenF;
            f[20] = cellF;
        }
        const uint32_t cellIndex = cellInt;
        const uint32_t cellOffset = cellIndex << 2;
        const uint32_t hierCollisionGrid = colGrid3 + cellOffset;
        cells = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, cellOffset);
        call.leave(v1, hierCollisionGrid);
        cellList = cells;
        list = cellList;
        stackPage = 0x540000;
    }
    if (wide(cells) == 0)
        goto done;
    {
        const uint32_t curStackAt = stackPage - 0x33d0;
        hdCurStack = curStackAt;
        curStackPtr = curStackAt;
        matrixPageBase = 0x540000;
    }
item:
    {
        const uint64_t maskPart1 = 0xffffffffffffc000ull << 16;
        const uint64_t maskPart2 = maskPart1 | 0xffffull;
        const uint64_t maskPart3 = maskPart2 << 16;
        const uint64_t fieldMask = maskPart3 | 0xffffull;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t bit32Set = 0x8000ull << 17;
        sdata->hdMatIdx_4fbec4 = 0;
        const uint64_t keptFields = nodeFields & fieldMask;
        sdata->hdStackIdx_4fbec0 = 0;
        const uint64_t fieldsBit32 = keptFields | bit32Set;
        as<HdCurStack>(hdCurStack)->animInst = 0;
        const uint64_t nodeFields3 = fieldsBit32 & 0xfffffffff800ffffull;
        const uint32_t matrix = matrixPageBase - 0x3390;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields3;
        // type: s0 HdCurStack
        as<HdCurStack>(hdCurStack)->matrixIndex = 0;
        call.leave64(v0, nodeFields3);
        call.leave64(v1, fieldMask);
        call.leave(a0, matrix);
        call.leave64(a1, 0xfffffffff800ffffull);
        nodeCursor = 0;
        nodeIndex = nodeCursor;
        call.leave(s6, 0);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixReset)) return;
matrixReset:
    if (call.callGuest(8, kMathfCopyVector, kStartSet, {argIn(a1, sdata->hdStartPt_4fbeb4), argIn64(a0, curStackPtr.full())})) return;
startSet:
    if (call.callGuest(8, kMathfCopyVector, kEndSet, {argIn(a1, sdata->hdEndPt_4fbeb8), argIn(a0, hdCurStack + 0x10)})) return;
endSet:
    {
        const uint32_t nodes = as<HierGridCell>(list)->nodes;
        sdata->tracingGrid_4fbec8 = 1u;
        const uint32_t count = as<HierNodeList>(nodes)->count;
        countMinus1 = count - 0x1;
        const uint32_t nodeOffset = nodeIndex << 2;
        call.leave(v0, countMinus1);
        call.leave(v1, nodes);
        call.leave(a1, nodeOffset);
        call.leave(t0, nodes);
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto lastNode;
node:
    {
        const uint32_t hierNodeList11 = call.reg(v1) + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList11)->nodes;
        const uint32_t typeWord = as<hierhead>(nodes2)->word;
        const uint64_t nodeType = wide(typeWord) & 0x3full;
        const uint32_t typeLess1 = static_cast<uint32_t>(nodeType) - 0x1;
        typeInTable = wide(typeLess1) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, typeInTable);
        kindIndex = typeLess1;
    }
    if (wide(typeInTable) == 0)
        goto case1cf2ec;
    {
        const uint32_t jumpOffset = kindIndex << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x2750;
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        hdColGridJumps3 = element<&GameConst::hdColGridJumps3>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, hdColGridJumps3);
    }
    {
        const uint32_t target = hdColGridJumps3;
        switch (target) { case 0x1cf068: goto case1cf068; case 0x1cf2ec: goto case1cf2ec; case 0x1cf0cc: goto case1cf0cc; case 0x1cf11c: goto case1cf11c; case 0x1cf214: goto case1cf214; case 0x1cf2d8: goto case1cf2d8; case 0x1cf298: goto case1cf298; case 0x1cf2c0: goto case1cf2c0; case 0x1cf254: goto case1cf254; default: break; }
        call.jumpGuest(target);
        return;
    }
case1cf068:
    {
        {
            const uint32_t hierNodeList8 = nodeList + call.reg(a1);
            const uint32_t nodes3 = as<HierNodeList>(hierNodeList8)->nodes;
            const uint32_t flags = as<hiergroup>(nodes3)->flags;
            forceMiss = wide(flags) & 0x8ull;
            hdCurStack = nodes3;
            nodeFlags = flags;
            call.leave(s0, nodes3);
        }
    }
    {
        const bool c = forceMiss != 0;
        call.leave(v0, 0);
        if (c)
            goto sphereResult;
    }
    call.leave64(v0, nodeFlags.full() & 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto sphereResult;
    }
    {
        const uint32_t startPoint = stackPage - 0x33d0;
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(hdCurStack)->radiusSq);
        const uint32_t hdCurStackPlus16 = hdCurStack + 0x10;
        const uint32_t endPoint = startPoint + 0x10;
        if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested, {argIn(a0, hdCurStackPlus16), argIn(a1, startPoint), argIn(a2, endPoint)})) return;
    }
sphereTested:
    nodeList = as<HierGridCell>(list)->nodes;
sphereResult:
    if (call.reg64(v0) == 0)
    {
        count4 = as<HierNodeList>(nodeList)->count;
        call.leave(s2, count4);
        nodeIndex = call.reg(s2);
    }
    else
    {
        {
            childCount = as<hiergroup>(hdCurStack)->childCount;
            const uint32_t afterSphere = nodeIndex + 1;
            hdCurStack = afterSphere;
            call.leave(v0, childCount);
            call.leave(s0, afterSphere);
        }
        if (wide(childCount) != 0)
            goto next;
        count5 = as<HierNodeList>(nodeList)->count;
        call.leave(s2, count5);
        nodeIndex = call.reg(s2);
        call.leave(s6, 1);
        goto case1cf2ec;
    }
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf0cc:
    {
        const uint32_t hierNodeList3 = nodeList + call.reg(a1);
        const uint32_t nodes4 = as<HierNodeList>(hierNodeList3)->nodes;
        transChildCount = call.read<uint16_t>((nodes4 + 8));
        nodes4Plus16 = nodes4 + 0x10;
        call.leave(v0, hierNodeList3);
        call.leave(v1, transChildCount);
        call.leave(a1, nodes4);
        translateVector = nodes4Plus16;
    }
    if (wide(transChildCount) != 0)
    {
        {
            const uint32_t startPtAt = stackPage - 0x33d0;
            hdCurStack = startPtAt;
            const uint64_t rhs = wide(nodes4Plus16);
            call.leave(a0, startPtAt);
            call.leave(a1, startPtAt);
            call.leave64(a2, rhs);
            call.leave(s0, startPtAt);
        }
        if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
    startMoved:
        {
            const uint32_t hdCurStackPlus162 = hdCurStack + 0x10;
            hdCurStack = hdCurStackPlus162;
            const uint64_t rhs2 = translateVector.full();
            call.leave(a0, hdCurStackPlus162);
            call.leave(a1, hdCurStackPlus162);
            call.leave64(a2, rhs2);
            call.leave(s0, hdCurStackPlus162);
        }
        if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
    endMoved:
        nextNodeCursor = nodeIndex + 1;
        hdCurStack = nextNodeCursor;
        goto nextReload;
    }
    // type: t0 HierNodeList
    count6 = as<HierNodeList>(call.reg(t0))->count;
    call.leave(s2, count6);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf11c:
    {
        {
            const uint32_t hierNodeList4 = call.reg(t0) + call.reg(a1);
            f[3] = call.read<uint32_t>(stackPage - 0x33d0);
            const uint32_t nodes5 = as<HierNodeList>(hierNodeList4)->nodes;
            const uint32_t hdCurStack4 = stackPage - 0x33d0;
            fromY = as<HdCurStack>(hdCurStack4)->fromY;
            const uint64_t frameSp = call.reg64(sp);
            nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
            fromZ = as<HdCurStack>(hdCurStack4)->fromZ;
            const uint32_t m00At = nodes5 + offsetof(hierrotate, m00);
            localFromX = bozo::fsub(ctx, f[3], nodeTranslationX);
            f[3] = localFromX;
            pointX = as<HdCurStack>(hdCurStack4)->pointX;
            pointY = as<HdCurStack>(hdCurStack4)->pointY;
            const uint32_t pointAt = hdCurStack4 + offsetof(HdCurStack, point);
            {
                const uint32_t pointZ = as<HdCurStack>(hdCurStack4)->pointZ;
                call.write<uint32_t>(stackPage - 0x33d0, localFromX);
                const uint32_t fromTransY = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
                const uint32_t localFromY = bozo::fsub(ctx, fromY, fromTransY);
                as<HdCurStack>(hdCurStack4)->fromY = localFromY;
                const uint32_t fromTransZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
                const uint32_t localFromZ = bozo::fsub(ctx, fromZ, fromTransZ);
                as<HdCurStack>(hdCurStack4)->fromZ = localFromZ;
                const uint32_t pointTransX = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
                const uint32_t localPointX = bozo::fsub(ctx, pointX, pointTransX);
                as<HdCurStack>(hdCurStack4)->pointX = localPointX;
                const uint32_t pointTransY = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
                const uint32_t localPointY = bozo::fsub(ctx, pointY, pointTransY);
                as<HdCurStack>(hdCurStack4)->pointY = localPointY;
                const uint32_t pointTransZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
                const uint32_t localPointZ = bozo::fsub(ctx, pointZ, pointTransZ);
                as<HdCurStack>(hdCurStack4)->pointZ = localPointZ;
                f[0] = pointTransZ;
                f[1] = localFromZ;
                f[2] = localPointX;
                f[4] = localFromY;
                f[5] = localPointY;
                f[6] = localPointZ;
            }
            const uint64_t destination = frameSp;
            hdCurStack = hdCurStack4;
            call.leave(v0, hierNodeList4);
            call.leave64(a0, destination);
            call.leave(a1, hdCurStack4);
            transformStackAt = hdCurStack4;
            transformPoint = pointAt;
            gridNode = nodes5;
            currentNode = gridNode;
            matrixAt = m00At;
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    if (call.callGuest(8, kMathfMulVec, kStartTurned, {argIn64(a0, matrixAt.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, transformStackAt.full())})) return;
startTurned:
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, transformPoint.full())})) return;
endCopied:
    if (call.callGuest(8, kMathfMulVec, kEndTurned, {argIn64(a2, transformPoint.full()), argIn64(a0, matrixAt.full()), argIn64(a1, call.reg64(sp))})) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(matStackRoom) != 0)
    {
        {
            const uint32_t matStackBase = matrixPageBase - 0x3390;
            const uint32_t newMatOffset = hdMatIdx_4fbec42 << 6;
            const uint32_t prevMatBase = matStackBase - 0x40;
            const uint32_t lhs = newMatOffset + prevMatBase;
            const uint32_t newMatrixAt = newMatOffset + matStackBase;
            const uint64_t rhs3 = matrixAt.full();
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, newMatOffset);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs3)})) return;
        }
    }
matrixStacked:
    {
        childCountHalf = as<hierrotate>(currentNode)->childCountHalf;
        const uint32_t afterRotate = nodeIndex + 1;
        hdCurStack = afterRotate;
        call.leave(v0, childCountHalf);
        call.leave(s0, afterRotate);
    }
    if (wide(childCountHalf) != 0)
        goto nextReload;
    {
        const uint32_t hierNodeList = as<HierGridCell>(list)->nodes;
        // type: hierNodeList HierNodeList
        const uint32_t count2 = as<HierNodeList>(hierNodeList)->count;
        nodeList = hierNodeList;
        call.leave(s2, count2);
        nodeIndex = call.reg(s2);
        call.leave(s6, 1);
    }
    goto case1cf2ec;
case1cf214:
    {
        {
            const uint32_t listItems = nodeList + 8;
            const uint32_t afterSwitch = nodeIndex + 1;
            const uint32_t hierNodeList5 = listItems + call.reg(a1);
            const uint32_t nodes6 = as<HierNodeList>(hierNodeList5 - 0x8)->nodes;
            const uint32_t switchNextOffset = afterSwitch << 2;
            const uint32_t hierNodeList9 = listItems + switchNextOffset;
            // type: nodes6 hierswitch
            const uint32_t selected = as<hierswitch>(nodes6)->selected;
            nodes7 = as<HierNodeList>(hierNodeList9 - 0x8)->nodes;
            const uint32_t choiceOffset = selected << 2;
            const uint32_t hierswitch2 = nodes6 + choiceOffset;
            children = as<hierswitch>(hierswitch2)->children[0];
            const uint32_t nextNodeArg = nodes7;
            hdCurStack = afterSwitch;
            call.leave(v0, choiceOffset);
            call.leave(a0, hierswitch2);
            call.leave(a1, switchNextOffset);
            call.leave(a2, nextNodeArg);
            call.leave(s0, afterSwitch);
        }
    }
    {
        const bool c = wide(children) == wide(nodes7);
        call.move(v1, t0);
        if (c)
            goto nextNode;
    }
    count7 = as<HierNodeList>(nodeList)->count;
    call.leave(s2, count7);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf254:
    {
        {
            const uint32_t tableListItems = nodeList + 8;
            const uint32_t afterTable = nodeIndex + 1;
            const uint32_t hierNodeList10 = tableListItems + call.reg(a1);
            const uint32_t tableNextOffset = afterTable << 2;
            nodes8 = as<HierNodeList>(hierNodeList10 - 0x8)->nodes;
            const uint32_t hierNodeList2 = tableListItems + tableNextOffset;
            nodes9 = as<HierNodeList>(hierNodeList2 - 0x8)->nodes;
            // type: nodes8 HierTableSwitch
            choice = as<HierTableSwitch>(nodes8)->choice;
            const uint32_t choiceArg = choice;
            const uint32_t tableSwitchArg = nodes8;
            const uint32_t tableNextArg = nodes9;
            hdCurStack = afterTable;
            call.leave(v0, tableNextOffset);
            call.leave(v1, choiceArg);
            call.leave(a0, hierNodeList2);
            call.leave(a1, tableSwitchArg);
            call.leave(a2, tableNextArg);
            call.leave(a3, 0x14);
            call.leave(s0, afterTable);
        }
    }
    choiceOff.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOff + nodes8;
        child = as<HierTableSwitch>(hierTableSwitch)->child;
        const uint64_t nodeListWide = nodeList.full();
        call.leave(v0, child);
        call.leave64(v1, nodeListWide);
    }
    if (wide(child) == wide(nodes9))
        goto nextNode;
    count8 = as<HierNodeList>(nodeList)->count;
    call.leave(s2, count8);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf298:
    {
        const uint32_t hierNodeList6 = nodeList + call.reg(a1);
        const uint32_t headOffset = call.reg(a1) + 8;
        const uint32_t nodes10 = as<HierNodeList>(hierNodeList6)->nodes;
        const uint32_t head3 = nodeList + headOffset;
        call.leave(v0, hierNodeList6);
        if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn(a0, nodes10), argIn(a1, head3)})) return;
    }
animTransDone:
    nodeList = as<HierGridCell>(list)->nodes;
    if (animTransKept.full() != 0)
        goto case1cf2ec;
    call.leave(s6, 1);
    // type: t0 HierNodeList
    count9 = as<HierNodeList>(nodeList)->count;
    call.leave(s2, count9);
    nodeIndex = call.reg(s2);
    goto case1cf2ec;
case1cf2c0:
    {
        {
            const uint32_t hierNodeList7 = nodeList + call.reg(a1);
            const uint32_t hdCurStack2 = stackPage - 0x33d0;
            const uint32_t nodes11 = as<HierNodeList>(hierNodeList7)->nodes;
            const uint32_t afterInstance = nodeIndex + 1;
            as<HdCurStack>(hdCurStack2)->animInst = nodes11;
            hdCurStack = afterInstance;
            call.leave(v0, hierNodeList7);
            call.leave(v1, nodes11);
            call.leave(a0, hdCurStack2);
            call.leave(s0, afterInstance);
        }
    }
    goto next;
case1cf2d8:
    count10 = as<HierNodeList>(nodeList)->count;
    call.leave(s2, count10);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
nextReload:
    call.leave(t0, as<HierGridCell>(list)->nodes);
    goto next;
case1cf2ec:
    nextNodeCursor = nodeIndex + 1;
    hdCurStack = nextNodeCursor;
next:
    call.move(v1, t0);
nextNode:
    {
        const uint64_t nextIndexWide = nextNodeCursor.full();
        const uint32_t count3 = as<HierNodeList>(call.reg(v1))->count;
        const uint32_t count3Minus1 = count3 - 0x1;
        moreNodes = static_cast<int64_t>(nextIndexWide) < static_cast<int64_t>(wide(count3Minus1));
        const uint32_t nextNodeOffset = static_cast<uint32_t>(nextIndexWide) << 2;
        call.leave(v0, moreNodes);
        call.leave(a1, nextNodeOffset);
        nodeCursor.setFull(nextIndexWide);
        nodeIndex = nodeCursor;
    }
    if (wide(moreNodes) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
lastNode:
    if (call.reg64(s6) != 0)
    {
        next2 = as<HierGridCell>(list)->next;
        cellList = next2;
        list = cellList;
    }
    else
    {
        {
            {
                const uint32_t hdCurStack3 = stackPage - 0x33d0;
                const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack3)->nodeFields;
                const uint64_t hdStack_53a6b0 = element<&GameBss::hdStack_53a6b0>(sym::hdStack_53a6b0.address + 0x28);
                const uint64_t pushMask1 = 0xffffffffffffc000ull << 16;
                const uint64_t pushMask2 = pushMask1 | 0xffffull;
                const uint64_t pushMask3 = pushMask2 << 16;
                const uint64_t pushMask = pushMask3 | 0xffffull;
                const uint64_t curFieldsHigh = static_cast<uint64_t>(static_cast<int64_t>(nodeFields2) >> 32);
                const uint32_t lastOffset = nodeIndex << 2;
                const uint64_t depthBits = curFieldsHigh & 0x3fffull;
                const uint64_t stackFieldsKept = hdStack_53a6b0 & pushMask;
                const uint64_t fieldsShifted = nodeFields2 << 16;
                const uint64_t fieldsMid = static_cast<uint64_t>(static_cast<int64_t>(fieldsShifted) >> 32);
                const uint64_t depthBitsHigh = depthBits << 32;
                const uint64_t nodeBits = fieldsMid & 0x7ffull;
                const uint64_t stackFieldsDepth = stackFieldsKept | depthBitsHigh;
                const uint64_t nodeBitsPlaced = nodeBits << 16;
                const uint64_t stackFieldsCleared = stackFieldsDepth & 0xfffffffff800ffffull;
                const uint32_t lastHeadOffset = lastOffset + 8;
                const uint64_t hdStack_53a6b02 = stackFieldsCleared | nodeBitsPlaced;
                element<&GameBss::hdStack_53a6b0>(sym::hdStack_53a6b0.address + 0x28) = hdStack_53a6b02;
                const uint32_t pointAt2 = hdCurStack3 + offsetof(HdCurStack, point);
                sdata->hdStackIdx_4fbec0 = 0;
                const uint32_t nodes12 = as<HierGridCell>(list)->nodes;
                const uint32_t animInst = as<HdCurStack>(hdCurStack3)->animInst;
                const uint32_t head = nodes12 + lastHeadOffset;
                const uint64_t depthBitsArg = depthBitsHigh;
                hdCurStack = lastHeadOffset;
                call.leave64(v0, 0xfffffffff800ffffull);
                call.leave64(v1, depthBitsArg);
                call.leave(a0, head);
                call.leave(a1, hdCurStack3);
                call.leave(a2, pointAt2);
                call.leave(a3, 1);
                call.leave(t0, animInst);
                call.leave(s0, lastHeadOffset);
            }
        }
        if (call.callGuest(8, kHdPush, kPushed)) return;
    pushed:
        {
            const uint32_t nodes13 = as<HierGridCell>(list)->nodes;
            sdata->tracingGrid_4fbec8 = 0;
            const uint32_t head2 = nodes13 + hdCurStack;
            if (call.callGuest(8, kHdHatTraverse, kTraversed, {argIn(a0, head2)})) return;
        }
    traversed:
        {
            hdResult = sdata->hdResult_4fbebc;
            // type: hdResult HdResult
            hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
            call.leave64(v0, hit);
            closestPage = 0x540000;
            hitResult = hdResult;
        }
        if (hit != 0)
        {
            {
                closestResultAt = 0x540000u - 0x5990;
                hdClosestResult2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameBss::hdClosestResult>(closestResultAt).hit));
                call.leave64(v0, hdClosestResult2);
                closestAt = closestResultAt;
            }
            if (hdClosestResult2 == 0)
            {
                call.leave64(v0, call.read<uint64_t>(hdResult));
            }
            else
            {
                pointZ2 = as<HdResult>(hdResult)->pointZ;
                f[1] = pointZ2;
                pointZ3 = element<&GameBss::hdClosestResult>(closestResultAt).pointZ;
                f[0] = pointZ3;
                bozo::fcompare(ctx, bozo::ps2f::lt(pointZ3, pointZ2));
                if (!bozo::fcond(ctx))
                {
                    next3 = as<HierGridCell>(list)->next;
                    cellList = next3;
                    list = cellList;
                    goto checkItem;
                }
                call.leave64(v0, call.read<uint64_t>(hitResult));
            }
            {
                call.write<uint64_t>(closestPage - 0x5990, call.reg64(v0));
                const uint64_t pointZW = call.read<uint64_t>(hitResult + 8);
                as<HdClosestResult>(closestAt)->pointZW = pointZW;
                const uint64_t normalXY = call.read<uint64_t>(hitResult + 0x10);
                as<HdClosestResult>(closestAt)->normalXY = normalXY;
                const uint64_t normalZW = call.read<uint64_t>(hitResult + 0x18);
                as<HdClosestResult>(closestAt)->normalZW = normalZW;
                const uint64_t otherCsDepth = call.read<uint64_t>(hitResult + 0x20);
                as<HdClosestResult>(closestAt)->otherCsDepth = otherCsDepth;
                const uint64_t handleSurface = call.read<uint64_t>(hitResult + 0x28);
                as<HdClosestResult>(closestAt)->handleSurface = handleSurface;
                const uint64_t flags2 = call.read<uint64_t>(hitResult + 0x30);
                as<HdClosestResult>(closestAt)->flags = flags2;
                const uint64_t tail38 = call.read<uint64_t>(hitResult + 0x38);
                as<HdClosestResult>(closestAt)->tail38 = tail38;
                call.leave64(v0, flags2);
                call.leave64(v1, tail38);
            }
        }
        next4 = as<HierGridCell>(list)->next;
        cellList = next4;
        list = cellList;
    }
checkItem:
    curStackPtr = stackPage - 0x33d0;
    hdCurStack = curStackPtr;
    if (cellList.full() != 0)
    {
        if (call.checkpoint(32, kItem)) return;
        goto item;
    }
done:
    call.leave64(ra, as<HdColGrid2Frame>(call.sp())->savedRa);
outLeft:
    call.leave64(fp, as<HdColGrid2Frame>(call.sp())->savedFp);
outY:
    stackPage.setFull(as<HdColGrid2Frame>(call.sp())->savedS7);
outTop:
    {
        const uint64_t savedS6 = as<HdColGrid2Frame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdColGrid2Frame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdColGrid2Frame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdColGrid2Frame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdColGrid2Frame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdColGrid2Frame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdColGrid2Frame>(call.sp())->savedS0;
        hdCurStack = static_cast<uint32_t>(savedS0);
        f[20] = as<HdColGrid2Frame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        nodeIndex = call.reg(s2);
        gridNode.setFull(savedS3);
        currentNode = gridNode;
        call.leave64(s4, savedS4);
        cellList.setFull(savedS5);
        list = cellList;
        call.leave64(s6, savedS6);
    }
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1cee88, 0x1cef34u, 0x1cef58u, 0x1cefa0u, 0x1ceff8u, 0x1cf004u, 0x1cf010u, 0x1cf030u, 0x1cf068u, 0x1cf0a0u, 0x1cf0ccu, 0x1cf0f4u, 0x1cf108u, 0x1cf11cu, 0x1cf19cu, 0x1cf1acu, 0x1cf1b8u, 0x1cf1c8u, 0x1cf1f8u, 0x1cf214u, 0x1cf254u, 0x1cf298u, 0x1cf2acu, 0x1cf2c0u, 0x1cf2d8u, 0x1cf2ecu, 0x1cf398u, 0x1cf3a8u);

// void hdHatTraverse(_hierhead **head): walks the hierarchy for the height query on hdCurStack (from +0, to +0x10,
// hdMatStack index +0x28, instance +0x30): the node at sp + 0x10 is taken by its type (the low 6 bits of its first
// word, jump table 0x4f27d0 indexed by type, 32 entries): 1 a sphere (hdHatSphereTestAsm unless flags +0xa say 8:
// miss or 4: hit; a hit goes on to the child +0x20, or pushes the rest from +0x24 when the count +8 is over 1),
// 2 a level of detail (hdLodNode), 3 a translation (the query less +0x10; child +0x1c, the rest pushed from +0x20),
// 4 a transform (the query less the translation +0x40.., turned by the matrix +0x10, the matrix stacked by
// mathfMulMatrix3x3 while hdMatIdx < 1200; child +0x50, the rest from +0x54), 6 a switch (child word by the byte +8),
// 0x1f a switch of 0x14 records, 8 a group (child +4, pushed from +8), 0xa collision (hdColNode), 0x11 animTrans
// (hdAnimTransNode), 0x12 a bsp (hdBspNode), 0x19 children of an instance (+0x28 count, pushed from +0x2c), the
// others nothing. When a branch ends hdPop takes the next pushed query (sp + 0x10 its head); a negative stack index
// ends the walk. s0/s1 the node, s2 hdCurStack, s3 its end, s4/s7 0x540000, s5 the end (turned), s6 sp + 0x10, fp
// 0x4f0000.
TMB_ROUTINE(0x1cf460, "hdHatTraverse__FPP9_hierhead", calls, none)
{
    uint32_t fromY;
    uint32_t localFromX;
    uint32_t fromZ;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t testFlags;
    uint32_t boundsHalf3;
    uint32_t choice;
    uint32_t childCount;
    uint32_t hdMatIdx_4fbec42;
    uint32_t boundsHalf2;
    uint32_t boundsHalfMinus1;
    uint32_t restCount;
    uint32_t childCountHalfMinus1;
    uint32_t hdHatTraverseJumps;
    uint64_t forceMiss;
    uint32_t matStackRoom;
    uint32_t typeInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdHatSphereTestAsm = 0x1cf7c0, kHdPush = 0x1cf940, kHdPop = 0x1cf9b0, kHdLodNode = 0x1cfa60, kHdColNode = 0x1cfb10, kHdAnimTransNode = 0x1cfe38, kHdBspNode = 0x1d0190, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1cf50c, kLodChosen = 0x1cf540, kStartMoved = 0x1cf574, kEndMoved = 0x1cf584, kTranslatePushed = 0x1cf5ac, kStartCopied = 0x1cf62c, kStartTurned = 0x1cf63c, kEndCopied = 0x1cf648, kEndTurned = 0x1cf658, kMatrixStacked = 0x1cf68c, kRestPushed = 0x1cf6c0, kGroupPushed = 0x1cf71c, kCollisionDone = 0x1cf72c, kAnimTransDone = 0x1cf740, kBspDone = 0x1cf758, kPop = 0x1cf77c, kPopped = 0x1cf788, kChild = 0x1cf4a0, kNode = 0x1cf4a4, kSphereNode = 0x1cf4d0, kLodNode = 0x1cf534, kTranslateNode = 0x1cf550, kTransformNode = 0x1cf5b4, kSwitchNode = 0x1cf6c8, kGroupNode = 0x1cf6fc, kCollisionNode = 0x1cf724, kAnimTransNode = 0x1cf734, kBspNode = 0x1cf750, kInstanceNode = 0x1cf760, kSwitchRecordNode = 0x1cf6e0
    };
    const RegVar sphereHit{call, v0}; // v0, role 8
    const RegVar lodPicked{call, v0}; // v0, role 10
    const RegVar animTransKept{call, v0}; // v0, role 31
    const RegVar popResult{call, v0}; // v0, role 34
    const RegVar choiceOffset{call, a0}; // a0, role 22
    const RegVar stackCursor{call, a1}; // a1, role 21
    const RegVar visitNode{call, s0}; // s0, role 1
    const RegVar translateStack{call, s2}; // s2, role 1
    const RegVar transformStack{call, s2}; // s2, role 2
    const RegVar translatePoint{call, s3}; // s3, role 1
    const RegVar rotateMatrix{call, s3}; // s3, role 2
    const RegVar transformPoint{call, s5}; // s5, role 1
    const RegVar nodeSlotAt{call, s6}; // s6, role 1
    const RegVar tablePage{call, fp}; // fp
    const RegVar walkNode{call, s1}; // s1
    const RegVar curStackPage{call, s4}; // s4
    const RegVar matStackPage{call, s7}; // s7
    uint32_t currentNode = walkNode; // what s1 holds (a resume re-enters here)
    uint32_t stackPage = curStackPage; // what s4 holds (a resume re-enters here)
    uint32_t matrixPage = matStackPage; // what s7 holds (a resume re-enters here)
    uint32_t jumpPage = tablePage; // what fp holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &nodeTranslationX = f[3]; // f3, role 7
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kChild:
        goto child;
    case kNode:
        goto node;
    case kSphereNode:
        goto sphereNode;
    case kSphereTested:
        goto sphereTested;
    case kLodNode:
        goto lodNode;
    case kLodChosen:
        goto lodChosen;
    case kTranslateNode:
        goto translateNode;
    case kStartMoved:
        goto startMoved;
    case kEndMoved:
        goto endMoved;
    case kTranslatePushed:
        goto translatePushed;
    case kTransformNode:
        goto transformNode;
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
    case kSwitchNode:
        goto switchNode;
    case kSwitchRecordNode:
        goto switchRecordNode;
    case kGroupNode:
        goto groupNode;
    case kGroupPushed:
        goto groupPushed;
    case kCollisionNode:
        goto collisionNode;
    case kCollisionDone:
        goto collisionDone;
    case kAnimTransNode:
        goto animTransNode;
    case kAnimTransDone:
        goto animTransDone;
    case kBspNode:
        goto bspNode;
    case kBspDone:
        goto bspDone;
    case kInstanceNode:
        goto instanceNode;
    case kPop:
        goto pop;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s4, 0x60}, {ra, 0xb0}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    tablePage = 0x4f0000;
    jumpPage = tablePage;
    matStackPage = 0x540000;
    matrixPage = matStackPage;
    nodeSlotAt = call.sp() + offsetof(HdHatTraverseFrame, node);
    curStackPage = 0x540000;
    stackPage = curStackPage;
    as<HdHatTraverseFrame>(call.sp())->savedS0 = call.reg64(s0);
    goto pop;
child:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
node:
    {
        const uint32_t typeWord = as<hierhead>(currentNode)->word;
        const uint64_t nodeType = wide(typeWord) & 0x3full;
        typeInTable = nodeType < 0x20ull;
        const uint64_t nodeWide = walkNode.full();
        call.leave64(v0, nodeType);
        call.leave(v1, typeInTable);
        visitNode.setFull(nodeWide);
    }
    if (wide(typeInTable) == 0)
        goto pop;
    {
        const uint32_t jumpOffset = call.reg(v0) << 2;
        const uint32_t jumpTable = jumpPage + 0x27d0;
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        hdHatTraverseJumps = element<&GameConst::hdHatTraverseJumps>(jumpEntryAt);
        call.leave(v0, jumpEntryAt);
        call.leave(v1, jumpTable);
        call.leave(a0, hdHatTraverseJumps);
    }
    {
        const uint32_t target = hdHatTraverseJumps;
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(rdram, ctx, rt, target)) return;
        switch (target) { case 0x1cf77c: goto pop; case 0x1cf4d0: goto sphereNode; case 0x1cf534: goto lodNode; case 0x1cf550: goto translateNode; case 0x1cf5b4: goto transformNode; case 0x1cf6c8: goto switchNode; case 0x1cf6fc: goto groupNode; case 0x1cf724: goto collisionNode; case 0x1cf734: goto animTransNode; case 0x1cf750: goto bspNode; case 0x1cf760: goto instanceNode; case 0x1cf6e0: goto switchRecordNode; default: break; }
        call.jumpGuest(target);
        return;
    }
sphereNode:
    boundsHalf3 = as<hierlod>(visitNode)->boundsHalf;
    call.leave(v0, boundsHalf3);
    call.leave(a0, stackPage - 0x33d0);
    if (wide(boundsHalf3) == 0)
        goto popNext;
    {
        testFlags = as<hierlod>(currentNode)->testFlags;
        forceMiss = wide(testFlags) & 0x8ull;
        call.leave(v1, testFlags);
    }
    {
        const bool c = forceMiss != 0;
        call.leave(v0, 0);
        if (!c)
        {
            call.leave64(v0, wide(testFlags) & 0x4ull);
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 1);
                if (!c)
                {
                    {
                        const uint32_t startPoint = stackPage - 0x33d0;
                        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(currentNode)->radiusSq);
                        const uint32_t center = currentNode + 0x10;
                        const uint32_t endPoint = startPoint + 0x10;
                        if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested, {argIn(a0, center), argIn(a1, startPoint), argIn(a2, endPoint)})) return;
                    }
                }
            }
        }
    }
sphereTested:
    call.leave(a0, stackPage - 0x33d0);
    if (sphereHit.full() == 0)
        goto popNext;
    {
        const uint32_t boundsHalf = as<hierlod>(currentNode)->boundsHalf;
        const uint32_t firstChild = as<hiergroup>(currentNode)->firstChild;
        boundsHalfMinus1 = boundsHalf - 0x1;
        as<HdHatTraverseFrame>(call.sp())->node = firstChild;
        call.leave(v0, firstChild);
        call.leave(v1, boundsHalf);
        call.leave(a3, boundsHalfMinus1);
    }
    if (wide(boundsHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    call.leave(a1, stackPage - 0x33d0);
    call.leave(a0, currentNode + 0x24);
    goto pushRest;
lodNode:
    if (call.callGuest(8, kHdLodNode, kLodChosen, {argIn64(a0, visitNode.full()), argIn64(a1, nodeSlotAt.full())})) return;
lodChosen:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (lodPicked.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, stackPage - 0x33d0);
    goto popNext;
translateNode:
    {
        boundsHalf2 = as<hierlod>(visitNode)->boundsHalf;
        const uint32_t curStackAt = stackPage - 0x33d0;
        hdCurStack = curStackAt;
        call.leave(v0, boundsHalf2);
        translateStack = curStackAt;
    }
    if (wide(boundsHalf2) == 0)
        goto pop;
    call.leave(s0, currentNode + 0x10);
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, s0);
    translatePoint = hdCurStack + 0x10;
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    if (call.callGuest(8, kMathfSubVector, kEndMoved, {argIn64(a2, call.reg64(s0)), argIn64(a0, translatePoint.full()), argIn64(a1, translatePoint.full())})) return;
endMoved:
    // type: s1 hiertranslate
    {
        const uint32_t childTotal = call.read<uint16_t>((currentNode + 8));
        const uint32_t firstChild2 = as<hiertranslate>(currentNode)->firstChild;
        restCount = childTotal - 0x1;
        as<HdHatTraverseFrame>(call.sp())->node = firstChild2;
        call.leave(v0, firstChild2);
        call.leave(v1, childTotal);
        call.leave(a3, restCount);
    }
    if (wide(restCount) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    {
        const uint64_t hdCurStack3 = translateStack.full();
        const uint32_t head = currentNode + 0x20;
        // type: hdCurStack3 HdCurStack
        const uint32_t animInst = as<HdCurStack>(static_cast<uint32_t>(hdCurStack3))->animInst;
        const uint64_t queryEnd = translatePoint.full();
        if (call.callGuest(8, kHdPush, kTranslatePushed, {argIn(a0, head), argIn64(a1, hdCurStack3), argIn64(a2, queryEnd), argIn(t0, animInst)})) return;
    }
translatePushed:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
transformNode:
    // type: s0 hierrotate
    {
        {
            nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
            const uint32_t hdCurStack4 = stackPage - 0x33d0;
            f[0] = call.read<uint32_t>(stackPage - 0x33d0);
            const uint64_t frameSp = call.reg64(sp);
            // type: hdCurStack4 HdCurStack
            fromY = as<HdCurStack>(hdCurStack4)->fromY;
            localFromX = bozo::fsub(ctx, f[0], nodeTranslationX);
            fromZ = as<HdCurStack>(hdCurStack4)->fromZ;
            pointX = as<HdCurStack>(hdCurStack4)->pointX;
            const uint32_t matrixAt = call.reg(s0) + 0x10;
            pointY = as<HdCurStack>(hdCurStack4)->pointY;
            const uint32_t pointAt = hdCurStack4 + offsetof(HdCurStack, point);
            {
                call.write<uint32_t>(stackPage - 0x33d0, localFromX);
                const uint32_t fromTransY = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
                const uint32_t pointZ = as<HdCurStack>(hdCurStack4)->pointZ;
                const uint32_t localFromY = bozo::fsub(ctx, fromY, fromTransY);
                as<HdCurStack>(hdCurStack4)->fromY = localFromY;
                const uint32_t fromTransZ = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
                const uint32_t localFromZ = bozo::fsub(ctx, fromZ, fromTransZ);
                as<HdCurStack>(hdCurStack4)->fromZ = localFromZ;
                const uint32_t pointTransX = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
                const uint32_t localPointX = bozo::fsub(ctx, pointX, pointTransX);
                as<HdCurStack>(hdCurStack4)->pointX = localPointX;
                const uint32_t pointTransY = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
                const uint32_t localPointY = bozo::fsub(ctx, pointY, pointTransY);
                as<HdCurStack>(hdCurStack4)->pointY = localPointY;
                const uint32_t pointTransZ = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
                const uint32_t localPointZ = bozo::fsub(ctx, pointZ, pointTransZ);
                as<HdCurStack>(hdCurStack4)->pointZ = localPointZ;
                f[0] = pointTransZ;
                f[1] = localFromY;
                f[2] = localFromZ;
                f[3] = localPointX;
                f[4] = localPointY;
                f[5] = localPointZ;
            }
            const uint64_t copyDest = frameSp;
            hdCurStack = hdCurStack4;
            call.leave64(a0, copyDest);
            call.leave(a1, hdCurStack4);
            transformStack = hdCurStack4;
            rotateMatrix = matrixAt;
            transformPoint = pointAt;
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
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(matStackRoom) != 0)
    {
        // type: s2 HdCurStack
        {
            const uint32_t matrixIndex = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t matStackBase = matrixPage - 0x3390;
            const uint32_t newMatOffset = hdMatIdx_4fbec42 << 6;
            const uint32_t curMatOffset = matrixIndex << 6;
            const uint32_t newMatrixAt = newMatOffset + matStackBase;
            const uint32_t lhs = curMatOffset + matStackBase;
            const uint64_t rhs = rotateMatrix.full();
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, matStackBase);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixStacked:
    // type: s1 hierrotate
    {
        const uint32_t firstChild3 = as<hierrotate>(currentNode)->firstChild;
        const uint32_t childCountHalf = as<hierrotate>(currentNode)->childCountHalf;
        const uint32_t matrixIndex2 = call.read<uint16_t>(sym::hdMatIdx_4fbec4);
        as<HdHatTraverseFrame>(call.sp())->node = firstChild3;
        childCountHalfMinus1 = childCountHalf - 0x1;
        // type: s2 HdCurStack
        as<HdCurStack>(hdCurStack)->matrixIndex = matrixIndex2;
        call.leave(v0, childCountHalf);
        call.leave(v1, firstChild3);
        call.leave(a0, matrixIndex2);
        call.leave(a3, childCountHalfMinus1);
    }
    if (wide(childCountHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    call.move(a1, s2);
    call.leave(a0, currentNode + 0x54);
pushRest:
    {
        const uint32_t instance = call.read<uint32_t>(call.reg(a1) + 0x30);
        if (call.callGuest(8, kHdPush, kRestPushed, {argIn(a2, (sym::hdCurStack_53cc30.address + 0x10)), argIn(t0, instance)})) return;
    }
restPushed:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
switchNode:
    // type: s0 hierswitch
    {
        const uint32_t selected = as<hierswitch>(call.reg(s0))->selected;
        const uint32_t hierswitch2 = selected << 2;
        const uint32_t hierswitch3 = call.reg(s0) + hierswitch2;
        // type: hierswitch3 hierswitch
        const uint32_t children = as<hierswitch>(hierswitch3)->children[0];
        as<HdHatTraverseFrame>(call.sp())->node = children;
        call.leave(v0, hierswitch3);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kChild)) return;
    goto child;
switchRecordNode:
    // type: s0 HierTableSwitch
    choice = as<HierTableSwitch>(call.reg(s0))->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + call.reg(s0);
        // type: hierTableSwitch HierTableSwitch
        const uint32_t child2 = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HdHatTraverseFrame>(call.sp())->node = child2;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child2);
    }
    if (call.checkpoint(32, kChild)) return;
    goto child;
groupNode:
    // type: s0 hierhead
    {
        const uint32_t hdCurStack2 = stackPage - 0x33d0;
        const uint32_t childNode = as<hierhead>(call.reg(s0))->word4;
        // type: hdCurStack2 HdCurStack
        const uint32_t animInst2 = as<HdCurStack>(hdCurStack2)->animInst;
        const uint32_t head2 = call.reg(s0) + 8;
        const uint32_t pointAt2 = hdCurStack2 + offsetof(HdCurStack, point);
        as<HdHatTraverseFrame>(call.sp())->node = childNode;
        call.leave(v0, childNode);
        if (call.callGuest(8, kHdPush, kGroupPushed, {argIn(a0, head2), argIn(a1, hdCurStack2), argIn(a2, pointAt2), argIn(a3, 1), argIn(t0, animInst2)})) return;
    }
groupPushed:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
collisionNode:
    if (call.callGuest(8, kHdColNode, kCollisionDone, {argIn64(a0, call.reg64(s0))})) return;
collisionDone:
    call.leave(a0, stackPage - 0x33d0);
    goto popNext;
animTransNode:
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn64(a0, call.reg64(s0)), argIn64(a1, nodeSlotAt.full())})) return;
animTransDone:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (animTransKept.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, stackPage - 0x33d0);
    goto popNext;
bspNode:
    if (call.callGuest(8, kHdBspNode, kBspDone, {argIn64(a0, call.reg64(s0))})) return;
bspDone:
    call.leave(a0, stackPage - 0x33d0);
    goto popNext;
instanceNode:
    // type: s0 animCharInstance
    childCount = as<animCharInstance>(call.reg(s0))->childCount;
    call.leave(a3, childCount);
    stackCursor = stackPage - 0x33d0;
    if (wide(childCount) != 0)
    {
        if (call.callGuest(8, kHdPush, kPop, {argIn64(t0, walkNode.full()), argIn(a0, currentNode + 0x2c), argIn(a2, stackCursor + 0x10)})) return;
    }
pop:
    call.leave(a0, stackPage - 0x33d0);
popNext:
    if (call.callGuest(8, kHdPop, kPopped, {argIn64(a1, nodeSlotAt.full())})) return;
popped:
    walkNode = as<HdHatTraverseFrame>(call.sp())->node;
    currentNode = walkNode;
    if (static_cast<int64_t>(popResult.full()) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    {
        const uint64_t savedRa = as<HdHatTraverseFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<HdHatTraverseFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<HdHatTraverseFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<HdHatTraverseFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdHatTraverseFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdHatTraverseFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdHatTraverseFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdHatTraverseFrame>(call.sp())->savedS2;
        hdCurStack = static_cast<uint32_t>(savedS2);
        const uint64_t savedS1 = as<HdHatTraverseFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<HdHatTraverseFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        walkNode.setFull(savedS1);
        currentNode = walkNode;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        curStackPage.setFull(savedS4);
        stackPage = curStackPage;
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        matStackPage.setFull(savedS7);
        matrixPage = matStackPage;
        tablePage.setFull(savedFp);
        jumpPage = tablePage;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1cf460, 0x1cf4a0u, 0x1cf4a4u, 0x1cf4d0u, 0x1cf50cu, 0x1cf534u, 0x1cf540u, 0x1cf550u, 0x1cf574u, 0x1cf584u, 0x1cf5acu, 0x1cf5b4u, 0x1cf62cu, 0x1cf63cu, 0x1cf648u, 0x1cf658u, 0x1cf68cu, 0x1cf6c0u, 0x1cf6c8u, 0x1cf6e0u, 0x1cf6fcu, 0x1cf71cu, 0x1cf724u, 0x1cf72cu, 0x1cf734u, 0x1cf740u, 0x1cf750u, 0x1cf758u, 0x1cf760u, 0x1cf77cu, 0x1cf788u);
TMB_WAITS(0x1cf460);

// void hdColNode(_hiercollisionvolume *volume): the current height query (hdCurStack: from +0, to +0x10) against a
// convex volume (centre +0x10 and radius +0xc for the sphere test hdHatSphereTestAsm; +8 the plane count, planes of
// 16 bytes from +0x30: normal, distance +0xc; the short +4 a mask of planes that do not count as the top; the byte +7
// a forced plane). The segment (copies at sp and sp + 0x10) is clipped plane by plane: both ends in front (distance
// >= 0) misses; an end in front is moved onto the plane along hdRayDir (z only); the plane where the start entered
// with the largest distance (f23) and not masked is the hit plane (s5). On a hit hdResult's +0x30 = 1, its normal
// (+0x10) is that plane's normal turned by the query's matrix (hdMatStack by the half +0x28, mathfMulTransVec), and
// the hit point (hdResult) is hdStartPt plus the start moved down to the plane: t = (dot(start, n) - d) / dot(n,
// hdRayDir), the denominator kept at least 0.001 in size (fptodp/dpcmp/dpsub against the double at 0x4f2850), the
// offset from the start turned back by the matrix. f20..f23 saved at sp + 0xe0..0xf8; s3 volume, s0 the plane, s1
// the end copy, s2 the plane index, s4 0x4a0000 then 0 (the double 0), s6 0x540000.
TMB_ROUTINE(0x1cfb10, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    uint32_t endPlaneDist;
    uint32_t startT;
    uint32_t startZ;
    uint32_t c0_001;
    uint32_t cminus0_001;
    uint32_t fromZ;
    uint32_t fromY;
    uint32_t hitX2;
    uint32_t planeCount;
    uint64_t pushPlane;
    uint64_t countsAsTop;
    uint32_t morePlanes;
    uint32_t noPushPlane;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatSphereTestAsm = 0x1cf7c0, kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kDpsub = 0x217fb0, kDpcmp = 0x218540, kFptodp = 0x219b38, kSphereTested = 0x1cfb74, kStartCopied = 0x1cfb88, kEndCopied = 0x1cfb9c, kStartDistance = 0x1cfbbc, kEndDistance = 0x1cfbd0, kEndClipped = 0x1cfc2c, kStartClipped = 0x1cfc5c, kHitDistance = 0x1cfcec, kNormalTurned = 0x1cfd18, kSlope = 0x1cfd28, kSlopeDouble = 0x1cfd34, kSignChecked = 0x1cfd44, kNegated = 0x1cfd54, kSizeChecked = 0x1cfd68, kOffsetFound = 0x1cfdc8, kOffsetTurned = 0x1cfde8, kHitPlaced = 0x1cfdf8, kPlane = 0x1cfbb0
    };
    const RegVar sphereHit{call, v0}; // v0, role 1
    const RegVar curStackPtr{call, s0}; // s0, role 1
    const RegVar planeCursor{call, s0}; // s0, role 2,3
    const RegVar hitPlanePtr{call, s0}; // s0, role 4
    const RegVar slopeBits{call, s0}; // s0, role 5,6
    const RegVar queryStackAt{call, s0}; // s0, role 7
    const RegVar turnedOffsetPtr{call, s0}; // s0, role 8
    const RegVar clippedEndAt{call, s1}; // s1, role 1
    const RegVar hitPlaneByteOff{call, s1}; // s1, role 2
    const RegVar hitPlaneEntry{call, s1}; // s1, role 3
    const RegVar offsetVectorAt{call, s1}; // s1, role 4
    const RegVar planeNumber{call, s2}; // s2, role 1,2
    const RegVar hitStackAt{call, s2}; // s2, role 3
    const RegVar collisionVolume{call, s3}; // s3, role 1
    const RegVar stackPointAt{call, s4}; // s4, role 1
    const RegVar constPage{call, s4}; // s4, role 2
    const RegVar stackPageBase{call, s6}; // s6, role 1
    const RegVar matrixPageBase{call, s7}; // s7, role 1
    uint32_t stackPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t matrixPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t endCopy = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t planeIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startDot = f[0]; // f0, role 4
    uint32_t &endDot = f[0]; // f0, role 5
    uint32_t &endClipDot = f[0]; // f0, role 6
    uint32_t &startClipDot = f[0]; // f0, role 8
    uint32_t &hitDot = f[0]; // f0, role 10
    uint32_t &planeOffset = f[1]; // f1, role 5,7,13
    uint32_t &endDist = f[20]; // f20, role 1
    uint32_t &slopeDot = f[20]; // f20, role 2
    uint32_t &startDist = f[21]; // f21, role 1
    uint32_t &hitPlaneDist = f[21]; // f21, role 2
    uint32_t &zero = f[22]; // f22
    uint32_t &largestDistance = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kSphereTested:
        goto sphereTested;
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
    case kHitDistance:
        goto hitDistance;
    case kNormalTurned:
        goto normalTurned;
    case kSlope:
        goto slope;
    case kSlopeDouble:
        goto slopeDouble;
    case kSignChecked:
        goto signChecked;
    case kNegated:
        goto negated;
    case kSizeChecked:
        goto sizeChecked;
    case kOffsetFound:
        goto offsetFound;
    case kOffsetTurned:
        goto offsetTurned;
    case kHitPlaced:
        goto hitPlaced;
    default:
        return;
    }
    call.open64(0x100, {{s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s0, 0x50}, {ra, 0xd0}, {s7, 0xc0}, {s2, 0x70}, {s1, 0x60}});
    {
        const uint64_t hiercollisionvolume2 = call.reg64(a0);
        as<HdColNode3Frame>(call.sp())->savedF23 = f[23];
        const uint32_t hiercollisionvolume2Plus16 = static_cast<uint32_t>(hiercollisionvolume2) + 0x10;
        as<HdColNode3Frame>(call.sp())->savedF22 = f[22];
        as<HdColNode3Frame>(call.sp())->savedF21 = f[21];
        as<HdColNode3Frame>(call.sp())->savedF20 = f[20];
        largestDistance = 0;
        f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->radiusSq);
        call.leave(a0, hiercollisionvolume2Plus16);
        call.leave(a1, sym::hdCurStack_53cc30.address);
        call.leave(a2, (sym::hdCurStack_53cc30.address + 0x10));
        curStackPtr = sym::hdCurStack_53cc30.address;
        collisionVolume.setFull(hiercollisionvolume2);
        hiercollisionvolume2Saved = collisionVolume;
        stackPointAt = (sym::hdCurStack_53cc30.address + 0x10);
        call.leave(s5, 0);
        stackPageBase = 0x540000;
        stackPage = stackPageBase;
    }
    if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested)) return;
sphereTested:
    call.leave64(ra, as<HdColNode3Frame>(call.sp())->savedRa);
    if (sphereHit.full() == 0)
        goto done;
    if (call.callGuest(8, kMathfCopyVector, kStartCopied, {argIn64(a1, curStackPtr.full()), argIn64(a0, call.reg64(sp))})) return;
startCopied:
    planeNumber = 0;
    planeIndex = planeNumber;
    clippedEndAt = call.sp() + offsetof(HdColNode3Frame, clippedEnd);
    endCopy = clippedEndAt;
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a1, stackPointAt.full()), argIn64(a0, clippedEndAt.full())})) return;
endCopied:
    planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount);
    constPage = 0x4a0000;
    if (static_cast<int64_t>(wide(planeCount)) <= 0)
        goto hit;
    zero = largestDistance;
    planeCursor = hiercollisionvolume2Saved + 0x30;
plane:
    if (call.callGuest(8, kMathfDotProduct, kStartDistance, {argIn64(a0, planeCursor.full()), argIn64(a1, call.reg64(sp))})) return;
startDistance:
    planeOffset = std::bit_cast<uint32_t>(as<HierColPlane>(planeCursor)->distance);
    call.move(a0, s0);
    call.move(a1, s1);
    startDist = bozo::fsub(ctx, startDot, planeOffset);
    if (call.callGuest(8, kMathfDotProduct, kEndDistance)) return;
endDistance:
    planeOffset = std::bit_cast<uint32_t>(as<HierColPlane>(planeCursor)->distance);
    bozo::fcompare(ctx, bozo::ps2f::le(zero, startDist));
    endPlaneDist = bozo::fsub(ctx, endDot, planeOffset);
    endDist = endPlaneDist;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(zero, endPlaneDist));
        call.leave64(ra, as<HdColNode3Frame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto done;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(startDist, zero));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(endDist, zero));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(startDist, zero));
        if (!bozo::fcond(ctx))
            goto checkEnd;
        if (call.callGuest(8, kMathfDotProduct, kEndClipped, {argIn(a1, constPage - 0xa10)})) return;
    endClipped:
        {
            const uint32_t endT = bozo::fdiv(ctx, endDist, endClipDot);
            const uint32_t endZ = as<HdColNode3Frame>(call.sp())->endZ;
            const uint32_t negEndT = endT ^ 0x80000000;
            const uint32_t clippedEndZ = bozo::fsub(ctx, endZ, negEndT);
            as<HdColNode3Frame>(call.sp())->endZ = clippedEndZ;
            f[0] = endT;
            f[1] = clippedEndZ;
            f[3] = negEndT;
        }
        goto nextLoad;
    }
checkEnd:
    bozo::fcompare(ctx, bozo::ps2f::lt(endDist, zero));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
        goto next;
    }
    if (call.callGuest(8, kMathfDotProduct, kStartClipped, {argIn(a1, constPage - 0xa10)})) return;
startClipped:
    {
        startT = bozo::fdiv(ctx, startDist, startClipDot);
        f[0] = startT;
        startZ = as<HdColNode3Frame>(call.sp())->startZ;
        const uint32_t planeMask = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeMask;
        const uint32_t maskShifted = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (planeIndex & 31u));
        const uint64_t maskFlipped = wide(maskShifted) ^ 0x1ull;
        {
            countsAsTop = maskFlipped & 0x1ull;
            const uint32_t negStartT = startT ^ 0x80000000;
            const uint32_t clippedStartZ = bozo::fsub(ctx, startZ, negStartT);
            as<HdColNode3Frame>(call.sp())->startZ = clippedStartZ;
            f[1] = clippedStartZ;
            f[3] = negStartT;
        }
        call.leave64(v0, countsAsTop);
    }
    if (countsAsTop != 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(largestDistance, startDist));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        largestDistance = startDist;
        call.move(s5, s2);
    }
nextLoad:
    call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
next:
    {
        const uint32_t nextPlane = planeIndex + 1;
        morePlanes = static_cast<int64_t>(wide(nextPlane)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextPlaneAt = planeCursor + 0x10;
        call.leave(v0, morePlanes);
        planeCursor = nextPlaneAt;
        planeNumber = nextPlane;
        planeIndex = planeNumber;
    }
    if (wide(morePlanes) != 0)
    {
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
hit:
    {
        const uint32_t hdResult_4fbebc = sdata->hdResult_4fbebc;
        const uint32_t curStackAt = stackPage - 0x33d0;
        // type: hdResult_4fbebc HdResult
        as<HdResult>(hdResult_4fbebc)->hit = 1u;
        pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->pushPlane)));
        noPushPlane = static_cast<int64_t>(pushPlane) < 0;
        call.leave(v0, noPushPlane);
        call.leave64(v1, pushPlane);
        call.leave(a0, curStackAt);
        hitStackAt = curStackAt;
        planeIndex = hitStackAt;
        call.leave(s4, 0);
        matrixPageBase = 0x540000;
        matrixPage = matrixPageBase;
    }
    if (wide(noPushPlane) == 0)
        call.leave64(s5, pushPlane);
    {
        const uint32_t hitPlaneBytes = call.reg(s5) << 4;
        const uint32_t hitPlaneOffset = hitPlaneBytes + 0x30;
        const uint32_t rhs = hiercollisionvolume2Saved + hitPlaneOffset;
        call.leave(a1, rhs);
        hitPlanePtr = rhs;
        hitPlaneByteOff = hitPlaneBytes;
        endCopy = hitPlaneByteOff;
    }
    if (call.callGuest(8, kMathfDotProduct, kHitDistance)) return;
hitDistance:
    // type: s2 HdCurStack
    {
        const uint32_t matrixIndex = as<HdCurStack>(planeIndex)->matrixIndex;
        const uint32_t hiercollisionvolume3 = hiercollisionvolume2Saved + endCopy;
        planeOffset = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume3)->planeDistance);
        const uint32_t matStackBase = matrixPage - 0x3390;
        const uint32_t hdResult_4fbebc2 = sdata->hdResult_4fbebc;
        const uint32_t matOffset = matrixIndex << 6;
        const uint64_t hitPlaneArg = hitPlanePtr.full();
        hitPlaneDist = bozo::fsub(ctx, hitDot, planeOffset);
        const uint32_t queryMatrix = matOffset + matStackBase;
        const uint32_t hdResult_4fbebc2Plus16 = hdResult_4fbebc2 + 0x10;
        call.leave(v0, matStackBase);
        call.leave(a0, queryMatrix);
        call.leave64(a1, hitPlaneArg);
        call.leave(a2, hdResult_4fbebc2Plus16);
        hitPlaneEntry = hiercollisionvolume3;
        endCopy = hitPlaneEntry;
    }
    if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
normalTurned:
    {
        const uint64_t lhs3 = hitPlanePtr.full();
        if (call.callGuest(8, kMathfDotProduct, kSlope, {argIn64(a0, lhs3), argIn(a1, sym::hdRayDir.address)})) return;
    }
slope:
    slopeDot = f[0];
    f[12] = slopeDot;
    if (call.callGuest(8, kFptodp, kSlopeDouble)) return;
slopeDouble:
    slopeBits.setFull(call.reg64(v0));
    if (call.callGuest(8, kDpcmp, kSignChecked, {argIn64(a1, call.reg64(s4)), argIn64(a0, slopeBits.full())})) return;
signChecked:
    call.move(a1, s0);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        if (call.callGuest(8, kDpsub, kNegated, {argIn64(a0, call.reg64(s4))})) return;
    negated:
        slopeBits.setFull(call.reg64(v0));
    }
    {
        const uint64_t dblHatMinDenom = fieldAt<&GameConst::dblHatMinDenom>(0x4f0000u + 0x2850); // the double 0.001
        const uint64_t lhs2 = slopeBits.full();
        call.leave(at, 0x4f0000);
        if (call.callGuest(8, kDpcmp, kSizeChecked, {argIn64(a0, lhs2), argIn64(a1, dblHatMinDenom)})) return;
    }
sizeChecked:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[3] = bozo::fdiv(ctx, hitPlaneDist, slopeDot);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(slopeDot, 0u));
        c0_001 = 0x3a83126fu; // 0.001f
        f[20] = c0_001;
        if (!bozo::fcond(ctx))
        {
            f[3] = bozo::fdiv(ctx, hitPlaneDist, c0_001);
            goto place;
        }
        cminus0_001 = 0xba83126fu; // -0.001f
        f[20] = cminus0_001;
        f[3] = bozo::fdiv(ctx, hitPlaneDist, cminus0_001);
    }
place:
    {
        const uint32_t hdCurStack2 = stackPage - 0x33d0; // hdCurStack
        fromZ = as<HdCurStack>(hdCurStack2)->fromZ;
        const uint32_t hitOffsetAt = call.sp() + offsetof(HdColNode3Frame, hitOffset);
        fromY = as<HdCurStack>(hdCurStack2)->fromY;
        f[2] = fromY;
        hitX2 = call.read<uint32_t>(stackPage - 0x33d0);
        f[1] = hitX2;
        const uint32_t lhs = call.sp() + offsetof(HdColNode3Frame, hitX);
        {
            as<HdColNode3Frame>(call.sp())->hitY = fromY;
            as<HdColNode3Frame>(call.sp())->hitX = hitX2;
            const uint32_t negHitT = f[3] ^ 0x80000000;
            const uint32_t hitPosZ = bozo::fsub(ctx, fromZ, negHitT);
            as<HdColNode3Frame>(call.sp())->hitZ = hitPosZ;
            f[0] = hitPosZ;
            f[3] = negHitT;
        }
        call.leave(a0, hitOffsetAt);
        call.leave(a1, lhs);
        call.leave(a2, hdCurStack2);
        queryStackAt = hdCurStack2;
        offsetVectorAt = hitOffsetAt;
        endCopy = offsetVectorAt;
    }
    if (call.callGuest(8, kMathfSubVector, kOffsetFound)) return;
offsetFound:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex2 = as<HdCurStack>(queryStackAt)->matrixIndex;
        const uint32_t offsetMatBase = matrixPage - 0x3390;
        const uint32_t turnedOffsetAt = call.sp() + offsetof(HdColNode3Frame, turnedOffset);
        const uint64_t offsetArg = offsetVectorAt.full();
        const uint32_t offsetMatOffset = matrixIndex2 << 6;
        const uint32_t offsetMatrix = offsetMatOffset + offsetMatBase;
        call.leave(v0, offsetMatBase);
        call.leave(a0, offsetMatrix);
        call.leave64(a1, offsetArg);
        call.leave(a2, turnedOffsetAt);
        turnedOffsetPtr = turnedOffsetAt;
    }
    if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
offsetTurned:
    if (call.callGuest(8, kMathfAddVector, kHitPlaced, {argIn(a0, sdata->hdResult_4fbebc), argIn64(a2, turnedOffsetPtr.full()), argIn(a1, sdata->hdStartPt_4fbeb4)})) return;
hitPlaced:
    call.leave64(ra, as<HdColNode3Frame>(call.sp())->savedRa);
done:
    call.leave64(s7, as<HdColNode3Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdColNode3Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColNode3Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdColNode3Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdColNode3Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdColNode3Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColNode3Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColNode3Frame>(call.sp())->savedS0);
    f[23] = as<HdColNode3Frame>(call.sp())->savedF23;
    f[22] = as<HdColNode3Frame>(call.sp())->savedF22;
    f[21] = as<HdColNode3Frame>(call.sp())->savedF21;
    f[20] = as<HdColNode3Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1cfb10, 0x1cfb74u, 0x1cfb88u, 0x1cfb9cu, 0x1cfbb0u, 0x1cfbbcu, 0x1cfbd0u, 0x1cfc2cu, 0x1cfc5cu, 0x1cfcecu, 0x1cfd18u, 0x1cfd28u, 0x1cfd34u, 0x1cfd44u, 0x1cfd54u, 0x1cfd68u, 0x1cfdc8u, 0x1cfde8u, 0x1cfdf8u);

// int hdAnimTransNode(_animtransform *node, _hierhead **head): an animated transform for the height query. The
// animation values come from the query's instance (hdCurStack +0x30, its +4 the value list; none skips to the end
// with 0): animationCheckDirty, then the weight (the short +0x10 as an index, 1.0f when -1) of 0 returns 0. With a
// matrix in use (the short +0xc0) the rotation +0x20/+0x24/+0x28 and translation +0x30/+0x34/+0x38 are refreshed
// from the values named by the shorts +0x12..+0x1c (negative: kept), the matrix (instance +0xc, index +0xc4) set by
// mathfRotMatrixPRH(-rotation) then combined by the flags of +0xc0 (0x10000: by the pre matrix +0x40, 0x20000: and
// the post matrix +0x80) and translated. animationClearDirty; the query is moved into the node's frame (less the
// translation, mathfMulVec) and its matrix stacked (mathfMulMatrix3x3 while hdMatIdx < 1200, index into hdCurStack
// +0x28). Outside the grid trace (tracingGrid 0) *head = node +0xcc and the rest (+0xd0, count +4 less 1) is pushed.
// Returns 1. s1 node, s5 head, s0 the value list then the translation, s2 hdCurStack, s3 the matrix, s4 its end.
TMB_ROUTINE(0x1cfe38, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    uint32_t angle02;
    uint32_t angle1;
    uint32_t angle2;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint32_t tracingGrid_4fbec8;
    uint32_t hdMatIdx_4fbec42;
    uint32_t childCountMinus1;
    uint32_t animInst;
    uint32_t animated;
    uint64_t hasPreMatrix;
    uint32_t matStackRoom;
    uint32_t valueListAt;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1cf940, kMathfMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kDirtyChecked = 0x1cfe84, kRotated = 0x1cffc4, kPreApplied = 0x1cfff4, kPostApplied = 0x1d0004, kPreMultiplied = 0x1d001c, kPreCopied = 0x1d0028, kRotationCopied = 0x1d0048, kPostOnly = 0x1d0058, kTranslated = 0x1d006c, kDirtyCleared = 0x1d008c, kStartMoved = 0x1d009c, kStartCopied = 0x1d00a8, kStartTurned = 0x1d00b8, kEndMoved = 0x1d00c8, kEndCopied = 0x1d00d4, kEndTurned = 0x1d00e4, kMatrixStacked = 0x1d011c, kPushed = 0x1d0160
    };
    const RegVar stackCursor{call, v0}; // v0, role 6
    const RegVar matIdx{call, v0}; // v0, role 35
    const RegVar channelValuesAt{call, v1}; // v1, role 3
    const RegVar channelOffset{call, v1}; // v1, role 5,9,10
    const RegVar nodeFlags{call, v1}; // v1, role 13
    const RegVar weightIndex{call, a0}; // a0, role 3
    const RegVar channelValuesPtr{call, s0}; // s0, role 1,2
    const RegVar tempMatrixAt{call, s0}; // s0, role 3,6
    const RegVar translationRow{call, s0}; // s0, role 7,8
    const RegVar transformNode{call, s1}; // s1, role 1
    const RegVar curStackEntry{call, s2}; // s2, role 2,3
    const RegVar instanceMatrix{call, s3}; // s3, role 1
    const RegVar stackPoint{call, s4}; // s4, role 1
    uint32_t nodeKeptSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t matrix = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &channelValue = f[0]; // f0, role 3,6,9,12,13,14
    uint32_t &nodeAngle = f[0]; // f0, role 4,7,10
    uint32_t &weight = f[1]; // f1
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
                const uint64_t head2 = call.reg64(a1);
                animInst = as<HdCurStack>(sym::hdCurStack_53cc30.address)->animInst;
                valueListAt = animInst + 4;
                const uint64_t nodeArg = node;
                const uint64_t nodeSaved = node;
                const uint64_t headSaved = head2;
                hierHeadRef = static_cast<uint32_t>(headSaved);
                const uint32_t animInstArg = animInst;
                const uint32_t valueListArg = valueListAt;
                const uint32_t instanceArg = animInst;
                const uint64_t nodeForCheck = nodeArg;
                const uint64_t nodeKept = nodeSaved;
                hdCurStack = 0x540000u;
                const uint64_t headKept = headSaved;
                call.leave(v0, animInstArg);
                call.leave(v1, valueListArg);
                call.leave(a0, instanceArg);
                call.leave64(a1, nodeForCheck);
                channelValuesPtr = 0;
                transformNode.setFull(nodeKept);
                nodeKeptSaved = transformNode;
                call.leave(s2, 0x540000);
                call.leave64(s5, headKept);
            }
        }
    }
    if (wide(animInst) != 0)
        channelValuesPtr.setFull(wide(valueListAt));
    if (call.callGuest(8, kAnimationCheckDirty, kDirtyChecked)) return;
dirtyChecked:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->weightChannel)));
    weightIndex.setFull(weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        channelValuesAt = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        weight = 0x3f800000u;
        goto checkWeight;
    }
    {
        const uint32_t animChannelArray = weightIndex << 2;
        const uint32_t animChannelArray2 = animChannelArray + channelValuesAt;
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
    stackCursor = hdCurStack - 0x33d0;
    if (channelValuesPtr.full() == 0)
        goto noValues;
    {
        const uint32_t matrixIndex = as<animtransform>(nodeKeptSaved)->matrixIndex;
        const uint32_t animInst2 = as<HdCurStack>(stackCursor)->animInst;
        const uint32_t matrixOffset = matrixIndex << 6;
        animated = as<animtransform>(nodeKeptSaved)->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t matrixAt = matrices + matrixOffset;
        call.leave(v0, matrices);
        call.leave(v1, matrixOffset);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        instanceMatrix = matrixAt;
        matrix = instanceMatrix;
    }
    if (wide(animated) == 0)
        goto untransformed;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        channelOffset = static_cast<uint32_t>(angleChannel0) << 2;
        if (!c)
        {
            const uint32_t channelValues = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray3 = channelOffset + channelValues;
            // type: animChannelArray3 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(nodeKeptSaved)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues);
        }
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel1)));
    call.leave64(v1, angleChannel1);
    angle02 = nodeAngle ^ 0x80000000;
    f[0] = angle02;
    as<HdAnimTransNode3Frame>(call.sp())->angle0 = angle02;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        const uint32_t channelValues2 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t angle1Offset = static_cast<uint32_t>(angleChannel1) << 2;
        const uint32_t animChannelArray7 = angle1Offset + channelValues2;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
        as<animtransform>(nodeKeptSaved)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues2);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->angleChannel2)));
    call.leave64(v1, angleChannel2);
    angle1 = nodeAngle ^ 0x80000000;
    f[0] = angle1;
    as<HdAnimTransNode3Frame>(call.sp())->angle1 = angle1;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        const uint32_t channelValues3 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t angle2Offset = static_cast<uint32_t>(angleChannel2) << 2;
        const uint32_t animChannelArray8 = angle2Offset + channelValues3;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
        as<animtransform>(nodeKeptSaved)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues3);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeKeptSaved)->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->moveChannel0)));
    call.leave64(v1, moveChannel0);
    angle2 = nodeAngle ^ 0x80000000;
    f[0] = angle2;
    as<HdAnimTransNode3Frame>(call.sp())->angle2 = angle2;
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
        channelOffset = static_cast<uint32_t>(moveChannel1) << 2;
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray6 = channelOffset + channelValues5;
            // type: animChannelArray6 AnimChannelArray
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
            as<animtransform>(nodeKeptSaved)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeKeptSaved)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel2) << 2;
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray9 = channelOffset + channelValues6;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray9)->value);
            as<animtransform>(nodeKeptSaved)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues6);
            call.leave(v1, animChannelArray9);
        }
    }
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated, {argIn64(a0, instanceMatrix.full()), argIn(a1, call.sp() + offsetof(HdAnimTransNode3Frame, angle0))})) return;
rotated:
    {
        const uint64_t flags = as<animtransform>(nodeKeptSaved)->flags;
        hasPreMatrix = flags & 0x10000ull;
        nodeFlags.setFull(flags);
    }
    {
        const bool c = hasPreMatrix == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto noPre;
    }
    call.leave64(v0, nodeFlags.full() & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode3Frame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kPreApplied, {argIn(a1, nodeKeptSaved + 0x40), argIn64(a0, tempMatrixAt.full()), argIn64(a2, instanceMatrix.full())})) return;
    preApplied:
        if (call.callGuest(8, kMathfMulMatrix, kPostApplied, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeKeptSaved + 0x80)})) return;
    postApplied:
        call.leave(s0, matrix + 0x30);
        goto translate;
    }
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied, {argIn(a1, nodeKeptSaved + 0x40), argIn64(a0, call.reg64(s0)), argIn64(a2, instanceMatrix.full())})) return;
preMultiplied:
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied, {argIn64(a1, call.reg64(s0)), argIn64(a0, instanceMatrix.full())})) return;
preCopied:
    call.leave(s0, matrix + 0x30);
    goto translate;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode3Frame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kRotationCopied, {argIn64(a1, instanceMatrix.full()), argIn64(a0, tempMatrixAt.full())})) return;
    rotationCopied:
        if (call.callGuest(8, kMathfMulMatrix, kPostOnly, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeKeptSaved + 0x80)})) return;
    }
postOnly:
    translationRow = matrix + 0x30;
translate:
    if (call.callGuest(8, kMathfAddVector, kTranslated, {argIn(a2, nodeKeptSaved + 0x30), argIn64(a0, translationRow.full()), argIn64(a1, translationRow.full())})) return;
translated:
    curStackEntry = hdCurStack - 0x33d0;
    hdCurStack = curStackEntry;
    goto moveQuery;
untransformed:
    {
        const uint32_t matrixPlus48 = matrix + 0x30;
        const uint32_t curStackAt = hdCurStack - 0x33d0;
        hdCurStack = curStackAt;
        translationRow = matrixPlus48;
        curStackEntry = curStackAt;
    }
moveQuery:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    stackPoint = hdCurStack + 0x10;
    if (call.callGuest(8, kAnimationClearDirty, kDirtyCleared)) return;
dirtyCleared:
    if (call.callGuest(8, kMathfSubVector, kStartMoved, {argIn64(a0, curStackEntry.full()), argIn64(a1, curStackEntry.full()), argIn64(a2, translationRow.full())})) return;
startMoved:
    if (call.callGuest(8, kMathfCopyVector, kStartCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, curStackEntry.full())})) return;
startCopied:
    if (call.callGuest(8, kMathfMulVec, kStartTurned, {argIn64(a0, instanceMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, curStackEntry.full())})) return;
startTurned:
    if (call.callGuest(8, kMathfSubVector, kEndMoved, {argIn64(a2, translationRow.full()), argIn64(a0, stackPoint.full()), argIn64(a1, stackPoint.full())})) return;
endMoved:
    if (call.callGuest(8, kMathfCopyVector, kEndCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, stackPoint.full())})) return;
endCopied:
    if (call.callGuest(8, kMathfMulVec, kEndTurned, {argIn64(a0, instanceMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackPoint.full())})) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(matStackRoom) != 0)
    {
        // type: s2 HdCurStack
        {
            const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t newMatOffset = hdMatIdx_4fbec42 << 6;
            const uint32_t curMatOffset = matrixIndex2 << 6;
            const uint32_t lhs = curMatOffset + sym::hdMatStack_53cc70.address;
            const uint32_t newMatrixAt = newMatOffset + sym::hdMatStack_53cc70.address;
            const uint64_t rhs = instanceMatrix.full();
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, sym::hdMatStack_53cc70.address);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixStacked:
    tracingGrid_4fbec8 = sdata->tracingGrid_4fbec8;
    {
        const bool c = wide(tracingGrid_4fbec8) == 0;
        matIdx = call.read<uint16_t>(sym::hdMatIdx_4fbec4);
        if (!c)
        {
            // type: s2 HdCurStack
            as<HdCurStack>(hdCurStack)->matrixIndex = matIdx;
            goto pushed;
        }
    }
    {
        const uint32_t firstChild = as<animtransform>(nodeKeptSaved)->firstChild;
        const uint32_t childCount = as<animtransform>(nodeKeptSaved)->childCount;
        // type: s5 HierHeadRef
        as<HierHeadRef>(hierHeadRef)->head = firstChild;
        childCountMinus1 = childCount - 0x1;
        const uint32_t matrixIndex3 = call.read<uint16_t>(sym::hdMatIdx_4fbec4);
        // type: s2 HdCurStack
        as<HdCurStack>(hdCurStack)->matrixIndex = matrixIndex3;
        call.leave(v0, matrixIndex3);
        call.leave(v1, childCount);
        call.leave(a3, childCountMinus1);
    }
    if (wide(childCountMinus1) != 0)
    {
        {
            const uint64_t hdCurStack2 = curStackEntry.full();
            const uint32_t head = nodeKeptSaved + 0xd0;
            // type: hdCurStack2 HdCurStack
            const uint32_t animInst3 = as<HdCurStack>(static_cast<uint32_t>(hdCurStack2))->animInst;
            const uint64_t queryEnd = stackPoint.full();
            if (call.callGuest(8, kHdPush, kPushed, {argIn(a0, head), argIn64(a1, hdCurStack2), argIn64(a2, queryEnd), argIn(t0, animInst3)})) return;
        }
    }
pushed:
    call.leave(v0, 1);
    goto done;
noValues:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1cfe38, 0x1cfe84u, 0x1cffc4u, 0x1cfff4u, 0x1d0004u, 0x1d001cu, 0x1d0028u, 0x1d0048u, 0x1d0058u, 0x1d006cu, 0x1d008cu, 0x1d009cu, 0x1d00a8u, 0x1d00b8u, 0x1d00c8u, 0x1d00d4u, 0x1d00e4u, 0x1d011cu, 0x1d0160u);
// int hdHatSphereTestAsm(_fvector *center, float radius, _fvector *startPoint, _fvector *endPoint): a sphere test run
// by the VU0 microprogram at 0xab0. When 250000.0 < r (f12) the answer is 1 without a test; else vf12 = *a, vf11 =
// *b, vf13 = *c, vcallms 0xab0 (a native-instruction hook at 0x1cf7e0 first) and the answer is vi3.
TMB_ROUTINE(0x1cf7c0, "hdHatSphereTestAsm__FP8_fvectorfT0T0", leaf, none)
{
    uint32_t limit;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kDone = 0x1cf7ec, kSphereTestProgram = 0xab0, kLimit = 0x48742400 /* 250000f */, kCallmsPc = 0x1cf7e0
    };
    const RegVar center{call, a0}; // a0, role 0
    const RegVar segStart{call, a1}; // a1, role 1
    const RegVar segEnd{call, a2}; // a2, role 2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    limit = kLimit; // 250000.0f
    f[0] = limit;
    bozo::fcompare(ctx, bozo::ps2f::lt(limit, f[12]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
    {
        tmb::decomp::lifted::ld128(call, center, &vf[12]);
        tmb::decomp::lifted::ld128(call, segStart, &vf[11]);
        tmb::decomp::lifted::ld128(call, segEnd, &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, kCallmsPc))
        {
            ctx->pc = kCallmsPc;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, kSphereTestProgram);
        }
        /* vnop */
        call.leave64(v0, ctx->vi[3] & 0xFFFFu);
    }
done:
    return;
}
TMB_RESUMES(0x1cf7c0, 0x1cf7ecu);
TMB_PORT_ORIGINAL(0x1cf7c0);
