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
    uint32_t entrySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint32_t v0Value = sym::hdStack_53a6b0;
            const uint32_t entry = (sdata->hdStackIdx_4fbec0 << 6) + sym::hdStack_53a6b0;
            // type: entry HdStack
            entrySaved = entry;
            const uint64_t a2Value = call.reg64(a2);
            as<HdStack>(entry)->nodes = call.reg(a0);
            as<HdStack>(entry)->nodeCount = call.reg(a3);
            as<HdStack>(entry)->animInst = call.reg(t0);
            call.leave(v0, v0Value);
            call.leave(a0, entry);
            call.leave(s0, entry);
            call.leave64(s1, a2Value);
        }
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.leave(a0, entrySaved + 0x10);
        call.move(a1, s1);
        if (call.callGuest(8, kCopyVector, kTo))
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
            const uint32_t v0Value = sym::hdStack_53a6b0 - 0x40;
            const uint32_t v1Value = index << 6;
            const uint64_t a0Value = call.reg64(a0);
            hdstack = static_cast<uint32_t>(a0Value);
            const uint32_t s0Value2 = (index << 6) + sym::hdStack_53a6b0 - 0x40;
            const uint64_t a1Value = call.reg64(a1);
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave64(a3, a1Value);
            call.leave(s0, s0Value2);
            call.leave64(s1, a0Value);
        }
        if (static_cast<int32_t>(index) <= 0)
        {
            call.leave(a2, 0xffffffffu);
            sdata->hdStackIdx_4fbec0 = 0xffffffffu;
            return finish(0xffffffffu);
        }
        const uint32_t entry = call.reg(s0);
        {
            // type: entry HdStack
            const uint32_t nodes = as<HdStack>(entry)->nodes;
            const uint64_t s0Value = call.reg64(s0);
            const uint32_t node = as<HierNodeSlot>(nodes)->node;
            // type: a3 HierHeadRef
            as<HierHeadRef>(call.reg(a3))->head = node;
            call.leave(v0, node);
            call.leave(v1, nodes);
            call.leave64(a1, s0Value);
        }
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.leave(a0, hdstack + 0x10);
        call.leave(a1, call.reg(s0) + 0x10);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        [[fallthrough]];
    case kTo:
    {
        const uint32_t entry = call.reg(s0);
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
        call.leave(s1, call.sp() + 0x20);
        call.move(s0, a0);
        node = call.reg(s0);
        call.move(a0, s1);
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
        {
            const uint32_t tree = as<hierbspnode>(node)->tree;
            const uint32_t from = sym::hdCurStack_53cc30;
            hdCurStack = from;
            const uint64_t result = call.reg64(s1);
            const uint32_t s3Value = sym::hdCurStack_53cc30 + 0x10;
            call.leave(v1, 0x540000);
            call.leave(a0, tree);
            call.leave(a1, from);
            call.leave(a2, s3Value);
            call.leave64(a3, result);
            call.leave(s2, from);
            call.leave(s3, s3Value);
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
        call.leave(s0, sym::hdMatStack_53cc70);
        node = call.reg(s0);
        call.leave(a0, matrix());
        call.leave(a2, sdata->hdResult_4fbebc + 0x10);
        if (call.callGuest(8, kApply, kNormal))
            return;
        [[fallthrough]];
    }
    case kNormal:
        call.move(a1, s1);
        call.move(a2, s3);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kSubVector, kOffset))
            return;
        [[fallthrough]];
    case kOffset:
        call.leave(s1, call.sp() + 0x10);
        call.leave(a1, call.sp());
        call.move(a2, s1);
        call.leave(a0, matrix());
        if (call.callGuest(8, kApply, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(a0, sdata->hdResult_4fbebc);
        call.move(a1, s1);
        call.leave(a2, sdata->hdEndPt_4fbeb8);
        if (call.callGuest(8, kAddVector, kDone))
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
    uint32_t s0Value;
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kDotProduct = 0x1da710, kSubtracted = 0x1cfa94, kSquared = 0x1cfaa0, kNext = 0x1cfab8
    };
    uint32_t hierHeadRef = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    switch (from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        {
            {
                const uint64_t a1Value = call.reg64(a1);
                const uint64_t a0Value = call.reg64(a0);
                const uint32_t a2Value = static_cast<uint32_t>(a0Value) + 0x10;
                const uint32_t a1Value2 = sym::hdCurStack_53cc30 + 0x10;
                const uint64_t a0Value2 = call.reg64(sp);
                const uint64_t a0Value3 = a0Value2;
                const uint64_t s1Value = a0Value;
                const uint64_t s2Value = a1Value;
                hierHeadRef = static_cast<uint32_t>(s2Value);
                call.leave64(a0, a0Value3);
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
                call.leave(s0, 0);
                call.leave64(s1, s1Value);
                call.leave64(s2, s2Value);
            }
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    case kSubtracted:
        call.move(a0, sp);
        call.move(a1, sp);
        if (call.callGuest(8, kDotProduct, kSquared))
            return;
        [[fallthrough]];
    case kSquared:
        levelCount = as<hierlod>(call.reg(s1))->levelCount;
        call.leave(a1, levelCount);
        f[1] = f[0];
        if (wide(levelCount) == 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        call.leave(v1, call.reg(s1) + 0x24);
        call.leave(a0, call.reg(s0) << 4);
        break;
    case kNext:
        break;
    default:
        return;
    }
    for (;;)
    {
        call.leave(v0, call.reg(v1) + call.reg(a0));
        // type: v0 hierlod 0x24
        f[0] = std::bit_cast<uint32_t>(as<hierlod>(call.reg(v0) - 0x24)->levelRangeSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        const bool nearer = bozo::fcond(ctx);
        call.leave(a0, call.reg(s1) + call.reg(a0));
        if (nearer)
        {
            {
                // type: a0 hierlod
                const uint32_t levelHead = as<hierlod>(call.reg(a0))->levelHead;
                // type: s2 HierHeadRef
                as<HierHeadRef>(hierHeadRef)->head = levelHead;
                call.leave(v0, 1);
                call.leave(v1, levelHead);
            }
            return finish();
        }
        {
            s0Value = call.reg(s0) + 1;
            v0Value = static_cast<int64_t>(wide(s0Value)) < static_cast<int64_t>(call.reg64(a1));
            call.leave(v0, v0Value);
            call.leave(s0, s0Value);
        }
        const bool more = wide(v0Value) != 0;
        call.leave(a0, s0Value << 4);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&](uint32_t result) {
        call.leave(v0, result);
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
        f[20] = f[12];
        call.move(s3, a0);
        call.move(s1, a1);
        call.move(s2, a2);
        as<HdSphereTest3Frame>(call.sp())->savedF22 = f[22];
        const bool huge = less(f[0], f[20]);
        as<HdSphereTest3Frame>(call.sp())->savedF21 = f[21];
        if (huge)
            return finish(1);
        call.leave(s0, call.sp() + offsetof(HdSphereTest3Frame, centerFromA));
        call.move(a1, s3);
        call.move(a0, s0);
        call.move(a2, s1);
        if (call.callGuest(8, kSubVector, kToA))
            return;
    }
        [[fallthrough]];
    case kToA:
        call.move(a0, s0);
        call.move(a1, s0);
        if (call.callGuest(8, kDotProduct, kToASquared))
            return;
        [[fallthrough]];
    case kToASquared:
        f[21] = f[0];
        if (less(f[21], f[20]))
            return finish(1);
        call.leave(v0, 1);
        call.move(a2, s1);
        call.move(a0, sp);
        f[22] = 0;
        call.move(a1, s2);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        [[fallthrough]];
    case kDirection:
        call.move(a0, sp);
        call.move(a1, sp);
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    case kNormalized:
        call.move(a0, s0);
        call.move(a1, sp);
        if (call.callGuest(8, kDotProduct, kAlong))
            return;
        [[fallthrough]];
    case kAlong:
        f[1] = f[0];
        if (!notMore(f[22], f[1]))
            return finish(0);
        {
            const uint32_t difference = bozo::fsub(ctx, f[20], f[21]);
            const uint32_t product = bozo::fmul(ctx, f[1], f[1]);
            const uint32_t sum = bozo::fadd(ctx, difference, product);
            f[0] = sum;
            f[1] = product;
        }
        {
            const bool reaches = less(f[22], f[0]);
            call.leave(s0, call.sp() + offsetof(HdSphereTest3Frame, centerFromB));
            if (!reaches)
                return finish(0);
        }
        call.move(a1, s3);
        call.move(a2, s2);
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kToB))
            return;
        [[fallthrough]];
    case kToB:
        call.move(a0, s0);
        call.move(a1, s0);
        if (call.callGuest(8, kDotProduct, kToBSquared))
            return;
        [[fallthrough]];
    case kToBSquared:
        if (less(f[0], f[20]))
            return finish(1);
        call.leave(v0, 1);
        call.move(a0, s0);
        call.move(a1, sp);
        if (call.callGuest(8, kDotProduct, kPast))
            return;
        [[fallthrough]];
    case kPast:
        return finish(notMore(f[22], f[0]) ? 0 : 1);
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
    uint32_t hdStartPt_4fbeb = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a1Value = call.reg64(a1);
        as<HdHatTestFrame>(call.sp())->savedF23 = f[23];
        const uint64_t a2Value = call.reg64(a2);
        as<HdHatTestFrame>(call.sp())->savedF22 = f[22];
        const uint64_t a0Value2 = call.reg64(sp);
        as<HdHatTestFrame>(call.sp())->savedF21 = f[21];
        as<HdHatTestFrame>(call.sp())->savedF20 = f[20];
        sdata->hdStartPt_4fbeb4 = static_cast<uint32_t>(hdStartPt_4fbeb4);
        call.leave64(a0, a0Value2);
        call.leave64(a1, hdStartPt_4fbeb4);
        call.leave64(s0, a2Value);
        call.leave64(s1, a1Value);
        call.leave64(s2, hdStartPt_4fbeb4);
        hdStartPt_4fbeb = call.reg(s2);
    }
    if (call.callGuest(8, kMathfCopyVector, kEndSet)) return;
endSet:
    {
        cminus10000 = 0xc61c4000u; // -10000.0f
        f[21] = cminus10000;
        endPtZ = as<HdHatTestFrame>(call.sp())->endPtZ;
        const uint32_t hdResult_4fbebc2 = call.sp() + offsetof(HdHatTestFrame, terrainResult);
        {
            sdata->hdEndPt_4fbeb8 = call.sp();
            const uint32_t difference = bozo::fsub(ctx, endPtZ, 0x42c80000u);
            sdata->hdResult_4fbebc = hdResult_4fbebc2;
            const uint32_t f22Value = cminus10000;
            as<HdHatTestFrame>(call.sp())->endPtZ = difference;
            f[0] = difference;
            f[1] = 0x42c80000u;
            f[20] = 0u;
            f[22] = f22Value;
            f[23] = 0u;
        }
        call.leave(at, 0x42c80000);
        call.leave(v0, hdResult_4fbebc2);
        call.leave(a0, hdResult_4fbebc2);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
    }
    if (call.callGuest(8, kMemset, kTerrainResultCleared)) return;
terrainResultCleared:
    {
        f[12] = 0x40a00000u;
        const uint64_t colour = call.reg64(s0);
        const uint32_t hdResult_4fbebc = sdata->hdResult_4fbebc;
        const uint64_t s2Value = call.reg64(s2);
        call.leave(at, 0x40a00000);
        call.leave64(a0, s2Value);
        call.leave(a1, hdResult_4fbebc);
        call.leave64(a2, colour);
    }
    if (call.callGuest(8, kTerrainGetHAT, kTerrainTested)) return;
terrainTested:
    terrainHit = static_cast<uint64_t>(static_cast<int8_t>(as<HdHatTestFrame>(call.sp())->terrainHit));
    call.leave64(v1, terrainHit);
    terrainHeight = as<HdHatTestFrame>(call.sp())->terrainHeight;
    f[0] = terrainHeight;
    if (terrainHit != 0)
    {
        f[1] = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbeb)->z);
        f[20] = terrainHeight;
        f[22] = bozo::fsub(ctx, f[1], terrainHeight);
        if (call.reg64(s1) != 0)
        {
            call.move(a0, s1);
            call.leave(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal));
            if (call.callGuest(8, kMathfCopyVector, kTerrainNormal)) return;
        }
    terrainNormal:
        call.leave(at, 0xc1200000); // -10.0f
        f[0] = 0xc1200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], 0xc1200000u));
        call.leave(v0, call.sp() + offsetof(HdHatTestFrame, objectResult));
        if (!bozo::fcond(ctx))
            goto objects;
        as<HdHatTestFrame>(call.sp())->terrainHit = 0;
        f[22] = f[21];
    }
    call.leave(v0, call.sp() + offsetof(HdHatTestFrame, objectResult));
objects:
    sdata->hdMatIdx_4fbec4 = 0;
    call.move(a0, v0);
    sdata->hdResult_4fbebc = call.reg(v0);
    call.leave(a1, 0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kMemset, kResultCleared)) return;
resultCleared:
    {
        call.leave(v1, 0x540000);
        call.leave(a0, sym::hdClosestResult_53a670.address);
        call.leave(a1, 0);
        call.leave(a2, 0x40);
        call.leave(s0, sym::hdClosestResult_53a670.address);
    }
    if (call.callGuest(8, kMemset, kClosestCleared)) return;
closestCleared:
    if (call.callGuest(8, kHdColGrid, kObjectsTested)) return;
objectsTested:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x30))));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdHatTestFrame>(call.sp())->terrainHit)));
    if (call.reg64(v1) != 0)
    {
        {
            const uint32_t f21Value = call.read<uint32_t>(call.reg(s0) + 8);
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbeb)->z);
            const uint32_t difference2 = bozo::fsub(ctx, f0Value, f21Value);
            f[0] = f0Value;
            f[21] = f21Value;
            f[23] = difference2;
        }
    }
    if (call.reg64(v0) != 0)
    {
        if (call.reg64(v1) != 0)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[21]));
            if (bozo::fcond(ctx))
                goto useObject;
            call.move(a0, s1);
            if (call.reg64(s1) == 0)
                goto defaultNormal;
            call.leave(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal));
            if (call.callGuest(8, kMathfCopyVector, kTerrainNormalAbove)) return;
        terrainNormalAbove:
            f[0] = f[20];
            goto done;
        }
        call.move(a0, s1);
        if (call.reg64(s1) == 0)
            goto defaultNormal;
        call.leave(a1, call.sp() + offsetof(HdHatTestFrame, terrainNormal));
        if (call.callGuest(8, kMathfCopyVector, kTerrainNormalOnly)) return;
    terrainNormalOnly:
        f[0] = f[20];
        goto done;
    }
    if (call.reg64(v1) == 0)
    {
        f[1] = as<HierCsPool>(hdStartPt_4fbeb - 0x10)->positionZ;
        goto useDefault;
    }
useObject:
    call.move(a0, s1);
    if (call.reg64(s1) != 0)
    {
        call.leave(a1, call.reg(s0) + 0x10);
        if (call.callGuest(8, kMathfCopyVector, kObjectNormal)) return;
    }
objectNormal:
    f[0] = f[23];
    goto done;
useDefault:
    hdDefaultHeight = sdata->hdDefaultHeight;
    f[0] = hdDefaultHeight;
    f[20] = bozo::fsub(ctx, f[1], hdDefaultHeight);
    if (call.reg64(s1) != 0)
    {
        {
            f[12] = 0;
            const uint64_t s1Value = call.reg64(s1);
            f[14] = 0x3f800000u;
            f[13] = 0u;
            call.leave(at, 0x3f800000);
            call.leave64(a0, s1Value);
        }
        if (call.callGuest(8, kMathfSetFVector, kDefaultNormal)) return;
    }
defaultNormal:
    f[0] = f[20];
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
// cells) gives a list (s5; +0 next, +4 the item: +4 the count, +8 the node pointers) walked to the end. For each item:
// hdCurStack (s0) reset (hdMatIdx, hdStackIdx, +0x30 = 0, the bits of the doubleword +0x28 cleared but bit 32 set,
// its node half 0), a unit matrix at hdMatStack, the query hdStartPt..hdEndPt copied in, tracingGrid 1. Its leading
// nodes (all but the last, by the node type: the low 6 bits of the first word, the table at 0x4f2750) are walked:
// 1 a sphere (hdHatSphereTestAsm unless flags +0xa say 8: miss, 4: hit), 3 a translation (both points less +0x10),
// 4 a transform (points less +0x40.., turned by the matrix +0x10, the matrix stacked by mathfMulMatrix3x3 while
// hdMatIdx < 1200), 6/0x1f a switch (the child chosen by the byte +8, a word or a 0x14 record, must be the next node),
// 0x11 animTrans (hdAnimTransNode), 0x19 the animation instance kept in hdCurStack + 0x30, 9 a stop; a node that
// fails sets s6 (done with the item). When none failed, the last node is pushed (hdPush, with the doubleword +0x28
// bits of hdCurStack carried into hdStack's first entry) and hdHatTraverse runs; a hit in hdResult (+0x30) higher
// than hdClosestResult's (z +8) is copied to it (64 bytes). f20 saved at sp + 0xb0; s0 the node, s2 the node index,
// s3 a node, s4 its matrix, s5 the list, s6 the item failed, s7/fp 0x540000.
TMB_ROUTINE(0x1cee88, "hdColGrid__Fv", calls, none)
{
    uint32_t fromY;
    uint32_t fromZ;
    uint32_t difference8;
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointZ2;
    uint32_t pointZ3;
    uint32_t asInt;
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
    uint32_t a1Value11;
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
    uint64_t v0Value10;
    uint32_t v0Value13;
    uint32_t v0Value21;
    uint32_t countMinus1;
    uint32_t v1Value10;
    uint32_t v1Value7;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTraverse = 0x1cf460, kHdHatSphereTestAsm = 0x1cf7c0, kHdPush = 0x1cf940, kHdAnimTransNode = 0x1cfe38, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfUnitMatrix = 0x1db098, kFloorf = 0x2139b8, kRowFound = 0x1cef34, kColumnFound = 0x1cef58, kMatrixReset = 0x1ceff8, kStartSet = 0x1cf004, kEndSet = 0x1cf010, kSphereTested = 0x1cf0a0, kStartMoved = 0x1cf0f4, kEndMoved = 0x1cf108, kStartCopied = 0x1cf19c, kStartTurned = 0x1cf1ac, kEndCopied = 0x1cf1b8, kEndTurned = 0x1cf1c8, kMatrixStacked = 0x1cf1f8, kAnimTransDone = 0x1cf2ac, kPushed = 0x1cf398, kTraversed = 0x1cf3a8, kNode = 0x1cf030, kItem = 0x1cefa0, kCase1cf068 = 0x1cf068, kCase1cf2ec = 0x1cf2ec, kCase1cf0cc = 0x1cf0cc, kCase1cf11c = 0x1cf11c, kCase1cf214 = 0x1cf214, kCase1cf2d8 = 0x1cf2d8, kCase1cf298 = 0x1cf298, kCase1cf2c0 = 0x1cf2c0, kCase1cf254 = 0x1cf254
    };
    uint32_t nodeIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t list = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s0); // what s0 holds (a resume re-enters here)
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
        f[1] = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbeb8)->x);
        f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->minX);
        call.leave(v0, colGrid);
        call.leave(v1, hdEndPt_4fbeb8);
        call.leave(a0, 0x540000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(ra, as<HdColGrid2Frame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto outLeft;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(fp, as<HdColGrid2Frame>(call.sp())->savedFp);
    if (bozo::fcond(ctx))
        goto outY;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v1))->y);
    f[2] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    if (bozo::fcond(ctx))
        goto outY;
    f[0] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(s7, as<HdColGrid2Frame>(call.sp())->savedS7);
    if (bozo::fcond(ctx))
        goto outTop;
    {
        const uint32_t difference = bozo::fsub(ctx, f[1], f[2]);
        const uint32_t f12Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
        const uint32_t quotient = bozo::fdiv(ctx, difference, f12Value);
        f[0] = difference;
        f[12] = quotient;
    }
    if (call.callGuest(8, kFloorf, kRowFound)) return;
rowFound:
    {
        const uint32_t colGrid2 = sdata->colGrid;
        f[20] = f[0];
        const uint32_t hdEndPt_4fbeb82 = sdata->hdEndPt_4fbeb8;
        {
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->minX);
            const uint32_t f12Value2 = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbeb82)->x);
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid2)->cellSize);
            const uint32_t difference2 = bozo::fsub(ctx, f12Value2, f1Value);
            const uint32_t quotient2 = bozo::fdiv(ctx, difference2, f0Value);
            f[0] = f0Value;
            f[1] = f1Value;
            f[12] = quotient2;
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
            const uint32_t f1Value2 = static_cast<uint32_t>(rowLength);
            const uint32_t asFloat = bozo::ps2f::fromInt(f1Value2);
            const uint32_t product = bozo::fmul(ctx, f[20], asFloat);
            const uint32_t sum = bozo::fadd(ctx, product, f[0]);
            asInt = bozo::ps2f::toInt(sum);
            f[0] = asInt;
            f[1] = asFloat;
            f[20] = sum;
        }
        const uint32_t v0Value = asInt;
        const uint32_t v0Value2 = v0Value << 2;
        const uint32_t hierCollisionGrid = colGrid3 + v0Value2;
        cells = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, v0Value2);
        call.leave(v1, hierCollisionGrid);
        call.leave(s5, cells);
        list = call.reg(s5);
        call.leave(s7, 0x540000);
    }
    if (wide(cells) == 0)
        goto done;
    {
        const uint32_t s0Value8 = call.reg(s7) - 0x33d0;
        hdCurStack = s0Value8;
        call.leave(s0, s0Value8);
        call.leave(fp, 0x540000);
    }
item:
    {
        const uint64_t v1Value2 = 0xffffffffffffc000ull << 16;
        const uint64_t v1Value3 = v1Value2 | 0xffffull;
        const uint64_t v1Value4 = v1Value3 << 16;
        const uint64_t v1Value5 = v1Value4 | 0xffffull;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t a0Value2 = 0x8000ull << 17;
        sdata->hdMatIdx_4fbec4 = 0;
        const uint64_t v0Value3 = nodeFields & v1Value5;
        sdata->hdStackIdx_4fbec0 = 0;
        const uint64_t v0Value4 = v0Value3 | a0Value2;
        as<HdCurStack>(hdCurStack)->animInst = 0;
        const uint64_t nodeFields3 = v0Value4 & 0xfffffffff800ffffull;
        const uint32_t a0Value3 = call.reg(fp) - 0x3390;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields3;
        // type: s0 HdCurStack
        as<HdCurStack>(hdCurStack)->matrixIndex = 0;
        call.leave64(v0, nodeFields3);
        call.leave64(v1, v1Value5);
        call.leave(a0, a0Value3);
        call.leave64(a1, 0xfffffffff800ffffull);
        call.leave(s2, 0);
        nodeIndex = call.reg(s2);
        call.leave(s6, 0);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kMatrixReset)) return;
matrixReset:
    call.leave(a1, sdata->hdStartPt_4fbeb4);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kStartSet)) return;
startSet:
    call.leave(a1, sdata->hdEndPt_4fbeb8);
    call.leave(a0, hdCurStack + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kEndSet)) return;
endSet:
    {
        const uint32_t nodes = as<HierGridCell>(list)->nodes;
        sdata->tracingGrid_4fbec8 = 1u;
        const uint32_t count = as<HierNodeList>(nodes)->count;
        countMinus1 = count - 0x1;
        const uint32_t a1Value2 = nodeIndex << 2;
        call.leave(v0, countMinus1);
        call.leave(v1, nodes);
        call.leave(a1, a1Value2);
        call.leave(t0, nodes);
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto lastNode;
node:
    {
        const uint32_t hierNodeList11 = call.reg(v1) + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList11)->nodes;
        const uint32_t word = as<hierhead>(nodes2)->word;
        const uint64_t v0Value7 = wide(word) & 0x3full;
        const uint32_t a0Value4 = static_cast<uint32_t>(v0Value7) - 0x1;
        v1Value7 = wide(a0Value4) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value7);
        call.leave(a0, a0Value4);
    }
    if (wide(v1Value7) == 0)
        goto case1cf2ec;
    {
        const uint32_t v1Value8 = call.reg(a0) << 2;
        const uint32_t v0Value8 = call.reg(v0) + 0x2750;
        const uint32_t v1Value9 = v1Value8 + v0Value8;
        hdColGridJumps3 = element<&GameConst::hdColGridJumps3>(v1Value9);
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value9);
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
            const uint32_t hierNodeList8 = call.reg(t0) + call.reg(a1);
            const uint32_t nodes3 = as<HierNodeList>(hierNodeList8)->nodes;
            const uint32_t flags = as<hiergroup>(nodes3)->flags;
            v0Value10 = wide(flags) & 0x8ull;
            hdCurStack = nodes3;
            call.leave(v1, flags);
            call.leave(s0, nodes3);
        }
    }
    {
        const bool c = v0Value10 != 0;
        call.leave(v0, 0);
        if (c)
            goto sphereResult;
    }
    call.leave64(v0, call.reg64(v1) & 0x4ull);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto sphereResult;
    }
    {
        const uint32_t a1Value3 = call.reg(s7) - 0x33d0;
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(hdCurStack)->radiusSq);
        const uint32_t hdCurStackPlus16 = hdCurStack + 0x10;
        const uint32_t a2Value = a1Value3 + 0x10;
        call.leave(a0, hdCurStackPlus16);
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value);
    }
    if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested)) return;
sphereTested:
    call.leave(t0, as<HierGridCell>(list)->nodes);
sphereResult:
    if (call.reg64(v0) == 0)
    {
        count4 = as<HierNodeList>(call.reg(t0))->count;
        call.leave(s2, count4);
        nodeIndex = call.reg(s2);
    }
    else
    {
        {
            childCount = as<hiergroup>(hdCurStack)->childCount;
            const uint32_t s0Value9 = nodeIndex + 1;
            hdCurStack = s0Value9;
            call.leave(v0, childCount);
            call.leave(s0, s0Value9);
        }
        if (wide(childCount) != 0)
            goto next;
        count5 = as<HierNodeList>(call.reg(t0))->count;
        call.leave(s2, count5);
        nodeIndex = call.reg(s2);
        call.leave(s6, 1);
        goto case1cf2ec;
    }
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf0cc:
    {
        const uint32_t hierNodeList3 = call.reg(t0) + call.reg(a1);
        const uint32_t nodes4 = as<HierNodeList>(hierNodeList3)->nodes;
        v1Value10 = call.read<uint16_t>((nodes4 + 8));
        nodes4Plus16 = nodes4 + 0x10;
        call.leave(v0, hierNodeList3);
        call.leave(v1, v1Value10);
        call.leave(a1, nodes4);
        call.leave(s1, nodes4Plus16);
    }
    if (wide(v1Value10) != 0)
    {
        {
            const uint32_t s0Value10 = call.reg(s7) - 0x33d0;
            hdCurStack = s0Value10;
            const uint64_t s1Value3 = wide(nodes4Plus16);
            call.leave(a0, s0Value10);
            call.leave(a1, s0Value10);
            call.leave64(a2, s1Value3);
            call.leave(s0, s0Value10);
        }
        if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
    startMoved:
        {
            const uint32_t hdCurStackPlus162 = hdCurStack + 0x10;
            hdCurStack = hdCurStackPlus162;
            const uint64_t s1Value4 = call.reg64(s1);
            call.leave(a0, hdCurStackPlus162);
            call.leave(a1, hdCurStackPlus162);
            call.leave64(a2, s1Value4);
            call.leave(s0, hdCurStackPlus162);
        }
        if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
    endMoved:
        call.leave(s0, nodeIndex + 1);
        hdCurStack = call.reg(s0);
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
            f[3] = call.read<uint32_t>(call.reg(s7) - 0x33d0);
            const uint32_t nodes5 = as<HierNodeList>(hierNodeList4)->nodes;
            const uint32_t hdCurStack4 = call.reg(s7) - 0x33d0;
            fromY = as<HdCurStack>(hdCurStack4)->fromY;
            const uint64_t a0Value6 = call.reg64(sp);
            f[0] = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
            fromZ = as<HdCurStack>(hdCurStack4)->fromZ;
            const uint32_t m00At = nodes5 + offsetof(hierrotate, m00);
            difference8 = bozo::fsub(ctx, f[3], f[0]);
            f[3] = difference8;
            pointX = as<HdCurStack>(hdCurStack4)->pointX;
            pointY = as<HdCurStack>(hdCurStack4)->pointY;
            const uint32_t pointAt = hdCurStack4 + offsetof(HdCurStack, point);
            {
                const uint32_t pointZ = as<HdCurStack>(hdCurStack4)->pointZ;
                call.write<uint32_t>(call.reg(s7) - 0x33d0, difference8);
                const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
                const uint32_t difference3 = bozo::fsub(ctx, fromY, f0Value2);
                as<HdCurStack>(hdCurStack4)->fromY = difference3;
                const uint32_t f0Value3 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
                const uint32_t difference4 = bozo::fsub(ctx, fromZ, f0Value3);
                as<HdCurStack>(hdCurStack4)->fromZ = difference4;
                const uint32_t f0Value4 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
                const uint32_t difference5 = bozo::fsub(ctx, pointX, f0Value4);
                as<HdCurStack>(hdCurStack4)->pointX = difference5;
                const uint32_t f0Value5 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
                const uint32_t difference6 = bozo::fsub(ctx, pointY, f0Value5);
                as<HdCurStack>(hdCurStack4)->pointY = difference6;
                const uint32_t f0Value6 = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
                const uint32_t difference7 = bozo::fsub(ctx, pointZ, f0Value6);
                as<HdCurStack>(hdCurStack4)->pointZ = difference7;
                f[0] = f0Value6;
                f[1] = difference4;
                f[2] = difference5;
                f[4] = difference3;
                f[5] = difference6;
                f[6] = difference7;
            }
            const uint64_t a0Value19 = a0Value6;
            hdCurStack = hdCurStack4;
            call.leave(v0, hierNodeList4);
            call.leave64(a0, a0Value19);
            call.leave(a1, hdCurStack4);
            call.leave(s0, hdCurStack4);
            call.leave(s1, pointAt);
            call.leave(s3, nodes5);
            call.leave(s4, m00At);
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.move(a0, s4);
    call.move(a1, sp);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfMulVec, kStartTurned)) return;
startTurned:
    call.move(a0, sp);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.move(a2, s1);
    call.move(a0, s4);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfMulVec, kEndTurned)) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        v0Value13 = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, v0Value13);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(v0Value13) != 0)
    {
        {
            const uint32_t a0Value7 = call.reg(fp) - 0x3390;
            const uint32_t v0Value14 = hdMatIdx_4fbec42 << 6;
            const uint32_t a1Value4 = a0Value7 - 0x40;
            const uint32_t a1Value5 = v0Value14 + a1Value4;
            const uint32_t a0Value8 = v0Value14 + a0Value7;
            const uint64_t s4Value2 = call.reg64(s4);
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, v0Value14);
            call.leave(a0, a0Value8);
            call.leave(a1, a1Value5);
            call.leave64(a2, s4Value2);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
    }
matrixStacked:
    {
        childCountHalf = as<hierrotate>(call.reg(s3))->childCountHalf;
        const uint32_t s0Value12 = nodeIndex + 1;
        hdCurStack = s0Value12;
        call.leave(v0, childCountHalf);
        call.leave(s0, s0Value12);
    }
    if (wide(childCountHalf) != 0)
        goto nextReload;
    {
        const uint32_t hierNodeList = as<HierGridCell>(list)->nodes;
        // type: hierNodeList HierNodeList
        const uint32_t count2 = as<HierNodeList>(hierNodeList)->count;
        call.leave(t0, hierNodeList);
        call.leave(s2, count2);
        nodeIndex = call.reg(s2);
        call.leave(s6, 1);
    }
    goto case1cf2ec;
case1cf214:
    {
        {
            const uint32_t v1Value12 = call.reg(t0) + 8;
            const uint32_t s0Value2 = nodeIndex + 1;
            const uint32_t hierNodeList5 = v1Value12 + call.reg(a1);
            const uint32_t nodes6 = as<HierNodeList>(hierNodeList5 - 0x8)->nodes;
            const uint32_t a1Value6 = s0Value2 << 2;
            const uint32_t hierNodeList9 = v1Value12 + a1Value6;
            // type: nodes6 hierswitch
            const uint32_t selected = as<hierswitch>(nodes6)->selected;
            nodes7 = as<HierNodeList>(hierNodeList9 - 0x8)->nodes;
            const uint32_t v0Value16 = selected << 2;
            const uint32_t hierswitch2 = nodes6 + v0Value16;
            children = as<hierswitch>(hierswitch2)->children[0];
            const uint32_t a2Value7 = nodes7;
            hdCurStack = s0Value2;
            call.leave(v0, v0Value16);
            call.leave(a0, hierswitch2);
            call.leave(a1, a1Value6);
            call.leave(a2, a2Value7);
            call.leave(s0, s0Value2);
        }
    }
    {
        const bool c = wide(children) == wide(nodes7);
        call.move(v1, t0);
        if (c)
            goto nextNode;
    }
    count7 = as<HierNodeList>(call.reg(t0))->count;
    call.leave(s2, count7);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf254:
    {
        {
            const uint32_t a0Value10 = call.reg(t0) + 8;
            const uint32_t s0Value3 = nodeIndex + 1;
            const uint32_t hierNodeList10 = a0Value10 + call.reg(a1);
            const uint32_t v0Value17 = s0Value3 << 2;
            nodes8 = as<HierNodeList>(hierNodeList10 - 0x8)->nodes;
            const uint32_t hierNodeList2 = a0Value10 + v0Value17;
            nodes9 = as<HierNodeList>(hierNodeList2 - 0x8)->nodes;
            // type: nodes8 HierTableSwitch
            choice = as<HierTableSwitch>(nodes8)->choice;
            const uint32_t v1Value23 = choice;
            const uint32_t a1Value12 = nodes8;
            const uint32_t a2Value8 = nodes9;
            hdCurStack = s0Value3;
            call.leave(v0, v0Value17);
            call.leave(v1, v1Value23);
            call.leave(a0, hierNodeList2);
            call.leave(a1, a1Value12);
            call.leave(a2, a2Value8);
            call.leave(a3, 0x14);
            call.leave(s0, s0Value3);
        }
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = call.reg(v0) + nodes8;
        child = as<HierTableSwitch>(hierTableSwitch)->child;
        const uint64_t t0Value = call.reg64(t0);
        call.leave(v0, child);
        call.leave64(v1, t0Value);
    }
    if (wide(child) == wide(nodes9))
        goto nextNode;
    count8 = as<HierNodeList>(call.reg(t0))->count;
    call.leave(s2, count8);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
case1cf298:
    {
        const uint32_t hierNodeList6 = call.reg(t0) + call.reg(a1);
        const uint32_t a1Value7 = call.reg(a1) + 8;
        const uint32_t nodes10 = as<HierNodeList>(hierNodeList6)->nodes;
        const uint32_t head3 = call.reg(t0) + a1Value7;
        call.leave(v0, hierNodeList6);
        call.leave(a0, nodes10);
        call.leave(a1, head3);
    }
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(t0, as<HierGridCell>(list)->nodes);
    if (call.reg64(v0) != 0)
        goto case1cf2ec;
    call.leave(s6, 1);
    // type: t0 HierNodeList
    count9 = as<HierNodeList>(call.reg(t0))->count;
    call.leave(s2, count9);
    nodeIndex = call.reg(s2);
    goto case1cf2ec;
case1cf2c0:
    {
        {
            const uint32_t hierNodeList7 = call.reg(t0) + call.reg(a1);
            const uint32_t hdCurStack2 = call.reg(s7) - 0x33d0;
            const uint32_t nodes11 = as<HierNodeList>(hierNodeList7)->nodes;
            const uint32_t s0Value4 = nodeIndex + 1;
            as<HdCurStack>(hdCurStack2)->animInst = nodes11;
            hdCurStack = s0Value4;
            call.leave(v0, hierNodeList7);
            call.leave(v1, nodes11);
            call.leave(a0, hdCurStack2);
            call.leave(s0, s0Value4);
        }
    }
    goto next;
case1cf2d8:
    count10 = as<HierNodeList>(call.reg(t0))->count;
    call.leave(s2, count10);
    nodeIndex = call.reg(s2);
    call.leave(s6, 1);
    goto case1cf2ec;
nextReload:
    call.leave(t0, as<HierGridCell>(list)->nodes);
    goto next;
case1cf2ec:
    call.leave(s0, nodeIndex + 1);
    hdCurStack = call.reg(s0);
next:
    call.move(v1, t0);
nextNode:
    {
        const uint64_t s0Value5 = call.reg64(s0);
        const uint32_t count3 = as<HierNodeList>(call.reg(v1))->count;
        const uint32_t count3Minus1 = count3 - 0x1;
        v0Value21 = static_cast<int64_t>(s0Value5) < static_cast<int64_t>(wide(count3Minus1));
        const uint32_t a1Value9 = static_cast<uint32_t>(s0Value5) << 2;
        call.leave(v0, v0Value21);
        call.leave(a1, a1Value9);
        call.leave64(s2, s0Value5);
        nodeIndex = call.reg(s2);
    }
    if (wide(v0Value21) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
lastNode:
    if (call.reg64(s6) != 0)
    {
        next2 = as<HierGridCell>(list)->next;
        call.leave(s5, next2);
        list = call.reg(s5);
    }
    else
    {
        {
            {
                const uint32_t hdCurStack3 = call.reg(s7) - 0x33d0;
                const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack3)->nodeFields;
                const uint64_t hdStack_53a6b0 = element<&GameBss::hdStack_53a6b0>(sym::hdStack_53a6b0.address + 0x28);
                const uint64_t v0Value22 = 0xffffffffffffc000ull << 16;
                const uint64_t v0Value23 = v0Value22 | 0xffffull;
                const uint64_t v0Value24 = v0Value23 << 16;
                const uint64_t v0Value25 = v0Value24 | 0xffffull;
                const uint64_t v1Value16 = static_cast<uint64_t>(static_cast<int64_t>(nodeFields2) >> 32);
                const uint32_t s0Value6 = nodeIndex << 2;
                const uint64_t v1Value17 = v1Value16 & 0x3fffull;
                const uint64_t a0Value13 = hdStack_53a6b0 & v0Value25;
                const uint64_t a2Value2 = nodeFields2 << 16;
                const uint64_t a2Value3 = static_cast<uint64_t>(static_cast<int64_t>(a2Value2) >> 32);
                const uint64_t v1Value18 = v1Value17 << 32;
                const uint64_t a2Value4 = a2Value3 & 0x7ffull;
                const uint64_t a0Value14 = a0Value13 | v1Value18;
                const uint64_t a2Value5 = a2Value4 << 16;
                const uint64_t a0Value15 = a0Value14 & 0xfffffffff800ffffull;
                const uint32_t s0Value7 = s0Value6 + 8;
                const uint64_t hdStack_53a6b02 = a0Value15 | a2Value5;
                element<&GameBss::hdStack_53a6b0>(sym::hdStack_53a6b0.address + 0x28) = hdStack_53a6b02;
                const uint32_t pointAt2 = hdCurStack3 + offsetof(HdCurStack, point);
                sdata->hdStackIdx_4fbec0 = 0;
                const uint32_t nodes12 = as<HierGridCell>(list)->nodes;
                const uint32_t animInst = as<HdCurStack>(hdCurStack3)->animInst;
                const uint32_t head = nodes12 + s0Value7;
                const uint64_t v1Value24 = v1Value18;
                hdCurStack = s0Value7;
                call.leave64(v0, 0xfffffffff800ffffull);
                call.leave64(v1, v1Value24);
                call.leave(a0, head);
                call.leave(a1, hdCurStack3);
                call.leave(a2, pointAt2);
                call.leave(a3, 1);
                call.leave(t0, animInst);
                call.leave(s0, s0Value7);
            }
        }
        if (call.callGuest(8, kHdPush, kPushed)) return;
    pushed:
        {
            const uint32_t nodes13 = as<HierGridCell>(list)->nodes;
            sdata->tracingGrid_4fbec8 = 0;
            const uint32_t head2 = nodes13 + hdCurStack;
            call.leave(a0, head2);
        }
        if (call.callGuest(8, kHdHatTraverse, kTraversed)) return;
    traversed:
        {
            hdResult = sdata->hdResult_4fbebc;
            // type: hdResult HdResult
            hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
            call.leave64(v0, hit);
            call.leave(v1, 0x540000);
            call.leave(a0, hdResult);
        }
        if (hit != 0)
        {
            {
                a1Value11 = 0x540000u - 0x5990;
                hdClosestResult2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameBss::hdClosestResult>(a1Value11).hit));
                call.leave64(v0, hdClosestResult2);
                call.leave(a1, a1Value11);
            }
            if (hdClosestResult2 == 0)
            {
                call.leave64(v0, call.read<uint64_t>(hdResult));
            }
            else
            {
                pointZ2 = as<HdResult>(hdResult)->pointZ;
                f[1] = pointZ2;
                pointZ3 = element<&GameBss::hdClosestResult>(a1Value11).pointZ;
                f[0] = pointZ3;
                bozo::fcompare(ctx, bozo::ps2f::lt(pointZ3, pointZ2));
                if (!bozo::fcond(ctx))
                {
                    next3 = as<HierGridCell>(list)->next;
                    call.leave(s5, next3);
                    list = call.reg(s5);
                    goto checkItem;
                }
                call.leave64(v0, call.read<uint64_t>(call.reg(a0)));
            }
            {
                call.write<uint64_t>(call.reg(v1) - 0x5990, call.reg64(v0));
                const uint64_t pointZW = call.read<uint64_t>(call.reg(a0) + 8);
                as<HdClosestResult>(call.reg(a1))->pointZW = pointZW;
                const uint64_t normalXY = call.read<uint64_t>(call.reg(a0) + 0x10);
                as<HdClosestResult>(call.reg(a1))->normalXY = normalXY;
                const uint64_t normalZW = call.read<uint64_t>(call.reg(a0) + 0x18);
                as<HdClosestResult>(call.reg(a1))->normalZW = normalZW;
                const uint64_t otherCsDepth = call.read<uint64_t>(call.reg(a0) + 0x20);
                as<HdClosestResult>(call.reg(a1))->otherCsDepth = otherCsDepth;
                const uint64_t handleSurface = call.read<uint64_t>(call.reg(a0) + 0x28);
                as<HdClosestResult>(call.reg(a1))->handleSurface = handleSurface;
                const uint64_t flags2 = call.read<uint64_t>(call.reg(a0) + 0x30);
                as<HdClosestResult>(call.reg(a1))->flags = flags2;
                const uint64_t tail38 = call.read<uint64_t>(call.reg(a0) + 0x38);
                as<HdClosestResult>(call.reg(a1))->tail38 = tail38;
                call.leave64(v0, flags2);
                call.leave64(v1, tail38);
            }
        }
        next4 = as<HierGridCell>(list)->next;
        call.leave(s5, next4);
        list = call.reg(s5);
    }
checkItem:
    call.leave(s0, call.reg(s7) - 0x33d0);
    hdCurStack = call.reg(s0);
    if (call.reg64(s5) != 0)
    {
        if (call.checkpoint(32, kItem)) return;
        goto item;
    }
done:
    call.leave64(ra, as<HdColGrid2Frame>(call.sp())->savedRa);
outLeft:
    call.leave64(fp, as<HdColGrid2Frame>(call.sp())->savedFp);
outY:
    call.leave64(s7, as<HdColGrid2Frame>(call.sp())->savedS7);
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
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        list = call.reg(s5);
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
    uint32_t difference6;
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
    uint32_t a3Value2;
    uint32_t childCountHalfMinus1;
    uint32_t hdHatTraverseJumps;
    uint64_t v0Value4;
    uint32_t v0Value5;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdHatSphereTestAsm = 0x1cf7c0, kHdPush = 0x1cf940, kHdPop = 0x1cf9b0, kHdLodNode = 0x1cfa60, kHdColNode = 0x1cfb10, kHdAnimTransNode = 0x1cfe38, kHdBspNode = 0x1d0190, kMathfMulVec = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSphereTested = 0x1cf50c, kLodChosen = 0x1cf540, kStartMoved = 0x1cf574, kEndMoved = 0x1cf584, kTranslatePushed = 0x1cf5ac, kStartCopied = 0x1cf62c, kStartTurned = 0x1cf63c, kEndCopied = 0x1cf648, kEndTurned = 0x1cf658, kMatrixStacked = 0x1cf68c, kRestPushed = 0x1cf6c0, kGroupPushed = 0x1cf71c, kCollisionDone = 0x1cf72c, kAnimTransDone = 0x1cf740, kBspDone = 0x1cf758, kPop = 0x1cf77c, kPopped = 0x1cf788, kChild = 0x1cf4a0, kNode = 0x1cf4a4, kSphereNode = 0x1cf4d0, kLodNode = 0x1cf534, kTranslateNode = 0x1cf550, kTransformNode = 0x1cf5b4, kSwitchNode = 0x1cf6c8, kGroupNode = 0x1cf6fc, kCollisionNode = 0x1cf724, kAnimTransNode = 0x1cf734, kBspNode = 0x1cf750, kInstanceNode = 0x1cf760, kSwitchRecordNode = 0x1cf6e0
    };
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(fp, 0x4f0000);
    call.leave(s7, 0x540000);
    call.leave(s6, call.sp() + offsetof(HdHatTraverseFrame, node));
    call.leave(s4, 0x540000);
    as<HdHatTraverseFrame>(call.sp())->savedS0 = call.reg64(s0);
    goto pop;
child:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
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
        goto pop;
    {
        const uint32_t v0Value2 = call.reg(v0) << 2;
        const uint32_t v1Value2 = call.reg(fp) + 0x27d0;
        const uint32_t v0Value3 = v0Value2 + v1Value2;
        hdHatTraverseJumps = element<&GameConst::hdHatTraverseJumps>(v0Value3);
        call.leave(v0, v0Value3);
        call.leave(v1, v1Value2);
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
    boundsHalf3 = as<hierlod>(call.reg(s0))->boundsHalf;
    call.leave(v0, boundsHalf3);
    call.leave(a0, call.reg(s4) - 0x33d0);
    if (wide(boundsHalf3) == 0)
        goto popNext;
    {
        testFlags = as<hierlod>(call.reg(s1))->testFlags;
        v0Value4 = wide(testFlags) & 0x8ull;
        call.leave(v1, testFlags);
    }
    {
        const bool c = v0Value4 != 0;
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
                        const uint32_t a1Value = call.reg(s4) - 0x33d0;
                        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(call.reg(s1))->radiusSq);
                        const uint32_t a0Value = call.reg(s1) + 0x10;
                        const uint32_t a2Value = a1Value + 0x10;
                        call.leave(a0, a0Value);
                        call.leave(a1, a1Value);
                        call.leave(a2, a2Value);
                    }
                    if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested)) return;
                }
            }
        }
    }
sphereTested:
    call.leave(a0, call.reg(s4) - 0x33d0);
    if (call.reg64(v0) == 0)
        goto popNext;
    {
        const uint32_t boundsHalf = as<hierlod>(call.reg(s1))->boundsHalf;
        const uint32_t firstChild = as<hiergroup>(call.reg(s1))->firstChild;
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
    call.leave(a1, call.reg(s4) - 0x33d0);
    call.leave(a0, call.reg(s1) + 0x24);
    goto pushRest;
lodNode:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdLodNode, kLodChosen)) return;
lodChosen:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s4) - 0x33d0);
    goto popNext;
translateNode:
    {
        boundsHalf2 = as<hierlod>(call.reg(s0))->boundsHalf;
        const uint32_t s2Value3 = call.reg(s4) - 0x33d0;
        hdCurStack = s2Value3;
        call.leave(v0, boundsHalf2);
        call.leave(s2, s2Value3);
    }
    if (wide(boundsHalf2) == 0)
        goto pop;
    call.leave(s0, call.reg(s1) + 0x10);
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, s0);
    call.leave(s3, hdCurStack + 0x10);
    if (call.callGuest(8, kMathfSubVector, kStartMoved)) return;
startMoved:
    call.move(a2, s0);
    call.move(a0, s3);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfSubVector, kEndMoved)) return;
endMoved:
    // type: s1 hiertranslate
    {
        const uint32_t v1Value3 = call.read<uint16_t>((call.reg(s1) + 8));
        const uint32_t firstChild2 = as<hiertranslate>(call.reg(s1))->firstChild;
        a3Value2 = v1Value3 - 0x1;
        as<HdHatTraverseFrame>(call.sp())->node = firstChild2;
        call.leave(v0, firstChild2);
        call.leave(v1, v1Value3);
        call.leave(a3, a3Value2);
    }
    if (wide(a3Value2) == 0)
    {
        if (call.checkpoint(32, kChild)) return;
        goto child;
    }
    {
        const uint64_t hdCurStack3 = call.reg64(s2);
        const uint32_t head = call.reg(s1) + 0x20;
        // type: hdCurStack3 HdCurStack
        const uint32_t animInst = as<HdCurStack>(static_cast<uint32_t>(hdCurStack3))->animInst;
        const uint64_t s3Value = call.reg64(s3);
        call.leave(a0, head);
        call.leave64(a1, hdCurStack3);
        call.leave64(a2, s3Value);
        call.leave(t0, animInst);
    }
    if (call.callGuest(8, kHdPush, kTranslatePushed)) return;
translatePushed:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
    if (call.checkpoint(32, kNode)) return;
    goto node;
transformNode:
    // type: s0 hierrotate
    {
        {
            f[3] = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
            const uint32_t hdCurStack4 = call.reg(s4) - 0x33d0;
            f[0] = call.read<uint32_t>(call.reg(s4) - 0x33d0);
            const uint64_t a0Value3 = call.reg64(sp);
            // type: hdCurStack4 HdCurStack
            fromY = as<HdCurStack>(hdCurStack4)->fromY;
            difference6 = bozo::fsub(ctx, f[0], f[3]);
            fromZ = as<HdCurStack>(hdCurStack4)->fromZ;
            pointX = as<HdCurStack>(hdCurStack4)->pointX;
            const uint32_t s3Value2 = call.reg(s0) + 0x10;
            pointY = as<HdCurStack>(hdCurStack4)->pointY;
            const uint32_t pointAt = hdCurStack4 + offsetof(HdCurStack, point);
            {
                call.write<uint32_t>(call.reg(s4) - 0x33d0, difference6);
                const uint32_t f0Value = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
                const uint32_t pointZ = as<HdCurStack>(hdCurStack4)->pointZ;
                const uint32_t difference = bozo::fsub(ctx, fromY, f0Value);
                as<HdCurStack>(hdCurStack4)->fromY = difference;
                const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
                const uint32_t difference2 = bozo::fsub(ctx, fromZ, f0Value2);
                as<HdCurStack>(hdCurStack4)->fromZ = difference2;
                const uint32_t f0Value3 = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
                const uint32_t difference3 = bozo::fsub(ctx, pointX, f0Value3);
                as<HdCurStack>(hdCurStack4)->pointX = difference3;
                const uint32_t f0Value4 = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
                const uint32_t difference4 = bozo::fsub(ctx, pointY, f0Value4);
                as<HdCurStack>(hdCurStack4)->pointY = difference4;
                const uint32_t f0Value5 = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
                const uint32_t difference5 = bozo::fsub(ctx, pointZ, f0Value5);
                as<HdCurStack>(hdCurStack4)->pointZ = difference5;
                f[0] = f0Value5;
                f[1] = difference;
                f[2] = difference2;
                f[3] = difference3;
                f[4] = difference4;
                f[5] = difference5;
            }
            const uint64_t a0Value8 = a0Value3;
            hdCurStack = hdCurStack4;
            call.leave64(a0, a0Value8);
            call.leave(a1, hdCurStack4);
            call.leave(s2, hdCurStack4);
            call.leave(s3, s3Value2);
            call.leave(s5, pointAt);
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfMulVec, kStartTurned)) return;
startTurned:
    call.move(a0, sp);
    call.move(a1, s5);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    call.move(a0, s3);
    call.move(a1, sp);
    call.move(a2, s5);
    if (call.callGuest(8, kMathfMulVec, kEndTurned)) return;
endTurned:
    {
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        v0Value5 = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, v0Value5);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(v0Value5) != 0)
    {
        // type: s2 HdCurStack
        {
            const uint32_t matrixIndex = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t v0Value6 = call.reg(s7) - 0x3390;
            const uint32_t a0Value4 = hdMatIdx_4fbec42 << 6;
            const uint32_t a1Value2 = matrixIndex << 6;
            const uint32_t a0Value5 = a0Value4 + v0Value6;
            const uint32_t a1Value3 = a1Value2 + v0Value6;
            const uint64_t s3Value3 = call.reg64(s3);
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, v0Value6);
            call.leave(a0, a0Value5);
            call.leave(a1, a1Value3);
            call.leave64(a2, s3Value3);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
    }
matrixStacked:
    // type: s1 hierrotate
    {
        const uint32_t firstChild3 = as<hierrotate>(call.reg(s1))->firstChild;
        const uint32_t childCountHalf = as<hierrotate>(call.reg(s1))->childCountHalf;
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
    call.leave(a0, call.reg(s1) + 0x54);
pushRest:
    {
        const uint32_t instance = call.read<uint32_t>(call.reg(a1) + 0x30);
        call.leave(a2, (sym::hdCurStack_53cc30.address + 0x10));
        call.leave(t0, instance);
    }
    if (call.callGuest(8, kHdPush, kRestPushed)) return;
restPushed:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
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
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = call.reg(a0) + call.reg(s0);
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
        const uint32_t hdCurStack2 = call.reg(s4) - 0x33d0;
        const uint32_t word4 = as<hierhead>(call.reg(s0))->word4;
        // type: hdCurStack2 HdCurStack
        const uint32_t animInst2 = as<HdCurStack>(hdCurStack2)->animInst;
        const uint32_t a0Value7 = call.reg(s0) + 8;
        const uint32_t pointAt2 = hdCurStack2 + offsetof(HdCurStack, point);
        as<HdHatTraverseFrame>(call.sp())->node = word4;
        call.leave(v0, word4);
        call.leave(a0, a0Value7);
        call.leave(a1, hdCurStack2);
        call.leave(a2, pointAt2);
        call.leave(a3, 1);
        call.leave(t0, animInst2);
    }
    if (call.callGuest(8, kHdPush, kGroupPushed)) return;
groupPushed:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
    if (call.checkpoint(32, kNode)) return;
    goto node;
collisionNode:
    call.move(a0, s0);
    if (call.callGuest(8, kHdColNode, kCollisionDone)) return;
collisionDone:
    call.leave(a0, call.reg(s4) - 0x33d0);
    goto popNext;
animTransNode:
    call.move(a0, s0);
    call.move(a1, s6);
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, call.reg(s4) - 0x33d0);
    goto popNext;
bspNode:
    call.move(a0, s0);
    if (call.callGuest(8, kHdBspNode, kBspDone)) return;
bspDone:
    call.leave(a0, call.reg(s4) - 0x33d0);
    goto popNext;
instanceNode:
    // type: s0 animCharInstance
    childCount = as<animCharInstance>(call.reg(s0))->childCount;
    call.leave(a3, childCount);
    call.leave(a1, call.reg(s4) - 0x33d0);
    if (wide(childCount) != 0)
    {
        call.move(t0, s1);
        call.leave(a0, call.reg(s1) + 0x2c);
        call.leave(a2, call.reg(a1) + 0x10);
        if (call.callGuest(8, kHdPush, kPop)) return;
    }
pop:
    call.leave(a0, call.reg(s4) - 0x33d0);
popNext:
    call.move(a1, s6);
    if (call.callGuest(8, kHdPop, kPopped)) return;
popped:
    call.leave(s1, as<HdHatTraverseFrame>(call.sp())->node);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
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
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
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
    uint32_t difference4;
    uint32_t quotient2;
    uint32_t startZ;
    uint32_t c0_001;
    uint32_t cminus0_001;
    uint32_t fromZ;
    uint32_t fromY;
    uint32_t hitX2;
    uint32_t planeCount;
    uint64_t pushPlane;
    uint64_t v0Value3;
    uint32_t v0Value4;
    uint32_t v0Value5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatSphereTestAsm = 0x1cf7c0, kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kDpsub = 0x217fb0, kDpcmp = 0x218540, kFptodp = 0x219b38, kSphereTested = 0x1cfb74, kStartCopied = 0x1cfb88, kEndCopied = 0x1cfb9c, kStartDistance = 0x1cfbbc, kEndDistance = 0x1cfbd0, kEndClipped = 0x1cfc2c, kStartClipped = 0x1cfc5c, kHitDistance = 0x1cfcec, kNormalTurned = 0x1cfd18, kSlope = 0x1cfd28, kSlopeDouble = 0x1cfd34, kSignChecked = 0x1cfd44, kNegated = 0x1cfd54, kSizeChecked = 0x1cfd68, kOffsetFound = 0x1cfdc8, kOffsetTurned = 0x1cfde8, kHitPlaced = 0x1cfdf8, kPlane = 0x1cfbb0
    };
    uint32_t endCopy = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t planeIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        f[23] = 0;
        f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->radiusSq);
        call.leave(a0, hiercollisionvolume2Plus16);
        call.leave(a1, sym::hdCurStack_53cc30.address);
        call.leave(a2, (sym::hdCurStack_53cc30.address + 0x10));
        call.leave(s0, sym::hdCurStack_53cc30.address);
        call.leave64(s3, hiercollisionvolume2);
        hiercollisionvolume2Saved = call.reg(s3);
        call.leave(s4, (sym::hdCurStack_53cc30.address + 0x10));
        call.leave(s5, 0);
        call.leave(s6, 0x540000);
    }
    if (call.callGuest(8, kHdHatSphereTestAsm, kSphereTested)) return;
sphereTested:
    call.leave64(ra, as<HdColNode3Frame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfCopyVector, kStartCopied)) return;
startCopied:
    call.leave(s2, 0);
    planeIndex = call.reg(s2);
    call.leave(s1, call.sp() + offsetof(HdColNode3Frame, clippedEnd));
    endCopy = call.reg(s1);
    call.move(a1, s4);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfCopyVector, kEndCopied)) return;
endCopied:
    planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    call.leave(v0, planeCount);
    call.leave(s4, 0x4a0000);
    if (static_cast<int64_t>(wide(planeCount)) <= 0)
        goto hit;
    f[22] = f[23];
    call.leave(s0, hiercollisionvolume2Saved + 0x30);
plane:
    call.move(a0, s0);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfDotProduct, kStartDistance)) return;
startDistance:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    call.move(a0, s0);
    call.move(a1, s1);
    f[21] = bozo::fsub(ctx, f[0], f[1]);
    if (call.callGuest(8, kMathfDotProduct, kEndDistance)) return;
endDistance:
    f[1] = std::bit_cast<uint32_t>(as<HierColPlane>(call.reg(s0))->distance);
    bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[21]));
    difference4 = bozo::fsub(ctx, f[0], f[1]);
    f[20] = difference4;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], difference4));
        call.leave64(ra, as<HdColNode3Frame>(call.sp())->savedRa);
        if (bozo::fcond(ctx))
            goto done;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[22]));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[22]));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[22]));
        if (!bozo::fcond(ctx))
            goto checkEnd;
        call.leave(a1, call.reg(s4) - 0xa10);
        if (call.callGuest(8, kMathfDotProduct, kEndClipped)) return;
    endClipped:
        {
            const uint32_t quotient = bozo::fdiv(ctx, f[20], f[0]);
            const uint32_t endZ = as<HdColNode3Frame>(call.sp())->endZ;
            const uint32_t f3Value = quotient ^ 0x80000000;
            const uint32_t difference = bozo::fsub(ctx, endZ, f3Value);
            as<HdColNode3Frame>(call.sp())->endZ = difference;
            f[0] = quotient;
            f[1] = difference;
            f[3] = f3Value;
        }
        goto nextLoad;
    }
checkEnd:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[22]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
        goto next;
    }
    call.leave(a1, call.reg(s4) - 0xa10);
    if (call.callGuest(8, kMathfDotProduct, kStartClipped)) return;
startClipped:
    {
        quotient2 = bozo::fdiv(ctx, f[21], f[0]);
        f[0] = quotient2;
        startZ = as<HdColNode3Frame>(call.sp())->startZ;
        const uint32_t planeMask = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeMask;
        const uint32_t v0Value = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (planeIndex & 31u));
        const uint64_t v0Value2 = wide(v0Value) ^ 0x1ull;
        {
            v0Value3 = v0Value2 & 0x1ull;
            const uint32_t f3Value2 = quotient2 ^ 0x80000000;
            const uint32_t difference2 = bozo::fsub(ctx, startZ, f3Value2);
            as<HdColNode3Frame>(call.sp())->startZ = difference2;
            f[1] = difference2;
            f[3] = f3Value2;
        }
        call.leave64(v0, v0Value3);
    }
    if (v0Value3 != 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[21]));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto next;
        }
        f[23] = f[21];
        call.move(s5, s2);
    }
nextLoad:
    call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
next:
    {
        const uint32_t s2Value = planeIndex + 1;
        v0Value4 = static_cast<int64_t>(wide(s2Value)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t s0Value = call.reg(s0) + 0x10;
        call.leave(v0, v0Value4);
        call.leave(s0, s0Value);
        call.leave(s2, s2Value);
        planeIndex = call.reg(s2);
    }
    if (wide(v0Value4) != 0)
    {
        if (call.checkpoint(32, kPlane)) return;
        goto plane;
    }
hit:
    {
        const uint32_t hdResult_4fbebc = sdata->hdResult_4fbebc;
        const uint32_t s2Value2 = call.reg(s6) - 0x33d0;
        // type: hdResult_4fbebc HdResult
        as<HdResult>(hdResult_4fbebc)->hit = 1u;
        pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(hiercollisionvolume2Saved)->pushPlane)));
        v0Value5 = static_cast<int64_t>(pushPlane) < 0;
        call.leave(v0, v0Value5);
        call.leave64(v1, pushPlane);
        call.leave(a0, s2Value2);
        call.leave(s2, s2Value2);
        planeIndex = call.reg(s2);
        call.leave(s4, 0);
        call.leave(s7, 0x540000);
    }
    if (wide(v0Value5) == 0)
        call.leave64(s5, pushPlane);
    {
        const uint32_t s1Value = call.reg(s5) << 4;
        const uint32_t s0Value2 = s1Value + 0x30;
        const uint32_t s0Value3 = hiercollisionvolume2Saved + s0Value2;
        call.leave(a1, s0Value3);
        call.leave(s0, s0Value3);
        call.leave(s1, s1Value);
        endCopy = call.reg(s1);
    }
    if (call.callGuest(8, kMathfDotProduct, kHitDistance)) return;
hitDistance:
    // type: s2 HdCurStack
    {
        const uint32_t matrixIndex = as<HdCurStack>(planeIndex)->matrixIndex;
        const uint32_t hiercollisionvolume3 = hiercollisionvolume2Saved + endCopy;
        f[1] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume3)->planeDistance);
        const uint32_t v0Value6 = call.reg(s7) - 0x3390;
        const uint32_t hdResult_4fbebc2 = sdata->hdResult_4fbebc;
        const uint32_t a0Value3 = matrixIndex << 6;
        const uint64_t s0Value4 = call.reg64(s0);
        f[21] = bozo::fsub(ctx, f[0], f[1]);
        const uint32_t a0Value4 = a0Value3 + v0Value6;
        const uint32_t hdResult_4fbebc2Plus16 = hdResult_4fbebc2 + 0x10;
        call.leave(v0, v0Value6);
        call.leave(a0, a0Value4);
        call.leave64(a1, s0Value4);
        call.leave(a2, hdResult_4fbebc2Plus16);
        call.leave(s1, hiercollisionvolume3);
        endCopy = call.reg(s1);
    }
    if (call.callGuest(8, kMathfMulTransVec, kNormalTurned)) return;
normalTurned:
    {
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave64(a0, s0Value5);
        call.leave(a1, sym::hdRayDir.address);
    }
    if (call.callGuest(8, kMathfDotProduct, kSlope)) return;
slope:
    f[20] = f[0];
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kSlopeDouble)) return;
slopeDouble:
    call.move(s0, v0);
    call.move(a1, s4);
    call.move(a0, s0);
    if (call.callGuest(8, kDpcmp, kSignChecked)) return;
signChecked:
    call.move(a1, s0);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.move(a0, s4);
        if (call.callGuest(8, kDpsub, kNegated)) return;
    negated:
        call.move(s0, v0);
    }
    {
        const uint64_t dblHatMinDenom = fieldAt<&GameConst::dblHatMinDenom>(0x4f0000u + 0x2850); // the double 0.001
        const uint64_t s0Value6 = call.reg64(s0);
        call.leave(at, 0x4f0000);
        call.leave64(a0, s0Value6);
        call.leave64(a1, dblHatMinDenom);
    }
    if (call.callGuest(8, kDpcmp, kSizeChecked)) return;
sizeChecked:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[3] = bozo::fdiv(ctx, f[21], f[20]);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], 0u));
        c0_001 = 0x3a83126fu; // 0.001f
        f[20] = c0_001;
        if (!bozo::fcond(ctx))
        {
            f[3] = bozo::fdiv(ctx, f[21], c0_001);
            goto place;
        }
        cminus0_001 = 0xba83126fu; // -0.001f
        f[20] = cminus0_001;
        f[3] = bozo::fdiv(ctx, f[21], cminus0_001);
    }
place:
    {
        const uint32_t hdCurStack2 = call.reg(s6) - 0x33d0; // hdCurStack
        fromZ = as<HdCurStack>(hdCurStack2)->fromZ;
        const uint32_t s1Value3 = call.sp() + offsetof(HdColNode3Frame, hitOffset);
        fromY = as<HdCurStack>(hdCurStack2)->fromY;
        f[2] = fromY;
        hitX2 = call.read<uint32_t>(call.reg(s6) - 0x33d0);
        f[1] = hitX2;
        const uint32_t a1Value = call.sp() + offsetof(HdColNode3Frame, hitX);
        {
            as<HdColNode3Frame>(call.sp())->hitY = fromY;
            as<HdColNode3Frame>(call.sp())->hitX = hitX2;
            const uint32_t f3Value3 = f[3] ^ 0x80000000;
            const uint32_t difference3 = bozo::fsub(ctx, fromZ, f3Value3);
            as<HdColNode3Frame>(call.sp())->hitZ = difference3;
            f[0] = difference3;
            f[3] = f3Value3;
        }
        call.leave(a0, s1Value3);
        call.leave(a1, a1Value);
        call.leave(a2, hdCurStack2);
        call.leave(s0, hdCurStack2);
        call.leave(s1, s1Value3);
        endCopy = call.reg(s1);
    }
    if (call.callGuest(8, kMathfSubVector, kOffsetFound)) return;
offsetFound:
    // type: s0 HdCurStack
    {
        const uint32_t matrixIndex2 = as<HdCurStack>(call.reg(s0))->matrixIndex;
        const uint32_t v0Value7 = call.reg(s7) - 0x3390;
        const uint32_t s0Value8 = call.sp() + offsetof(HdColNode3Frame, turnedOffset);
        const uint64_t s1Value4 = call.reg64(s1);
        const uint32_t a0Value5 = matrixIndex2 << 6;
        const uint32_t a0Value6 = a0Value5 + v0Value7;
        call.leave(v0, v0Value7);
        call.leave(a0, a0Value6);
        call.leave64(a1, s1Value4);
        call.leave(a2, s0Value8);
        call.leave(s0, s0Value8);
    }
    if (call.callGuest(8, kMathfMulTransVec, kOffsetTurned)) return;
offsetTurned:
    call.leave(a0, sdata->hdResult_4fbebc);
    call.move(a2, s0);
    call.leave(a1, sdata->hdStartPt_4fbeb4);
    if (call.callGuest(8, kMathfAddVector, kHitPlaced)) return;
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
    uint64_t v0Value;
    uint32_t v0Value2;
    uint32_t v1Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1cf940, kMathfMulVec = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kDirtyChecked = 0x1cfe84, kRotated = 0x1cffc4, kPreApplied = 0x1cfff4, kPostApplied = 0x1d0004, kPreMultiplied = 0x1d001c, kPreCopied = 0x1d0028, kRotationCopied = 0x1d0048, kPostOnly = 0x1d0058, kTranslated = 0x1d006c, kDirtyCleared = 0x1d008c, kStartMoved = 0x1d009c, kStartCopied = 0x1d00a8, kStartTurned = 0x1d00b8, kEndMoved = 0x1d00c8, kEndCopied = 0x1d00d4, kEndTurned = 0x1d00e4, kMatrixStacked = 0x1d011c, kPushed = 0x1d0160
    };
    uint32_t matrix = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s5); // what s5 holds (a resume re-enters here)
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
    {
        {
            {
                const uint64_t a0Value = call.reg64(a0);
                const uint64_t a1Value = call.reg64(a1);
                animInst = as<HdCurStack>(sym::hdCurStack_53cc30.address)->animInst;
                v1Value = animInst + 4;
                const uint64_t a1Value4 = a0Value;
                const uint64_t s1Value = a0Value;
                const uint64_t s5Value = a1Value;
                hierHeadRef = static_cast<uint32_t>(s5Value);
                const uint32_t v0Value4 = animInst;
                const uint32_t v1Value9 = v1Value;
                const uint32_t a0Value5 = animInst;
                const uint64_t a1Value5 = a1Value4;
                const uint64_t s1Value2 = s1Value;
                hdCurStack = 0x540000u;
                const uint64_t s5Value2 = s5Value;
                call.leave(v0, v0Value4);
                call.leave(v1, v1Value9);
                call.leave(a0, a0Value5);
                call.leave64(a1, a1Value5);
                call.leave(s0, 0);
                call.leave64(s1, s1Value2);
                call.leave(s2, 0x540000);
                call.leave64(s5, s5Value2);
            }
        }
    }
    if (wide(animInst) != 0)
        call.leave64(s0, wide(v1Value));
    if (call.callGuest(8, kAnimationCheckDirty, kDirtyChecked)) return;
dirtyChecked:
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
    call.leave(v0, hdCurStack - 0x33d0);
    if (call.reg64(s0) == 0)
        goto noValues;
    {
        const uint32_t matrixIndex = as<animtransform>(call.reg(s1))->matrixIndex;
        const uint32_t animInst2 = as<HdCurStack>(call.reg(v0))->animInst;
        const uint32_t v1Value2 = matrixIndex << 6;
        animated = as<animtransform>(call.reg(s1))->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t s3Value = matrices + v1Value2;
        call.leave(v0, matrices);
        call.leave(v1, v1Value2);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        call.leave(s3, s3Value);
        matrix = call.reg(s3);
    }
    if (wide(animated) == 0)
        goto untransformed;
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
    angle02 = f[0] ^ 0x80000000;
    f[0] = angle02;
    as<HdAnimTransNode3Frame>(call.sp())->angle0 = angle02;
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
    angle1 = f[0] ^ 0x80000000;
    f[0] = angle1;
    as<HdAnimTransNode3Frame>(call.sp())->angle1 = angle1;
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
    angle2 = f[0] ^ 0x80000000;
    f[0] = angle2;
    as<HdAnimTransNode3Frame>(call.sp())->angle2 = angle2;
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
    call.move(a0, s3);
    call.leave(a1, call.sp() + offsetof(HdAnimTransNode3Frame, angle0));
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
    call.leave(s0, call.sp() + offsetof(HdAnimTransNode3Frame, tempMatrix));
    if (call.reg64(v0) != 0)
    {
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
        call.leave(s0, matrix + 0x30);
        goto translate;
    }
    call.leave(a1, call.reg(s1) + 0x40);
    call.move(a0, s0);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfMulMatrix, kPreMultiplied)) return;
preMultiplied:
    call.move(a1, s0);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCopyMatrix, kPreCopied)) return;
preCopied:
    call.leave(s0, matrix + 0x30);
    goto translate;
noPre:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(HdAnimTransNode3Frame, tempMatrix));
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s3);
        call.move(a0, s0);
        if (call.callGuest(8, kMathfCopyMatrix, kRotationCopied)) return;
    rotationCopied:
        call.move(a1, s0);
        call.move(a0, s3);
        call.leave(a2, call.reg(s1) + 0x80);
        if (call.callGuest(8, kMathfMulMatrix, kPostOnly)) return;
    }
postOnly:
    call.leave(s0, matrix + 0x30);
translate:
    call.leave(a2, call.reg(s1) + 0x30);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kTranslated)) return;
translated:
    call.leave(s2, hdCurStack - 0x33d0);
    hdCurStack = call.reg(s2);
    goto moveQuery;
untransformed:
    {
        const uint32_t matrixPlus48 = matrix + 0x30;
        const uint32_t s2Value2 = hdCurStack - 0x33d0;
        hdCurStack = s2Value2;
        call.leave(s0, matrixPlus48);
        call.leave(s2, s2Value2);
    }
moveQuery:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    call.leave(s4, hdCurStack + 0x10);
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
    {
        const uint32_t hdMatIdx_4fbec4 = sdata->hdMatIdx_4fbec4;
        v0Value2 = static_cast<int64_t>(wide(hdMatIdx_4fbec4)) < 1200;
        hdMatIdx_4fbec42 = hdMatIdx_4fbec4 + 1;
        call.leave(v0, v0Value2);
        call.leave(v1, hdMatIdx_4fbec42);
    }
    if (wide(v0Value2) != 0)
    {
        // type: s2 HdCurStack
        {
            const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
            const uint32_t a0Value2 = hdMatIdx_4fbec42 << 6;
            const uint32_t a1Value2 = matrixIndex2 << 6;
            const uint32_t a1Value3 = a1Value2 + sym::hdMatStack_53cc70.address;
            const uint32_t a0Value3 = a0Value2 + sym::hdMatStack_53cc70.address;
            const uint64_t s3Value2 = call.reg64(s3);
            sdata->hdMatIdx_4fbec4 = hdMatIdx_4fbec42;
            call.leave(v0, sym::hdMatStack_53cc70.address);
            call.leave(a0, a0Value3);
            call.leave(a1, a1Value3);
            call.leave64(a2, s3Value2);
        }
        if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixStacked)) return;
    }
matrixStacked:
    tracingGrid_4fbec8 = sdata->tracingGrid_4fbec8;
    {
        const bool c = wide(tracingGrid_4fbec8) == 0;
        call.leave(v0, call.read<uint16_t>(sym::hdMatIdx_4fbec4));
        if (!c)
        {
            // type: s2 HdCurStack
            as<HdCurStack>(hdCurStack)->matrixIndex = call.reg(v0);
            goto pushed;
        }
    }
    {
        const uint32_t firstChild = as<animtransform>(call.reg(s1))->firstChild;
        const uint32_t childCount = as<animtransform>(call.reg(s1))->childCount;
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
            const uint64_t hdCurStack2 = call.reg64(s2);
            const uint32_t head = call.reg(s1) + 0xd0;
            // type: hdCurStack2 HdCurStack
            const uint32_t animInst3 = as<HdCurStack>(static_cast<uint32_t>(hdCurStack2))->animInst;
            const uint64_t s4Value = call.reg64(s4);
            call.leave(a0, head);
            call.leave64(a1, hdCurStack2);
            call.leave64(a2, s4Value);
            call.leave(t0, animInst3);
        }
        if (call.callGuest(8, kHdPush, kPushed)) return;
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
// int hdHatSphereTestAsm(_fvector *a, float r, _fvector *b, _fvector *c): a sphere test run by the VU0
// microprogram at 0xab0. When 250000.0 < r (f12) the answer is 1 without a test; else vf12 = *a, vf11 = *b,
// vf13 = *c, vcallms 0xab0 (a native-instruction hook at 0x1cf7e0 first) and the answer is vi3.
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
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[12]);
        tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(a2), &vf[13]);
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
