// TMB decompilation: hdcar. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/HdCurStack.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::HdCurStack;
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
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/GameConst.h"
#include "records/HierHeadRef.h"
#include "records/HdStack.h"
#include "frames/hdcar.h"
#include "records/HdResult.h"
#include "records/HdCsTestPts.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::HdStack;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::HdCsTestPts;
using tmb::decomp::records::FVector;

// int hdLineSphereTest(_fvector *center, float radius2, _fvector *from, _fvector *to): whether the segment from..to
// passes within the sphere (its squared radius given): an end inside it, or the centre beside the segment (ahead of
// from, behind to, the closest approach inside). sp the unit direction, sp + 0x10 center - from, sp + 0x20
// center - to. s0 from, s1 sp + 0x10, s2 center, s3 to; f20 a squared length, f21 radius2, f22 0.
TMB_ROUTINE(0x1cc158, "hdLineSphereTest__FP8_fvectorfT0T0", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kDot = 0x1da710,
        kDirection = 0x1cc19c, kUnit = 0x1cc1a8, kFromEnd = 0x1cc1bc, kAlongFrom = 0x1cc1f8, kToEnd = 0x1cc23c,
        kAlongTo = 0x1cc278
    };
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{21, 0x88}, {20, 0x80}, {22, 0x90}};
    const RegVar segmentFrom{call, s0}; // s0, role 1
    const RegVar centerToAt{call, s0}; // s0, role 2
    const RegVar centerFromAt{call, s1}; // s1, role 1
    const RegVar sphereCenter{call, s2}; // s2, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &projTo = f[0]; // f0, role 9
    uint32_t &projFrom = f[1]; // f1, role 6
    uint32_t &distanceSq = f[20]; // f20
    uint32_t &radiusSq = f[21]; // f21
    uint32_t sp0 = call.sp();
    bool hit = false;
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s3, 0x60}, {s2, 0x50}, {s0, 0x30}, {s1, 0x40}, {ra, 0x70}});
        sp0 = call.sp();
        call.move(s3, a2);
        sphereCenter.setFull(call.reg64(a0));
        segmentFrom.setFull(call.reg64(a1));
        as<HdLineSphereTestFrame>(sp0)->savedF21 = f[21];
        radiusSq = f[12];
        as<HdLineSphereTestFrame>(sp0)->savedF20 = f[20];
        call.leave(a0, sp0);
        call.move(a1, s3);
        as<HdLineSphereTestFrame>(sp0)->savedF22 = f[22];
        if (call.callGuest(8, kSubVector, kDirection, {argIn64(a2, segmentFrom.full())}))
            return;
        [[fallthrough]];
    case kDirection:
        if (call.callGuest(8, kNormalize, kUnit, {argIn(a0, sp0), argIn(a1, sp0)}))
            return;
        [[fallthrough]];
    case kUnit:
        centerFromAt = sp0 + offsetof(HdLineSphereTestFrame, centerFromX);
        if (call.callGuest(8, kSubVector, kFromEnd, {argIn64(a2, segmentFrom.full()), argIn64(a0, centerFromAt.full()), argIn64(a1, sphereCenter.full())}))
            return;
        [[fallthrough]];
    case kFromEnd:
        {
            const uint32_t centerFromX2 = as<HdLineSphereTestFrame>(sp0)->centerFromX;
            const uint32_t centerFromY = as<HdLineSphereTestFrame>(sp0)->centerFromY;
            const uint32_t fromDxSq = bozo::fmul(ctx, centerFromX2, centerFromX2);
            const uint32_t centerFromZ = as<HdLineSphereTestFrame>(sp0)->centerFromZ;
            const uint32_t fromDySq = bozo::fmul(ctx, centerFromY, centerFromY);
            const uint32_t fromDzSq = bozo::fmul(ctx, centerFromZ, centerFromZ);
            const uint32_t fromDxySq = bozo::fadd(ctx, fromDxSq, fromDySq);
            const uint32_t fromDistSq = bozo::fadd(ctx, fromDxySq, fromDzSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(fromDistSq, radiusSq));
            f[0] = fromDzSq;
            f[1] = fromDxySq;
            f[2] = fromDySq;
            distanceSq = fromDistSq;
        }
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        if (call.callGuest(8, kDot, kAlongFrom, {argIn64(a0, centerFromAt.full()), argIn(a1, sp0)}))
            return;
        [[fallthrough]];
    case kAlongFrom:
        f[22] = 0;
        projFrom = f[0];
        bozo::fcompare(ctx, bozo::ps2f::le(0u, projFrom));
        if (!bozo::fcond(ctx))
            break;
        {
            const uint32_t radiusSlack = bozo::fsub(ctx, radiusSq, distanceSq);
            const uint32_t projFromSq = bozo::fmul(ctx, projFrom, projFrom);
            const uint32_t discriminant = bozo::fadd(ctx, radiusSlack, projFromSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, discriminant));
            f[0] = discriminant;
            f[1] = projFromSq;
        }
        centerToAt = sp0 + offsetof(HdLineSphereTestFrame, centerToX);
        if (!bozo::fcond(ctx))
            break;
        if (call.callGuest(8, kSubVector, kToEnd, {argIn64(a1, sphereCenter.full()), argIn64(a2, call.reg64(s3)), argIn64(a0, centerToAt.full())}))
            return;
        [[fallthrough]];
    case kToEnd:
        {
            const uint32_t centerToX2 = as<HdLineSphereTestFrame>(sp0)->centerToX;
            const uint32_t centerToY = as<HdLineSphereTestFrame>(sp0)->centerToY;
            const uint32_t toDxSq = bozo::fmul(ctx, centerToX2, centerToX2);
            const uint32_t centerToZ = as<HdLineSphereTestFrame>(sp0)->centerToZ;
            const uint32_t toDySq = bozo::fmul(ctx, centerToY, centerToY);
            const uint32_t toDzSq = bozo::fmul(ctx, centerToZ, centerToZ);
            const uint32_t toDxySq = bozo::fadd(ctx, toDxSq, toDySq);
            const uint32_t toDistSq = bozo::fadd(ctx, toDxySq, toDzSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(toDistSq, radiusSq));
            f[0] = toDxySq;
            f[1] = toDzSq;
            f[2] = toDySq;
            distanceSq = toDistSq;
        }
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        if (call.callGuest(8, kDot, kAlongTo, {argIn64(a0, centerToAt.full()), argIn(a1, sp0)}))
            return;
        [[fallthrough]];
    case kAlongTo:
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], projTo));
        hit = !bozo::fcond(ctx);
        break;
    default:
        return;
    }
    call.leave(v0, hit ? 1 : 0);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(sp0 + k.offset);
    call.close64(0xa0, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1cc158, 0x1cc19cu, 0x1cc1a8u, 0x1cc1bcu, 0x1cc1f8u, 0x1cc23cu, 0x1cc278u);

// ---- Hand-drafted routines (drafts/n) ---------------------------------------------------------------------------

// void hdInitCar(void): dummyGroup's first word made 0x40001 | its bit 6 (bits 0..17 kept from bit 6 up to 17 only
// through the mask: the word & ~0x3f | 1, & 0x3ffff, | 0x40000, & 0xfffc007f), its floats +0xc 100 and +0x1c 10, the
// words +0x4, +0x10, +0x14, +0x18 and the halves +0x8, +0xa zeroed.
TMB_ROUTINE(0x1c8d40, "hdInitCar__Fv", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kHundred = 0x42c80000, kTen = 0x41200000;
    const uint32_t group = sym::dummyGroup_53a640;
    // type: group hiergroup
    uint32_t *f = call.ctx->fu;
    {
        uint32_t groupWord = as<hiergroup>(group)->word;
        groupWord = ((((groupWord & 0xffffffc0u) | 1) & 0x3ffff) | 0x40000) & 0xfffc007fu;
        const uint32_t maskedWord = groupWord;
        const uint32_t tenFloat = kTen;
        f[1] = kHundred;
        f[0] = kTen;
        as<hiergroup>(group)->word = groupWord;
        as<hiergroup>(group)->radius = std::bit_cast<float>(static_cast<uint32_t>(kTen));
        as<hiergroup>(group)->radiusSq = std::bit_cast<float>(static_cast<uint32_t>(kHundred));
        as<hiergroup>(group)->boundsWord = 0;
        as<hiergroup>(group)->childCount = 0;
        as<hiergroup>(group)->flags = 0;
        as<hiergroup>(group)->centerX = 0;
        as<hiergroup>(group)->centerY = 0;
        as<hiergroup>(group)->centerZ = 0;
        call.leave(at, tenFloat);
        call.leave(v0, group);
        call.leave(v1, maskedWord);
        call.leave(a0, 0xfffc007fu);
        call.leave(a1, 0x540000);
        call.leave(a2, 0xffffffc0u);
        call.leave(a3, 0x40000);
    }
}
TMB_WAITS(0x1c8d40);

// void hdLodNode(_hierlod *lod, _hierhead **out): the level of detail for the distance from the lod's centre (+0x10)
// to hdCurStack's position (+0x10): the squared distance (mathfSubVector into sp, mathfDotProduct) against each
// level's squared range (the floats at +0x24, 0x10 bytes apart, the count the half +0x4); at the first one it is
// under, *out becomes the level's node (+0x28), and hdCurStack's doubleword +0x28 takes the current node's bits 18 up
// in its bits 32..45 (when its bits 18 up are set) and the bits 7..17 of the node's first word in its bits 16..26
// (when set). v0 1 when a level was found, else 0. s0 the level, s1 the lod, s2 out.
TMB_ROUTINE(0x1cafa0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kSubVector = 0x1daf28, kDot = 0x1da710;
    constexpr uint32_t kDifference = 0x1cafd4, kSquared = 0x1cafe0, kLoop = 0x1caff8;
    const RegVar levelAt{call, v0}; // v0, role 3
    const RegVar rangesBase{call, v1}; // v1, role 3
    const RegVar levelTotal{call, a0}; // a0, role 4
    const RegVar levelOffset{call, a2}; // a2, role 4,5
    const RegVar lodNode{call, s1}; // s1, role 1
    const RegVar levelIndex{call, s0}; // s0
    uint32_t index = levelIndex; // what s0 holds (a resume re-enters here)
    uint32_t lod = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s2); // what s2 holds (a resume re-enters here)
    const uint32_t stack = sym::hdCurStack_527a00;
    // type: stack HdCurStack
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rangeSq = f[0]; // f0, role 3
    uint32_t &distanceSq = f[1]; // f1, role 3
    bool found = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        {
            {
                const uint64_t out = call.reg64(a1);
                const uint64_t lod2 = call.reg64(a0);
                const uint32_t rhs = static_cast<uint32_t>(lod2) + 0x10;
                const uint32_t pointAt = stack + offsetof(HdCurStack, point);
                const uint32_t diffVecAt = call.sp();
                const uint64_t lodSaved = lod2;
                const uint64_t outSaved = out;
                hierHeadRef = static_cast<uint32_t>(outSaved);
                call.leave(a0, diffVecAt);
                call.leave(a1, pointAt);
                call.leave(a2, rhs);
                levelIndex = 0;
                index = levelIndex;
                lodNode.setFull(lodSaved);
                lod = lodNode;
                call.leave64(s2, outSaved);
            }
        }
        if (call.callGuest(8, kSubVector, kDifference))
            return;
        [[fallthrough]];
    case kDifference:
        if (call.callGuest(8, kDot, kSquared, {argIn(a0, call.sp()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kSquared:
    {
        const uint32_t count = as<hierlod>(lod)->levelCount;
        levelTotal = count;
        distanceSq = f[0];
        if (count == 0)
            break;
        rangesBase = lod + 0x24;
        levelOffset = index << 4;
        [[fallthrough]];
    }
    case kLoop:
        // v1 the ranges, a2 the level's offset, a0 the count, f1 the squared distance.
        for (;;)
        {
            levelAt = rangesBase + levelOffset;
            rangeSq = std::bit_cast<uint32_t>(as<hierlod>(levelAt - 0x24)->levelRangeSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, rangeSq));
            if (bozo::fcond(ctx))
            {
                found = true;
                break;
            }
            levelIndex = index + 1;
            index = levelIndex;
            const bool more = static_cast<int64_t>(levelIndex.full()) < static_cast<int64_t>(levelTotal.full());
            call.leave(v0, more);
            levelOffset = index << 4;
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
        break;
    default:
        return;
    }
    if (found)
    {
        // type: s2 HierHeadRef
        uint32_t node = as<HierHeadRef>(hierHeadRef)->head;
        call.leave(v1, node);
        uint32_t nodeWord = as<hierhead>(node)->word;
        call.leave(a1, nodeWord);
        call.leave(v0, nodeWord & 0xfffc0000u);
        call.leave(a0, 0x520000);
        if (call.reg64(v0) != 0)
        {
            call.leave(v1, nodeWord >> 18);
            call.leave(a0, stack);
            call.leave64(a1, 0xffffc000ffffffffull);
            const uint64_t bits = (as<HdCurStack>(stack)->nodeFields & 0xffffc000ffffffffull) |
                                  (static_cast<uint64_t>(nodeWord >> 18) << 32);
            {
                const uint64_t mergedNodeFields = bits;
                const uint64_t nodeIdBits = static_cast<uint64_t>(nodeWord >> 18) << 32;
                as<HdCurStack>(stack)->nodeFields = bits;
                node = as<HierHeadRef>(hierHeadRef)->head;
                const uint32_t currentNode = node;
            }
        }
        nodeWord = as<hierhead>(node)->word;
        call.leave(v1, nodeWord);
        call.leave(v0, nodeWord & 0x3ff80);
        call.leave(a1, 0x520000);
        if (call.reg64(v0) != 0)
        {
            const uint64_t field = static_cast<uint64_t>((nodeWord >> 7) & 0x7ff) << 16;
            call.leave(a1, stack);
            const uint64_t bits = (as<HdCurStack>(stack)->nodeFields & 0xfffffffff800ffffull) | field;
            as<HdCurStack>(stack)->nodeFields = bits;
        }
        {
            const uint32_t level = lod + levelOffset;
            const uint32_t levelHead = as<hierlod>(level)->levelHead;
            as<HierHeadRef>(hierHeadRef)->head = levelHead;
            call.leave(v0, 1);
            call.leave(v1, levelHead);
            call.leave(a0, level);
        }
    }
    else
        call.leave(v0, 0);
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1cafa0, 0x1cafd4u, 0x1cafe0u, 0x1caff8u);
TMB_WAITS(0x1cafa0);

// void hdBothIn(_fvector *a, _fvector *b, int side): both ends added as test points. Side 8: each added with flag 1
// (hdAddPt; the second jumped to). Sides 4, 5 and 6 (any other as 6 with the second corner 0): the corners
// (hdCornerAdded, a word each) for a (0, 2, 3, 3) and b (1, 1, 2, 0), each end added with flag 0 unless its corner is
// already, the corner then marked 1. a3 a, s0 the corner's word, s1 b, s2 b's corner, s3 hdCornerAdded.
TMB_ROUTINE(0x1ce458, "hdBothIn__FP8_fvectorT0i", calls, none)
{
    uint32_t hdCornerAdded;
    uint32_t hdCornerAdded2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kAddPt = 0x1cebe8;
    constexpr uint32_t kFirstAdded = 0x1ce494, kCornerAAdded = 0x1ce530, kCornerBAdded = 0x1ce560;
    const RegVar firstEnd{call, a3}; // a3, role 1
    const RegVar cornerAFlagAt{call, s0}; // s0, role 1
    const RegVar cornerBFlagAt{call, s0}; // s0, role 2
    const RegVar pointB{call, s1}; // s1, role 1
    const RegVar cornerBIndex{call, s2}; // s2, role 1,2,3
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] {
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto point = [&](uint32_t v) {
        // type: v FVector
        f[14] = std::bit_cast<uint32_t>(as<FVector>(v)->z);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(v)->x);
        f[13] = std::bit_cast<uint32_t>(as<FVector>(v)->y);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
        firstEnd.setFull(call.reg64(a0));
        call.leave(v0, 8);
        pointB.setFull(call.reg64(a1));
        const uint64_t side = call.reg64(a2);
        if (side == 8)
        {
            call.leave(a0, 1);
            point(firstEnd);
            if (call.callGuest(8, kAddPt, kFirstAdded))
                return;
            goto second;
        }
        uint32_t cornerA = 3;
        call.leave(v0, 4);
        if (side == 4)
            cornerA = 0, call.leave(s2, 1);
        else
        {
            call.leave(v0, 5);
            if (side == 5)
                cornerA = 2, call.leave(s2, 1);
            else
            {
                cornerBIndex = side == 6 ? 2 : 0;
            }
        }
        {
            const uint32_t cornerIndex = cornerA;
            const uint32_t cornerOffset = cornerA << 2;
            const uint32_t cornerAddedBase = sym::hdCornerAdded;
            const uint32_t cornerAddedAt = cornerOffset + cornerAddedBase;
            hdCornerAdded = element<&GameBss::hdCornerAdded>(cornerAddedAt);
            call.leave(v1, cornerOffset);
            cornerAFlagAt = cornerAddedAt;
            call.leave(s3, cornerAddedBase);
        }
        const bool added = wide(hdCornerAdded) != 0;
        call.leave(v0, cornerBIndex << 2);
        if (added)
            goto cornerB;
        point(call.reg(a3));
        if (call.callGuest(8, kAddPt, kCornerAAdded, {argIn(a0, 0)}))
            return;
        goto cornerAAdded;
    }
    case kFirstAdded:
    second:
        point(pointB);
        call.leave(a0, 1);
        finish();
        call.jumpGuest(kAddPt);
        return;
    case kCornerAAdded:
    cornerAAdded:
        {
            element<&GameBss::hdCornerAdded>(cornerAFlagAt) = 1;
            const uint32_t cornerBOffset = cornerBIndex << 2;
            call.leave(v0, cornerBOffset);
        }
    cornerB:
        {
            const uint32_t cornerBAddedAt = call.reg(v0) + call.reg(s3);
            hdCornerAdded2 = element<&GameBss::hdCornerAdded>(cornerBAddedAt);
            call.leave(v1, hdCornerAdded2);
            cornerBFlagAt = cornerBAddedAt;
        }
        if (wide(hdCornerAdded2) != 0)
            return finish();
        point(pointB);
        if (call.callGuest(8, kAddPt, kCornerBAdded, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kCornerBAdded:
        call.leave(v0, 1);
        element<&GameBss::hdCornerAdded>(cornerBFlagAt) = 1;
        finish();
        break;
    default:
        return;
    }
}
TMB_RESUMES(0x1ce458, 0x1ce494u, 0x1ce530u, 0x1ce560u);
TMB_WAITS(0x1ce458);

// void hdAddPt(float x, float y, float z, int flag): the next test point (hdCsTestPts + 0x70 + hdPtIndex * 0x10) set
// to x, y, z (mathfSetFVector); its byte at hdCsTestPts + 0x3a + index set to 1 when flagged, the one at + 0x8 +
// index cleared; hdPtIndex counted up, and back down when it reaches 50 (reported first when printDebug is set: the
// message at 0x4f2728, "HD point generation overflow...", with the bits 18 up of the cs's node). s0 the flag.
TMB_ROUTINE(0x1cebe8, "hdAddPt__Ffffi", calls, none)
{
    uint32_t printDebug;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kSetVector = 0x1dc008, kPrintf = 0x21d1c8, kSet = 0x1cec10, kReported = 0x1cec74;
    constexpr uint32_t kOverflow = 0x4f2728;
    const RegVar pointsBase{call, v0}; // v0, role 3
    const RegVar ptCount{call, v1}; // v1, role 5,6
    const uint32_t points = sym::hdCsTestPts_4fbe78, index = sym::hdPtIndex;
    // type: points PtrCell
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t offset = (call.read<uint32_t>(index) << 4) + 0x70;
        call.move(s0, a0);
        call.leave(v0, offset);
        if (call.callGuest(8, kSetVector, kSet, {argIn(a0, as<PtrCell>(points)->value + offset)}))
            return;
        [[fallthrough]];
    }
    case kSet:
    {
        pointsBase = as<PtrCell>(points)->value;
        if (call.reg64(s0) != 0)
        {
            {
                const uint32_t pointIndex = call.read<uint32_t>(index);
                const uint32_t pointAt = pointsBase + pointIndex;
                element<&HdCsTestPts::pointFlagged>(pointAt + 0x3a) = 1;
                call.leave(a0, 1);
            }
        }
        {
            const uint32_t pointIndex2 = call.read<uint32_t>(index);
            const uint32_t pointAt2 = as<PtrCell>(points)->value + pointIndex2;
            element<&HdCsTestPts::pointActive>(pointAt2 + 0x8) = 0;
        }
        const uint32_t next = call.read<uint32_t>(index) + 1;
        call.leave(v1, next);
        const bool room = static_cast<int32_t>(next) < 50;
        call.leave(v0, room);
        call.write<uint32_t>(index, next);
        if (room)
            return finish();
        printDebug = sdata->printDebug;
        call.leave(v0, printDebug);
        call.leave(a0, 0x4f0000);
        if (wide(printDebug) == 0)
            break;
        {
            const uint32_t hdCsTestPts = as<PtrCell>(points)->value;
            // type: hdCsTestPts HdCsTestPts
            const uint32_t format = kOverflow;
            const uint32_t hierCsPool = as<HdCsTestPts>(hdCsTestPts)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
            // type: hierhead2 hierhead
            const uint32_t nodeId = as<hierhead>(hierhead2)->word >> 18;
            call.leave(v0, hierCsPool);
            call.leave(v1, hierhead2);
            call.leave(a0, format);
            call.leave(a1, nodeId);
        }
        if (call.callGuest(8, kPrintf, kReported))
            return;
        [[fallthrough]];
    }
    case kReported:
        ptCount = call.read<uint32_t>(index);
        break;
    default:
        return;
    }
    ptCount = ptCount - 1;
    call.write<uint32_t>(index, ptCount);
    finish();
}
TMB_RESUMES(0x1cebe8, 0x1cec10u, 0x1cec74u);
TMB_WAITS(0x1cebe8);

// ---- Drafts (drafts/ag): the 128-bit copies and the rest, written by hand from the lifted ones ----
#include "tmb/decomp/lifted.h"

namespace
{
    // The hdStack entries (64 bytes each, sym::hdStack_525480, top index sym::hdStackIdx_4fbeac) and hdCurStack hold:
    // +0x10 a 16-byte vector, +0x20 a hierhead ** cursor, +0x24 a count, +0x28 a halfword, +0x30 a word, and in the
    // doubleword at +0x28 two more fields: bits 16..26 and bits 32..45.
    constexpr uint64_t drag_hd_kHighField = 0xffffc000ffffffffull; // all but bits 32..45
    constexpr uint64_t drag_hd_kMidField = 0xfffffffff800ffffull;  // all but bits 16..26
    // The doubleword `into` with its bits 32..45 from `high` (as a word, sign-extended) and its bits 16..26 from `mid`'s.
    uint64_t drag_hd_withHigh(uint64_t into, uint64_t high) { return (into & drag_hd_kHighField) | ((high & 0x3fff) << 32); }
    uint64_t drag_hd_midOf(uint64_t from) { return (static_cast<uint64_t>(static_cast<int64_t>(from << 16) >> 32) & 0x7ff) << 16; }
}

// void hdPush(_hierhead **cursor, int half, _fvector *vector, unsigned count, _animCharInstance *instance): fills
// hdStack[hdStackIdx]: +0x20 cursor, +0x24 count, +0x28 half, +0x30 instance, +0x10 the vector (a 128-bit copy), and
// the doubleword +0x28's fields at bits 32..45 and 16..26 from hdCurStack's; the index then grows if under 150.
TMB_ROUTINE(0x1cae18, "hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance", leaf, none)
{
    const uint32_t animCharInstance = call.arg(4);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    const RegVar pushedNodes{call, a0}; // a0, role 0
    const RegVar matrixIdx{call, a1}; // a1, role 0
    const RegVar origin{call, a2}; // a2, role 0
    const RegVar nodeTotal{call, a3}; // a3, role 0
    const uint32_t index = sdata->hdStackIdx_4fbeac;
    call.leave(t2, index);
    const uint32_t entry = sym::hdStack_525480 + (index << 6);
    // type: entry HdStack
    call.leave(t1, entry);
    as<HdStack>(entry)->nodes = pushedNodes;
    as<HdStack>(entry)->nodeCount = nodeTotal;
    as<HdStack>(entry)->matrixIndex = static_cast<uint16_t>(matrixIdx);
    as<HdStack>(entry)->animInst = animCharInstance;
    uint8_t vector[16];
    tmb::decomp::lifted::ld128(call, origin, vector);
    tmb::decomp::lifted::st128(call, entry + 0x10, vector);
    call.leaveQuad(v0, vector);
    const uint64_t current = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00).nodeFields;
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(current) >> 32) & 0x3fff;
    const uint64_t mid = drag_hd_midOf(current);
    const uint64_t fields = ((drag_hd_withHigh(as<HdStack>(entry)->nodeFields, high)) & drag_hd_kMidField) | mid;
    as<HdStack>(entry)->nodeFields = fields;
    const bool room = static_cast<int32_t>(index) < 150;

    call.leave64(v1, fields);
    call.leave64(a0, high << 32);
    call.leave(a1, room);
    call.leave64(a2, drag_hd_kMidField);
    call.leave64(v0, mid);
    if (room)
    {
        sdata->hdStackIdx_4fbeac = index + 1;
        call.leave(v0, index + 1);
    }
}
TMB_WAITS(0x1cae18);

// int hdPop(_hdstack *into, _hierhead **node): with an entry on hdStack (else the index set to -1): the entry below the
// top gives *node (*its cursor +0x20), into's +0x10 vector (a 128-bit copy), into's doubleword +0x28 fields (bits
// 32..45 from the entry's word +0x2c, bits 16..26 from its doubleword +0x28), into's halfword +0x28 and word +0x30;
// its count +0x24 drops: while not 0 its cursor steps on (+4), at 0 the entry is popped. Returns the index.
TMB_ROUTINE(0x1caeb8, "hdPop__FP8_hdstackPP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    const RegVar headSlot{call, t2}; // t2, role 1
    uint32_t index = sdata->hdStackIdx_4fbeac;
    call.leave(t0, index);
    call.move(t1, a0);
    headSlot.setFull(call.reg64(a1));
    // type: t2 HierHeadRef
    if (static_cast<int32_t>(index) <= 0)
    {
        call.leave(t0, 0xffffffffu);
        sdata->hdStackIdx_4fbeac = 0xffffffffu;
        call.move(v0, t0);
        return;
    }
    const uint32_t into = call.reg(t1);
    const uint32_t entry = sym::hdStack_525480 - 0x40 + (index << 6);
    {
        // type: entry HdStack
        const uint32_t pointAt = into + offsetof(HdStack, point);
        const uint32_t pointAt2 = entry + offsetof(HdStack, point);
        const uint32_t cursor = as<HdStack>(entry)->nodes;
        // type: cursor HierHeadRef
        const uint32_t head = as<HierHeadRef>(cursor)->head;
        as<HierHeadRef>(headSlot)->head = head;
        call.leave(v1, head);
        call.leave(a0, cursor);
        call.leave(a1, pointAt2);
        call.leave(a2, pointAt);
        call.leave(a3, entry);
    }
    uint8_t vector[16];
    tmb::decomp::lifted::ld128(call, entry + 0x10, vector);
    tmb::decomp::lifted::st128(call, into + 0x10, vector);
    call.leaveQuad(v0, vector);
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(as<HdStack>(entry)->nodeId))) & 0x3fff;
    uint64_t fields = drag_hd_withHigh(as<HdStack>(into)->nodeFields, high);
    as<HdStack>(into)->nodeFields = fields;
    const uint64_t mid = drag_hd_midOf(as<HdStack>(entry)->nodeFields);
    fields = (fields & drag_hd_kMidField) | mid;
    as<HdStack>(into)->nodeFields = fields;
    const uint32_t count = as<HdStack>(entry)->nodeCount - 1;
    const uint16_t half = as<HdStack>(entry)->matrixIndex;
    const uint32_t instance = as<HdStack>(entry)->animInst;
    as<HdStack>(into)->matrixIndex = half;
    as<HdStack>(into)->animInst = instance;
    as<HdStack>(entry)->nodeCount = count;
    call.leave(v1, half);
    call.leave(a0, instance);
    call.leave64(a1, drag_hd_kMidField);
    if (count != 0)
    {
        as<HdStack>(entry)->nodes = as<HdStack>(entry)->nodes + 4;
        call.move(v0, t0);
        return;
    }
    call.leave(t0, index - 1);
    sdata->hdStackIdx_4fbeac = index - 1;
    call.move(v0, t0);
}
TMB_WAITS(0x1caeb8);

// void hdBothOut(_fvector *, _fvector *, int corner, _hierhead *node): with a node of kind 10 (its word's low 6 bits)
// the line from hdRotEndPt to hdRotStartPt is tested against it (hdLineTest, hdCsPtIndex moved up by 6 meanwhile).
// Then the result's corner point (hdResult + corner * 64) and its point +0x180 are taken relative to hdEndPt and
// turned by the routine at 0x1da1e8 with the test points' matrix (*hdCsTestPts +0x20) into sp+0 and sp+0x10; their
// midpoint on one axis is added (hdAddPt): x with flag 0 for corners 4 and 6, y with flag 1 for corner 8, y with flag 0
// otherwise. s3 the corner, s2 the node, s1 corner * 64, s0 a scratch vector.
TMB_ROUTINE(0x1ce588, "hdBothOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    uint32_t secondTurned2;
    uint32_t firstTurnedX2;
    uint32_t secondTurned3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, // mathfCopyVector__FP8_fvectorT0
        kLineTest = 0x1cc2b8,   // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8,  // (matrix, vector, out)
        kAddPt = 0x1cebe8,      // hdAddPt__Ffffi
        kEndCopied = 0x1ce5e0, kStartCopied = 0x1ce5f4, kTested = 0x1ce604, kFirstRelative = 0x1ce62c,
        kFirstTurned = 0x1ce644, kSecondRelative = 0x1ce65c, kSecondTurned = 0x1ce674, kAddedX = 0x1ce6b4,
        kAddedY1 = 0x1ce6ec, kAddedY0 = 0x1ce71c,
    };
    const RegVar nodeKind{call, v0}; // v0, role 2
    const RegVar startCopyAt{call, s0}; // s0, role 1
    const RegVar relativeAt{call, s0}; // s0, role 2
    const RegVar endCopyAt{call, s1}; // s1, role 1
    const RegVar resultByteOffset{call, s1}; // s1, role 2
    const RegVar testNode{call, s2}; // s2, role 1
    const RegVar bothCorner{call, s3}; // s3, role 1
    uint32_t cornerIndex = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t node = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    constexpr uint32_t kHalf = 0x3f000000; // 0.5f
    // The midpoint of the two turned points on one axis (+0 x, +4 y), the other two from the first point.
    const auto addMidpoint = [&](uint32_t flag, bool y, uint32_t site) {
        const uint32_t sp = call.sp();
        call.leave(a0, flag);
        if (y)
        {
            secondTurned2 = as<HdBothOutFrame>(sp)->secondTurned[1];
            f[0] = secondTurned2;
            call.leave(at, kHalf);
            {
                const uint32_t half = kHalf;
                const uint32_t ySum = bozo::fadd(ctx, f[13], secondTurned2);
                const uint32_t firstTurnedX = as<HdBothOutFrame>(sp)->firstTurnedX;
                const uint32_t firstTurnedZ = as<HdBothOutFrame>(sp)->firstTurnedZ;
                const uint32_t midY = bozo::fmul(ctx, ySum, half);
                f[1] = half;
                f[12] = firstTurnedX;
                f[13] = midY;
                f[14] = firstTurnedZ;
            }
        }
        else
        {
            firstTurnedX2 = as<HdBothOutFrame>(sp)->firstTurnedX;
            secondTurned3 = as<HdBothOutFrame>(sp)->secondTurned[0];
            f[0] = secondTurned3;
            call.leave(at, kHalf);
            {
                const uint32_t half2 = kHalf;
                const uint32_t xSum = bozo::fadd(ctx, firstTurnedX2, secondTurned3);
                const uint32_t firstTurnedY = as<HdBothOutFrame>(sp)->firstTurnedY;
                const uint32_t firstTurnedZ2 = as<HdBothOutFrame>(sp)->firstTurnedZ;
                const uint32_t midX = bozo::fmul(ctx, xSum, half2);
                f[1] = half2;
                f[12] = midX;
                f[13] = firstTurnedY;
                f[14] = firstTurnedZ2;
            }
        }
        return call.callGuest(8, kAddPt, site);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s3, 0x80}, {s2, 0x70}, {ra, 0x90}, {s1, 0x60}, {s0, 0x50}});
        bothCorner.setFull(call.reg64(a2));
        cornerIndex = bothCorner;
        testNode.setFull(call.reg64(a3));
        node = testNode;
        if (testNode.full() == 0)
            goto result;
        nodeKind = as<hierhead>(node)->word & 0x3f;
        call.leave(v1, 10);
        if (nodeKind.full() != 10)
            goto result;
        {
            const uint32_t hdCsPtIndex = sdata->hdCsPtIndex + 6;
            const uint32_t destination = call.sp() + offsetof(HdBothOutFrame, endCopy);
            const uint32_t source = sym::hdRotEndPt;
            sdata->hdCsPtIndex = hdCsPtIndex;
            call.leave(v0, hdCsPtIndex);
            call.leave(a0, destination);
            call.leave(a1, source);
            endCopyAt = destination;
        }
        if (call.callGuest(8, kCopyVector, kEndCopied))
            return;
    }
        [[fallthrough]];
    case kEndCopied:
        startCopyAt = call.sp() + offsetof(HdBothOutFrame, startCopy);
        if (call.callGuest(8, kCopyVector, kStartCopied, {argIn(a1, sym::hdRotStartPt), argIn64(a0, startCopyAt.full())}))
            return;
        [[fallthrough]];
    case kStartCopied:
        if (call.callGuest(8, kLineTest, kTested, {argIn64(a0, endCopyAt.full()), argIn64(a1, startCopyAt.full()), argIn64(a2, testNode.full())}))
            return;
        [[fallthrough]];
    case kTested:
        call.leave(v1, sdata->hdCsPtIndex - 6);
        sdata->hdCsPtIndex = call.reg(v1);
    result:
        {
            const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
            const uint32_t cornerRelAt = call.sp() + offsetof(HdBothOutFrame, cornerOffset);
            const uint32_t resultOffset = cornerIndex << 6;
            const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
            const uint32_t hdResult = hdResult_4fbe88 + resultOffset;
            // type: hdResult HdResult
            call.leave(a0, cornerRelAt);
            call.leave(a1, hdResult);
            call.leave(a2, hdEndPt_4fbe7c);
            relativeAt = cornerRelAt;
            resultByteOffset = resultOffset;
        }
        if (call.callGuest(8, kSubVector, kFirstRelative))
            return;
        [[fallthrough]];
    case kFirstRelative:
        {
            const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
            const uint64_t out2 = relativeAt.full();
            const uint64_t firstTurnedAt = call.reg64(29);
            const uint32_t csPlus32 = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs + 0x20;
            call.leave(v0, hdCsTestPts_4fbe78);
            call.leave(a0, csPlus32);
            call.leave64(a1, out2);
            call.leave64(a2, firstTurnedAt);
        }
        if (call.callGuest(8, kTransform, kFirstTurned))
            return;
        [[fallthrough]];
    case kFirstTurned:
        if (call.callGuest(8, kSubVector, kSecondRelative, {argIn64(a0, relativeAt.full()), argIn(a2, sdata->hdEndPt_4fbe7c), argIn(a1, sdata->hdResult_4fbe88 + resultByteOffset + 0x180)}))
            return;
        [[fallthrough]];
    case kSecondRelative:
        {
            const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
            const uint64_t out3 = relativeAt.full();
            const uint32_t secondTurnedAt = call.sp() + offsetof(HdBothOutFrame, secondTurned);
            const uint32_t csPlus322 = as<HdCsTestPts>(hdCsTestPts_4fbe782)->cs + 0x20;
            call.leave(v0, hdCsTestPts_4fbe782);
            call.leave(a0, csPlus322);
            call.leave64(a1, out3);
            call.leave(a2, secondTurnedAt);
        }
        if (call.callGuest(8, kTransform, kSecondTurned))
            return;
        [[fallthrough]];
    case kSecondTurned:
    {
        const uint32_t corner = cornerIndex;
        if (corner == 4 || corner == 6)
        {
            call.leave(v0, 6);
            if (addMidpoint(0, false, kAddedX))
                return;
            break;
        }
        call.leave(v0, 8);
        f[13] = as<HdBothOutFrame>(call.sp())->firstTurnedY;
        if (corner == 8)
        {
            if (addMidpoint(1, true, kAddedY1))
                return;
        }
        else if (addMidpoint(0, true, kAddedY0))
            return;
        break;
    }
    case kAddedX:
    case kAddedY1:
    case kAddedY0:
        break;
    default:
        return;
    }
    call.close64(0xa0, {{ra, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1ce588, 0x1ce5e0u, 0x1ce5f4u, 0x1ce604u, 0x1ce62cu, 0x1ce644u, 0x1ce65cu, 0x1ce674u, 0x1ce6b4u, 0x1ce6ecu,
            0x1ce71cu);
TMB_WAITS(0x1ce588);

// void hdLineResult(_hiercollisionvolume *volume, int plane): where the ray (hdRotStartPt along hdRayDir) meets the
// volume's plane (the plane index its signed byte +7, else `plane` when that is negative; planes 16 bytes from +0x30,
// the distance their float +0xc): t = -(start . n - d) / (dir . n) (n turned by the routine at 0x1da298 with
// hdCurStack's matrix, hdMatStack + its halfword +0x28 * 64, into the result's +0x10). The hit point (start + t dir,
// on the stack) is taken relative to hdRotStartPt, turned, added to hdWsStartPt into the result (hdResult +
// hdCsPtIndex * 64); +0x24 the squared distance from the start; +0x2e and +0x2c the volume's word >> 18 and its bits
// 7..17, or when the word has no bit over 17, hdCurStack's fields (its word +0x2c's low 14 bits, its doubleword +0x28's
// bits 16..26). s7 the volume, s4 hdRotStartPt, s2 hdRayDir, fp hdCurStack, s3 hdMatStack, f20 t.
TMB_ROUTINE(0x1cc588, "hdLineResult__FP20_hiercollisionvolumei", calls, none)
{
    uint32_t hdRayDir_5253a0;
    uint32_t hdRotStartPt;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDotProduct = 0x1da710, // mathfDotProduct__FP8_fvectorT0
        kTransform = 0x1da298,  // (matrix, vector, out)
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kAddVector = 0x1daef0,  // mathfAddVector__FP8_fvectorT0T0
        kStartDotted = 0x1cc5f0, kNormalTurned = 0x1cc634, kDirDotted = 0x1cc640, kHitRelative = 0x1cc698,
        kHitTurned = 0x1cc6b4, kHitPlaced = 0x1cc6d8, kHitOffset = 0x1cc6f4, kHitDistance = 0x1cc700,
    };
    const RegVar planeNumber{call, s0}; // s0, role 1,2
    const RegVar planeByteOffset{call, s0}; // s0, role 3
    const RegVar wsStartPointAt{call, s0}; // s0, role 5
    const RegVar planeNormal{call, s1}; // s1, role 1
    const RegVar hitTurnedAt{call, s1}; // s1, role 2
    const RegVar rayDirection{call, s2}; // s2, role 1
    const RegVar matStackAt{call, s3}; // s3, role 1
    const RegVar rotStartPoint{call, s4}; // s4, role 1
    const RegVar bssPageBase{call, s6}; // s6, role 1
    const RegVar lineVolume{call, s7}; // s7, role 1
    uint32_t rayDirAt = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t rotStartPtAt = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t bssPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t matStackBaseSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t volume = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t hdCurStackSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &startDot = f[0]; // f0, role 1
    uint32_t &dirDot = f[0]; // f0, role 3
    uint32_t &startZ = f[0]; // f0, role 4
    uint32_t &hitDistanceSq = f[0]; // f0, role 10
    uint32_t &planeDist = f[1]; // f1, role 2
    uint32_t &startY = f[1]; // f1, role 5
    uint32_t &dirZ = f[2]; // f2, role 4
    uint32_t &dirY = f[3]; // f3, role 4
    uint32_t &hitT = f[20]; // f20
    const auto resultSlot = [&] { return sdata->hdResult_4fbe88 + (sdata->hdCsPtIndex << 6); };
    // type: fp HdCurStack
    const auto matrix = [&] { return (static_cast<uint32_t>(as<HdCurStack>(hdCurStackSaved)->matrixIndex) << 6) + matStackBaseSaved; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xe0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50},
                           {s1, 0x40}, {ra, 0xc0}, {s0, 0x30}});
        lineVolume.setFull(call.reg64(a0));
        volume = lineVolume;
        bssPageBase = 0x520000;
        bssPage = bssPageBase;
        call.leave(s5, 0x520000);
        rotStartPoint = sym::hdRotStartPt;
        rotStartPtAt = rotStartPoint;
        call.move(a0, s4);
        rayDirection = sym::hdRayDir_5253a0;
        rayDirAt = rayDirection;
        as<HdLineResultFrame>(call.sp())->savedF20 = f[20];
        const int8_t own = static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(volume)->pushPlane));
        planeNumber = static_cast<uint32_t>(static_cast<int32_t>(own));
        call.leave(v0, own < 0);
        if (own < 0)
            planeNumber.setFull(call.reg64(a1));
        {
            const uint32_t planeOffset = planeNumber << 4;
            const uint32_t rhs = volume + planeOffset + 0x30; // the plane's normal
            call.leave(a1, rhs);
            planeByteOffset = planeOffset;
            planeNormal = rhs;
        }
        if (call.callGuest(8, kDotProduct, kStartDotted))
            return;
    }
        [[fallthrough]];
    case kStartDotted:
        {
            {
                const uint32_t resultOffset = sdata->hdCsPtIndex << 6;
                const uint32_t hdCurStack = sym::hdCurStack_527a00;
                // type: hdCurStack HdCurStack
                const uint32_t hiercollisionvolume2 = volume + planeByteOffset;
                const uint32_t matrixOffset = static_cast<uint32_t>(as<HdCurStack>(hdCurStack)->matrixIndex) << 6;
                const uint32_t out2 = sdata->hdResult_4fbe88 + resultOffset + 0x10;
                const uint32_t matStackBase = sym::hdMatStack_527a40;
                planeDist = std::bit_cast<uint32_t>(as<hiercollisionvolume>(hiercollisionvolume2)->planeDistance);
                hitT = bozo::fsub(ctx, startDot, planeDist);
                const uint64_t vectorSaved = planeNormal.full();
                const uint32_t matrix2 = matrixOffset + matStackBase;
                const uint64_t vector2 = vectorSaved;
                hdCurStackSaved = hdCurStack;
                call.leave(v0, 0x520000);
                call.leave(v1, resultOffset);
                call.leave(a0, matrix2);
                call.leave64(a1, vector2);
                call.leave(a2, out2);
                call.leave(s0, hiercollisionvolume2);
                matStackAt = matStackBase;
                matStackBaseSaved = matStackAt;
                call.leave(fp, hdCurStack);
            }
        }
        if (call.callGuest(8, kTransform, kNormalTurned))
            return;
        [[fallthrough]];
    case kNormalTurned:
        if (call.callGuest(8, kDotProduct, kDirDotted, {argIn64(a0, planeNormal.full()), argIn64(a1, rayDirection.full())}))
            return;
        [[fallthrough]];
    case kDirDotted:
    {
        hitT = bozo::fdiv(ctx, hitT, dirDot);
        const uint32_t dir = rayDirAt, start = rotStartPtAt;
        // type: start FVector
        // type: dir FVector
        dirZ = std::bit_cast<uint32_t>(as<FVector>(dir)->z);
        dirY = std::bit_cast<uint32_t>(as<FVector>(dir)->y);
        call.move(a2, s4);
        hdRayDir_5253a0 = element<&GameBss::hdRayDir_5253a0>(call.reg(s5) + 0x53a0); // hdRayDir's x
        call.leave64(a1, call.reg64(29));
        startY = call.read<uint32_t>(start + 4);
        call.leave(s5, call.sp() + offsetof(HdLineResultFrame, hitOffset));
        startZ = call.read<uint32_t>(start + 8);
        call.move(a0, s5);
        hdRotStartPt = element<&GameBss::hdRotStartPt>(bssPage + 0x53e0); // hdRotStartPt's x
        hitT ^= 0x80000000u;
        {
            const uint32_t stepZ = bozo::fmul(ctx, dirZ, hitT);
            const uint32_t stepX = bozo::fmul(ctx, hdRayDir_5253a0, hitT);
            const uint32_t stepY = bozo::fmul(ctx, dirY, hitT);
            const uint32_t hitPosZ = bozo::fadd(ctx, startZ, stepZ);
            const uint32_t hitPosX = bozo::fadd(ctx, hdRotStartPt, stepX);
            const uint32_t hitPosY = bozo::fadd(ctx, startY, stepY);
            as<HdLineResultFrame>(call.sp())->hitZ = hitPosZ;
            as<HdLineResultFrame>(call.sp())->hitX = hitPosX;
            as<HdLineResultFrame>(call.sp())->hitY = hitPosY;
            f[0] = hitPosZ;
            f[1] = hitPosY;
            f[2] = stepZ;
            f[3] = stepY;
            f[4] = hitPosX;
            f[5] = stepX;
        }
        if (call.callGuest(8, kSubVector, kHitRelative))
            return;
    }
        [[fallthrough]];
    case kHitRelative:
        hitTurnedAt = call.sp() + offsetof(HdLineResultFrame, hitTurned);
        call.move(a1, s5);
        call.move(a2, s1);
        call.leave(a0, matrix());
        if (call.callGuest(8, kTransform, kHitTurned))
            return;
        [[fallthrough]];
    case kHitTurned:
        wsStartPointAt = sym::hdWsStartPt;
        call.leave(v0, sdata->hdResult_4fbe88);
        call.move(a2, s1);
        call.leave(a0, resultSlot());
        call.move(a1, s0);
        if (call.callGuest(8, kAddVector, kHitPlaced))
            return;
        [[fallthrough]];
    case kHitPlaced:
        call.move(a2, s0);
        call.leave(v0, sdata->hdResult_4fbe88);
        call.move(a0, s5);
        call.leave(a1, resultSlot());
        if (call.callGuest(8, kSubVector, kHitOffset))
            return;
        [[fallthrough]];
    case kHitOffset:
        call.move(a0, s5);
        call.move(a1, a0);
        if (call.callGuest(8, kDotProduct, kHitDistance))
            return;
        [[fallthrough]];
    case kHitDistance:
    {
        const uint32_t hit = resultSlot();
        // type: hit HdResult
        call.leave(v0, sdata->hdCsPtIndex << 6);
        call.leave(a0, hit);
        as<HdResult>(hit)->depth = hitDistanceSq;
        const uint32_t volumeWord = as<hiercollisionvolume>(volume)->word;
        const uint64_t high = bozo::sx32(volumeWord) & 0xfffffffffffc0000ull;
        call.leave(v1, volumeWord >> 18);
        if (high != 0)
        {
            as<HdResult>(hit)->surface = static_cast<uint16_t>(volumeWord >> 18);
            const uint32_t mid = (as<hiercollisionvolume>(volume)->word >> 7) & 0x7ff;
            call.leave(v0, mid);
            as<HdResult>(hit)->handle = static_cast<uint16_t>(mid);
        }
        else
        {
            const uint32_t stack = hdCurStackSaved;
            // type: stack HdCurStack
            const uint64_t top = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(as<HdCurStack>(stack)->nodeId))) & 0x3fff;
            call.leave64(v0, top);
            as<HdResult>(hit)->surface = static_cast<uint16_t>(top);
            const uint64_t mid = drag_hd_midOf(as<HdCurStack>(stack)->nodeFields) >> 16;
            call.leave64(v1, mid);
            as<HdResult>(hit)->handle = static_cast<uint16_t>(mid);
        }
        break;
    }
    default:
        return;
    }
    f[20] = as<HdLineResultFrame>(call.sp())->savedF20;
    call.close64(0xe0, {{ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60},
                        {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1cc588, 0x1cc5f0u, 0x1cc634u, 0x1cc640u, 0x1cc698u, 0x1cc6b4u, 0x1cc6d8u, 0x1cc6f4u, 0x1cc700u);

// void hdStartOut(_fvector *, _fvector *start, int corner): the result's corner point (hdResult + corner * 64) taken
// relative to hdEndPt and turned by the routine at 0x1da1e8 with the test points' matrix (*hdCsTestPts +0x20) into
// sp+0. On one axis (x for corners 4 and 6, else y), when that point is 5 or more from the start, the midpoint of the
// two on it is added (hdAddPt, the other two coordinates the point's); then the start itself is added once per corner
// slot (hdCornerAdded[slot], slot 1 for corners 4 and 5, 2 for 6, else 0). Corner 8 adds with flag 1 and does not mark
// its slot: the midpoint (when far) and then the start. s2 the start, s1 the corner, s3 the slot, s0 the slot's flag.
TMB_ROUTINE(0x1ce738, "hdStartOut__FP8_fvectorT0i", calls, none)
{
    uint32_t xSum;
    uint32_t ySum;
    uint32_t startX;
    uint32_t turnedX;
    uint32_t hdCornerAdded;
    uint64_t cornerArg;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8, // (matrix, vector, out)
        kAddPt = 0x1cebe8,     // hdAddPt__Ffffi
        kRelative = 0x1ce79c, kTurned = 0x1ce7b4, kStart8Added = 0x1ce870, kMid8Added = 0x1ce8c4,
        kStart8AfterMidAdded = 0x1ce8d8, kMidAdded = 0x1ce900, kStartAdded = 0x1ce934,
        kSlot = 0x1ce904, kDone = 0x1ce940, // (no resumes: the slot check, the end)
    };
    const RegVar notCorner6{call, v0}; // v0, role 3
    const RegVar relativeAt{call, s0}; // s0, role 1
    const RegVar slotFlagAt{call, s0}; // s0, role 2
    const RegVar startCorner{call, s1}; // s1, role 1
    const RegVar cornerSlot{call, s3}; // s3, role 1,2,3,4
    uint32_t cornerArgSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &turnedOnAxis = f[2]; // f2
    uint32_t &pointX = f[12]; // f12
    uint32_t &pointY = f[13]; // f13
    uint32_t &pointZ = f[14]; // f14
    constexpr uint32_t kFive = 0x40a00000, kHalf = 0x3f000000; // 5.0f, 0.5f
    const auto loadStart = [&] {
        const uint32_t start = fvector;
        pointZ = call.read<uint32_t>(start + 8);
        pointX = call.read<uint32_t>(start);
        pointY = call.read<uint32_t>(start + 4);
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x70, {{s2, 0x40}, {s1, 0x30}, {ra, 0x60}, {s3, 0x50}, {s0, 0x20}});
        {
            const uint64_t start2 = call.reg64(a1);
            fvector = static_cast<uint32_t>(start2);
            cornerArg = call.reg64(a2);
            startCorner.setFull(cornerArg);
            cornerArgSaved = startCorner;
            call.leave64(s2, start2);
        }
        const uint32_t corner = static_cast<uint32_t>(cornerArg);
        if (corner == 4)
        {
            call.leave(v0, 4);
            cornerSlot = 1;
        }
        else
        {
            call.leave(v0, 5);
            cornerSlot = 1;
            if (corner != 5)
            {
                cornerSlot = 2;
                notCorner6.setFull(cornerArg ^ 6);
                if (notCorner6.full() != 0)
                    cornerSlot = 0;
            }
        }
        relativeAt = call.sp() + 0x10;
        call.leave(a1, sdata->hdResult_4fbe88 + (corner << 6));
        call.leave(v0, sdata->hdResult_4fbe88);
        if (call.callGuest(8, kSubVector, kRelative, {argIn(a2, sdata->hdEndPt_4fbe7c), argIn64(a0, relativeAt.full())}))
            return;
        from = kRelative;
    }
    if (from == kRelative)
    {
        {
            const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
            const uint64_t out2 = relativeAt.full();
            const uint64_t turnedAt = call.reg64(29);
            const uint32_t csPlus32 = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs + 0x20;
            call.leave(v0, hdCsTestPts_4fbe78);
            call.leave(a0, csPlus32);
            call.leave64(a1, out2);
            call.leave64(a2, turnedAt);
        }
        if (call.callGuest(8, kTransform, kTurned))
            return;
        from = kTurned;
    }
    if (from == kTurned)
    {
        const uint32_t corner = cornerArgSaved, sp = call.sp(), start = fvector;
        call.leave(at, kFive);
        if (corner == 4 || corner == 6)
        {
            call.leave(v0, 6);
            {
                turnedX = as<HdStartOutFrame>(sp)->turnedX;
                startX = call.read<uint32_t>(start);
                const uint32_t five = kFive;
                const uint32_t absDifference = bozo::fsub(ctx, turnedX, startX) & 0x7fffffffu;
                bozo::fcompare(ctx, bozo::ps2f::lt(absDifference, five));
                f[0] = absDifference;
                f[1] = five;
                turnedOnAxis = turnedX;
                pointX = startX;
            }
            call.leave(v0, 0x520000);
            if (bozo::fcond(ctx))
                from = kSlot;
            else
            {
                xSum = bozo::fadd(ctx, turnedX, startX);
                f[0] = xSum;
                pointY = as<HdStartOutFrame>(sp)->turnedY;
                call.leave(at, kHalf);
                pointX = kHalf;
                call.leave(a0, 0);
                pointZ = as<HdStartOutFrame>(sp)->turnedZ;
                pointX = bozo::fmul(ctx, xSum, pointX);
                if (call.callGuest(8, kAddPt, kMidAdded))
                    return;
                from = kMidAdded;
            }
        }
        else
        {
            call.leave(v0, 6);
            {
                const uint32_t turnedY = as<HdStartOutFrame>(sp)->turnedY;
                const uint32_t startY = call.read<uint32_t>(start + 4);
                const uint32_t five2 = kFive;
                const uint32_t absDifference2 = bozo::fsub(ctx, turnedY, startY) & 0x7fffffffu;
                bozo::fcompare(ctx, bozo::ps2f::lt(absDifference2, five2));
                f[0] = absDifference2;
                f[1] = five2;
                turnedOnAxis = turnedY;
                pointY = startY;
            }
            call.leave(v0, 8);
            if (bozo::fcond(ctx))
            {
                call.leave(v0, 0x520000);
                if (corner == 8)
                {
                    pointZ = call.read<uint32_t>(start + 8);
                    call.leave(a0, 1);
                    pointX = call.read<uint32_t>(start);
                    if (call.callGuest(8, kAddPt, kStart8Added))
                        return;
                    from = kDone;
                }
                else
                    from = kSlot;
            }
            else
            {
                ySum = bozo::fadd(ctx, turnedOnAxis, pointY);
                f[0] = ySum;
                pointX = as<HdStartOutFrame>(sp)->turnedX;
                call.leave(at, kHalf);
                pointY = kHalf;
                call.leave(a0, corner == 8 ? 1 : 0);
                pointZ = as<HdStartOutFrame>(sp)->turnedZ;
                pointY = bozo::fmul(ctx, ySum, pointY);
                from = corner == 8 ? kMid8Added : kMidAdded;
                if (call.callGuest(8, kAddPt, from))
                    return;
            }
        }
    }
    if (from == kMid8Added)
    {
        loadStart();
        if (call.callGuest(8, kAddPt, kStart8AfterMidAdded, {argIn(a0, 1)}))
            return;
        from = kDone;
    }
    if (from == kMidAdded)
    {
        call.leave(v0, 0x520000);
        from = kSlot;
    }
    if (from == kSlot)
    {
        const uint32_t flag = sym::hdCornerAdded + (cornerSlot << 2);
        call.leave(a0, cornerSlot << 2);
        call.leave(v0, sym::hdCornerAdded);
        slotFlagAt = flag;
        hdCornerAdded = element<&GameBss::hdCornerAdded>(flag);
        call.leave(v1, hdCornerAdded);
        from = kDone;
        if (wide(hdCornerAdded) == 0)
        {
            loadStart();
            if (call.callGuest(8, kAddPt, kStartAdded, {argIn(a0, 0)}))
                return;
            from = kStartAdded;
        }
    }
    if (from == kStartAdded)
    {
        call.leave(v0, 1);
        element<&GameBss::hdCornerAdded>(slotFlagAt) = 1;
        from = kDone;
    }
    if (from != kDone && from != kStart8Added && from != kStart8AfterMidAdded)
        return;
    call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ce738, 0x1ce79cu, 0x1ce7b4u, 0x1ce870u, 0x1ce8c4u, 0x1ce8d8u, 0x1ce900u, 0x1ce934u);
TMB_WAITS(0x1ce738);

// void hdEndOut(_fvector *end, _fvector *, int corner, _hierhead *node): hdStartOut's work for the end point. First,
// with a node of kind 10 (its word's low 6 bits), the line from hdRotEndPt to hdRotStartPt is tested against it
// (hdLineTest, hdCsPtIndex moved up by 6 meanwhile). Then the result's corner point +0x180 (hdResult + corner * 64 +
// 0x180) relative to hdEndPt, turned by the routine at 0x1da1e8 with *hdCsTestPts +0x20 into sp+0; on one axis (x for
// corners 4 and 6, else y), when 5 or more from the end, their midpoint is added (hdAddPt); then the end itself once
// per corner slot (hdCornerAdded[slot], slot 0 for corner 4, 2 for 5, else 3). Corner 8 adds with flag 1 and does not
// mark its slot. s2 the end, s3 the corner, s4 the node, s1 the slot, s0 the slot's flag.
TMB_ROUTINE(0x1ce958, "hdEndOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    uint32_t xSum;
    uint32_t ySum;
    uint32_t endX;
    uint32_t turnedX;
    uint32_t hdCornerAdded;
    uint64_t hierhead2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, // mathfCopyVector__FP8_fvectorT0
        kLineTest = 0x1cc2b8,   // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
        kSubVector = 0x1daf28,  // mathfSubVector__FP8_fvectorT0T0
        kTransform = 0x1da1e8,  // (matrix, vector, out)
        kAddPt = 0x1cebe8,      // hdAddPt__Ffffi
        kEndCopied = 0x1ce9b8, kStartCopied = 0x1ce9cc, kTested = 0x1ce9dc, kRelative = 0x1cea28, kTurned = 0x1cea40,
        kEnd8Added = 0x1ceafc, kMid8Added = 0x1ceb50, kEnd8AfterMidAdded = 0x1ceb64, kMidAdded = 0x1ceb8c,
        kEndAdded = 0x1cebc0,
        kSlot = 0x1ceb90, kDone = 0x1cebcc, kPoint = 0x1ce9ec, // (no resumes: the slot check, the end, the point)
    };
    const RegVar nodeKind{call, v0}; // v0, role 1
    const RegVar startCopyAt{call, s0}; // s0, role 1
    const RegVar relativeAt{call, s0}; // s0, role 2
    const RegVar slotFlagAt{call, s0}; // s0, role 3
    const RegVar endCopyAt{call, s1}; // s1, role 1
    const RegVar cornerSlot{call, s1}; // s1, role 2,3
    const RegVar endCorner{call, s3}; // s3, role 1
    uint32_t corner2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &farThreshold = f[1]; // f1
    uint32_t &turnedOnAxis = f[2]; // f2
    uint32_t &pointX = f[12]; // f12
    uint32_t &pointY = f[13]; // f13
    uint32_t &pointZ = f[14]; // f14
    constexpr uint32_t kFive = 0x40a00000, kHalf = 0x3f000000; // 5.0f, 0.5f
    const auto loadEnd = [&] {
        const uint32_t end = fvector;
        pointZ = call.read<uint32_t>(end + 8);
        pointX = call.read<uint32_t>(end);
        pointY = call.read<uint32_t>(end + 4);
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0xa0, {{s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {ra, 0x90}, {s1, 0x50}, {s0, 0x40}});
        {
            hierhead2 = call.reg64(a3);
            const uint64_t corner2 = call.reg64(a2);
            const uint64_t end2 = call.reg64(a0);
            fvector = static_cast<uint32_t>(end2);
            from = kPoint;
            call.leave64(s2, end2);
            endCorner.setFull(corner2);
            corner2Saved = endCorner;
            call.leave64(s4, hierhead2);
        }
        if (hierhead2 != 0)
        {
            nodeKind = as<hierhead>(static_cast<uint32_t>(hierhead2))->word & 0x3f;
            call.leave(v1, 10);
            if (nodeKind.full() == 10)
            {
                {
                    const uint32_t hdCsPtIndex = sdata->hdCsPtIndex + 6;
                    const uint32_t destination = call.sp() + 0x30;
                    const uint32_t source = sym::hdRotEndPt;
                    sdata->hdCsPtIndex = hdCsPtIndex;
                    call.leave(v0, hdCsPtIndex);
                    call.leave(a0, destination);
                    call.leave(a1, source);
                    endCopyAt = destination;
                }
                if (call.callGuest(8, kCopyVector, kEndCopied))
                    return;
                from = kEndCopied;
            }
        }
    }
    if (from == kEndCopied)
    {
        startCopyAt = call.sp() + 0x20;
        if (call.callGuest(8, kCopyVector, kStartCopied, {argIn(a1, sym::hdRotStartPt), argIn64(a0, startCopyAt.full())}))
            return;
        from = kStartCopied;
    }
    if (from == kStartCopied)
    {
        if (call.callGuest(8, kLineTest, kTested, {argIn64(a0, endCopyAt.full()), argIn64(a1, startCopyAt.full()), argIn64(a2, call.reg64(s4))}))
            return;
        from = kTested;
    }
    if (from == kTested)
    {
        call.leave(v1, sdata->hdCsPtIndex - 6);
        sdata->hdCsPtIndex = call.reg(v1);
        from = kPoint;
    }
    if (from == kPoint)
    {
        const uint32_t corner = corner2Saved;
        call.leave(v0, 4);
        if (corner == 4)
            cornerSlot = 0;
        else
        {
            cornerSlot = corner == 5 ? 2 : 3;
        }
        {
            const uint32_t resultOffset = corner << 6;
            const uint32_t relativeAt2 = call.sp() + 0x10;
            const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
            const uint32_t lhs = sdata->hdResult_4fbe88 + resultOffset + 0x180;
            call.leave(v0, resultOffset);
            call.leave(a0, relativeAt2);
            call.leave(a1, lhs);
            call.leave(a2, hdEndPt_4fbe7c);
            relativeAt = relativeAt2;
        }
        if (call.callGuest(8, kSubVector, kRelative))
            return;
        from = kRelative;
    }
    if (from == kRelative)
    {
        {
            const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
            const uint64_t out2 = relativeAt.full();
            const uint64_t turnedAt = call.reg64(29);
            const uint32_t csPlus32 = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs + 0x20;
            call.leave(v0, hdCsTestPts_4fbe78);
            call.leave(a0, csPlus32);
            call.leave64(a1, out2);
            call.leave64(a2, turnedAt);
        }
        if (call.callGuest(8, kTransform, kTurned))
            return;
        from = kTurned;
    }
    if (from == kTurned)
    {
        const uint32_t corner = corner2Saved, sp = call.sp(), end = fvector;
        call.leave(at, kFive);
        farThreshold = kFive;
        call.leave(v0, 6);
        if (corner == 4 || corner == 6)
        {
            {
                turnedX = as<HdEndOutFrame>(sp)->turnedX;
                endX = call.read<uint32_t>(end);
                const uint32_t absDifference = bozo::fsub(ctx, turnedX, endX) & 0x7fffffffu;
                bozo::fcompare(ctx, bozo::ps2f::lt(absDifference, farThreshold));
                f[0] = absDifference;
                turnedOnAxis = turnedX;
                pointX = endX;
            }
            call.leave(v0, 0x520000);
            if (bozo::fcond(ctx))
                from = kSlot;
            else
            {
                xSum = bozo::fadd(ctx, turnedX, endX);
                f[0] = xSum;
                pointY = as<HdEndOutFrame>(sp)->turnedY;
                call.leave(at, kHalf);
                pointX = kHalf;
                call.leave(a0, 0);
                pointZ = as<HdEndOutFrame>(sp)->turnedZ;
                pointX = bozo::fmul(ctx, xSum, pointX);
                if (call.callGuest(8, kAddPt, kMidAdded))
                    return;
                from = kMidAdded;
            }
        }
        else
        {
            {
                const uint32_t turnedY = as<HdEndOutFrame>(sp)->turnedY;
                const uint32_t endY = call.read<uint32_t>(end + 4);
                const uint32_t absDifference2 = bozo::fsub(ctx, turnedY, endY) & 0x7fffffffu;
                bozo::fcompare(ctx, bozo::ps2f::lt(absDifference2, farThreshold));
                f[0] = absDifference2;
                turnedOnAxis = turnedY;
                pointY = endY;
            }
            call.leave(v0, 8);
            if (bozo::fcond(ctx))
            {
                call.leave(v0, 0x520000);
                if (corner == 8)
                {
                    pointZ = call.read<uint32_t>(end + 8);
                    call.leave(a0, 1);
                    pointX = call.read<uint32_t>(end);
                    if (call.callGuest(8, kAddPt, kEnd8Added))
                        return;
                    from = kDone;
                }
                else
                    from = kSlot;
            }
            else
            {
                ySum = bozo::fadd(ctx, turnedOnAxis, pointY);
                f[0] = ySum;
                pointX = as<HdEndOutFrame>(sp)->turnedX;
                call.leave(at, kHalf);
                pointY = kHalf;
                call.leave(a0, corner == 8 ? 1 : 0);
                pointZ = as<HdEndOutFrame>(sp)->turnedZ;
                pointY = bozo::fmul(ctx, ySum, pointY);
                from = corner == 8 ? kMid8Added : kMidAdded;
                if (call.callGuest(8, kAddPt, from))
                    return;
            }
        }
    }
    if (from == kMid8Added)
    {
        loadEnd();
        if (call.callGuest(8, kAddPt, kEnd8AfterMidAdded, {argIn(a0, 1)}))
            return;
        from = kDone;
    }
    if (from == kMidAdded)
    {
        call.leave(v0, 0x520000);
        from = kSlot;
    }
    if (from == kSlot)
    {
        const uint32_t flag = sym::hdCornerAdded + (cornerSlot << 2);
        call.leave(a0, cornerSlot << 2);
        call.leave(v0, sym::hdCornerAdded);
        slotFlagAt = flag;
        hdCornerAdded = element<&GameBss::hdCornerAdded>(flag);
        call.leave(v1, hdCornerAdded);
        from = kDone;
        if (wide(hdCornerAdded) == 0)
        {
            loadEnd();
            if (call.callGuest(8, kAddPt, kEndAdded, {argIn(a0, 0)}))
                return;
            from = kEndAdded;
        }
    }
    if (from == kEndAdded)
    {
        call.leave(v0, 1);
        element<&GameBss::hdCornerAdded>(slotFlagAt) = 1;
        from = kDone;
    }
    if (from != kDone && from != kEnd8Added && from != kEnd8AfterMidAdded)
        return;
    call.close64(0xa0, {{ra, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1ce958, 0x1ce9b8u, 0x1ce9ccu, 0x1ce9dcu, 0x1cea28u, 0x1cea40u, 0x1ceafcu, 0x1ceb50u, 0x1ceb64u, 0x1ceb8cu,
            0x1cebc0u);
TMB_WAITS(0x1ce958);
// void hdPunt(_fvector *start, _fvector *, float (*mat)[3][3], _hiercollisionvolume *vol): the test point is pushed
// out of the volume. The face used is the volume's byte +7 when that is >= 0, else of its faces 0..+8 the one, among
// those whose bit in the mask +4 (halfword) is clear, with the greatest hdStartPtDot (face 0 to start with). The
// current result (hdResult + hdCsPtIndex * 64) gets +0x30 = 1, and when csTraverse is set +0x31 = 1 and
// +0x20 = hdCsBeingTested; +0x24 = -hdEndPtDot[face]; +0x10 the face's normal (the volume + 0x30 + face * 16) turned
// by mat (the routine at 0x1da298); the point start + normal * -hdEndPtDot[face] goes through mathfSubVector with
// start into sp + 0x10, turned by mat into sp + 0x20, and the result's +0 = hdWsEndPt + that (mathfAddVector). The
// result's +0x2e / +0x2c are the volume word +0's bits 18.. / 7..17 (when bits 18.. are 0: hdCurStack's +0x2c & 0x3fff
// and +0x28's bits 16..26 instead), +0x33 the volume byte +6.
// s2 the volume, s5 start, s6 mat, s0 the face (then its normal), t1 the face count, t0 the mask, a1 the face tested,
// t2 the best face * 4, s1 then hdEndPtDot + face * 4, s3/s4 sp + 0x10 / 0x20, s7 0x520000.
TMB_ROUTINE(0x1cba48, "hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    uint32_t hdEndPtDot;
    uint32_t hdEndPtDot2;
    uint32_t hdCsPtIndex2;
    uint32_t hdCsPtIndex5;
    uint32_t volumeWord;
    uint32_t csTraverse_4fb870;
    uint64_t volumeFace;
    uint32_t hasSeveralFaces;
    uint64_t surfaceBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kNormalTurned = 0x1cbbc8, kSubtracted = 0x1cbc1c, kPointTurned = 0x1cbc2c, kAdded = 0x1cbc48, kFace = 0x1cbac0
    };
    const RegVar faceMaskBit{call, v0}; // v0, role 3
    const RegVar moreFaces{call, v0}; // v0, role 5
    const RegVar faceTested{call, a1}; // a1, role 1,2,3,4
    const RegVar resultBase{call, a2}; // a2, role 2,4,13
    const RegVar faceMask{call, t0}; // t0, role 1
    const RegVar faceCount{call, t1}; // t1, role 1
    const RegVar bestFaceOffset{call, t2}; // t2, role 1,4
    const RegVar puntFace{call, s0}; // s0, role 1,2,3
    const RegVar faceNormal{call, s0}; // s0, role 4
    const RegVar bssPageBase{call, s1}; // s1, role 1,2
    const RegVar endDotAt{call, s1}; // s1, role 3
    const RegVar puntVolume{call, s2}; // s2, role 1
    const RegVar turnedPointAt{call, s4}; // s4, role 1,2
    const RegVar puntMatrix{call, s6}; // s6, role 1
    const RegVar csPtIndex{call, a3}; // a3
    const RegVar dotPage{call, s7}; // s7
    uint32_t bssPage = dotPage; // what s7 holds (a resume re-enters here)
    uint32_t hierColPlane = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t volume = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bestStartDot = f[0]; // f0, role 1
    uint32_t &hitDepth = f[0]; // f0, role 2
    uint32_t &faceStartDot = f[1]; // f1, role 1
    uint32_t &pushScale = f[1]; // f1, role 3
    uint32_t &pushX = f[3]; // f3
    uint32_t &pushY = f[4]; // f4
    uint32_t &pushZ = f[6]; // f6
    const auto finish = [&] { call.close64(0xc0, {{s6, 0x90}, {s5, 0x80}, {s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFace:
        goto face;
    case kNormalTurned:
        goto normalTurned;
    case kSubtracted:
        goto subtracted;
    case kPointTurned:
        goto pointTurned;
    case kAdded:
        goto added;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x90}, {s5, 0x80}, {s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}});
    {
        {
            const uint64_t mat = call.reg64(a2);
            const uint64_t hiercollisionvolume2 = csPtIndex.full();
            const uint64_t pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->pushPlane)));
            const uint64_t start = call.reg64(a0);
            volumeFace = pushPlane;
            const uint64_t volumeSaved = hiercollisionvolume2;
            const uint64_t startSaved = start;
            fvector = static_cast<uint32_t>(startSaved);
            const uint64_t matSaved = mat;
            puntFace.setFull(volumeFace);
            hierColPlane = puntFace;
            puntVolume.setFull(volumeSaved);
            volume = puntVolume;
            call.leave64(s5, startSaved);
            puntMatrix.setFull(matSaved);
        }
    }
    if (static_cast<int64_t>(volumeFace) >= 0)
        goto givenFace;
    {
        const uint32_t planeCount = as<hiercollisionvolume>(volume)->planeCount;
        hasSeveralFaces = 1ull < wide(planeCount);
        call.leave(v0, hasSeveralFaces);
        faceTested = 1;
        faceCount = planeCount;
        puntFace = 0;
        hierColPlane = puntFace;
    }
    if (wide(hasSeveralFaces) == 0)
        goto faceZero;
    {
        const uint32_t planeMask = as<hiercollisionvolume>(volume)->planeMask;
        const uint32_t hdCsPtIndex = sdata->hdCsPtIndex;
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint32_t pushedOffsetAt = call.sp() + offsetof(HdPunt2Frame, pushedOffset);
        const uint32_t pushedTurnedAt = call.sp() + offsetof(HdPunt2Frame, pushedTurned);
        const uint32_t shiftedMask = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (faceTested & 31u));
        call.leave(v0, shiftedMask);
        call.leave(a2, hdResult_4fbe88);
        csPtIndex = hdCsPtIndex;
        faceMask = planeMask;
        bestFaceOffset = 0;
        bssPageBase = 0x520000;
        call.leave(s3, pushedOffsetAt);
        turnedPointAt = pushedTurnedAt;
        dotPage = 0x520000;
        bssPage = dotPage;
    }
face:
    faceMaskBit.setFull(call.reg64(v0) & 0x1ull);
    if (faceMaskBit.full() != 0)
    {
        faceTested = faceTested + 1;
    }
    else
    {
        {
            const uint32_t faceOffset = faceTested << 2;
            // hdStartPtDot;
            const uint32_t bestStartDotAt = bestFaceOffset + sym::hdStartPtDot.address;
            const uint32_t faceStartDotAt = faceOffset + sym::hdStartPtDot.address;
            bestStartDot = element<&GameBss::hdStartPtDot>(bestStartDotAt);
            faceStartDot = element<&GameBss::hdStartPtDot>(faceStartDotAt);
            call.leave(v0, faceStartDotAt);
            call.leave(v1, bestStartDotAt);
            call.leave(a0, faceOffset);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(bestStartDot, faceStartDot));
        if (!bozo::fcond(ctx))
        {
            faceTested = faceTested + 1;
            goto nextFace;
        }
        call.move(t2, a0);
        puntFace.setFull(faceTested.full());
        hierColPlane = puntFace;
        faceTested = faceTested + 1;
    }
nextFace:
    moreFaces = faceTested.full() < faceCount.full();
    {
        const bool c = moreFaces.full() != 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(faceMask) >> (faceTested & 31u)));
        if (c)
        {
            if (call.checkpoint(32, kFace)) return;
            goto face;
        }
    }
    call.leave(v0, csPtIndex << 6);
    goto markResult;
givenFace:
    call.leave(t2, hierColPlane << 2);
    csPtIndex = sdata->hdCsPtIndex;
    goto chosen;
faceZero:
    csPtIndex = sdata->hdCsPtIndex;
    bestFaceOffset = 0;
chosen:
    resultBase = sdata->hdResult_4fbe88;
    // type: a2 HdResult
    bssPageBase = 0x520000;
    call.leave(s3, call.sp() + offsetof(HdPunt2Frame, pushedOffset));
    turnedPointAt = call.sp() + offsetof(HdPunt2Frame, pushedTurned);
    dotPage = 0x520000;
    bssPage = dotPage;
    call.leave(v0, csPtIndex << 6);
markResult:
    // type: a2 HdResult
    {
        const uint32_t hdResult = call.reg(v0) + resultBase;
        // type: hdResult HdResult
        as<HdResult>(hdResult)->hit = 1u;
        csTraverse_4fb870 = sdata->csTraverse_4fb870;
        hdCsPtIndex2 = sdata->hdCsPtIndex;
        call.leave(v0, hdCsPtIndex2);
        call.leave(v1, csTraverse_4fb870);
        call.leave(a0, 1);
    }
    if (wide(csTraverse_4fb870) != 0)
    {
        {
            const uint32_t hdResult_4fbe882 = sdata->hdResult_4fbe88;
            const uint32_t hdResult2 = hdCsPtIndex2 << 6;
            const uint32_t hdResult3 = hdResult2 + hdResult_4fbe882;
            // type: hdResult3 HdResult
            element<&Vehicle::hitResults>(hdResult3).csHit = 1u;
            const uint32_t hdCsPtIndex3 = sdata->hdCsPtIndex;
            const uint32_t hdResult_4fbe883 = sdata->hdResult_4fbe88;
            const uint32_t resultOffset = hdCsPtIndex3 << 6;
            const uint32_t hdCsBeingTested_4fbe8c = sdata->hdCsBeingTested_4fbe8c;
            const uint32_t hdResult4 = resultOffset + hdResult_4fbe883;
            // type: hdResult4 HdResult
            as<HdResult>(hdResult4)->otherCs = hdCsBeingTested_4fbe8c;
            call.leave(v0, hdResult4);
            call.leave(v1, hdCsBeingTested_4fbe8c);
            call.leave(a2, hdResult_4fbe883);
            csPtIndex = hdCsPtIndex3;
        }
    }
    else
    {
        csPtIndex = sdata->hdCsPtIndex;
        resultBase = sdata->hdResult_4fbe88;
    }
    {
        const uint32_t endPtDotBase = bssPageBase + 0x53f0;
        const uint32_t planeOffset = hierColPlane << 4;
        const uint32_t faceEndDotAt = bestFaceOffset + endPtDotBase;
        const uint32_t resultOffset2 = csPtIndex << 6;
        hdEndPtDot = element<&GameBss::hdEndPtDot>(faceEndDotAt);
        const uint32_t normalOffset = planeOffset + 0x30;
        const uint32_t vector = volume + normalOffset;
        const uint32_t vehicle2 = resultOffset2 + resultBase;
        hitDepth = hdEndPtDot ^ 0x80000000;
        const uint32_t vehicle2Plus16 = vehicle2 + 0x10;
        const uint64_t matrix = puntMatrix.full();
        element<&Vehicle::hitResults>(vehicle2).depth = hitDepth;
        call.leave(v0, vehicle2);
        call.leave64(a0, matrix);
        call.leave(a1, vector);
        call.leave(a2, vehicle2Plus16);
        faceNormal = vector;
        hierColPlane = faceNormal;
        endDotAt = faceEndDotAt;
    }
    if (call.callGuest(8, kTransform, kNormalTurned)) return;
normalTurned:
    hdEndPtDot2 = element<&GameBss::hdEndPtDot>(endDotAt);
    call.move(a2, s5);
    pushZ = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalZ);
    call.move(a0, s3);
    pushScale = hdEndPtDot2 ^ 0x80000000;
    pushX = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalX);
    pushY = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->normalY);
    call.move(a1, sp);
    {
        const uint32_t startPosX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t pushOffZ = bozo::fmul(ctx, pushZ, pushScale);
        const uint32_t startPosY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        const uint32_t pushOffX = bozo::fmul(ctx, pushX, pushScale);
        const uint32_t startPosZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        const uint32_t pushOffY = bozo::fmul(ctx, pushY, pushScale);
        const uint32_t pushedPosZ = bozo::fadd(ctx, startPosZ, pushOffZ);
        const uint32_t pushedPosX = bozo::fadd(ctx, startPosX, pushOffX);
        const uint32_t pushedPosY = bozo::fadd(ctx, startPosY, pushOffY);
        as<HdPunt2Frame>(call.sp())->pushedZ = pushedPosZ;
        as<HdPunt2Frame>(call.sp())->pushedX = pushedPosX;
        as<HdPunt2Frame>(call.sp())->pushedY = pushedPosY;
        f[0] = pushedPosZ;
        f[2] = pushedPosY;
        pushX = pushOffX;
        pushY = pushOffY;
        f[5] = pushedPosX;
        pushZ = pushOffZ;
    }
    if (call.callGuest(8, kMathfSubVector, kSubtracted)) return;
subtracted:
    if (call.callGuest(8, kTransform, kPointTurned, {argIn64(a0, puntMatrix.full()), argIn64(a1, call.reg64(s3)), argIn64(a2, turnedPointAt.full())})) return;
pointTurned:
    {
        const uint32_t hdCsPtIndex4 = sdata->hdCsPtIndex;
        const uint32_t lhs = bssPage + 0x53b0;
        const uint32_t hdResult_4fbe884 = sdata->hdResult_4fbe88;
        const uint64_t rhs = turnedPointAt.full();
        const uint32_t resultOffset3 = hdCsPtIndex4 << 6;
        const uint32_t resultAt = hdResult_4fbe884 + resultOffset3;
        call.leave(v0, hdResult_4fbe884);
        call.leave(a0, resultAt);
        call.leave(a1, lhs);
        call.leave64(a2, rhs);
    }
    // type: a0 HdResult
    if (call.callGuest(8, kMathfAddVector, kAdded)) return;
added:
    {
        volumeWord = as<hiercollisionvolume>(volume)->word;
        surfaceBits = wide(volumeWord) & 0xfffffffffffc0000ull;
        hdCsPtIndex5 = sdata->hdCsPtIndex;
        call.leave64(v0, surfaceBits);
        call.leave(a0, volumeWord);
        csPtIndex = hdCsPtIndex5;
    }
    if (surfaceBits != 0)
    {
        {
            const uint32_t surface = volumeWord >> 18;
            const uint32_t hdResult_4fbe885 = sdata->hdResult_4fbe88;
            const uint32_t hdResult5 = hdCsPtIndex5 << 6;
            const uint32_t hdResult6 = hdResult5 + hdResult_4fbe885;
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->surface = surface;
            const uint32_t volumeWordAgain = as<hiercollisionvolume>(volume)->word;
            const uint32_t handleBits = volumeWordAgain >> 7;
            const uint64_t handle = wide(handleBits) & 0x7ffull;
            as<HdResult>(hdResult6)->handle = static_cast<uint32_t>(handle);
            call.leave64(v0, handle);
            call.leave(v1, hdResult6);
            call.leave(a0, surface);
            call.leave(a2, hdResult_4fbe885);
        }
    }
    else
    {
        // hdCurStack_527a00;
        const uint32_t hdResult_4fbe886 = sdata->hdResult_4fbe88;
        const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_527a00.address)->nodeId;
        const uint32_t hdResult7 = hdCsPtIndex5 << 6;
        const uint32_t hdResult8 = hdResult7 + hdResult_4fbe886;
        // type: hdResult8 HdResult
        const uint64_t nodeIdHigh = nodeId << 32;
        const uint64_t nodeIdLow = static_cast<uint64_t>(static_cast<int64_t>(nodeIdHigh) >> 32);
        const uint64_t stackSurface = nodeIdLow & 0x3fffull;
        element<&Vehicle::hitResults>(hdResult8).surface = static_cast<uint32_t>(stackSurface);
        const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_527a00.address)->nodeFields;
        const uint64_t nodeFieldsShifted = nodeFields << 16;
        const uint64_t nodeFieldsHigh = static_cast<uint64_t>(static_cast<int64_t>(nodeFieldsShifted) >> 32);
        const uint64_t stackHandle = nodeFieldsHigh & 0x7ffull;
        element<&Vehicle::hitResults>(hdResult8).handle = static_cast<uint32_t>(stackHandle);
        call.leave(a0, hdResult8);
        call.leave(a1, sym::hdCurStack_527a00.address);
        resultBase = hdResult_4fbe886;
    }
    {
        const uint32_t volumeKind = as<hiercollisionvolume>(volume)->volumeKind;
        const uint32_t resultOffset4 = hdCsPtIndex5 << 6;
        const uint32_t vehicle = resultOffset4 + resultBase;
        element<&Vehicle::hitResults>(vehicle).volumeKind = volumeKind;
        call.leave(v0, vehicle);
        call.leave(v1, volumeKind);
    }
    return finish();
}
TMB_RESUMES(0x1cba48, 0x1cbac0u, 0x1cbbc8u, 0x1cbc1cu, 0x1cbc2cu, 0x1cbc48u);

// int hdLineTest(_fvector *start, _fvector *end, _hiercollisionvolume *vol): clips the segment start..end against
// the volume's planes. Without a hit of the bounding sphere (hdLineSphereTest(vol + 0x10, start, end) with f12 the
// radius +0xc) hdBothInCollision = 0 and 0 is returned. Else hdBothInCollision = 1, hdStartPtOut = hdEndPtOut = 0,
// hdRayDir = normalize(start - end) (mathfSubVector / mathfNormalize), and for each face i < +8 (the plane at
// vol + 0x30 + i * 16, distance +0xc): hdStartPtDot[i] = start . n - d, hdEndPtDot[i] = end . n - d. Both >= 0 (out
// of that face): hdBothInCollision = 0, result 0. Otherwise a point in front of the plane (dot >= 0, the other < 0)
// clears hdBothInCollision and is moved onto it along hdRayDir (by -dot / (n . hdRayDir)): the end sets hdEndPtOut,
// the start hdStartPtOut and, for a face whose bit in the mask +4 is clear and whose start dot is the greatest so far
// (f20, from 0), that face is kept at sp + 0. At the end the result (hdResult + hdCsPtIndex * 64) +0x30 = 1,
// hdLineResult(vol, the kept face) and 1 is returned.
// s4 start, s3 end, s6 vol, s7 the face, s1 its plane, s5 / s2 its hdStartPtDot / hdEndPtDot slot, fp 0x520000,
// f20 the greatest start dot.
TMB_ROUTINE(0x1cc2b8, "hdLineTest__FP8_fvectorT0P20_hiercollisionvolume", calls, none)
{
    uint32_t hdStartPtDot;
    uint32_t hdEndPtDot;
    uint32_t hdStartPtDot2;
    uint32_t hdRayDir_5253a07;
    uint32_t startT;
    uint32_t hdStartPtDot3;
    uint32_t planeCount;
    uint32_t faceEndDotAt;
    uint32_t nextFaceIndex;
    uint64_t faceUnmasked;
    uint32_t moreFaces;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdLineSphereTest = 0x1cc158, kHdLineResult = 0x1cc588, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kSphereTested = 0x1cc310, kDirection = 0x1cc340, kNormalized = 0x1cc34c, kStartDot = 0x1cc378, kEndDot = 0x1cc39c, kEndAlong = 0x1cc41c, kStartAlong = 0x1cc48c, kResultSet = 0x1cc544, kFace = 0x1cc360
    };
    const RegVar sphereHit{call, v0}; // v0, role 1
    const RegVar faceByteOffset{call, s0}; // s0, role 2
    const RegVar rayDirAt{call, s0}; // s0, role 3,4
    const RegVar faceNormal{call, s1}; // s1, role 1
    const RegVar endDotAt{call, s2}; // s2, role 1
    const RegVar lineEnd{call, s3}; // s3, role 1
    const RegVar lineStart{call, s4}; // s4, role 1
    const RegVar startDotAt{call, s5}; // s5, role 1
    const RegVar lineVolume{call, s6}; // s6, role 1
    const RegVar bssPageBase{call, fp}; // fp, role 1
    const RegVar currentFace{call, s7}; // s7
    uint32_t faceIndex = currentFace; // what s7 holds (a resume re-enters here)
    uint32_t bssPage = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t faceEndDotAtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t faceStartDotAtSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t hierColPlane = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fromSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t hiercollisionvolume2Saved = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startNormalDot = f[0]; // f0, role 4
    uint32_t &endNormalDot = f[0]; // f0, role 6
    uint32_t &endPlaneDist = f[0]; // f0, role 7
    uint32_t &endDirDot = f[0]; // f0, role 8
    uint32_t &startDirDot = f[0]; // f0, role 10
    uint32_t &planeDistance = f[1]; // f1, role 5,7
    uint32_t &faceStartDot = f[2]; // f2, role 6
    uint32_t &fromX = f[2]; // f2, role 10
    uint32_t &fromY = f[4]; // f4, role 9
    uint32_t &fromZ = f[5]; // f5, role 9
    uint32_t &rayT = f[6]; // f6, role 9
    uint32_t &bestStartDot = f[20]; // f20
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
    case kFace:
        goto face;
    case kStartDot:
        goto startDot;
    case kEndDot:
        goto endDot;
    case kEndAlong:
        goto endAlong;
    case kStartAlong:
        goto startAlong;
    case kResultSet:
        goto resultSet;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x70}, {s4, 0x50}, {s3, 0x40}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t hiercollisionvolume2 = call.reg64(a2);
        const uint64_t from = call.reg64(a0);
        as<HdLineTestFrame>(call.sp())->savedF20 = f[20];
        const uint64_t end = call.reg64(a1);
        const uint32_t center = static_cast<uint32_t>(hiercollisionvolume2) + 0x10;
        bestStartDot = 0;
        f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(static_cast<uint32_t>(hiercollisionvolume2))->radiusSq);
        as<HdLineTestFrame>(call.sp())->keptFace = 0;
        call.leave(a0, center);
        call.leave64(a1, from);
        call.leave64(a2, end);
        lineEnd.setFull(end);
        fvector = lineEnd;
        lineStart.setFull(from);
        fromSaved = lineStart;
        lineVolume.setFull(hiercollisionvolume2);
        hiercollisionvolume2Saved = lineVolume;
    }
    if (call.callGuest(8, kHdLineSphereTest, kSphereTested)) return;
sphereTested:
    bssPageBase = 0x520000;
    bssPage = bssPageBase;
    if (sphereHit.full() == 0)
        goto missed;
    {
        const uint32_t rayDirOut = bssPage + 0x53a0;
        sdata->hdBothInCollision_4fbe98 = 1u;
        sdata->hdStartPtOut = 0;
        sdata->hdEndPtOut = 0;
        const uint64_t lhs = lineStart.full();
        const uint64_t rhs = lineEnd.full();
        call.leave(v0, 1);
        call.leave(a0, rayDirOut);
        call.leave64(a1, lhs);
        call.leave64(a2, rhs);
        call.leave(s0, rayDirOut);
        currentFace = 0;
        faceIndex = currentFace;
    }
    if (call.callGuest(8, kMathfSubVector, kDirection)) return;
direction:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    planeCount = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount;
    {
        const bool c = static_cast<int64_t>(wide(planeCount)) <= 0;
        call.leave(v0, sdata->hdCsPtIndex);
        if (c)
            goto hit;
    }
    call.leave(v0, faceIndex << 4);
face:
    {
        const uint64_t rhs3 = lineStart.full();
        const uint32_t normalOffset = call.reg(v0) + 0x30;
        const uint32_t faceOffset = faceIndex << 2;
        const uint32_t lhs2 = hiercollisionvolume2Saved + normalOffset;
        call.leave(v0, normalOffset);
        call.leave(a0, lhs2);
        call.leave64(a1, rhs3);
        faceByteOffset = faceOffset;
        faceNormal = lhs2;
        hierColPlane = faceNormal;
    }
    if (call.callGuest(8, kMathfDotProduct, kStartDot)) return;
startDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        // hdStartPtDot;
        const uint64_t lhs3 = faceNormal.full();
        hdStartPtDot = bozo::fsub(ctx, startNormalDot, planeDistance);
        f[0] = hdStartPtDot;
        const uint32_t faceStartDotAt = faceByteOffset + sym::hdStartPtDot.address;
        const uint64_t rhs2 = lineEnd.full();
        element<&GameBss::hdStartPtDot>(faceStartDotAt) = hdStartPtDot;
        call.leave(v0, sym::hdStartPtDot.address);
        call.leave(v1, 0x520000);
        call.leave64(a0, lhs3);
        call.leave64(a1, rhs2);
        startDotAt = faceStartDotAt;
        faceStartDotAtSaved = startDotAt;
    }
    if (call.callGuest(8, kMathfDotProduct, kEndDot)) return;
endDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(hierColPlane)->distance);
        faceStartDot = element<&GameBss::hdStartPtDot>(faceStartDotAtSaved);
        // hdEndPtDot;
        f[3] = 0;
        faceEndDotAt = faceByteOffset + sym::hdEndPtDot.address;
        endPlaneDist = bozo::fsub(ctx, endNormalDot, planeDistance);
        call.leave(v0, sym::hdEndPtDot.address);
        call.leave(v1, 0x520000);
        endDotAt = faceEndDotAt;
        faceEndDotAtSaved = endDotAt;
    }
    bozo::fcompare(ctx, bozo::ps2f::le(0u, faceStartDot));
    element<&GameBss::hdEndPtDot>(faceEndDotAt) = endPlaneDist;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(0u, endPlaneDist));
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe98 = 0;
            goto outside;
        }
    }
    f[1] = f[3];
    bozo::fcompare(ctx, bozo::ps2f::lt(faceStartDot, f[1]));
    if (!bozo::fcond(ctx))
    {
        sdata->hdBothInCollision_4fbe98 = 0;
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(endPlaneDist, f[1]));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
            goto nextFaceCounted;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(faceStartDot, f[1]));
        sdata->hdBothInCollision_4fbe98 = 0;
        if (bozo::fcond(ctx))
        {
            rayDirAt = bssPage + 0x53a0;
            if (call.callGuest(8, kMathfDotProduct, kEndAlong, {argIn64(a0, faceNormal.full()), argIn64(a1, rayDirAt.full())})) return;
        endAlong:
            hdEndPtDot = element<&GameBss::hdEndPtDot>(faceEndDotAtSaved);
            call.leave(v0, 1);
            {
                const uint32_t hdRayDir_5253a0 = element<&GameBss::hdRayDir_5253a0>(bssPage + 0x53a0);
                const uint32_t endT = bozo::fdiv(ctx, hdEndPtDot, endDirDot);
                const uint32_t endPosX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
                const uint32_t endPosY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                const uint32_t hdRayDir_5253a02 = element<&GameBss::hdRayDir_5253a0>(fvector + 0x8);
                sdata->hdEndPtOut = 1u;
                const uint32_t negEndT = endT ^ 0x80000000;
                const uint32_t endStepX = bozo::fmul(ctx, hdRayDir_5253a0, negEndT);
                const uint32_t endClipX = bozo::fadd(ctx, endPosX, endStepX);
                as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(endClipX));
                const uint32_t hdRayDir_5253a03 = element<&GameBss::hdRayDir_5253a0>(rayDirAt + 0x4);
                const uint32_t endStepY = bozo::fmul(ctx, hdRayDir_5253a03, negEndT);
                const uint32_t endClipY = bozo::fadd(ctx, endPosY, endStepY);
                as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(endClipY));
                const uint32_t hdRayDir_5253a04 = element<&GameBss::hdRayDir_5253a0>(rayDirAt + 0x8);
                const uint32_t endStepZ = bozo::fmul(ctx, hdRayDir_5253a04, negEndT);
                const uint32_t endClipZ = bozo::fadd(ctx, hdRayDir_5253a02, endStepZ);
                as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(endClipZ));
                f[0] = endStepZ;
                f[1] = endClipX;
                f[2] = endT;
                f[3] = endStepX;
                f[4] = endClipY;
                f[5] = endClipZ;
                f[6] = negEndT;
            }
            goto nextFace;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    rayDirAt = bssPage + 0x53a0;
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfDotProduct, kStartAlong, {argIn64(a0, faceNormal.full()), argIn64(a1, rayDirAt.full())})) return;
    startAlong:
        {
            hdStartPtDot2 = element<&GameBss::hdStartPtDot>(faceStartDotAtSaved);
            hdRayDir_5253a07 = element<&GameBss::hdRayDir_5253a0>(bssPage + 0x53a0);
            startT = bozo::fdiv(ctx, hdStartPtDot2, startDirDot);
            f[1] = startT;
            fromX = std::bit_cast<uint32_t>(as<FVector>(fromSaved)->x);
            fromY = std::bit_cast<uint32_t>(as<FVector>(fromSaved)->y);
            fromZ = std::bit_cast<uint32_t>(as<FVector>(fromSaved)->z);
            const uint32_t planeMask = as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeMask;
            sdata->hdStartPtOut = 1u;
            const uint32_t shiftedMask = static_cast<uint32_t>(static_cast<int32_t>(planeMask) >> (faceIndex & 31u));
            rayT = startT ^ 0x80000000;
            const uint64_t maskBitFlipped = wide(shiftedMask) ^ 0x1ull;
            {
                faceUnmasked = maskBitFlipped & 0x1ull;
                const uint32_t startStepX = bozo::fmul(ctx, hdRayDir_5253a07, rayT);
                const uint32_t startClipX = bozo::fadd(ctx, fromX, startStepX);
                as<FVector>(fromSaved)->x = std::bit_cast<float>(static_cast<uint32_t>(startClipX));
                const uint32_t hdRayDir_5253a05 = element<&GameBss::hdRayDir_5253a0>(rayDirAt + 0x4);
                const uint32_t startStepY = bozo::fmul(ctx, hdRayDir_5253a05, rayT);
                const uint32_t startClipY = bozo::fadd(ctx, fromY, startStepY);
                as<FVector>(fromSaved)->y = std::bit_cast<float>(static_cast<uint32_t>(startClipY));
                const uint32_t hdRayDir_5253a06 = element<&GameBss::hdRayDir_5253a0>(rayDirAt + 0x8);
                const uint32_t startStepZ = bozo::fmul(ctx, hdRayDir_5253a06, rayT);
                const uint32_t startClipZ = bozo::fadd(ctx, fromZ, startStepZ);
                as<FVector>(fromSaved)->z = std::bit_cast<float>(static_cast<uint32_t>(startClipZ));
                f[0] = startStepZ;
                f[2] = startClipX;
                f[3] = startStepX;
                f[4] = startClipY;
                f[5] = startClipZ;
            }
            call.leave64(v0, faceUnmasked);
            call.leave(v1, 1);
        }
        if (faceUnmasked != 0)
        {
            hdStartPtDot3 = element<&GameBss::hdStartPtDot>(faceStartDotAtSaved);
            f[1] = hdStartPtDot3;
            bozo::fcompare(ctx, bozo::ps2f::lt(bestStartDot, hdStartPtDot3));
            if (!bozo::fcond(ctx))
            {
                call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
                goto nextFaceCounted;
            }
            as<HdLineTestFrame>(call.sp())->keptFace = faceIndex;
            bestStartDot = f[1];
        }
    }
nextFace:
    call.leave(v0, as<hiercollisionvolume>(hiercollisionvolume2Saved)->planeCount);
nextFaceCounted:
    {
        nextFaceIndex = faceIndex + 1;
        moreFaces = static_cast<int64_t>(wide(nextFaceIndex)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, moreFaces);
        currentFace = nextFaceIndex;
        faceIndex = currentFace;
    }
    if (wide(moreFaces) != 0)
    {
        call.leave(v0, nextFaceIndex << 4);
        if (call.checkpoint(32, kFace)) return;
        goto face;
    }
    call.leave(v0, sdata->hdCsPtIndex);
hit:
    {
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint64_t volume = lineVolume.full();
        const uint32_t resultOffset = call.reg(v0) << 6;
        const uint32_t keptFace = as<HdLineTestFrame>(call.sp())->keptFace;
        const uint32_t hdResult = resultOffset + hdResult_4fbe88;
        // type: hdResult HdResult
        as<HdResult>(hdResult)->hit = 1u;
        call.leave(v0, hdResult);
        call.leave(v1, hdResult_4fbe88);
        if (call.callGuest(8, kHdLineResult, kResultSet, {argIn64(a0, volume), argIn(a1, keptFace), argIn(a2, 1)})) return;
    }
resultSet:
    call.leave(v0, 1);
    goto done;
missed:
    sdata->hdBothInCollision_4fbe98 = 0;
outside:
    call.leave(v0, 0);
done:
    call.leave64(ra, as<HdLineTestFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HdLineTestFrame>(call.sp())->savedFp);
    currentFace.setFull(as<HdLineTestFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdLineTestFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdLineTestFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdLineTestFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdLineTestFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdLineTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdLineTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdLineTestFrame>(call.sp())->savedS0);
    f[20] = as<HdLineTestFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1cc2b8, 0x1cc310u, 0x1cc340u, 0x1cc34cu, 0x1cc360u, 0x1cc378u, 0x1cc39cu, 0x1cc41cu, 0x1cc48cu, 0x1cc544u);

// void hdTerrainCheckPt(int pointIndex): tests test point i against the terrain. Skipped when the point's byte
// (hdCsTestPts + i + 8) is set or its result (hdResult + i * 64) already has +0x30 set. The point (hdCsTestPts + 0x70
// + i * 16) is turned by the current matrix (hdCsTestPts' +0, + 0x20) and moved by hdEndPt into hdWsEndPt, and turned
// by hdPrevMat and moved by hdStartPt into hdWsStartPt (the routine at 0x1da298, mathfAddVector). When the turned
// start offset is under 1 in every axis, hdWsStartPt is instead hdCurStack + 0x10 (offset all 0) or hdWsEndPt + the
// offset normalized. The result is cleared (sysZeroQBuf(result, 4)); with the point's byte +0x3a set,
// terrainGetHAT(hdWsEndPt, result, 0) with f12 6.5, then a depth +0x24 not below 0 clears +0x30, one below -10 also
// clears it, and below 0 it is negated. Else terrainGetQuickHAT(hdWsStartPt) below 0 starts from hdStartPt raised by
// 10 in +8 (sp + 0x10), and terrainCollision(start, hdWsEndPt, result). With printDebug a depth above 10 is printed
// (the routine at 0x21d1c8, format 0x4f2678, the depth by __fptodp). s1 i, s5/s2 i * 64, s0 i * 16 + 0x70 (then the
// start point / format), s3/s4 0x520000, s6 hdWsStartPt.
TMB_ROUTINE(0x1cce58, "hdTerrainCheckPt__Fi", calls, none)
{
    uint32_t offsetX;
    uint32_t depth2;
    uint32_t startZ;
    uint32_t startZ2;
    uint32_t printDebug;
    uint32_t hdResult_4fbe887;
    uint32_t hdResult_4fbe882;
    uint32_t hdResult_4fbe883;
    uint32_t hdResult2;
    uint64_t hit;
    uint64_t pointActive;
    uint64_t pointFlagged;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform = 0x1da298, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kSysZeroQBuf = 0x1eeafc, kTerrainGetHAT = 0x1efa38, kTerrainGetQuickHAT = 0x1f02b8, kTerrainCollision = 0x1f2140, kFptodp = 0x219b38, kPrint = 0x21d1c8, kEndTurned = 0x1ccec8, kEndPlaced = 0x1ccee0, kStartTurned = 0x1ccef8, kStartPlaced = 0x1ccf08, kStartAtStack = 0x1ccf94, kNormalized = 0x1ccfa4, kStartNear = 0x1ccfb4, kStartFar = 0x1ccfcc, kCleared = 0x1ccfdc, kHat = 0x1cd008, kHatDepth = 0x1cd090, kHatPrinted = 0x1cd09c, kQuickHat = 0x1cd0b0, kRaised = 0x1cd0d4, kCollided = 0x1cd114, kDepth = 0x1cd148, kPrinted = 0x1cd154
    };
    const RegVar resultSlot{call, v0}; // v0, role 16
    const RegVar resultBase{call, v0}; // v0, role 17
    const RegVar testPtsAt{call, a1}; // a1, role 1
    const RegVar stackPage{call, a1}; // a1, role 9
    const RegVar pointByteOffset{call, s0}; // s0, role 1
    const RegVar formatPage{call, s0}; // s0, role 2,6
    const RegVar printFormat{call, s0}; // s0, role 3,7
    const RegVar hatStartPoint{call, s0}; // s0, role 4
    const RegVar raisedStartAt{call, s0}; // s0, role 5
    const RegVar testPointIndex{call, s1}; // s1, role 1
    const RegVar resultByteOffset{call, s2}; // s2, role 1
    const RegVar endPageBase{call, s3}; // s3, role 1
    const RegVar startPageBase{call, s4}; // s4, role 1
    const RegVar pointResultByte{call, s5}; // s5, role 1
    const RegVar wsStartPointAt{call, s6}; // s6, role 1
    uint32_t wsEndPtPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t wsStartPtPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t pointResultOffset = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t resultOffsetSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t pointIndexSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absOffsetX = f[0]; // f0, role 5
    uint32_t &absOffsetY = f[0]; // f0, role 6
    uint32_t &absOffsetZ = f[0]; // f0, role 7
    uint32_t &negDepth = f[0]; // f0, role 17
    uint32_t &quickHeight = f[0]; // f0, role 21
    uint32_t &unitLimit = f[1]; // f1, role 5
    uint32_t &resultDepth = f[1]; // f1, role 12
    uint32_t &hitDepth = f[12]; // f12, role 12,18
    uint32_t &startOffsetZ = f[2]; // f2
    uint32_t &startOffsetY = f[3]; // f3
    switch (call.from)
    {
    case 0:
        break;
    case kEndTurned:
        goto endTurned;
    case kEndPlaced:
        goto endPlaced;
    case kStartTurned:
        goto startTurned;
    case kStartPlaced:
        goto startPlaced;
    case kStartAtStack:
        goto startAtStack;
    case kNormalized:
        goto normalized;
    case kStartNear:
        goto startNear;
    case kStartFar:
        goto startFar;
    case kCleared:
        goto cleared;
    case kHat:
        goto hat;
    case kHatDepth:
        goto hatDepth;
    case kHatPrinted:
        goto hatPrinted;
    case kQuickHat:
        goto quickHat;
    case kRaised:
        goto raised;
    case kCollided:
        goto collided;
    case kDepth:
        goto depth;
    case kPrinted:
        goto printed;
    default:
        return;
    }
    call.open64(0xa0, {{s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint64_t pointIndex = call.reg64(a0);
        const uint32_t hdCsTestPts = hdCsTestPts_4fbe78 + static_cast<uint32_t>(pointIndex);
        pointActive = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts - 0xf)->pointActive[15]));
        const uint64_t savedRa = as<HdTerrainCheckPtFrame>(call.sp())->savedRa;
        call.leave(v0, hdCsTestPts);
        call.leave64(v1, pointActive);
        testPtsAt = hdCsTestPts_4fbe78;
        testPointIndex.setFull(pointIndex);
        pointIndexSaved = testPointIndex;
        call.leave64(ra, savedRa);
    }
    if (pointActive != 0)
        goto skip;
    {
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint32_t resultOffset = pointIndexSaved << 6;
        const uint32_t hdResult = resultOffset + hdResult_4fbe88;
        // type: hdResult HdResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        call.leave(v0, hdResult);
        call.leave64(v1, hit);
        resultByteOffset = resultOffset;
        resultOffsetSaved = resultByteOffset;
        pointResultByte = resultOffset;
        pointResultOffset = pointResultByte;
    }
    if (hit != 0)
        goto skip;
    {
        const uint32_t cs = as<HdCsTestPts>(testPtsAt)->cs;
        const uint32_t pointOffset = pointIndexSaved << 4;
        const uint32_t pointVectorOffset = pointOffset + 0x70;
        const uint64_t out = call.reg64(sp);
        const uint32_t csPlus32 = cs + 0x20;
        const uint32_t vector = testPtsAt + pointVectorOffset;
        call.leave(a0, csPlus32);
        call.leave(a1, vector);
        call.leave64(a2, out);
        pointByteOffset = pointVectorOffset;
    }
    if (call.callGuest(8, kTransform, kEndTurned)) return;
endTurned:
    {
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        // hdWsEndPt;
        const uint64_t rhs = call.reg64(sp);
        call.leave(a0, sym::hdWsEndPt.address);
        call.leave(a1, hdEndPt_4fbe7c);
        call.leave64(a2, rhs);
        endPageBase = 0x520000;
        wsEndPtPage = endPageBase;
        startPageBase = 0x520000;
        wsStartPtPage = startPageBase;
    }
    if (call.callGuest(8, kMathfAddVector, kEndPlaced)) return;
endPlaced:
    {
        const uint32_t wsStartPtAt = wsStartPtPage + 0x53c0;
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint64_t out2 = call.reg64(sp);
        const uint32_t hdPrevMat_4fbe84 = sdata->hdPrevMat_4fbe84;
        const uint32_t vector2 = hdCsTestPts_4fbe782 + pointByteOffset;
        call.leave(a0, hdPrevMat_4fbe84);
        call.leave(a1, vector2);
        call.leave64(a2, out2);
        wsStartPointAt = wsStartPtAt;
    }
    if (call.callGuest(8, kTransform, kStartTurned)) return;
startTurned:
    if (call.callGuest(8, kMathfAddVector, kStartPlaced, {argIn(a1, sdata->hdStartPt_4fbe80), argIn64(a0, wsStartPointAt.full()), argIn64(a2, call.reg64(sp))})) return;
startPlaced:
    offsetX = as<HdTerrainCheckPtFrame>(call.sp())->offsetX;
    f[4] = offsetX;
    call.leave(at, 0x3f800000); // 1.0f
    unitLimit = 0x3f800000u;
    absOffsetX = offsetX & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetX, 0x3f800000u));
    startOffsetY = as<HdTerrainCheckPtFrame>(call.sp())->offsetY;
    if (!bozo::fcond(ctx))
        goto far;
    absOffsetY = startOffsetY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetY, unitLimit));
    startOffsetZ = as<HdTerrainCheckPtFrame>(call.sp())->offsetZ;
    if (!bozo::fcond(ctx))
        goto far;
    absOffsetZ = startOffsetZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetZ, unitLimit));
    call.leave(a0, wsStartPtPage + 0x53c0);
    if (!bozo::fcond(ctx))
        goto farStart;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], 0u));
    call.move(a0, sp);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(startOffsetY, 0u));
        if (!bozo::fcond(ctx))
            goto normalize;
        bozo::fcompare(ctx, bozo::ps2f::eq(startOffsetZ, f[0]));
        stackPage = 0x520000;
        if (!bozo::fcond(ctx))
            goto normalize;
        if (call.callGuest(8, kMathfCopyVector, kStartAtStack, {argIn64(a0, wsStartPointAt.full()), argIn(a1, stackPage + 0x7a10)})) return;
    startAtStack:
        call.leave(a0, sdata->hdResult_4fbe88);
        goto clear;
    }
normalize:
    if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a1, call.reg64(sp))})) return;
normalized:
    if (call.callGuest(8, kMathfAddVector, kStartNear, {argIn(a0, wsStartPtPage + 0x53c0), argIn(a1, wsEndPtPage + 0x53b0), argIn64(a2, call.reg64(sp))})) return;
startNear:
    call.leave(a0, sdata->hdResult_4fbe88);
    goto clear;
far:
    call.leave(a0, wsStartPtPage + 0x53c0);
farStart:
    if (call.callGuest(8, kMathfAddVector, kStartFar, {argIn(a1, wsEndPtPage + 0x53b0), argIn64(a2, call.reg64(sp))})) return;
startFar:
    call.leave(a0, sdata->hdResult_4fbe88);
clear:
    if (call.callGuest(8, kSysZeroQBuf, kCleared, {argIn(a1, 4), argIn(a0, call.reg(a0) + pointResultOffset)})) return;
cleared:
    {
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        const uint32_t hdCsTestPts2 = hdCsTestPts_4fbe783 + pointIndexSaved;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts2 - 0xf)->pointFlagged[15]));
        hdResult_4fbe882 = sdata->hdResult_4fbe88;
        call.leave(v0, hdCsTestPts2);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdResult_4fbe882);
    }
    if (pointFlagged != 0)
    {
        {
            const uint32_t wsEndPtAt = wsEndPtPage + 0x53b0;
            f[12] = 0x40d00000u;
            const uint32_t resultAt = hdResult_4fbe882 + resultOffsetSaved;
            call.leave(at, 0x40d00000);
            call.leave(a0, wsEndPtAt);
            call.leave(a1, resultAt);
            call.leave(a2, 0);
        }
        // type: a1 HdResult
        if (call.callGuest(8, kTerrainGetHAT, kHat)) return;
    hat:
        {
            hdResult_4fbe883 = sdata->hdResult_4fbe88;
            f[0] = 0;
            hdResult2 = resultOffsetSaved + hdResult_4fbe883;
            // type: hdResult2 HdResult
            resultDepth = element<&Vehicle::hitResults>(hdResult2).depth;
            call.leave(v0, hdResult_4fbe883);
            call.leave(v1, hdResult2);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(resultDepth, 0u));
        if (!bozo::fcond(ctx))
        {
            element<&Vehicle::hitResults>(hdResult2).hit = 0;
        }
        else
        {
            call.leave(at, 0xc1200000); // -10.0f
            f[0] = 0xc1200000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(resultDepth, 0xc1200000u));
            call.leave(v0, resultOffsetSaved + hdResult_4fbe883);
            if (bozo::fcond(ctx))
            {
                {
                    element<&Vehicle::hitResults>(hdResult2).hit = 0;
                    const uint32_t hdResult_4fbe884 = sdata->hdResult_4fbe88;
                    const uint32_t pointResult = resultOffsetSaved + hdResult_4fbe884;
                    resultSlot = pointResult;
                }
                // type: v0 HdResult
            }
            depth2 = element<&Vehicle::hitResults>(resultSlot).depth;
            negDepth = depth2 ^ 0x80000000;
            element<&Vehicle::hitResults>(resultSlot).depth = negDepth;
        }
        printDebug = sdata->printDebug;
        call.leave(v1, printDebug);
        resultBase = sdata->hdResult_4fbe88;
        if (wide(printDebug) == 0)
            goto printed;
        {
            f[0] = 0x41200000u;
            const uint32_t hdResult3 = pointResultOffset + resultBase;
            // type: hdResult3 HdResult
            hitDepth = as<HdResult>(hdResult3)->depth;
            call.leave(at, 0x41200000);
            call.leave(v0, hdResult3);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, hitDepth));
        formatPage = 0x4f0000;
        if (!bozo::fcond(ctx))
            goto debug;
        printFormat = formatPage + 0x2678;
        if (call.callGuest(8, kFptodp, kHatDepth)) return;
    hatDepth:
        if (call.callGuest(8, kPrint, kHatPrinted, {argIn64(a0, printFormat.full()), argIn64(a1, call.reg64(v0))})) return;
    hatPrinted:
        call.leave(v1, sdata->printDebug);
    }
    else
    {
        hatStartPoint = wsStartPtPage + 0x53c0;
        if (call.callGuest(8, kTerrainGetQuickHAT, kQuickHat, {argIn64(a0, hatStartPoint.full())})) return;
    quickHat:
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(quickHeight, 0u));
        call.leave(a1, sdata->hdStartPt_4fbe80);
        if (bozo::fcond(ctx))
        {
            raisedStartAt = call.sp() + offsetof(HdTerrainCheckPtFrame, terrainStart);
            if (call.callGuest(8, kMathfCopyVector, kRaised, {argIn64(a0, raisedStartAt.full())})) return;
        raised:
            {
                startZ = as<HdTerrainCheckPtFrame>(call.sp())->startZ;
                const uint64_t terrainStartAt = raisedStartAt.full();
                f[1] = 0x41200000u;
                const uint32_t wsEndPtAt2 = wsEndPtPage + 0x53b0;
                const uint32_t hdResult_4fbe885 = sdata->hdResult_4fbe88;
                startZ2 = bozo::fadd(ctx, startZ, 0x41200000u);
                f[0] = startZ2;
                const uint32_t hdResult4 = hdResult_4fbe885 + resultOffsetSaved;
                // type: hdResult4 HdResult
                as<HdTerrainCheckPtFrame>(call.sp())->startZ = startZ2;
                call.leave(at, 0x41200000);
                call.leave64(a0, terrainStartAt);
                call.leave(a1, wsEndPtAt2);
                call.leave(a2, hdResult4);
            }
        }
        else
        {
            {
                const uint32_t hdResult_4fbe886 = sdata->hdResult_4fbe88;
                const uint64_t wsStartPtSaved = raisedStartAt.full();
                const uint32_t wsEndPtAt3 = wsEndPtPage + 0x53b0;
                const uint32_t pointResult2 = hdResult_4fbe886 + resultOffsetSaved;
                call.leave64(a0, wsStartPtSaved);
                call.leave(a1, wsEndPtAt3);
                call.leave(a2, pointResult2);
            }
            // type: a2 HdResult
        }
         if (call.callGuest(8, kTerrainCollision, kCollided)) return;
    collided:
        call.leave(v1, sdata->printDebug);
    }
debug:
    hdResult_4fbe887 = sdata->hdResult_4fbe88;
    call.leave(v0, hdResult_4fbe887);
    if (call.reg64(v1) != 0)
    {
        {
            f[0] = 0x41200000u;
            const uint32_t hdResult5 = pointResultOffset + hdResult_4fbe887;
            // type: hdResult5 HdResult
            hitDepth = as<HdResult>(hdResult5)->depth;
            call.leave(at, 0x41200000);
            call.leave(v0, hdResult5);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, hitDepth));
        formatPage = 0x4f0000;
        if (!bozo::fcond(ctx))
            goto printed;
        printFormat = formatPage + 0x2678;
        if (call.callGuest(8, kFptodp, kDepth)) return;
    depth:
        if (call.callGuest(8, kPrint, kPrinted, {argIn64(a0, printFormat.full()), argIn64(a1, call.reg64(v0))})) return;
    }
printed:
    call.leave64(ra, as<HdTerrainCheckPtFrame>(call.sp())->savedRa);
skip:
    call.leave64(s6, as<HdTerrainCheckPtFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdTerrainCheckPtFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdTerrainCheckPtFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdTerrainCheckPtFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdTerrainCheckPtFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdTerrainCheckPtFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdTerrainCheckPtFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1cce58, 0x1ccec8u, 0x1ccee0u, 0x1ccef8u, 0x1ccf08u, 0x1ccf94u, 0x1ccfa4u, 0x1ccfb4u, 0x1ccfccu, 0x1ccfdcu, 0x1cd008u, 0x1cd090u, 0x1cd09cu, 0x1cd0b0u, 0x1cd0d4u, 0x1cd114u, 0x1cd148u, 0x1cd154u);
TMB_WAITS(0x1cce58);

// int hdAnimTransNode(_animtransform *node, _hierhead **out): an animated transform during the hit test. Its channels
// are those of hdCurStack's animation (+0x30; s0 = that + 4, 0 without one), animationCheckDirty(animation, node).
// The weight (channel +0x10 of the channel list, 1 when +0x10 is -1) at 0 returns 0, as does a missing animation.
// With the flags +0xc0 (halfword) set: the angles +0x20/+0x24/+0x28 and the offsets +0x30/+0x34/+0x38 are taken from
// the channels named by +0x12..+0x1c (when >= 0), the negated angles (sp + 0x10) make a matrix
// (mathfRotMatrixPRH) in the animation's matrix list (+0xc + node +0xc4 * 64), which by the flag bits 0x10000 /
// 0x20000 of +0xc0 is multiplied by the matrices +0x40 before and/or +0x80 after (mathfMulMatrix, mathfCopyMatrix,
// through sp + 0x20), and its position +0x30 moved by +0x30 (mathfAddVector). Then animationClearDirty, hdCurStack +
// 0x10 -= the position, copied to sp and turned by the matrix (the routine at 0x1da1e8) back into +0x10; under 1200
// stacked matrices hdMatIdx counts up and hdMatStack[hdMatIdx] = the previous one times the matrix
// (mathfMulMatrix3x3). hdCurStack +0x28 (halfword) = hdMatIdx; unless tracingGrid: *out = node +0xcc, and the
// node's word +0's bits 18.. / 7..17 go into hdCurStack +0x2c / +0x2a's bits; with a child count (+4) above 1,
// hdPush(node + 0xd0, hdMatIdx, hdCurStack + 0x10, .., hdCurStack +0x30). Returns 1.
// s1 node, s5 out, s0 the channels (then the matrix product / position), s2 the matrix, s3 hdCurStack, s4 its + 0x10.
TMB_ROUTINE(0x1cd180, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    uint32_t anglePitch2;
    uint32_t angleRoll;
    uint32_t angleHeading;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint32_t tracingGrid_4fbeb0;
    uint32_t childCountMinus1;
    uint32_t hdMatIdx;
    uint64_t headWords;
    uint32_t animInst;
    uint32_t animated;
    uint64_t preMultiply;
    uint64_t handleBitsInWord;
    uint32_t matStackRoom;
    uint32_t channelListAt;
    uint64_t surfaceBitsInWord;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kHdPush = 0x1cae18, kTransform = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kChecked = 0x1cd1cc, kRotated = 0x1cd30c, kBeforeBoth = 0x1cd33c, kAfterBoth = 0x1cd34c, kBeforeOnly = 0x1cd364, kBeforeCopied = 0x1cd370, kAfterCopied = 0x1cd390, kAfterOnly = 0x1cd3a0, kMoved = 0x1cd3b4, kCleared = 0x1cd3d4, kRelative = 0x1cd3e4, kCopied = 0x1cd3f0, kTurned = 0x1cd400, kStacked = 0x1cd434, kPushed = 0x1cd504
    };
    const RegVar curStackAt{call, v0}; // v0, role 6
    const RegVar matIdx{call, v0}; // v0, role 32
    const RegVar channelValuesAt{call, v1}; // v1, role 3
    const RegVar channelOffset{call, v1}; // v1, role 5,9,10
    const RegVar nodeFlags{call, v1}; // v1, role 13
    const RegVar weightIndex{call, a0}; // a0, role 3
    const RegVar headWord{call, a0}; // a0, role 21
    const RegVar channelValuesPtr{call, s0}; // s0, role 1,2
    const RegVar tempMatrixAt{call, s0}; // s0, role 3,6
    const RegVar translationRow{call, s0}; // s0, role 7,8
    const RegVar transformNode{call, s1}; // s1, role 1
    const RegVar instanceMatrix{call, s2}; // s2, role 1
    const RegVar stackPage{call, s3}; // s3, role 1
    const RegVar curStackEntry{call, s3}; // s3, role 2,3
    const RegVar stackPoint{call, s4}; // s4, role 1
    uint32_t nodeSavedSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    case kBeforeBoth:
        goto beforeBoth;
    case kAfterBoth:
        goto afterBoth;
    case kBeforeOnly:
        goto beforeOnly;
    case kBeforeCopied:
        goto beforeCopied;
    case kAfterCopied:
        goto afterCopied;
    case kAfterOnly:
        goto afterOnly;
    case kMoved:
        goto moved;
    case kCleared:
        goto cleared;
    case kRelative:
        goto relative;
    case kCopied:
        goto copied;
    case kTurned:
        goto turned;
    case kStacked:
        goto stacked;
    case kPushed:
        goto pushed;
    default:
        return;
    }
    call.open64(0xd0, {{s3, 0x90}, {s5, 0xb0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xc0}, {s4, 0xa0}, {s2, 0x80}});
    {
        // hdCurStack_527a00;
        {
            const uint64_t node = call.reg64(a0);
            const uint64_t out = call.reg64(a1);
            animInst = as<HdCurStack>(sym::hdCurStack_527a00.address)->animInst;
            channelListAt = animInst + 4;
            const uint64_t nodeArg = node;
            const uint64_t nodeSaved = node;
            const uint64_t outSaved = out;
            hierHeadRef = static_cast<uint32_t>(outSaved);
            call.leave(v0, animInst);
            call.leave(v1, channelListAt);
            call.leave(a0, animInst);
            call.leave64(a1, nodeArg);
            channelValuesPtr = 0;
            transformNode.setFull(nodeSaved);
            nodeSavedSaved = transformNode;
            stackPage = 0x520000;
            hdCurStack = stackPage;
            call.leave64(s5, outSaved);
        }
    }
    if (wide(animInst) != 0)
        channelValuesPtr.setFull(wide(channelListAt));
    if (call.callGuest(8, kAnimationCheckDirty, kChecked)) return;
checked:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->weightChannel)));
    weightIndex.setFull(weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        channelValuesAt = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        // type: v1 AnimChannelArray
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        weight = 0x3f800000u;
         goto weighed;
    }
    {
        const uint32_t animChannelArray = weightIndex << 2;
        const uint32_t animChannelArray2 = animChannelArray + channelValuesAt;
        // type: animChannelArray2 AnimChannelArray
        weight = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, animChannelArray2);
    }
weighed:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(weight, 0u));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    curStackAt = hdCurStack + 0x7a00;
    if (channelValuesPtr.full() == 0)
        goto none;
    {
        const uint32_t matrixIndex = as<animtransform>(nodeSavedSaved)->matrixIndex;
        const uint32_t animInst2 = as<HdCurStack>(curStackAt)->animInst;
        const uint32_t matrixOffset = matrixIndex << 6;
        animated = as<animtransform>(nodeSavedSaved)->animated;
        const uint32_t matrices = as<animCharInstance>(animInst2)->matrices;
        const uint32_t nodeMatrix = matrices + matrixOffset;
        call.leave(v0, matrices);
        call.leave(v1, matrixOffset);
        call.leave(a0, animInst2);
        call.leave(a1, animated);
        instanceMatrix = nodeMatrix;
        matrix = instanceMatrix;
    }
    if (wide(animated) == 0)
        goto fixed;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        channelOffset = static_cast<uint32_t>(angleChannel0) << 2;
        if (!c)
        {
            const uint32_t channelValues = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray5 = channelOffset + channelValues;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
            as<animtransform>(nodeSavedSaved)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues);
        }
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel1)));
    call.leave64(v1, angleChannel1);
    anglePitch2 = nodeAngle ^ 0x80000000;
    f[0] = anglePitch2;
    as<HdAnimTransNode2Frame>(call.sp())->anglePitch = anglePitch2;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        const uint32_t channelValues2 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t angleChannel1Offset = static_cast<uint32_t>(angleChannel1) << 2;
        const uint32_t animChannelArray6 = angleChannel1Offset + channelValues2;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
        as<animtransform>(nodeSavedSaved)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues2);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel2)));
    call.leave64(v1, angleChannel2);
    angleRoll = nodeAngle ^ 0x80000000;
    f[0] = angleRoll;
    as<HdAnimTransNode2Frame>(call.sp())->angleRoll = angleRoll;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        const uint32_t channelValues3 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t angleChannel2Offset = static_cast<uint32_t>(angleChannel2) << 2;
        const uint32_t animChannelArray7 = angleChannel2Offset + channelValues3;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
        as<animtransform>(nodeSavedSaved)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues3);
    }
    nodeAngle = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel0)));
    call.leave64(v1, moveChannel0);
    angleHeading = nodeAngle ^ 0x80000000;
    f[0] = angleHeading;
    as<HdAnimTransNode2Frame>(call.sp())->angleHeading = angleHeading;
    if (static_cast<int64_t>(moveChannel0) >= 0)
    {
        const uint32_t channelValues4 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
        const uint32_t moveChannel0Offset = static_cast<uint32_t>(moveChannel0) << 2;
        const uint32_t animChannelArray8 = moveChannel0Offset + channelValues4;
        channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
        as<animtransform>(nodeSavedSaved)->translationX = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
        call.leave(v0, channelValues4);
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel1) << 2;
        if (!c)
        {
            const uint32_t channelValues5 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray3 = channelOffset + channelValues5;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(nodeSavedSaved)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues5);
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel2) << 2;
        if (!c)
        {
            const uint32_t channelValues6 = as<animCharInstance>(channelValuesPtr - 0x4)->channelValues;
            const uint32_t animChannelArray4 = channelOffset + channelValues6;
            channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray4)->value);
            as<animtransform>(nodeSavedSaved)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelValue));
            call.leave(v0, channelValues6);
            call.leave(v1, animChannelArray4);
        }
    }
    if (call.callGuest(8, kMathfRotMatrixPRH, kRotated, {argIn64(a0, instanceMatrix.full()), argIn(a1, call.sp() + offsetof(HdAnimTransNode2Frame, anglePitch))})) return;
rotated:
    {
        const uint64_t flags = as<animtransform>(nodeSavedSaved)->flags;
        preMultiply = flags & 0x10000ull;
        nodeFlags.setFull(flags);
    }
    {
        const bool c = preMultiply == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto afterMaybe;
    }
    call.leave64(v0, nodeFlags.full() & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode2Frame, productMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kBeforeBoth, {argIn(a1, nodeSavedSaved + 0x40), argIn64(a0, tempMatrixAt.full()), argIn64(a2, instanceMatrix.full())})) return;
    beforeBoth:
        if (call.callGuest(8, kMathfMulMatrix, kAfterBoth, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeSavedSaved + 0x80)})) return;
    afterBoth:
        call.leave(s0, matrix + 0x30);
        goto move;
    }
    if (call.callGuest(8, kMathfMulMatrix, kBeforeOnly, {argIn(a1, nodeSavedSaved + 0x40), argIn64(a0, call.reg64(s0)), argIn64(a2, instanceMatrix.full())})) return;
beforeOnly:
    if (call.callGuest(8, kMathfCopyMatrix, kBeforeCopied, {argIn64(a1, call.reg64(s0)), argIn64(a0, instanceMatrix.full())})) return;
beforeCopied:
    call.leave(s0, matrix + 0x30);
    goto move;
afterMaybe:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    tempMatrixAt = call.sp() + offsetof(HdAnimTransNode2Frame, productMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kAfterCopied, {argIn64(a1, instanceMatrix.full()), argIn64(a0, tempMatrixAt.full())})) return;
    afterCopied:
        if (call.callGuest(8, kMathfMulMatrix, kAfterOnly, {argIn64(a1, tempMatrixAt.full()), argIn64(a0, instanceMatrix.full()), argIn(a2, nodeSavedSaved + 0x80)})) return;
    }
afterOnly:
    translationRow = matrix + 0x30;
move:
    if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a2, nodeSavedSaved + 0x30), argIn64(a0, translationRow.full()), argIn64(a1, translationRow.full())})) return;
moved:
    curStackEntry = hdCurStack + 0x7a00;
    hdCurStack = curStackEntry;
    goto clearDirty;
fixed:
    translationRow = matrix + 0x30;
    curStackEntry = hdCurStack + 0x7a00;
    hdCurStack = curStackEntry;
clearDirty:
    call.move(a1, s1);
    call.leave(a0, as<HdCurStack>(hdCurStack)->animInst);
    stackPoint = hdCurStack + 0x10;
    if (call.callGuest(8, kAnimationClearDirty, kCleared)) return;
cleared:
    if (call.callGuest(8, kMathfSubVector, kRelative, {argIn64(a2, translationRow.full()), argIn64(a0, stackPoint.full()), argIn64(a1, stackPoint.full())})) return;
relative:
    if (call.callGuest(8, kMathfCopyVector, kCopied, {argIn64(a0, call.reg64(sp)), argIn64(a1, stackPoint.full())})) return;
copied:
    if (call.callGuest(8, kTransform, kTurned, {argIn64(a0, instanceMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackPoint.full())})) return;
turned:
    {
        hdMatIdx = sdata->hdMatIdx;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx)) < 1200;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx);
        call.leave(a0, 0x520000);
    }
    if (wide(matStackRoom) != 0)
    {
        {
            const uint32_t hdMatIdx2 = hdMatIdx + 1;
            const uint32_t matStackOffset = hdMatIdx2 << 6;
            const uint32_t prevMatStackBase = sym::hdMatStack_527a40.address - 0x40;
            const uint64_t rhs = instanceMatrix.full();
            const uint32_t stackedMatAt = matStackOffset + sym::hdMatStack_527a40.address;
            const uint32_t lhs = matStackOffset + prevMatStackBase;
            sdata->hdMatIdx = hdMatIdx2;
            call.leave(v0, matStackOffset);
            call.leave(v1, hdMatIdx2);
            if (call.callGuest(8, kMathfMulMatrix3x3, kStacked, {argIn(a0, stackedMatAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
stacked:
    tracingGrid_4fbeb0 = sdata->tracingGrid_4fbeb0;
    {
        const bool c = wide(tracingGrid_4fbeb0) == 0;
        matIdx = call.read<uint16_t>(sym::hdMatIdx);
        if (!c)
        {
            as<HdCurStack>(hdCurStack)->matrixIndex = matIdx;
            goto pushed;
        }
    }
    // type: s5 HierHeadRef
    {
        const uint32_t firstChild = as<animtransform>(nodeSavedSaved)->firstChild;
        const uint64_t surfaceMask = 0xfffcull << 16;
        const uint32_t childCount = as<animtransform>(nodeSavedSaved)->childCount;
        as<HierHeadRef>(hierHeadRef)->head = firstChild;
        childCountMinus1 = childCount - 0x1;
        const uint32_t matIdxHalf = call.read<uint16_t>(sym::hdMatIdx);
        as<HdCurStack>(hdCurStack)->matrixIndex = matIdxHalf;
        headWords = as<animtransform>(nodeSavedSaved)->headWords;
        surfaceBitsInWord = headWords & surfaceMask;
        call.leave(v0, matIdxHalf);
        call.leave64(v1, surfaceBitsInWord);
        call.leave64(a0, headWords);
        call.leave(a3, childCountMinus1);
    }
    if (surfaceBitsInWord != 0)
    {
        const uint64_t headWordsShifted = headWords << 14;
        const uint64_t surfaceHigh = static_cast<uint64_t>(static_cast<int64_t>(headWordsShifted) >> 32);
        const uint64_t nodeFieldsOld = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t keepMaskStep1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskStep2 = keepMaskStep1 | 0xffffull;
        const uint64_t keepMaskStep3 = keepMaskStep2 << 16;
        const uint64_t keepSurfaceMask = keepMaskStep3 | 0xffffull;
        const uint64_t surfaceId = surfaceHigh & 0x3fffull;
        const uint64_t nodeFieldsCleared = nodeFieldsOld & keepSurfaceMask;
        const uint64_t surfaceInHigh = surfaceId << 32;
        const uint64_t nodeFieldsWithSurface = nodeFieldsCleared | surfaceInHigh;
        call.write<uint64_t>(hdCurStack + 0x28, nodeFieldsWithSurface);
        const uint64_t headWords2 = as<animtransform>(nodeSavedSaved)->headWords;
        call.leave64(v1, nodeFieldsWithSurface);
        headWord.setFull(headWords2);
    }
    {
        handleBitsInWord = headWord.full() & 0x3ff80ull;
        call.leave64(v0, handleBitsInWord);
    }
    if (handleBitsInWord != 0)
    {
        const uint64_t handleShifted = headWord.full() << 25;
        const uint64_t handleHigh = static_cast<uint64_t>(static_cast<int64_t>(handleShifted) >> 32);
        const uint64_t nodeFieldsOld2 = call.read<uint64_t>(hdCurStack + 0x28);
        const uint64_t handleId = handleHigh & 0x7ffull;
        const uint64_t nodeFieldsCleared2 = nodeFieldsOld2 & 0xfffffffff800ffffull;
        const uint64_t handleInBits = handleId << 16;
        const uint64_t nodeFieldsWithHandle = nodeFieldsCleared2 | handleInBits;
        call.write<uint64_t>(hdCurStack + 0x28, nodeFieldsWithHandle);
        call.leave64(v0, handleInBits);
        call.leave64(v1, nodeFieldsWithHandle);
    }
    call.leave(a0, nodeSavedSaved + 0xd0);
    if (wide(childCountMinus1) != 0)
    {
        if (call.callGuest(8, kHdPush, kPushed, {argIn(t0, as<HdCurStack>(hdCurStack)->animInst), argIn(a1, sdata->hdMatIdx), argIn64(a2, stackPoint.full())})) return;
    }
pushed:
    call.leave(v0, 1);
    goto done;
none:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1cd180, 0x1cd1ccu, 0x1cd30cu, 0x1cd33cu, 0x1cd34cu, 0x1cd364u, 0x1cd370u, 0x1cd390u, 0x1cd3a0u, 0x1cd3b4u, 0x1cd3d4u, 0x1cd3e4u, 0x1cd3f0u, 0x1cd400u, 0x1cd434u, 0x1cd504u);
TMB_WAITS(0x1cd180);

// void hdHier(void): the hierarchy hit test for the current car. The 50 results (hdResult, 64 bytes each) are cleared
// (sysZeroQBuf(result, 4)); test points 25..49 get their byte +8 = 1 and +0x3a = 0 (hdCsTestPts + i). Then
// timerGetCurTics, hdColGrid, timerGetCurTics, hdTerrain, and csTraverse = 1. Without enableCsGrid, every cs of
// hierCsGetList (linked by +0x90) that is active (bytes +0xc and +0xd) with a model (+0) whose word +0's bits 7..17
// are not hdIgnoreInteractive is traversed; with it, the cells round hdEndPt (hdGetSphereGridCells(hdEndPt, sp +
// 0x10, sp + 0x20) with f12 the radius: the model's +0x1c for kinds 1 and 2 (word & 0x3f of the first test point's
// model), else 30) are walked, cell -1 being g_largeCsList and cell k colGrid +0x1c [sp + 0x10[k]], each list entry
// (+4 the cs, +0 the next) tested the same way once per hdTraceId (counted up; the cs's +0x98 keeps it). Traversing a
// cs: hdMatStack[0] = its matrix (+0x20, mathfCopyMatrix), hdStack + 0x10 = hdEndPt - its position (+0x10) turned by
// the matrix (the routine at 0x1da1e8), hdStack's +0x28 doubleword gets bits 32..45 = 1 and bits 16..26 = 0, hdMatIdx
// = hdStackIdx = 0, hdPush(cs, 0, hdStack + 0x10, 1, 0), tracingGrid = 0 and hdTraverse(cs). s0 the index (then the
// cell), s1 the list entry, s4 the cells (sp + 0x10), s2 hdStack + 0x10, s3 hdStack, s5 0x520000.
TMB_ROUTINE(0x1c9858, "hdHier__Fv", calls, none)
{
    uint32_t drawMe2;
    uint32_t collideMe;
    uint32_t cs2;
    uint32_t g_largeCsList;
    uint32_t g_csListNodeArr;
    uint32_t g_csListNodeArr2;
    uint32_t collideMe2;
    uint32_t g_csListNodeArr3;
    uint32_t epNode2;
    uint32_t hdTraceId;
    uint32_t g_csListNodeArr4;
    uint32_t g_csListNodeArr5;
    uint32_t drawMe;
    uint32_t enableCsGrid;
    uint32_t epNode;
    uint64_t cellCsHandle;
    uint32_t morePoints;
    uint64_t listCsHandle;
    uint64_t modelKind;
    uint32_t haveCells;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdGetSphereGridCells = 0x1c87a0, kHdColGrid = 0x1c9bf8, kHdTraverse = 0x1ca798, kHdPush = 0x1cae18, kHdTerrain = 0x1cc7a0, kHierCsGetList = 0x1d4f20, kTransform = 0x1da1e8, kMathfSubVector = 0x1daf28, kMathfCopyMatrix = 0x1daff8, kSysZeroQBuf = 0x1eeafc, kTimerGetCurTics = 0x1f6a28, kResultCleared = 0x1c9894, kGridTimed = 0x1c98d4, kGridDone = 0x1c98dc, kTerrainTimed = 0x1c98e4, kTerrainDone = 0x1c98ec, kListed = 0x1c9904, kListMatrix = 0x1c9954, kListRelative = 0x1c9968, kListTurned = 0x1c9984, kListPushed = 0x1c99e0, kListTraversed = 0x1c99ec, kCells = 0x1c9a4c, kCellMatrix = 0x1c9b14, kCellRelative = 0x1c9b28, kCellTurned = 0x1c9b3c, kCellPushed = 0x1c9b94, kCellNext = 0x1c9ba0, kClearResult = 0x1c9880, kTestPoint = 0x1c98a8, kListCs = 0x1c9910, kCellCs = 0x1c9ac0, kCell = 0x1c9a78
    };
    const RegVar moreToClear{call, v0}; // v0, role 3
    const RegVar rootNode{call, v0}; // v0, role 22
    const RegVar moreCells{call, v0}; // v0, role 39
    const RegVar ignoredHandle{call, v1}; // v1, role 8,20
    const RegVar cellSlotOffset{call, v1}; // v1, role 18
    const RegVar traceIdNow{call, v1}; // v1, role 21
    const RegVar stackPage{call, a0}; // a0, role 9
    const RegVar poolEntry{call, a1}; // a1, role 10,11
    const RegVar testedCs{call, a1}; // a1, role 23
    const RegVar clearIndex{call, s0}; // s0, role 1,2
    const RegVar pointCursor{call, s0}; // s0, role 3,4
    const RegVar stackPoint{call, s0}; // s0, role 5
    const RegVar gridCell{call, s0}; // s0, role 6,7,8,9
    const RegVar cellStackPoint{call, s2}; // s2, role 1
    const RegVar cellStackEntry{call, s3}; // s3, role 1
    const RegVar dataPageBase{call, s5}; // s5, role 1
    const RegVar csListEntry{call, s1}; // s1
    const RegVar gridCells{call, s4}; // s4
    uint32_t rootStackEntry = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t cellBuffer = gridCells; // what s4 holds (a resume re-enters here)
    uint32_t bssPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t listEntry = csListEntry; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &searchRadius = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kClearResult:
        goto clearResult;
    case kResultCleared:
        goto resultCleared;
    case kTestPoint:
        goto testPoint;
    case kGridTimed:
        goto gridTimed;
    case kGridDone:
        goto gridDone;
    case kTerrainTimed:
        goto terrainTimed;
    case kTerrainDone:
        goto terrainDone;
    case kListed:
        goto listed;
    case kListCs:
        goto listCs;
    case kListMatrix:
        goto listMatrix;
    case kListRelative:
        goto listRelative;
    case kListTurned:
        goto listTurned;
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
    case kCellRelative:
        goto cellRelative;
    case kCellTurned:
        goto cellTurned;
    case kCellPushed:
        goto cellPushed;
    case kCellNext:
        goto cellNext;
    default:
        return;
    }
    call.open64(0xa0, {{s0, 0x30}, {ra, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}});
    clearIndex = 0;
    call.leave(v0, sdata->hdResult_4fbe88);
clearResult:
    {
        const uint32_t resultOffset = clearIndex << 6;
        const uint32_t nextResult = clearIndex + 1;
        const uint32_t buffer = call.reg(v0) + resultOffset;
        call.leave(a0, buffer);
        call.leave(a1, 4);
        clearIndex = nextResult;
    }
    if (call.callGuest(8, kSysZeroQBuf, kResultCleared)) return;
resultCleared:
    moreToClear = static_cast<int64_t>(clearIndex.full()) < 50;
    {
        const bool c = moreToClear.full() != 0;
        call.leave(v0, sdata->hdResult_4fbe88);
        if (c)
        {
            if (call.checkpoint(32, kClearResult)) return;
            goto clearResult;
        }
    }
    pointCursor = 0x19;
    call.leave(a0, 1);
    while (true)
    {
testPoint:
        {
            const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
            const uint32_t testPointAt = hdCsTestPts_4fbe78 + pointCursor;
            element<&HdCsTestPts::pointActive>(testPointAt + 0x8) = call.reg(a0);
            const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
            const uint32_t hdCsTestPts = hdCsTestPts_4fbe782 + pointCursor;
            const uint32_t nextPoint = pointCursor + 1;
            morePoints = static_cast<int64_t>(wide(nextPoint)) < 50;
            as<HdCsTestPts>(hdCsTestPts - 0x19)->pointFlagged[25] = 0;
            call.leave(v0, morePoints);
            call.leave(v1, hdCsTestPts);
            pointCursor = nextPoint;
        }
        if (wide(morePoints) == 0)
            break;
        if (call.checkpoint(32, kTestPoint)) return;
    }
     if (call.callGuest(8, kTimerGetCurTics, kGridTimed)) return;
gridTimed:
     if (call.callGuest(8, kHdColGrid, kGridDone)) return;
gridDone:
     if (call.callGuest(8, kTimerGetCurTics, kTerrainTimed)) return;
terrainTimed:
     if (call.callGuest(8, kHdTerrain, kTerrainDone)) return;
terrainDone:
    {
        enableCsGrid = sdata->enableCsGrid;
        sdata->csTraverse_4fb870 = 1u;
        call.leave(v0, enableCsGrid);
        call.leave(a1, 1);
    }
    if (wide(enableCsGrid) != 0)
        goto grid;
     if (call.callGuest(8, kHierCsGetList, kListed)) return;
listed:
    call.move(a1, v0);
    sdata->hdCsBeingTested_4fbe8c = call.reg(a1);
    if (call.reg64(a1) == 0)
        goto done;
listCs:
    // type: a1 HierCsPool
    drawMe2 = as<HierCsPool>(call.reg(a1))->drawMe;
    call.leave(v0, drawMe2);
    if (wide(drawMe2) == 0)
    {
        poolEntry = as<HierCsPool>(call.reg(a1))->next;
        goto listAdvance;
    }
    // type: a1 HierCsPool
    collideMe = as<HierCsPool>(poolEntry)->collideMe;
    call.leave(v0, collideMe);
    if (wide(collideMe) == 0)
    {
        poolEntry = as<HierCsPool>(poolEntry)->next;
        goto listAdvance;
    }
    // type: a1 HierCsPool
    cs2 = as<HdCsTestPts>(poolEntry)->cs;
    call.leave(v0, cs2);
    // type: v0 hierhead
    ignoredHandle = sdata->hdIgnoreInteractive_4fbe90;
    if (wide(cs2) != 0)
    {
        {
            const uint32_t csWord = as<hierhead>(cs2)->word;
            const uint32_t listWordShifted = csWord >> 7;
            listCsHandle = wide(listWordShifted) & 0x7ffull;
            call.leave64(v0, listCsHandle);
            stackPage = 0x520000;
        }
        if (listCsHandle == ignoredHandle.full())
            goto listNext;
        if (call.callGuest(8, kMathfCopyMatrix, kListMatrix, {argIn(a1, poolEntry + 0x20), argIn(a0, stackPage + 0x7a40)})) return;
    listMatrix:
        {
            const uint32_t hdCsBeingTested_4fbe8c = sdata->hdCsBeingTested_4fbe8c;
            const uint64_t csRelativeOut = call.reg64(sp);
            const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
            const uint32_t hdCsBeingTested_4fbe8cPlus16 = hdCsBeingTested_4fbe8c + 0x10;
            if (call.callGuest(8, kMathfSubVector, kListRelative, {argIn64(a0, csRelativeOut), argIn(a1, hdEndPt_4fbe7c), argIn(a2, hdCsBeingTested_4fbe8cPlus16)})) return;
        }
    listRelative:
        {
            const uint32_t hdCsBeingTested_4fbe8c2 = sdata->hdCsBeingTested_4fbe8c;
            // hdStack_525480+0x10;
            const uint64_t out = call.reg64(sp);
            const uint32_t vector3 = hdCsBeingTested_4fbe8c2 + 0x20;
            call.leave(a0, vector3);
            call.leave64(a1, out);
            call.leave(a2, (sym::hdStack_525480.address + 0x10));
            stackPoint = (sym::hdStack_525480.address + 0x10);
        }
        if (call.callGuest(8, kTransform, kListTurned)) return;
    listTurned:
        {
            const uint32_t hdStackAt = stackPoint - 0x10;
            const uint64_t keepMaskStep1 = 0xffffffffffffc000ull << 16;
            const uint64_t keepMaskStep2 = keepMaskStep1 | 0xffffull;
            const uint64_t keepMaskStep3 = keepMaskStep2 << 16;
            const uint64_t keepSurfaceMask = keepMaskStep3 | 0xffffull;
            const uint64_t nodeFieldsOld = call.read<uint64_t>(hdStackAt + 0x28);
            const uint64_t surfaceOneBits = 0x8000ull << 17;
            const uint32_t hdCsBeingTested_4fbe8c3 = sdata->hdCsBeingTested_4fbe8c;
            const uint64_t nodeFieldsCleared = nodeFieldsOld & keepSurfaceMask;
            sdata->hdMatIdx = 0;
            const uint64_t nodeFieldsWithSurface = nodeFieldsCleared | surfaceOneBits;
            sdata->hdStackIdx_4fbeac = 0;
            const uint64_t nodeFieldsNew = nodeFieldsWithSurface & 0xfffffffff800ffffull;
            const uint64_t vector = stackPoint.full();
            call.write<uint64_t>(hdStackAt + 0x28, nodeFieldsNew);
            call.leave64(v0, nodeFieldsNew);
            call.leave64(v1, keepSurfaceMask);
            if (call.callGuest(8, kHdPush, kListPushed, {argIn(a0, hdCsBeingTested_4fbe8c3), argIn(a1, 0), argIn64(a2, vector), argIn(a3, 1), argIn(t0, 0)})) return;
        }
    listPushed:
        call.leave(a0, sdata->hdCsBeingTested_4fbe8c);
        sdata->tracingGrid_4fbeb0 = 0;
        if (call.callGuest(8, kHdTraverse, kListTraversed)) return;
    listTraversed:
        call.leave(a1, sdata->hdCsBeingTested_4fbe8c);
    }
listNext:
    // type: a1 HierCsPool
    call.leave(a1, as<HierCsPool>(call.reg(a1))->next);
listAdvance:
    sdata->hdCsBeingTested_4fbe8c = call.reg(a1);
    if (call.reg64(a1) != 0)
    {
        if (call.checkpoint(32, kListCs)) return;
        goto listCs;
    }
    call.leave64(ra, as<HdHier2Frame>(call.sp())->savedRa);
    goto restore;
grid:
    {
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts_4fbe783)->cs;
        epNode = as<HierCsPool>(cs)->epNode;
        const uint32_t epNodeWord = as<hierhead>(epNode)->word;
        modelKind = wide(epNodeWord) & 0x3full;
        rootNode = epNode;
        call.leave64(v1, modelKind);
        call.leave(a0, 2);
    }
    if (modelKind == 2ull)
    {
        searchRadius = std::bit_cast<uint32_t>(as<hiergroup>(epNode)->radius);
    }
    else
    {
        {
            searchRadius = 0x41f00000u;
            const uint32_t cellsAt = call.sp() + offsetof(HdHier2Frame, cells);
            call.leave(at, 0x41f00000);
            gridCells = cellsAt;
            cellBuffer = gridCells;
        }
        if (modelKind != call.reg64(a1))
            goto getCells;
        searchRadius = std::bit_cast<uint32_t>(as<hiergroup>(rootNode)->radius);
    }
    gridCells = call.sp() + offsetof(HdHier2Frame, cells);
    cellBuffer = gridCells;
getCells:
    if (call.callGuest(8, kHdGetSphereGridCells, kCells, {argIn(a0, sdata->hdEndPt_4fbe7c), argIn64(a1, gridCells.full()), argIn(a2, call.sp() + offsetof(HdHier2Frame, cellCount))})) return;
cells:
    {
        const uint32_t hdTraceId_4fb86c = sdata->hdTraceId_4fb86c;
        const uint32_t cellCount2 = as<HdHier2Frame>(call.sp())->cellCount;
        const uint32_t hdTraceId_4fb86c2 = hdTraceId_4fb86c + 1;
        haveCells = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(cellCount2));
        sdata->hdTraceId_4fb86c = hdTraceId_4fb86c2;
        call.leave(v0, hdTraceId_4fb86c2);
        call.leave(v1, haveCells);
        call.leave(a3, cellCount2);
        gridCell = 0xffffffffu;
    }
    if (wide(haveCells) == 0)
        goto done;
    {
        // hdStack_525480+0x10;
        call.leave(v0, 0x520000);
        cellStackPoint = (sym::hdStack_525480.address + 0x10);
        cellStackEntry = sym::hdStack_525480.address;
        rootStackEntry = cellStackEntry;
        dataPageBase = 0x520000;
        bssPage = dataPageBase;
    }
cell:
    cellSlotOffset = gridCell << 2;
    if (static_cast<int64_t>(gridCell.full()) < 0)
    {
        g_largeCsList = sdata->g_largeCsList;
        csListEntry = g_largeCsList;
        listEntry = csListEntry;
    }
    else
    {
        const uint32_t colGrid = sdata->colGrid;
        const uint32_t cellSlotAt = cellBuffer + cellSlotOffset;
        const uint32_t cellIndex = call.read<uint32_t>(cellSlotAt);
        const uint32_t csCells = as<HierCollisionGrid>(colGrid)->csCells;
        const uint32_t cellOffset = cellIndex << 2;
        const uint32_t csList = cellOffset + csCells;
        const uint32_t head = as<CsList>(csList)->head;
        call.leave(v0, csList);
        call.leave(v1, cellSlotAt);
        call.leave(a0, csCells);
        call.leave(a1, colGrid);
        csListEntry = head;
        listEntry = csListEntry;
    }
    if (csListEntry.full() == 0)
    {
        gridCell = gridCell + 1;
        goto nextCell;
    }
    g_csListNodeArr = element<&GameBss::g_csListNodeArr>(listEntry + 0x4);
    call.leave(a1, g_csListNodeArr);
    sdata->hdCsBeingTested_4fbe8c = g_csListNodeArr;
    if (wide(g_csListNodeArr) == 0)
        goto emptyCell;
    gridCell = gridCell + 1;
cellCs:
    {
        const uint32_t hdCsBeingTested_4fbe8c4 = sdata->hdCsBeingTested_4fbe8c;
        drawMe = as<HierCsPool>(hdCsBeingTested_4fbe8c4)->drawMe;
        call.leave(v0, drawMe);
        testedCs = hdCsBeingTested_4fbe8c4;
    }
    if (wide(drawMe) == 0)
    {
        g_csListNodeArr2 = element<&GameBss::g_csListNodeArr>(listEntry);
        csListEntry = g_csListNodeArr2;
        listEntry = csListEntry;
        goto cellAdvance;
    }
    collideMe2 = as<HierCsPool>(testedCs)->collideMe;
    call.leave(v0, collideMe2);
    if (wide(collideMe2) == 0)
    {
        g_csListNodeArr3 = element<&GameBss::g_csListNodeArr>(listEntry);
        csListEntry = g_csListNodeArr3;
        listEntry = csListEntry;
        goto cellAdvance;
    }
    epNode2 = as<HierCsPool>(testedCs)->epNode;
    call.leave(v0, epNode2);
    ignoredHandle = sdata->hdIgnoreInteractive_4fbe90;
    if (wide(epNode2) != 0)
    {
        {
            const uint32_t cellCsWord = as<hierhead>(epNode2)->word;
            const uint32_t cellWordShifted = cellCsWord >> 7;
            cellCsHandle = wide(cellWordShifted) & 0x7ffull;
            call.leave64(v0, cellCsHandle);
        }
        {
            const bool c = cellCsHandle == ignoredHandle.full();
            traceIdNow = sdata->hdTraceId_4fb86c;
            if (c)
                goto cellNext;
        }
        hdTraceId = as<HierCsPool>(testedCs)->hdTraceId;
        call.leave(v0, hdTraceId);
        call.leave(a0, bssPage + 0x7a40);
        if (wide(hdTraceId) == traceIdNow.full())
            goto cellNext;
        as<HierCsPool>(testedCs)->hdTraceId = traceIdNow;
        if (call.callGuest(8, kMathfCopyMatrix, kCellMatrix, {argIn(a1, testedCs + 0x20)})) return;
    cellMatrix:
        {
            const uint32_t hdCsBeingTested_4fbe8c5 = sdata->hdCsBeingTested_4fbe8c;
            const uint64_t cellRelativeOut = call.reg64(sp);
            const uint32_t hdEndPt_4fbe7c2 = sdata->hdEndPt_4fbe7c;
            const uint32_t rhs = hdCsBeingTested_4fbe8c5 + 0x10;
            if (call.callGuest(8, kMathfSubVector, kCellRelative, {argIn64(a0, cellRelativeOut), argIn(a1, hdEndPt_4fbe7c2), argIn(a2, rhs)})) return;
        }
    cellRelative:
        {
            const uint32_t hdCsBeingTested_4fbe8c6 = sdata->hdCsBeingTested_4fbe8c;
            const uint64_t out2 = call.reg64(sp);
            const uint64_t cellTurnedOut = cellStackPoint.full();
            const uint32_t vector4 = hdCsBeingTested_4fbe8c6 + 0x20;
            if (call.callGuest(8, kTransform, kCellTurned, {argIn(a0, vector4), argIn64(a1, out2), argIn64(a2, cellTurnedOut)})) return;
        }
    cellTurned:
        {
            const uint64_t hdStack_5254802 = element<&GameBss::hdStack_525480>(rootStackEntry + 0x28);
            const uint64_t keepMaskStep4 = 0xffffffffffffc000ull << 16;
            const uint64_t keepMaskStep5 = keepMaskStep4 | 0xffffull;
            const uint64_t keepMaskStep6 = keepMaskStep5 << 16;
            const uint64_t keepSurfaceMask2 = keepMaskStep6 | 0xffffull;
            const uint64_t surfaceOneBits2 = 0x8000ull << 17;
            const uint64_t nodeFieldsCleared2 = hdStack_5254802 & keepSurfaceMask2;
            const uint32_t hdCsBeingTested_4fbe8c7 = sdata->hdCsBeingTested_4fbe8c;
            const uint64_t nodeFieldsWithSurface2 = nodeFieldsCleared2 | surfaceOneBits2;
            sdata->hdMatIdx = 0;
            const uint64_t hdStack_5254803 = nodeFieldsWithSurface2 & 0xfffffffff800ffffull;
            sdata->hdStackIdx_4fbeac = 0;
            element<&GameBss::hdStack_525480>(rootStackEntry + 0x28) = hdStack_5254803;
            const uint64_t vector2 = cellStackPoint.full();
            call.leave64(v0, hdStack_5254803);
            call.leave64(v1, keepSurfaceMask2);
            if (call.callGuest(8, kHdPush, kCellPushed, {argIn(a0, hdCsBeingTested_4fbe8c7), argIn(a1, 0), argIn64(a2, vector2), argIn(a3, 1), argIn(t0, 0)})) return;
        }
    cellPushed:
        call.leave(a0, sdata->hdCsBeingTested_4fbe8c);
        sdata->tracingGrid_4fbeb0 = 0;
        if (call.callGuest(8, kHdTraverse, kCellNext)) return;
    }
cellNext:
    g_csListNodeArr4 = element<&GameBss::g_csListNodeArr>(listEntry);
    csListEntry = g_csListNodeArr4;
    listEntry = csListEntry;
cellAdvance:
    call.leave(a3, as<HdHier2Frame>(call.sp())->cellCount);
    if (csListEntry.full() == 0)
        goto nextCell;
    g_csListNodeArr5 = element<&GameBss::g_csListNodeArr>(listEntry + 0x4);
    call.leave(v0, g_csListNodeArr5);
    sdata->hdCsBeingTested_4fbe8c = g_csListNodeArr5;
    if (wide(g_csListNodeArr5) != 0)
    {
        if (call.checkpoint(32, kCellCs)) return;
        goto cellCs;
    }
    call.leave(a3, as<HdHier2Frame>(call.sp())->cellCount);
    goto nextCell;
emptyCell:
    gridCell = gridCell + 1;
nextCell:
    moreCells = static_cast<int64_t>(gridCell.full()) < static_cast<int64_t>(call.reg64(a3));
    if (moreCells.full() != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
done:
    call.leave64(ra, as<HdHier2Frame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<HdHier2Frame>(call.sp())->savedS5);
    gridCells.setFull(as<HdHier2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdHier2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdHier2Frame>(call.sp())->savedS2);
    csListEntry.setFull(as<HdHier2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdHier2Frame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1c9858, 0x1c9880u, 0x1c9894u, 0x1c98a8u, 0x1c98d4u, 0x1c98dcu, 0x1c98e4u, 0x1c98ecu, 0x1c9904u, 0x1c9910u, 0x1c9954u, 0x1c9968u, 0x1c9984u, 0x1c99e0u, 0x1c99ecu, 0x1c9a4cu, 0x1c9a78u, 0x1c9ac0u, 0x1c9b14u, 0x1c9b28u, 0x1c9b3cu, 0x1c9b94u, 0x1c9ba0u);
TMB_WAITS(0x1c9858);

// void hdBspNodeCheckPt(int i, _hierbspnode *node): tests test point i (hdCsPtIndex = i) against a BSP node (its
// tree at +0xc). Skipped when the point's byte (hdCsTestPts + i + 8) or its result's +0x30 (hdResult + i * 64) is set.
// The point (hdCsTestPts + 0x70 + i * 16) turned by the current matrix (+0, + 0x20; the routine at 0x1da298) plus
// hdEndPt is hdWsEndPt, and in the node's space (hdMatStack[hdCurStack +0x28] by the routine at 0x1da1e8, plus
// hdCurStack + 0x10) the end sp + 0x70. With the point's byte +0x3a set the start is that end 6.5 higher in +8
// (mathfSetFVector into sp + 0x80); else hdWsStartPt (hdPrevMat, hdStartPt) brought into the node's space as an
// offset sp + 0x30, the start sp + 0x80 is the end plus that offset (normalized when under 1 in every axis, the
// end itself when it is 0). bspVecTest(tree, the segment at sp + 0 (start, end), sp + 0x40 cleared by
// sysZeroQBuf(.., 3)). No hit (sp + 0x68 halfword 0) with a kind (+0x6e) other than 0x200: the result's +0x34 = 1,
// printed with printDebug (format 0x4f26d8), and the test is made again from the point mirrored in x and y (+0x34 = 2,
// format 0x4f26f0). On a hit of a kind other than 0x200: +0x30 = 1, the depth +0x24 = -(end . the plane at sp + 0x50 -
// its distance +0x60) (printed above 10 with format 0x4f2708), a negative depth clears +0x30; +0x10 = the plane turned
// by the stacked matrix, +0 = hdWsEndPt + (the hit sp + 0x40 - the end) turned; +0x2e/+0x2c the node word +0's bits
// 18.. / 7..17 (or hdCurStack's +0x2c / +0x28 bits when bits 18.. are 0); +0x33 the kind's low byte.
// s0 i, s5/fp i * 64, s4 i * 16 + 0x70 (then sp + 0x40), s3 sp + 0x20, s2 sp + 0x30, s7 sp + 0x70, s1 hdCurStack
// (then sp + 0x80), s6 hdMatStack (then 0x200, then sp + 0x50); sp + 0x90 the node, sp + 0x94 i * 16.
TMB_ROUTINE(0x1cdeb8, "hdBspNodeCheckPt__FiP12_hierbspnode", calls, none)
{
    uint32_t offsetX2;
    uint32_t startY;
    uint32_t startZ;
    uint32_t endX2;
    uint32_t endY;
    uint32_t endZ;
    uint32_t x;
    uint32_t mirrorX2;
    uint32_t y;
    uint32_t mirrorY;
    uint32_t z;
    uint32_t startX2;
    uint32_t startY2;
    uint32_t startZ2;
    uint32_t planeDist;
    uint32_t signedPlaneDist;
    uint32_t depth2;
    uint64_t hitCount;
    uint32_t hitKind;
    uint64_t hitCount2;
    uint32_t hitKind2;
    uint32_t hitKind3;
    uint32_t hdResult_4fbe885;
    uint32_t nodeWord;
    uint64_t hit2;
    uint64_t pointActive;
    uint64_t pointFlagged;
    uint32_t printDebug;
    uint32_t printDebug2;
    uint32_t printDebug3;
    uint64_t surfaceBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kToNode = 0x1da1e8, kTransform = 0x1da298, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201650, kFptodp = 0x219b38, kPrint = 0x21d1c8, kEndTurned = 0x1cdf40, kEndPlaced = 0x1cdf5c, kEndInNode = 0x1cdf80, kEndOffset = 0x1cdf98, kStartAbove = 0x1cdfcc, kStartTurned = 0x1cdfe4, kStartPlaced = 0x1cdffc, kOffset = 0x1ce010, kOffsetInNode = 0x1ce028, kStartAtEnd = 0x1ce0b8, kNormalized = 0x1ce0cc, kStartNear = 0x1ce0e0, kStartFar = 0x1ce0fc, kHitCleared = 0x1ce13c, kTested = 0x1ce150, kMissPrinted = 0x1ce190, kMirrorTurned = 0x1ce1cc, kMirrorPlaced = 0x1ce1e4, kMirrorOffset = 0x1ce1f8, kMirrorInNode = 0x1ce220, kMirrorStart = 0x1ce230, kMirrorCleared = 0x1ce254, kMirrorTested = 0x1ce268, kMirrorMissPrinted = 0x1ce2a4, kDot = 0x1ce2dc, kDepth = 0x1ce320, kDepthPrinted = 0x1ce32c, kPlaneTurned = 0x1ce37c, kHitOffset = 0x1ce38c, kHitTurned = 0x1ce3a4, kHitPlaced = 0x1ce3bc
    };
    const RegVar resultBase{call, v0}; // v0, role 22,38,41
    const RegVar testPtsAt{call, v0}; // v0, role 25
    const RegVar bspNode{call, a1}; // a1, role 0
    const RegVar testPtsTable{call, a2}; // a2, role 1
    const RegVar resultTable{call, a2}; // a2, role 38
    const RegVar testPointIndex{call, s0}; // s0, role 1
    const RegVar wsStartPointAt{call, s0}; // s0, role 2,3
    const RegVar formatPage{call, s0}; // s0, role 4
    const RegVar depthFormat{call, s0}; // s0, role 5
    const RegVar matStackAt{call, s0}; // s0, role 6
    const RegVar segmentStartAt{call, s1}; // s1, role 2,3,4,5,6
    const RegVar offsetVectorAt{call, s2}; // s2, role 1
    const RegVar mirrorVectorAt{call, s3}; // s3, role 1
    const RegVar pointByteOffset{call, s4}; // s4, role 1
    const RegVar bspResultAt{call, s4}; // s4, role 2
    const RegVar matStackBase{call, s6}; // s6, role 1
    const RegVar resultNormalAt{call, s6}; // s6, role 3
    const RegVar endVectorAt{call, s7}; // s7, role 1
    const RegVar resultSlotOffset{call, fp}; // fp
    const RegVar resultByteOffset{call, s5}; // s5
    uint32_t pointResultOffset = resultByteOffset; // what s5 holds (a resume re-enters here)
    uint32_t pointResultBase = resultSlotOffset; // what fp holds (a resume re-enters here)
    uint32_t hdCurStack = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &endPointZ = f[0]; // f0, role 5
    uint32_t &absOffsetX = f[0]; // f0, role 11
    uint32_t &absOffsetY = f[0]; // f0, role 12
    uint32_t &absOffsetZ = f[0]; // f0, role 13
    uint32_t &planeDot = f[0]; // f0, role 33
    uint32_t &unitLimit = f[1]; // f1, role 10
    uint32_t &offsetAlongZ = f[2]; // f2, role 10
    uint32_t &offsetAlongY = f[3]; // f3, role 10
    uint32_t &hitDepth = f[12]; // f12, role 27
    uint32_t &segmentStartX = f[5]; // f5
    switch (call.from)
    {
    case 0:
        break;
    case kEndTurned:
        goto endTurned;
    case kEndPlaced:
        goto endPlaced;
    case kEndInNode:
        goto endInNode;
    case kEndOffset:
        goto endOffset;
    case kStartAbove:
        goto startAbove;
    case kStartTurned:
        goto startTurned;
    case kStartPlaced:
        goto startPlaced;
    case kOffset:
        goto offset;
    case kOffsetInNode:
        goto offsetInNode;
    case kStartAtEnd:
        goto startAtEnd;
    case kNormalized:
        goto normalized;
    case kStartNear:
        goto startNear;
    case kStartFar:
        goto startFar;
    case kHitCleared:
        goto hitCleared;
    case kTested:
        goto tested;
    case kMissPrinted:
        goto missPrinted;
    case kMirrorTurned:
        goto mirrorTurned;
    case kMirrorPlaced:
        goto mirrorPlaced;
    case kMirrorOffset:
        goto mirrorOffset;
    case kMirrorInNode:
        goto mirrorInNode;
    case kMirrorStart:
        goto mirrorStart;
    case kMirrorCleared:
        goto mirrorCleared;
    case kMirrorTested:
        goto mirrorTested;
    case kMirrorMissPrinted:
        goto mirrorMissPrinted;
    case kDot:
        goto dot;
    case kDepth:
        goto depth;
    case kDepthPrinted:
        goto depthPrinted;
    case kPlaneTurned:
        goto planeTurned;
    case kHitOffset:
        goto hitOffset;
    case kHitTurned:
        goto hitTurned;
    case kHitPlaced:
        goto hitPlaced;
    default:
        return;
    }
    call.open64(0x140, {{s0, 0xa0}, {ra, 0x130}, {fp, 0x120}, {s7, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s2, 0xc0}, {s1, 0xb0}});
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint64_t hdCsPtIndex = call.reg64(a0);
        const uint32_t hdCsTestPts = hdCsTestPts_4fbe78 + static_cast<uint32_t>(hdCsPtIndex);
        sdata->hdCsPtIndex = static_cast<uint32_t>(hdCsPtIndex);
        as<HdBspNodeCheckPtFrame>(call.sp())->node = bspNode;
        pointActive = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts - 0xf)->pointActive[15]));
        const uint64_t savedRa = as<HdBspNodeCheckPtFrame>(call.sp())->savedRa;
        call.leave(v0, hdCsTestPts);
        call.leave64(v1, pointActive);
        testPtsTable = hdCsTestPts_4fbe78;
        testPointIndex.setFull(hdCsPtIndex);
        call.leave64(ra, savedRa);
    }
    if (pointActive != 0)
        goto skip;
    {
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint32_t resultOffset = testPointIndex << 6;
        const uint32_t hdResult = resultOffset + hdResult_4fbe88;
        // type: hdResult HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        call.leave(v0, hdResult);
        call.leave64(v1, hit2);
        resultByteOffset = resultOffset;
        pointResultOffset = resultByteOffset;
        resultSlotOffset = resultOffset;
        pointResultBase = resultSlotOffset;
    }
    if (hit2 != 0)
        goto skip;
    {
        const uint32_t pointOffset2 = testPointIndex << 4;
        const uint32_t cs = as<HdCsTestPts>(testPtsTable)->cs;
        const uint32_t pointVectorOffset = pointOffset2 + 0x70;
        const uint32_t out7 = call.sp() + offsetof(HdBspNodeCheckPtFrame, mirrorX);
        const uint32_t vector5 = testPtsTable + pointVectorOffset;
        as<HdBspNodeCheckPtFrame>(call.sp())->pointOffset = pointOffset2;
        const uint32_t csPlus32 = cs + 0x20;
        call.leave(v0, pointOffset2);
        call.leave(a0, csPlus32);
        call.leave(a1, vector5);
        call.leave(a2, out7);
        mirrorVectorAt = out7;
        pointByteOffset = pointVectorOffset;
    }
    if (call.callGuest(8, kTransform, kEndTurned)) return;
endTurned:
    {
        {
            const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
            // hdCurStack_527a00;
            // hdWsEndPt;
            const uint64_t turnedPointAt = mirrorVectorAt.full();
            const uint64_t rhs = turnedPointAt;
            hdCurStack = sym::hdCurStack_527a00.address;
            call.leave(v1, 0x520000);
            call.leave(a0, sym::hdWsEndPt.address);
            call.leave(a1, hdEndPt_4fbe7c);
            call.leave64(a2, rhs);
            call.leave(s1, sym::hdCurStack_527a00.address);
        }
    }
    if (call.callGuest(8, kMathfAddVector, kEndPlaced)) return;
endPlaced:
    {
        const uint32_t matrixIndex = element<&GameBss::hdCurStack_527a00>(hdCurStack).matrixIndex;
        const uint32_t offsetAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, offsetX);
        // hdMatStack_527a40;
        const uint32_t matrixOffset = matrixIndex << 6;
        const uint64_t out = mirrorVectorAt.full();
        const uint32_t vector2 = matrixOffset + sym::hdMatStack_527a40.address;
        call.leave(v0, 0x520000);
        call.leave(a0, vector2);
        call.leave64(a1, out);
        call.leave(a2, offsetAt);
        offsetVectorAt = offsetAt;
        matStackBase = sym::hdMatStack_527a40.address;
    }
    if (call.callGuest(8, kToNode, kEndInNode)) return;
endInNode:
    {
        const uint32_t endAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, endX);
        // hdCurStack_527a00+0x10;
        const uint64_t rhs2 = offsetVectorAt.full();
        call.leave(a0, endAt);
        call.leave(a1, (sym::hdCurStack_527a00.address + 0x10));
        call.leave64(a2, rhs2);
        endVectorAt = endAt;
    }
    if (call.callGuest(8, kMathfAddVector, kEndOffset)) return;
endOffset:
    {
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint32_t hdCsTestPts2 = hdCsTestPts_4fbe782 + testPointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts2 - 0xf)->pointFlagged[15]));
        endPointZ = as<HdBspNodeCheckPtFrame>(call.sp())->endZ;
        call.leave(v0, hdCsTestPts2);
        call.leave64(v1, pointFlagged);
        call.leave(a1, hdCsTestPts_4fbe782);
    }
    if (pointFlagged != 0)
    {
        {
            {
                const uint32_t vector = call.sp() + offsetof(HdBspNodeCheckPtFrame, startX);
                f[12] = as<HdBspNodeCheckPtFrame>(call.sp())->endX;
                f[14] = bozo::fadd(ctx, endPointZ, 0x40d00000u);
                f[13] = as<HdBspNodeCheckPtFrame>(call.sp())->endY;
                hdCurStack = vector;
                call.leave(at, 0x40d00000);
                call.leave(a0, vector);
                segmentStartAt = vector;
            }
        }
        if (call.callGuest(8, kMathfSetFVector, kStartAbove)) return;
    startAbove:
        segmentStartX = as<HdBspNodeCheckPtFrame>(call.sp())->startX;
        goto test;
    }
    if (call.callGuest(8, kTransform, kStartTurned, {argIn(a0, sdata->hdPrevMat_4fbe84), argIn(a1, call.reg(a1) + pointByteOffset), argIn64(a2, mirrorVectorAt.full())})) return;
startTurned:
    {
        const uint32_t hdStartPt_4fbe80 = sdata->hdStartPt_4fbe80;
        // hdWsStartPt;
        const uint64_t rhs5 = mirrorVectorAt.full();
        call.leave(a0, sym::hdWsStartPt.address);
        call.leave(a1, hdStartPt_4fbe80);
        call.leave64(a2, rhs5);
        wsStartPointAt = sym::hdWsStartPt.address;
    }
    if (call.callGuest(8, kMathfAddVector, kStartPlaced)) return;
startPlaced:
    {
        const uint64_t lhs = wsStartPointAt.full();
        // hdWsEndPt;
        const uint64_t offsetOut = mirrorVectorAt.full();
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, offsetOut), argIn64(a1, lhs), argIn(a2, sym::hdWsEndPt.address)})) return;
    }
offset:
    // type: s1 HdCurStack
    {
        const uint32_t matrixIndex2 = as<HdCurStack>(hdCurStack)->matrixIndex;
        const uint64_t out3 = mirrorVectorAt.full();
        const uint64_t offsetInNodeOut = offsetVectorAt.full();
        const uint32_t matrixOffset2 = matrixIndex2 << 6;
        const uint32_t vector3 = matrixOffset2 + matStackBase;
        if (call.callGuest(8, kToNode, kOffsetInNode, {argIn(a0, vector3), argIn64(a1, out3), argIn64(a2, offsetInNodeOut)})) return;
    }
offsetInNode:
    offsetX2 = as<HdBspNodeCheckPtFrame>(call.sp())->offsetX;
    f[4] = offsetX2;
    call.leave(at, 0x3f800000); // 1.0f
    unitLimit = 0x3f800000u;
    absOffsetX = offsetX2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetX, 0x3f800000u));
    offsetAlongY = as<HdBspNodeCheckPtFrame>(call.sp())->offsetY;
    if (!bozo::fcond(ctx))
        goto far;
    absOffsetY = offsetAlongY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetY, unitLimit));
    offsetAlongZ = as<HdBspNodeCheckPtFrame>(call.sp())->offsetZ;
    if (!bozo::fcond(ctx))
        goto far;
    absOffsetZ = offsetAlongZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absOffsetZ, unitLimit));
    if (!bozo::fcond(ctx))
    {
        segmentStartAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, startX);
        hdCurStack = segmentStartAt;
        goto farStart;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s2);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(offsetAlongY, 0u));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s2);
            goto normalize;
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(offsetAlongZ, f[0]));
        segmentStartAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, startX);
        hdCurStack = segmentStartAt;
        if (bozo::fcond(ctx))
        {
            {
                // hdCurStack_527a00+0x10;
                const uint64_t destination = segmentStartAt.full();
                if (call.callGuest(8, kMathfCopyVector, kStartAtEnd, {argIn64(a0, destination), argIn(a1, (sym::hdCurStack_527a00.address + 0x10))})) return;
            }
        startAtEnd:
            segmentStartX = as<HdBspNodeCheckPtFrame>(call.sp())->startX;
            goto test;
        }
        call.move(a0, s2);
    }
normalize:
    if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a1, offsetVectorAt.full())})) return;
normalized:
    {
        const uint32_t startAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, startX);
        hdCurStack = startAt;
        const uint64_t lhs4 = endVectorAt.full();
        const uint64_t rhs4 = offsetVectorAt.full();
        call.leave(a0, startAt);
        call.leave64(a1, lhs4);
        call.leave64(a2, rhs4);
        segmentStartAt = startAt;
    }
    if (call.callGuest(8, kMathfAddVector, kStartNear)) return;
startNear:
    segmentStartX = as<HdBspNodeCheckPtFrame>(call.sp())->startX;
    goto test;
far:
    segmentStartAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, startX);
    hdCurStack = segmentStartAt;
farStart:
    if (call.callGuest(8, kMathfAddVector, kStartFar, {argIn64(a1, endVectorAt.full()), argIn64(a0, segmentStartAt.full()), argIn64(a2, offsetVectorAt.full())})) return;
startFar:
    segmentStartX = as<HdBspNodeCheckPtFrame>(call.sp())->startX;
test:
    bspResultAt = call.sp() + offsetof(HdBspNodeCheckPtFrame, bspResult);
    startY = as<HdBspNodeCheckPtFrame>(call.sp())->startY;
    f[4] = startY;
    call.move(a0, s4);
    startZ = as<HdBspNodeCheckPtFrame>(call.sp())->startZ;
    f[3] = startZ;
    call.leave(a1, 3);
    endX2 = as<HdBspNodeCheckPtFrame>(call.sp())->endX;
    f[0] = endX2;
    endY = as<HdBspNodeCheckPtFrame>(call.sp())->endY;
    f[1] = endY;
    endZ = as<HdBspNodeCheckPtFrame>(call.sp())->endZ;
    f[2] = endZ;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartX = segmentStartX;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartY = startY;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartZ = startZ;
    as<HdBspNodeCheckPtFrame>(call.sp())->segEndX = endX2;
    as<HdBspNodeCheckPtFrame>(call.sp())->segEndY = endY;
    as<HdBspNodeCheckPtFrame>(call.sp())->segEndZ = endZ;
    if (call.callGuest(8, kSysZeroQBuf, kHitCleared)) return;
hitCleared:
    {
        const uint32_t node = as<HdBspNodeCheckPtFrame>(call.sp())->node;
        const uint64_t segment = call.reg64(sp);
        const uint64_t bspResultOut = bspResultAt.full();
        const uint32_t tree = as<hierbspnode>(node)->tree;
        call.leave(v1, node);
        if (call.callGuest(8, kBspVecTest, kTested, {argIn(a0, tree), argIn64(a1, segment), argIn64(a2, bspResultOut)})) return;
    }
tested:
    hitCount = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeCheckPtFrame>(call.sp())->hitCount));
    call.leave64(v0, hitCount);
    call.leave(v1, as<HdBspNodeCheckPtFrame>(call.sp())->hitCount);
    if (hitCount != 0)
        goto hit;
    hitKind = as<HdBspNodeCheckPtFrame>(call.sp())->hitKind;
    call.leave(s6, 0x200);
    {
        const bool c = wide(hitKind) == 0x200ull;
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto judgeHit;
    }
    {
        const uint32_t hdResult2 = pointResultOffset + resultBase;
        // type: hdResult2 HdResult
        element<&Vehicle::hitResults>(hdResult2).testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        printDebug = sdata->printDebug;
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        call.leave(v0, hdCsTestPts_4fbe783);
        call.leave(v1, printDebug);
        call.leave(a0, 1);
    }
    if (wide(printDebug) != 0)
    {
        {
            if (call.callGuest(8, kPrint, kMissPrinted, {argIn(a0, 0x4f26d8u)})) return;
        }
    missPrinted:
        testPtsAt = sdata->hdCsTestPts_4fbe78;
    }
    {
        const uint64_t vector8 = mirrorVectorAt.full();
        const uint32_t pointOffset = as<HdBspNodeCheckPtFrame>(call.sp())->pointOffset;
        const uint64_t out5 = offsetVectorAt.full();
        const uint32_t hdPrevMat_4fbe84 = sdata->hdPrevMat_4fbe84;
        const uint32_t vehicle3 = testPtsAt + pointOffset;
        x = as<Vehicle>(vehicle3 - 0x910)->testPoints[25].x;
        mirrorX2 = x ^ 0x80000000;
        as<HdBspNodeCheckPtFrame>(call.sp())->mirrorX = mirrorX2;
        y = as<Vehicle>(vehicle3 - 0x910)->testPoints[25].y;
        mirrorY = y ^ 0x80000000;
        f[1] = mirrorY;
        as<HdBspNodeCheckPtFrame>(call.sp())->mirrorY = mirrorY;
        z = as<Vehicle>(vehicle3 - 0x910)->testPoints[25].z;
        f[0] = z;
        as<HdBspNodeCheckPtFrame>(call.sp())->mirrorZ = z;
        call.leave(v0, vehicle3);
        call.leave(v1, pointOffset);
        if (call.callGuest(8, kTransform, kMirrorTurned, {argIn(a0, hdPrevMat_4fbe84), argIn64(a1, vector8), argIn64(a2, out5)})) return;
    }
mirrorTurned:
    {
        const uint32_t hdStartPt_4fbe802 = sdata->hdStartPt_4fbe80;
        // hdWsStartPt;
        const uint64_t rhs3 = offsetVectorAt.full();
        call.leave(a0, sym::hdWsStartPt.address);
        call.leave(a1, hdStartPt_4fbe802);
        call.leave64(a2, rhs3);
        wsStartPointAt = sym::hdWsStartPt.address;
    }
    if (call.callGuest(8, kMathfAddVector, kMirrorPlaced)) return;
mirrorPlaced:
    {
        const uint64_t lhs2 = wsStartPointAt.full();
        const uint64_t mirrorOffsetOut = mirrorVectorAt.full();
        call.leave(v0, 0x520000);
        if (call.callGuest(8, kMathfSubVector, kMirrorOffset, {argIn64(a0, mirrorOffsetOut), argIn64(a1, lhs2), argIn(a2, sym::hdWsEndPt.address)})) return;
    }
mirrorOffset:
    {
        // hdCurStack_527a00;
        const uint64_t out2 = mirrorVectorAt.full();
        // hdMatStack_527a40;
        const uint64_t mirrorInNodeOut = offsetVectorAt.full();
        const uint32_t matrixIndex3 = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        const uint32_t matrixOffset3 = matrixIndex3 << 6;
        const uint32_t vector4 = matrixOffset3 + sym::hdMatStack_527a40.address;
        call.leave(v0, sym::hdCurStack_527a00.address);
        call.leave(v1, sym::hdMatStack_527a40.address);
        if (call.callGuest(8, kToNode, kMirrorInNode, {argIn(a0, vector4), argIn64(a1, out2), argIn64(a2, mirrorInNodeOut)})) return;
    }
mirrorInNode:
    if (call.callGuest(8, kMathfAddVector, kMirrorStart, {argIn64(a0, segmentStartAt.full()), argIn64(a1, endVectorAt.full()), argIn64(a2, offsetVectorAt.full())})) return;
mirrorStart:
    startX2 = as<HdBspNodeCheckPtFrame>(call.sp())->startX;
    f[2] = startX2;
    call.move(a0, s4);
    startY2 = as<HdBspNodeCheckPtFrame>(call.sp())->startY;
    f[1] = startY2;
    call.leave(a1, 3);
    startZ2 = as<HdBspNodeCheckPtFrame>(call.sp())->startZ;
    f[0] = startZ2;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartX = startX2;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartY = startY2;
    as<HdBspNodeCheckPtFrame>(call.sp())->segStartZ = startZ2;
    if (call.callGuest(8, kSysZeroQBuf, kMirrorCleared)) return;
mirrorCleared:
    {
        const uint32_t node2 = as<HdBspNodeCheckPtFrame>(call.sp())->node;
        const uint64_t segment2 = call.reg64(sp);
        const uint64_t mirrorBspResultOut = bspResultAt.full();
        const uint32_t tree2 = as<hierbspnode>(node2)->tree;
        call.leave(v0, node2);
        if (call.callGuest(8, kBspVecTest, kMirrorTested, {argIn(a0, tree2), argIn64(a1, segment2), argIn64(a2, mirrorBspResultOut)})) return;
    }
mirrorTested:
    hitCount2 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNodeCheckPtFrame>(call.sp())->hitCount));
    call.leave64(v0, hitCount2);
    call.leave(v1, as<HdBspNodeCheckPtFrame>(call.sp())->hitCount);
    if (hitCount2 != 0)
        goto hit;
    hitKind2 = as<HdBspNodeCheckPtFrame>(call.sp())->hitKind;
    {
        const bool c = wide(hitKind2) == call.reg64(s6);
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto judgeHit;
    }
    {
        const uint32_t hdResult3 = pointResultBase + resultBase;
        // type: hdResult3 HdResult
        as<HdResult>(hdResult3)->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        printDebug2 = sdata->printDebug;
        call.leave(v0, hdResult3);
        call.leave(a0, 2);
    }
    {
        const bool c = wide(printDebug2) == 0;
        call.leave(v1, as<HdBspNodeCheckPtFrame>(call.sp())->hitCount);
        if (c)
            goto judgeHit;
    }
    {
        if (call.callGuest(8, kPrint, kMirrorMissPrinted, {argIn(a0, 0x4f26f0u)})) return;
    }
mirrorMissPrinted:
    call.leave(v1, as<HdBspNodeCheckPtFrame>(call.sp())->hitCount);
judgeHit:
    call.leave64(ra, as<HdBspNodeCheckPtFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0)
        goto skip;
hit:
    hitKind3 = as<HdBspNodeCheckPtFrame>(call.sp())->hitKind;
    call.leave(v1, hitKind3);
    {
        const bool c = wide(hitKind3) == 0x200ull;
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto done;
    }
    {
        const uint32_t rhs6 = call.sp() + offsetof(HdBspNodeCheckPtFrame, bspResultNormal);
        const uint64_t lhs5 = endVectorAt.full();
        const uint32_t hdResult4 = pointResultOffset + resultBase;
        // type: hdResult4 HdResult
        as<HdResult>(hdResult4)->hit = 1u;
        call.leave(v0, hdResult4);
        call.leave(v1, 1);
        call.leave64(a0, lhs5);
        call.leave(a1, rhs6);
        resultNormalAt = rhs6;
    }
    if (call.callGuest(8, kMathfDotProduct, kDot)) return;
dot:
    {
        planeDist = as<HdBspNodeCheckPtFrame>(call.sp())->planeDist;
        f[1] = planeDist;
        const uint32_t hdResult_4fbe882 = sdata->hdResult_4fbe88;
        signedPlaneDist = bozo::fsub(ctx, planeDot, planeDist);
        f[0] = signedPlaneDist;
        printDebug3 = sdata->printDebug;
        const uint32_t hdResult5 = pointResultOffset + hdResult_4fbe882;
        // type: hdResult5 HdResult
        hitDepth = signedPlaneDist ^ 0x80000000;
        element<&Vehicle::hitResults>(hdResult5).depth = hitDepth;
        call.leave(v0, hdResult5);
        call.leave(v1, printDebug3);
        call.leave(a2, hdResult_4fbe882);
    }
    if (wide(printDebug3) != 0)
    {
        call.leave(at, 0x41200000); // 10.0f
        f[0] = 0x41200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, hitDepth));
        formatPage = 0x4f0000;
        if (!bozo::fcond(ctx))
            goto depthKept;
        depthFormat = formatPage + 0x2708;
        if (call.callGuest(8, kFptodp, kDepth)) return;
    depth:
        if (call.callGuest(8, kPrint, kDepthPrinted, {argIn64(a0, depthFormat.full()), argIn64(a1, call.reg64(v0))})) return;
    depthPrinted:
        {
            const uint32_t hdResult_4fbe883 = sdata->hdResult_4fbe88;
            const uint32_t pointResult = pointResultOffset + hdResult_4fbe883;
            call.leave(v0, pointResult);
            call.leave(a2, hdResult_4fbe883);
        }
        // type: v0 HdResult
    }
depthKept:
    f[1] = 0;
    depth2 = as<Vehicle>(call.reg(v0) - 0x1150)->hitResults[25].depth;
    f[0] = depth2;
    bozo::fcompare(ctx, bozo::ps2f::lt(depth2, 0u));
    call.leave(v1, 0x520000);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(call.reg(v0) - 0x1150)->hitResults[25].hit = 0;
        resultTable = sdata->hdResult_4fbe88;
    }
    {
        {
            // hdMatStack_527a40;
            const uint32_t matrixIndex4 = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
            const uint32_t pointResult2 = resultTable + pointResultBase;
            const uint64_t hitPlaneAt = resultNormalAt.full();
            const uint32_t out4 = pointResult2 + 0x10;
            const uint32_t matrixOffset4 = matrixIndex4 << 6;
            const uint32_t matrix = matrixOffset4 + sym::hdMatStack_527a40.address;
            const uint64_t vector6 = hitPlaneAt;
            hdCurStack = sym::hdCurStack_527a00.address;
            call.leave(a0, matrix);
            call.leave64(a1, vector6);
            call.leave(a2, out4);
            matStackAt = sym::hdMatStack_527a40.address;
            call.leave(s1, sym::hdCurStack_527a00.address);
        }
    }
    if (call.callGuest(8, kTransform, kPlaneTurned)) return;
planeTurned:
    if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn64(a1, bspResultAt.full()), argIn64(a2, endVectorAt.full()), argIn64(a0, mirrorVectorAt.full())})) return;
hitOffset:
    {
        const uint32_t matrixIndex5 = element<&GameBss::hdCurStack_527a00>(hdCurStack).matrixIndex;
        const uint64_t vector7 = mirrorVectorAt.full();
        const uint64_t out6 = offsetVectorAt.full();
        const uint32_t matrixOffset5 = matrixIndex5 << 6;
        const uint32_t matrix2 = matrixOffset5 + matStackAt;
        if (call.callGuest(8, kTransform, kHitTurned, {argIn(a0, matrix2), argIn64(a1, vector7), argIn64(a2, out6)})) return;
    }
hitTurned:
    {
        const uint32_t hdResult_4fbe884 = sdata->hdResult_4fbe88;
        const uint64_t lhs3 = offsetVectorAt.full();
        // hdWsEndPt;
        const uint32_t resultAt = hdResult_4fbe884 + pointResultBase;
        call.leave(v0, 0x520000);
        call.leave(a0, resultAt);
        call.leave64(a1, lhs3);
        call.leave(a2, sym::hdWsEndPt.address);
    }
    // type: a0 HdResult
    if (call.callGuest(8, kMathfAddVector, kHitPlaced)) return;
hitPlaced:
    {
        const uint32_t node3 = as<HdBspNodeCheckPtFrame>(call.sp())->node;
        nodeWord = as<hierbspnode>(node3)->word;
        surfaceBits = wide(nodeWord) & 0xfffffffffffc0000ull;
        hdResult_4fbe885 = sdata->hdResult_4fbe88;
        call.leave64(v0, surfaceBits);
        call.leave(v1, nodeWord);
        call.leave(a0, node3);
        call.leave(a2, hdResult_4fbe885);
    }
    if (surfaceBits != 0)
    {
        {
            const uint32_t surface = nodeWord >> 18;
            const uint32_t hdResult6 = pointResultBase + hdResult_4fbe885;
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->surface = surface;
            const uint32_t node4 = as<HdBspNodeCheckPtFrame>(call.sp())->node;
            const uint32_t nodeWordAgain = as<hierbspnode>(node4)->word;
            const uint32_t handleBits = nodeWordAgain >> 7;
            call.leave(v0, node4);
            call.leave(v1, handleBits);
            call.leave(a0, hdResult6);
        }
    }
    else
    {
        const uint64_t nodeId = as<HdCurStack>(hdCurStack)->nodeId;
        const uint64_t nodeIdHigh = nodeId << 32;
        const uint64_t nodeIdLow = static_cast<uint64_t>(static_cast<int64_t>(nodeIdHigh) >> 32);
        const uint32_t vehicle = pointResultBase + hdResult_4fbe885;
        const uint64_t stackSurface = nodeIdLow & 0x3fffull;
        element<&Vehicle::hitResults>(vehicle).surface = static_cast<uint32_t>(stackSurface);
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t nodeFieldsShifted = nodeFields << 16;
        const uint64_t nodeFieldsHigh = static_cast<uint64_t>(static_cast<int64_t>(nodeFieldsShifted) >> 32);
        call.leave64(v1, nodeFieldsHigh);
        call.leave(a0, vehicle);
    }
    {
        const uint64_t handleId = call.reg64(v1) & 0x7ffull;
        as<Vehicle>(call.reg(a0) - 0x1150)->hitResults[25].handle = static_cast<uint32_t>(handleId);
        const uint32_t hitKindLow = as<HdBspNodeCheckPtFrame>(call.sp())->hitKindLow;
        const uint32_t vehicle2 = pointResultOffset + hdResult_4fbe885;
        element<&Vehicle::hitResults>(vehicle2).volumeKind = hitKindLow;
        call.leave(v0, vehicle2);
        call.leave(v1, hitKindLow);
    }
done:
    call.leave64(ra, as<HdBspNodeCheckPtFrame>(call.sp())->savedRa);
skip:
    {
        const uint64_t savedFp = as<HdBspNodeCheckPtFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS1;
        hdCurStack = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<HdBspNodeCheckPtFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        resultByteOffset.setFull(savedS5);
        pointResultOffset = resultByteOffset;
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        resultSlotOffset.setFull(savedFp);
        pointResultBase = resultSlotOffset;
    }
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1cdeb8, 0x1cdf40u, 0x1cdf5cu, 0x1cdf80u, 0x1cdf98u, 0x1cdfccu, 0x1cdfe4u, 0x1cdffcu, 0x1ce010u, 0x1ce028u, 0x1ce0b8u, 0x1ce0ccu, 0x1ce0e0u, 0x1ce0fcu, 0x1ce13cu, 0x1ce150u, 0x1ce190u, 0x1ce1ccu, 0x1ce1e4u, 0x1ce1f8u, 0x1ce220u, 0x1ce230u, 0x1ce254u, 0x1ce268u, 0x1ce2a4u, 0x1ce2dcu, 0x1ce320u, 0x1ce32cu, 0x1ce37cu, 0x1ce38cu, 0x1ce3a4u, 0x1ce3bcu);
TMB_WAITS(0x1cdeb8);
// int hdSphereTest(_fvector *center, float radius, _fvector *p): 1 when |p - center|^2 < (radius + csRadiusAdj)^2,
// else 0. The difference is made on VU0 (vf11 = *p, vf12 = *center, vf13 = vf11 - vf12, each through the native-
// instruction hook) and stored in a 16-byte frame, the sum of squares on the FPU.
TMB_ROUTINE(0x1cadb8, "hdSphereTest__FP8_fvectorfT0", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, sp = 29
    };
    enum : uint32_t
    {
        kEnd = 0x1cae0c
    };
    const RegVar center{call, a0}; // a0, role 1
    const RegVar pointIn{call, a1}; // a1, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &radius = f[12]; // f12, role 0
    uint32_t &adjustedRadius = f[3]; // f3
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kEnd:
        goto end;
    default:
        return;
    }
    adjustedRadius = sdata->csRadiusAdj;
    call.open64(0x10, {});
    adjustedRadius = bozo::fadd(ctx, adjustedRadius, radius);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadc4))
        tmb::decomp::lifted::ld128(call, pointIn, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadc8))
        tmb::decomp::lifted::ld128(call, center, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadcc))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cadd0))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    {
        const uint32_t diffX = as<HdSphereTest2Frame>(call.sp())->diffX;
        const uint32_t diffY = as<HdSphereTest2Frame>(call.sp())->diffY;
        const uint32_t radiusSq = bozo::fmul(ctx, adjustedRadius, adjustedRadius);
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<HdSphereTest2Frame>(call.sp())->diffZ;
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
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
    }
end:
    call.close64(0x10, {});
}
TMB_RESUMES(0x1cadb8, 0x1cae0cu);

// void hdColNodeCheckPt(int pt, _hiercollisionvolume *vol): tests test point `pt` of the car (hdCsTestPts_4fbe78:
// word 0 the car's record, whose +0x20 is its matrix; +8 + pt a skip byte, +0x3a + pt a "probe upward" byte, +0x70 +
// 16 pt the point) against a collision volume. hdCsPtIndex = pt. Skipped when its skip byte or its result's done byte
// (hdResult_4fbe88 + 64 pt + 0x30) is set. End point: hdWsEndPt = hdEndPt_4fbe7c + matrix * point (VU0 vmulax/
// vmadday/vmaddz then vadd, each through the native-instruction hook); in the node's space (mathfMulVec with
// hdMatStack_527a40[hdCurStack_527a00 +0x28]) plus hdCurStack +0x10: sp +0x20. Start point (sp +0x30): with the probe
// byte the end point raised 6.5 in z (mathfSetFVector); else hdWsStartPt = hdStartPt_4fbe80 + hdPrevMat_4fbe84 * point,
// the move (start - end) brought into the node's space (sp +0x10): under 1 on every axis it is normalized (zero: the
// start is hdCurStack +0x10 itself), and start = end + it. Then each plane of the volume (vol +8 of them at vol +0x30 +
// 16 i: normal, distance at +0xc): hdEndPtDot[i] = n.end - d (0 or more: the end is outside: nothing more), and
// hdStartPtDot[i] = n.start - d (0 or more: hdBothInCollision = 0). An end inside every plane: hdPunt(end, start,
// matrix, vol) when the start is inside too, else hdRayTest(end, start, matrix, vol). s1 = pt then the plane index,
// vol vol, endPt the end (sp +0x20), startPt the start (sp +0x30), s5 "end inside" (and hdMatStack before), s0 sp +0x10 then
// the plane, s2 4 i, s7 the page 0x520000 (hdWsEndPt), fp the page of hdCurStack; f20 = 0 (saved in the frame).
TMB_ROUTINE(0x1cb690, "hdColNodeCheckPt__FiP20_hiercollisionvolume", calls, none)
{
    uint64_t hit;
    uint32_t matrixIndex3;
    uint32_t matrixIndex4;
    uint64_t pointActive;
    uint64_t pointFlagged;
    uint32_t nextPlaneIndex;
    uint32_t planeEndDotAt;
    uint32_t planeStartDotAt;
    uint32_t morePlanes;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, startPt = 19, endPt = 20, s5 = 21, vol = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdPunt = 0x1cba48, kHdRayTest = 0x1cbd00, kMathfMulVec = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSetFVector = 0x1dc008, kAfterEndToNode = 0x1cb770, kAfterProbeUp = 0x1cb7c0, kAfterMoveToNode = 0x1cb834, kAfterMathfNormalize = 0x1cb8d8, kAfterEndDot = 0x1cb944, kAfterStartDot = 0x1cb978, kAfterHdPunt = 0x1cb9e8, kAfterHdRayTest = 0x1cba14, kNextPlane = 0x1cb928, kStartPoint = 0x1cb7c8, kNormalizeMove = 0x1cb8cc, kNormalize = 0x1cb8d0, kLongMove = 0x1cb8f4, kAddMove = 0x1cb8f8, kPlanes = 0x1cb90c, kStartTest = 0x1cb968, kPlaneDone = 0x1cb9a0, kDecide = 0x1cb9b4, kRayTest = 0x1cb9f0, kRestore = 0x1cba18
    };
    const RegVar pointOffset{call, v0}; // v0, role 3
    const RegVar pointVector{call, v0}; // v0, role 5
    const RegVar endPtAt{call, v0}; // v0, role 10
    const RegVar wsStartPt{call, v0}; // v0, role 28,29
    const RegVar planeTotal{call, v0}; // v0, role 43,50
    const RegVar planeOffset{call, v0}; // v0, role 45
    const RegVar bothIn{call, v0}; // v0, role 52
    const RegVar stackCursor{call, v0}; // v0, role 53,54
    const RegVar testCs{call, v1}; // v1, role 3
    const RegVar csMatrix{call, v1}; // v1, role 4,6,7
    const RegVar stackPoint{call, v1}; // v1, role 15
    const RegVar prevMat{call, v1}; // v1, role 21,23,24
    const RegVar startPtAt{call, v1}; // v1, role 27
    const RegVar matStack{call, v1}; // v1, role 46,48
    const RegVar stackPointAt{call, a0}; // a0, role 34
    const RegVar testPtsAt{call, a2}; // a2, role 1
    const RegVar matrixOff{call, a2}; // a2, role 40,44
    const RegVar stepVectorAt{call, s0}; // s0, role 1
    const RegVar planePtr{call, s0}; // s0, role 2
    const RegVar testPointIndex{call, s1}; // s1, role 1
    const RegVar planeIndex{call, s1}; // s1, role 2,3
    const RegVar curStackAt{call, s2}; // s2, role 1
    const RegVar planeDotOffset{call, s2}; // s2, role 2
    const RegVar bothInside{call, s5}; // s5, role 3,4,5,6
    const RegVar wsEndPointAt{call, s7}; // s7, role 1
    const RegVar endDotPage{call, s7}; // s7, role 2
    const RegVar nodeEndPt{call, endPt}; // endPt
    const RegVar volume{call, vol}; // vol
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &endPointZ = f[0]; // f0, role 13
    uint32_t &absMoveX = f[0]; // f0, role 27
    uint32_t &absMoveY = f[0]; // f0, role 28
    uint32_t &absMoveZ = f[0]; // f0, role 29
    uint32_t &endDot = f[0]; // f0, role 40
    uint32_t &endPlaneDist = f[0]; // f0, role 41
    uint32_t &startDot = f[0]; // f0, role 42
    uint32_t &startPlaneDist = f[0]; // f0, role 43
    uint32_t &unitLimit = f[1]; // f1, role 26
    uint32_t &planeDistance = f[1]; // f1, role 37,39
    uint32_t &moveAlongZ = f[2]; // f2
    uint32_t &moveAlongY = f[3]; // f3
    uint32_t &moveAlongX = f[4]; // f4
    uint32_t &zero = f[20]; // f20
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterEndToNode:
        goto afterEndToNode;
    case kAfterProbeUp:
        goto afterProbeUp;
    case kStartPoint:
        goto startPoint;
    case kAfterMoveToNode:
        goto afterMoveToNode;
    case kNormalizeMove:
        goto normalizeMove;
    case kNormalize:
        goto normalize;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kLongMove:
        goto longMove;
    case kAddMove:
        goto addMove;
    case kPlanes:
        goto planes;
    case kNextPlane:
        goto nextPlane;
    case kAfterEndDot:
        goto afterEndDot;
    case kStartTest:
        goto startTest;
    case kAfterStartDot:
        goto afterStartDot;
    case kPlaneDone:
        goto planeDone;
    case kDecide:
        goto decide;
    case kAfterHdPunt:
        goto afterHdPunt;
    case kRayTest:
        goto rayTest;
    case kAfterHdRayTest:
        goto afterHdRayTest;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xf0, {{s1, 0x50}, {vol, 0xa0}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s5, 0x90}, {endPt, 0x80}, {startPt, 0x70}, {s2, 0x60}, {s0, 0x40}});
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint64_t hdCsPtIndex = call.reg64(a0);
        const uint32_t hdCsTestPts = hdCsTestPts_4fbe78 + static_cast<uint32_t>(hdCsPtIndex);
        as<HdColNodeCheckPtFrame>(call.sp())->savedF20 = f[20];
        sdata->hdCsPtIndex = static_cast<uint32_t>(hdCsPtIndex);
        pointActive = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts - 0xf)->pointActive[15]));
        call.leave(v0, hdCsTestPts);
        call.leave64(v1, pointActive);
        testPtsAt = hdCsTestPts_4fbe78;
        testPointIndex.setFull(hdCsPtIndex);
    }
    call.move(vol, a1);
    if (pointActive != 0)
        goto afterHdRayTest;
    {
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint32_t hdResult = testPointIndex << 6;
        const uint32_t hdResult2 = hdResult + hdResult_4fbe88;
        // type: hdResult2 HdResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult2)->hit));
        const uint64_t savedRa = as<HdColNodeCheckPtFrame>(call.sp())->savedRa;
        call.leave(v0, hdResult_4fbe88);
        call.leave(v1, hdResult2);
        call.leave64(a0, hit);
        call.leave64(ra, savedRa);
    }
    if (hit != 0)
        goto restore;
    testCs = as<HdCsTestPts>(testPtsAt)->cs;
    pointOffset = testPointIndex << 4;
    call.leave(startPt, pointOffset + 0x70);
    csMatrix = testCs + 0x20;
    call.leave(v0, testPtsAt + call.reg(startPt));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb708))
        tmb::decomp::lifted::ld128(call, csMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb70c))
        tmb::decomp::lifted::ld128(call, pointVector, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb710))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb714))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb718))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb71c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb720))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb724))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    {
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        endPtAt = hdEndPt_4fbe7c;
        call.leave(a0, 0x520000);
        wsEndPointAt = sym::hdWsEndPt.address;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb734))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb738))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb73c))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb740))
        tmb::decomp::lifted::st128(call, wsEndPointAt, &vf[13]);
    {
        const uint32_t moveAt = call.sp() + offsetof(HdColNodeCheckPtFrame, moveX);
        const uint32_t matrixIndex = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        const uint64_t out = call.reg64(sp);
        const uint32_t matrixOffset = matrixIndex << 6;
        const uint32_t vector = matrixOffset + sym::hdMatStack_527a40.address;
        call.leave(v0, 0x520000);
        call.leave(a0, vector);
        call.leave64(a1, out);
        call.leave(a2, moveAt);
        stepVectorAt = moveAt;
        curStackAt = sym::hdCurStack_527a00.address;
        call.leave(s5, sym::hdMatStack_527a40.address);
        call.leave(fp, 0x520000);
    }
    if (call.callGuest(8, kMathfMulVec, kAfterEndToNode)) return;
afterEndToNode:
    call.leave(v1, 0x520000);
    nodeEndPt = call.sp() + offsetof(HdColNodeCheckPtFrame, endX);
    stackPoint = sym::hdCurStack_527a00 + 0x10; // hdCurStack_527a00+0x10
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb77c))
        tmb::decomp::lifted::ld128(call, stackPoint, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb780))
        tmb::decomp::lifted::ld128(call, stepVectorAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb784))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb788))
        tmb::decomp::lifted::st128(call, nodeEndPt, &vf[13]);
    {
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint32_t hdCsTestPts2 = hdCsTestPts_4fbe782 + testPointIndex;
        pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(as<HdCsTestPts>(hdCsTestPts2 - 0xf)->pointFlagged[15]));
        endPointZ = as<HdColNodeCheckPtFrame>(call.sp())->endZ;
        call.leave(v0, hdCsTestPts2);
        call.leave64(v1, pointFlagged);
        call.leave(a0, hdCsTestPts_4fbe782);
    }
    if (pointFlagged != 0)
    {
        call.leave(startPt, call.sp() + offsetof(HdColNodeCheckPtFrame, probeStart));
        call.leave(at, 0x40d00000); // 6.5f
        call.move(a0, startPt);
        f[12] = as<HdColNodeCheckPtFrame>(call.sp())->endX;
        f[14] = bozo::fadd(ctx, endPointZ, 0x40d00000u);
        f[13] = as<HdColNodeCheckPtFrame>(call.sp())->endY;
        if (call.callGuest(8, kMathfSetFVector, kAfterProbeUp)) return;
    afterProbeUp:
        call.leave(s5, 1);
        goto planes;
    }
startPoint:
    call.leave(a0, call.reg(a0) + call.reg(startPt));
    prevMat = sdata->hdPrevMat_4fbe84;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d0))
        tmb::decomp::lifted::ld128(call, prevMat, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d4))
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7d8))
        tmb::decomp::lifted::ld128(call, (prevMat + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7dc))
        tmb::decomp::lifted::ld128(call, (prevMat + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e0))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e4))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7e8))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7ec))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[16]);
    {
        const uint32_t hdStartPt_4fbe80 = sdata->hdStartPt_4fbe80;
        call.leave(v0, sym::hdWsStartPt.address);
        startPtAt = hdStartPt_4fbe80;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb7fc))
        tmb::decomp::lifted::ld128(call, startPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb800))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb804))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb808))
        tmb::decomp::lifted::st128(call, wsStartPt, &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb80c))
        tmb::decomp::lifted::ld128(call, wsStartPt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb810))
        tmb::decomp::lifted::ld128(call, wsEndPointAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb814))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb818))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    {
        const uint32_t matrixIndex2 = element<&GameBss::hdCurStack_527a00>(curStackAt).matrixIndex;
        const uint64_t out2 = call.reg64(sp);
        const uint64_t moveOut = stepVectorAt.full();
        const uint32_t matrixOffset2 = matrixIndex2 << 6;
        const uint32_t vector2 = matrixOffset2 + call.reg(s5);
        if (call.callGuest(8, kMathfMulVec, kAfterMoveToNode, {argIn(a0, vector2), argIn64(a1, out2), argIn64(a2, moveOut)})) return;
    }
afterMoveToNode:
    moveAlongX = as<HdColNodeCheckPtFrame>(call.sp())->moveX;
    call.leave(at, 0x3f800000); // 1.0f
    unitLimit = 0x3f800000u;
    absMoveX = moveAlongX & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absMoveX, 0x3f800000u));
    moveAlongY = as<HdColNodeCheckPtFrame>(call.sp())->moveY;
    if (!bozo::fcond(ctx))
        goto longMove;
    absMoveY = moveAlongY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absMoveY, unitLimit));
    moveAlongZ = as<HdColNodeCheckPtFrame>(call.sp())->moveZ;
    if (!bozo::fcond(ctx))
        goto longMove;
    absMoveZ = moveAlongZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absMoveZ, unitLimit));
    if (!bozo::fcond(ctx))
    {
        call.leave(startPt, call.sp() + offsetof(HdColNodeCheckPtFrame, probeStart));
        goto addMove;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(moveAlongX, 0u));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(moveAlongY, 0u));
        if (!bozo::fcond(ctx))
            goto normalize;
        bozo::fcompare(ctx, bozo::ps2f::eq(moveAlongZ, f[0]));
        call.leave(a0, 0x520000);
        if (bozo::fcond(ctx))
        {
            call.leave(startPt, call.sp() + offsetof(HdColNodeCheckPtFrame, probeStart));
            stackPointAt = sym::hdCurStack_527a00 + 0x10;
            tmb::decomp::lifted::ld128(call, stackPointAt, &call.ctx->r[v0]);
            tmb::decomp::lifted::st128(call, call.reg(startPt), &call.ctx->r[v0]);
            bothInside = 1;
            goto planes;
        }
    normalizeMove:
        call.move(a0, s0);
    }
normalize:
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a1, stepVectorAt.full())})) return;
afterMathfNormalize:
    call.leave(startPt, call.sp() + offsetof(HdColNodeCheckPtFrame, probeStart));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8dc))
        tmb::decomp::lifted::ld128(call, nodeEndPt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e0))
        tmb::decomp::lifted::ld128(call, stepVectorAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8e8))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    bothInside = 1;
    goto planes;
longMove:
    call.leave(startPt, call.sp() + offsetof(HdColNodeCheckPtFrame, probeStart));
addMove:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8f8))
        tmb::decomp::lifted::ld128(call, nodeEndPt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb8fc))
        tmb::decomp::lifted::ld128(call, stepVectorAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb900))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb904))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    bothInside = 1;
planes:
    planeTotal = as<hiercollisionvolume>(volume)->planeCount;
    sdata->hdBothInCollision_4fbe98 = bothInside;
    planeIndex = 0;
    if (static_cast<int64_t>(planeTotal.full()) <= 0)
        goto decide;
    endDotPage = 0x520000;
    call.leave(v0, planeIndex << 4);
nextPlane:
    call.move(a1, endPt);
    planeOffset = call.reg(v0) + 0x30;
    zero = 0;
    planePtr = volume + planeOffset;
    planeDotOffset = planeIndex << 2;
    if (call.callGuest(8, kMathfDotProduct, kAfterEndDot, {argIn64(a0, planePtr.full())})) return;
afterEndDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(planePtr)->distance);
        const uint32_t endPtDotBase = endDotPage + 0x53f0; // hdEndPtDot
        planeEndDotAt = planeDotOffset + endPtDotBase;
        endPlaneDist = bozo::fsub(ctx, endDot, planeDistance);
        call.leave(v0, planeEndDotAt);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(zero, endPlaneDist));
    element<&GameBss::hdEndPtDot>(planeEndDotAt) = endPlaneDist;
    if (bozo::fcond(ctx))
    {
        bothInside = 0;
    }
startTest:
    call.move(a0, s0);
    if (bothInside.full() != 0)
    {
        call.move(a1, startPt);
        if (call.callGuest(8, kMathfDotProduct, kAfterStartDot)) return;
    afterStartDot:
        {
            planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(planePtr)->distance);
            startPlaneDist = bozo::fsub(ctx, startDot, planeDistance);
            planeStartDotAt = planeDotOffset + sym::hdStartPtDot.address;
            call.leave(v0, planeStartDotAt);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(zero, startPlaneDist));
        element<&GameBss::hdStartPtDot>(planeStartDotAt) = startPlaneDist;
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe98 = 0;
        }
    }
planeDone:
    planeTotal = as<hiercollisionvolume>(volume)->planeCount;
    {
        nextPlaneIndex = planeIndex + 1;
        morePlanes = static_cast<int64_t>(wide(nextPlaneIndex)) < static_cast<int64_t>(planeTotal.full());
        planeIndex = nextPlaneIndex;
    }
    {
        const bool c = wide(morePlanes) != 0;
        call.leave(v0, nextPlaneIndex << 4);
        if (c)
        {
            if (call.checkpoint(32, kNextPlane)) return;
            goto nextPlane;
        }
    }
decide:
    bothIn = sdata->hdBothInCollision_4fbe98;
    if (bothInside.full() == 0)
        goto afterHdRayTest;
    {
        const bool c = bothIn.full() == 0;
        stackCursor = call.reg(fp) + 0x7a00;
        if (c)
            goto rayTest;
    }
    {
        matrixIndex3 = element<&GameBss::hdCurStack_527a00>(stackCursor).matrixIndex;
        matStack = sym::hdMatStack_527a40.address;
        call.leave(a0, 0x520000);
        call.leave(a2, matrixIndex3);
    }
    call.move(a0, endPt);
    call.move(a1, startPt);
    matrixOff = matrixIndex3 << 6;
    call.move(a3, vol);
    call.leave(a2, matrixOff + matStack);
    if (call.callGuest(8, kHdPunt, kAfterHdPunt)) return;
afterHdPunt:
    call.leave64(ra, as<HdColNodeCheckPtFrame>(call.sp())->savedRa);
    goto restore;
rayTest:
    // type: v0 HdCurStack
    {
        matrixIndex4 = as<HdCurStack>(stackCursor)->matrixIndex;
        matStack = sym::hdMatStack_527a40.address;
        call.leave(a0, 0x520000);
        call.leave(a2, matrixIndex4);
    }
    call.move(a0, endPt);
    call.move(a1, startPt);
    matrixOff = matrixIndex4 << 6;
    call.move(a3, vol);
    call.leave(a2, matrixOff + matStack);
    if (call.callGuest(8, kHdRayTest, kAfterHdRayTest)) return;
afterHdRayTest:
    call.leave64(ra, as<HdColNodeCheckPtFrame>(call.sp())->savedRa);
restore:
    call.leave64(fp, as<HdColNodeCheckPtFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HdColNodeCheckPtFrame>(call.sp())->savedS7);
    volume.setFull(as<HdColNodeCheckPtFrame>(call.sp())->savedVol);
    call.leave64(s5, as<HdColNodeCheckPtFrame>(call.sp())->savedS5);
    nodeEndPt.setFull(as<HdColNodeCheckPtFrame>(call.sp())->savedEndPt);
    call.leave64(startPt, as<HdColNodeCheckPtFrame>(call.sp())->savedStartPt);
    call.leave64(s2, as<HdColNodeCheckPtFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColNodeCheckPtFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColNodeCheckPtFrame>(call.sp())->savedS0);
    f[20] = as<HdColNodeCheckPtFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1cb690, 0x1cb770u, 0x1cb7c0u, 0x1cb7c8u, 0x1cb834u, 0x1cb8ccu, 0x1cb8d0u, 0x1cb8d8u, 0x1cb8f4u, 0x1cb8f8u, 0x1cb90cu, 0x1cb928u, 0x1cb944u, 0x1cb968u, 0x1cb978u, 0x1cb9a0u, 0x1cb9b4u, 0x1cb9e8u, 0x1cb9f0u, 0x1cba14u, 0x1cba18u);

// void hdRayTest(_fvector *end, _fvector *start, float (*m)[3][3], _hiercollisionvolume *vol): the test point moved
// from start to end into a volume: finds the plane it went through and records the hit in hdResult_4fbe88 + 64
// hdCsPtIndex. dir (sp) = normalize(end - start) (VU0 sub). The plane: the volume's own (vol +7, when not negative),
// its hit point end - n * hdEndPtDot[plane] (planes at vol +0x30 + 16 i); else of the vol +8 planes not masked out by
// vol +4 (u16, a bit each) the one whose crossing start + dir * t (t = -hdStartPtDot[i] / n.dir, not negative) lies
// within the segment (|crossing - start|^2 not above |end - start|^2) and nearest to end (starting from 2^28). Hit
// points at sp +0x30 + 16 i. The result: +0x30 = 1; with csTraverse_4fb870 +0x31 = 1 and +0x20 = hdCsBeingTested;
// +0x24 the depth (-hdEndPtDot[plane]; printed when printDebug and above 10); +0x10 = m * the plane's normal; +0 =
// hdWsEndPt + m * (hit - end) (the VU0 products as vmulax/vmadday/vmaddz, through sp +0x20 and sp +0x130); +0x2e and
// +0x2c the surface's two ids (vol word 0 bits 18-31 and 7-17 when the first is set, else hdCurStack_527a00's +0x2c
// and +0x28 bits 16-26); +0x33 = vol +6. end end, start start, vol vol, plane the plane, index the plane index, f22 the best
// distance, fp sp +0x30, s2 sp +0x130; m kept at sp +0x140, sp +0x20 at sp +0x144; f20-f22 saved in the frame.
TMB_ROUTINE(0x1cbd00, "hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    uint32_t hdEndPtDot;
    uint32_t offX;
    uint32_t crossX;
    uint32_t dirX;
    uint32_t hdEndPtDot2;
    uint32_t hdEndPtDot3;
    uint32_t crossT;
    uint64_t pushPlane;
    uint32_t planeCount;
    uint32_t matrix;
    uint32_t matrix2;
    uint32_t volWord;
    uint32_t hdCsPtIndex2;
    uint32_t volumeSurface;
    uint32_t pointResult;
    uint32_t csTraverse_4fb870;
    uint32_t printDebug;
    uint32_t crossingAt;
    uint32_t vehicle;
    uint32_t normalOffset;
    uint64_t surfaceBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, start = 19, vol = 20, plane = 21, index = 22, end = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kAfterMathfNormalize = 0x1cbd64, kAfterNormalDotDir = 0x1cbe3c, kAfterSegmentLength = 0x1cbedc, kAfterCrossingLength = 0x1cbeec, kAfterDistanceToEnd = 0x1cbf0c, kAfterFptodp = 0x1cc00c, kAfterPrintf = 0x1cc018, kNextPlane = 0x1cbe18, kSearch = 0x1cbde8, kPlaneDone = 0x1cbf34, kLoopTest = 0x1cbf38, kNoPlanes = 0x1cbf50, kRecord = 0x1cbf68, kNoTraverse = 0x1cbfb8, kDepth = 0x1cbfc0, kTransform = 0x1cc020, kStackIds = 0x1cc0d8, kVolumeByte = 0x1cc108
    };
    const RegVar endDotTable{call, v0}; // v0, role 6
    const RegVar endDotAt{call, v0}; // v0, role 7
    const RegVar morePlanes{call, v0}; // v0, role 28
    const RegVar planeNormal{call, v0}; // v0, role 37
    const RegVar scratchAt{call, v0}; // v0, role 44,46
    const RegVar wsEndPt{call, v0}; // v0, role 51
    const RegVar volumeWord{call, v0}; // v0, role 56
    const RegVar planeOffset{call, v1}; // v1, role 6
    const RegVar hitPlaneAt{call, v1}; // v1, role 7
    const RegVar dotOffset{call, v1}; // v1, role 10
    const RegVar resultNormal{call, v1}; // v1, role 36
    const RegVar rayMatrix{call, v1}; // v1, role 41,43,44
    const RegVar kindByte{call, v1}; // v1, role 52
    const RegVar hitDotOffset{call, a0}; // a0, role 5
    const RegVar matrixAt{call, a0}; // a0, role 27,29,30
    const RegVar crossPtAt{call, a0}; // a0, role 33
    const RegVar hitResult{call, a1}; // a1, role 39,40
    const RegVar rayMat{call, a2}; // a2, role 0
    const RegVar resultTable{call, a2}; // a2, role 19,22,38
    const RegVar csPtIndex{call, a3}; // a3, role 19,22,38
    const RegVar planeByteOffset{call, s0}; // s0, role 1
    const RegVar crossingPtr{call, s0}; // s0, role 2
    const RegVar formatPage{call, s0}; // s0, role 3
    const RegVar depthFormat{call, s0}; // s0, role 4
    const RegVar hitPlaneOffset{call, s1}; // s1, role 1,3,4
    const RegVar crossingOffsetAt{call, s1}; // s1, role 2
    const RegVar endPoint{call, end}; // end
    const RegVar crossingTable{call, fp}; // fp
    const RegVar planeIndex{call, index}; // index
    const RegVar hitPlane{call, plane}; // plane
    const RegVar segmentScratch{call, s2}; // s2
    const RegVar startPoint{call, start}; // start
    const RegVar volume{call, vol}; // vol
    uint32_t segmentVector = segmentScratch; // what s2 holds (a resume re-enters here)
    uint32_t crossingsBase = crossingTable; // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hitNormalX = f[0]; // f0, role 5
    uint32_t &hitNormalY = f[0]; // f0, role 6
    uint32_t &normalDotDir = f[0]; // f0, role 8
    uint32_t &segmentLengthSq = f[0]; // f0, role 16
    uint32_t &crossingLengthSq = f[0]; // f0, role 17
    uint32_t &endDistanceSq = f[0]; // f0, role 21
    uint32_t &endPointX = f[1]; // f1, role 5
    uint32_t &negEndDot = f[2]; // f2, role 5
    uint32_t &hitDepth = f[12]; // f12
    uint32_t &bestDistance = f[22]; // f22
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kSearch:
        goto search;
    case kNextPlane:
        goto nextPlane;
    case kAfterNormalDotDir:
        goto afterNormalDotDir;
    case kAfterSegmentLength:
        goto afterSegmentLength;
    case kAfterCrossingLength:
        goto afterCrossingLength;
    case kAfterDistanceToEnd:
        goto afterDistanceToEnd;
    case kPlaneDone:
        goto planeDone;
    case kLoopTest:
        goto loopTest;
    case kNoPlanes:
        goto noPlanes;
    case kRecord:
        goto record;
    case kNoTraverse:
        goto noTraverse;
    case kDepth:
        goto depth;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterPrintf:
        goto afterPrintf;
    case kTransform:
        goto transform;
    case kStackIds:
        goto stackIds;
    case kVolumeByte:
        goto volumeByte;
    default:
        return;
    }
    call.open64(0x210, {{end, 0x1c0}, {vol, 0x190}, {start, 0x180}, {ra, 0x1e0}, {fp, 0x1d0}, {index, 0x1b0}, {plane, 0x1a0}, {s2, 0x170}, {s1, 0x160}, {s0, 0x150}});
    call.move(end, a0);
    call.move(vol, a3);
    call.move(start, a1);
    as<HdRayTest2Frame>(call.sp())->savedF22 = f[22];
    as<HdRayTest2Frame>(call.sp())->savedF21 = f[21];
    as<HdRayTest2Frame>(call.sp())->savedF20 = f[20];
    as<HdRayTest2Frame>(call.sp())->matrix = rayMat;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd48))
        tmb::decomp::lifted::ld128(call, endPoint, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd4c))
        tmb::decomp::lifted::ld128(call, startPoint, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd50))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbd54))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[13]);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
afterMathfNormalize:
    pushPlane = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<hiercollisionvolume>(volume)->pushPlane)));
    call.leave64(v0, pushPlane);
    call.move(plane, v0);
    if (static_cast<int64_t>(pushPlane) >= 0)
    {
        {
            endDotTable = sym::hdEndPtDot.address;
            call.leave(v1, 0x520000);
        }
        hitDotOffset = hitPlane << 2;
        endDotAt = hitDotOffset + endDotTable;
        hitPlaneOffset = hitPlane << 4;
        hdEndPtDot = element<&GameBss::hdEndPtDot>(endDotAt);
        planeOffset = hitPlaneOffset + 0x30;
        hitPlaneAt = volume + planeOffset;
        // type: v1 FVector
        endPointX = call.read<uint32_t>(endPoint);
        {
            negEndDot = hdEndPtDot ^ 0x80000000;
            hitNormalX = std::bit_cast<uint32_t>(as<FVector>(hitPlaneAt)->x);
            const uint32_t crossingsAt = call.sp() + offsetof(HdRayTest2Frame, planeCrossings);
            const uint32_t scratchVector = call.sp() + offsetof(HdRayTest2Frame, vu0Scratch);
            as<HdRayTest2Frame>(call.sp())->scratchVector = scratchVector;
            crossingAt = crossingsAt + hitPlaneOffset;
            offX = bozo::fmul(ctx, hitNormalX, negEndDot);
            const uint32_t segmentAt = call.sp() + offsetof(HdRayTest2Frame, segment);
            crossX = bozo::fadd(ctx, endPointX, offX);
            call.write<uint32_t>(crossingAt, crossX);
            hitNormalY = std::bit_cast<uint32_t>(as<FVector>(hitPlaneAt)->y);
            call.leave(v0, crossingAt);
            call.leave(a1, scratchVector);
            segmentScratch = segmentAt;
            segmentVector = segmentScratch;
            crossingTable = crossingsAt;
            crossingsBase = crossingTable;
        }
        {
            const uint32_t endPointY = call.read<uint32_t>(endPoint + 4);
            const uint32_t offY = bozo::fmul(ctx, hitNormalY, negEndDot);
            const uint32_t crossY = bozo::fadd(ctx, endPointY, offY);
            call.write<uint32_t>(crossingAt + 4, crossY);
            const uint32_t planeNormalZ = std::bit_cast<uint32_t>(as<FVector>(hitPlaneAt)->z);
            const uint32_t endPointZ = call.read<uint32_t>(endPoint + 8);
            const uint32_t offZ = bozo::fmul(ctx, planeNormalZ, negEndDot);
            const uint32_t crossZ = bozo::fadd(ctx, endPointZ, offZ);
            call.write<uint32_t>(crossingAt + 8, crossZ);
            f[0] = offZ;
            f[1] = crossZ;
        }
        goto record;
    }
search:
    planeCount = as<hiercollisionvolume>(volume)->planeCount;
    call.leave(v1, planeCount);
    planeIndex = 0;
    call.leave(at, 0x4d800000); // 2.68435e+08f
    bestDistance = 0x4d800000u;
    hitPlane = 0;
    if (wide(planeCount) == 0)
        goto noPlanes;
    {
        const uint32_t scratchVector2 = call.sp() + offsetof(HdRayTest2Frame, vu0Scratch);
        const uint32_t crossingsAt2 = call.sp() + offsetof(HdRayTest2Frame, planeCrossings);
        as<HdRayTest2Frame>(call.sp())->scratchVector = scratchVector2;
        const uint32_t segmentAt2 = call.sp() + offsetof(HdRayTest2Frame, segment);
        call.leave(v0, scratchVector2);
        segmentScratch = segmentAt2;
        segmentVector = segmentScratch;
        crossingTable = crossingsAt2;
        crossingsBase = crossingTable;
    }
    call.leave(v0, call.read<uint16_t>((volume + 4)));
nextPlane:
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> (planeIndex & 31u)));
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (call.reg64(v0) != 0)
    {
        planeIndex = planeIndex + 1;
        goto loopTest;
    }
    planeByteOffset = planeIndex << 4;
    call.move(a1, sp);
    call.leave(a0, planeByteOffset + 0x30);
    call.leave(a0, volume + call.reg(a0));
    if (call.callGuest(8, kMathfDotProduct, kAfterNormalDotDir)) return;
afterNormalDotDir:
    call.leave(v0, 0x520000);
    dotOffset = planeIndex << 2;
    {
        const uint32_t startPtDotBase = sym::hdStartPtDot.address; // hdStartPtDot
        f[2] = 0;
        const uint32_t planeStartDotAt = dotOffset + startPtDotBase;
        {
            const uint32_t hdStartPtDot2 = element<&GameBss::hdStartPtDot>(planeStartDotAt);
            const uint32_t negCrossT = bozo::fdiv(ctx, hdStartPtDot2, normalDotDir);
            crossT = negCrossT ^ 0x80000000;
            f[1] = negCrossT;
            f[3] = crossT;
        }
        call.leave(v0, startPtDotBase);
        call.leave(v1, planeStartDotAt);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(crossT, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<hiercollisionvolume>(volume)->planeCount);
    }
    else
    {
        dirX = as<HdRayTest2Frame>(call.sp())->dirX;
        crossingPtr = crossingsBase + planeByteOffset;
        hdEndPtDot2 = element<&GameBss::hdEndPtDot>(startPoint);
        crossingOffsetAt = call.sp() + offsetof(HdRayTest2Frame, crossingOffset);
        {
            const uint32_t stepX = bozo::fmul(ctx, dirX, crossT);
            const uint32_t candX = bozo::fadd(ctx, hdEndPtDot2, stepX);
            as<Vehicle>(crossingPtr - 0x1174)->hitResults[25].depth = candX;
            const uint32_t dirY = as<HdRayTest2Frame>(call.sp())->dirY;
            const uint32_t startPointY = call.read<uint32_t>(startPoint + 4);
            const uint32_t stepY = bozo::fmul(ctx, dirY, crossT);
            const uint32_t candY = bozo::fadd(ctx, startPointY, stepY);
            call.write<uint32_t>(crossingPtr + 4, candY);
            const uint32_t dirZ = as<HdRayTest2Frame>(call.sp())->dirZ;
            const uint32_t startPointZ = call.read<uint32_t>(startPoint + 8);
            const uint32_t stepZ = bozo::fmul(ctx, dirZ, crossT);
            const uint32_t candZ = bozo::fadd(ctx, startPointZ, stepZ);
            call.write<uint32_t>(crossingPtr + 8, candZ);
            f[0] = stepZ;
            f[1] = candZ;
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb0))
            tmb::decomp::lifted::ld128(call, crossingPtr, &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb4))
            tmb::decomp::lifted::ld128(call, startPoint, &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbeb8))
            bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbebc))
            tmb::decomp::lifted::st128(call, crossingOffsetAt, &vf[13]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec0))
            tmb::decomp::lifted::ld128(call, endPoint, &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec4))
            tmb::decomp::lifted::ld128(call, startPoint, &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbec8))
            bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbecc))
            tmb::decomp::lifted::st128(call, segmentVector, &vf[13]);
        if (call.callGuest(8, kMathfDotProduct, kAfterSegmentLength, {argIn64(a0, segmentScratch.full()), argIn64(a1, segmentScratch.full())})) return;
    afterSegmentLength:
        call.move(a0, s1);
        f[21] = segmentLengthSq;
        if (call.callGuest(8, kMathfDotProduct, kAfterCrossingLength, {argIn64(a1, call.reg64(a0))})) return;
    afterCrossingLength:
        f[20] = crossingLengthSq;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef0))
            tmb::decomp::lifted::ld128(call, crossingPtr, &vf[11]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef4))
            tmb::decomp::lifted::ld128(call, endPoint, &vf[12]);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbef8))
            bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cbefc))
            tmb::decomp::lifted::st128(call, segmentVector, &vf[13]);
        if (call.callGuest(8, kMathfDotProduct, kAfterDistanceToEnd, {argIn64(a0, segmentScratch.full()), argIn64(a1, segmentScratch.full())})) return;
    afterDistanceToEnd:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
        call.leave(v1, as<hiercollisionvolume>(volume)->planeCount);
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(endDistanceSq, bestDistance));
            if (!bozo::fcond(ctx))
                goto planeDone;
            bestDistance = endDistanceSq;
            call.move(plane, index);
        }
    }
planeDone:
    planeIndex = planeIndex + 1;
loopTest:
    morePlanes = planeIndex.full() < call.reg64(v1);
    if (morePlanes.full() != 0)
    {
        call.leave(v0, call.read<uint16_t>((volume + 4)));
        if (call.checkpoint(32, kNextPlane)) return;
        goto nextPlane;
    }
    call.leave(a0, hitPlane << 2);
    hitPlaneOffset = hitPlane << 4;
    goto record;
noPlanes:
    {
        const uint32_t scratchVector3 = call.sp() + offsetof(HdRayTest2Frame, vu0Scratch);
        as<HdRayTest2Frame>(call.sp())->scratchVector = scratchVector3;
        const uint32_t crossingsAt3 = call.sp() + offsetof(HdRayTest2Frame, planeCrossings);
        const uint32_t segmentAt3 = call.sp() + offsetof(HdRayTest2Frame, segment);
        call.leave(a0, 0);
        hitPlaneOffset = 0;
        segmentScratch = segmentAt3;
        segmentVector = segmentScratch;
        crossingTable = crossingsAt3;
        crossingsBase = crossingTable;
    }
record:
    {
        const uint32_t hdCsPtIndex = sdata->hdCsPtIndex;
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        const uint32_t hdResult = hdCsPtIndex << 6;
        const uint32_t hdResult2 = hdResult + hdResult_4fbe88;
        // type: hdResult2 HdResult
        as<HdResult>(hdResult2)->hit = 1u;
        csTraverse_4fb870 = sdata->csTraverse_4fb870;
        hdCsPtIndex2 = sdata->hdCsPtIndex;
        call.leave(v0, hdCsPtIndex2);
        call.leave(v1, csTraverse_4fb870);
        call.leave(a1, 1);
    }
    if (wide(csTraverse_4fb870) != 0)
    {
        {
            const uint32_t hdResult_4fbe882 = sdata->hdResult_4fbe88;
            const uint32_t hdResult3 = hdCsPtIndex2 << 6;
            const uint32_t hdResult4 = hdResult3 + hdResult_4fbe882;
            // type: hdResult4 HdResult
            element<&Vehicle::hitResults>(hdResult4).csHit = 1u;
            const uint32_t hdCsPtIndex3 = sdata->hdCsPtIndex;
            const uint32_t hdResult_4fbe883 = sdata->hdResult_4fbe88;
            const uint32_t resultOffset = hdCsPtIndex3 << 6;
            const uint32_t hdCsBeingTested_4fbe8c = sdata->hdCsBeingTested_4fbe8c;
            const uint32_t hdResult5 = resultOffset + hdResult_4fbe883;
            // type: hdResult5 HdResult
            as<HdResult>(hdResult5)->otherCs = hdCsBeingTested_4fbe8c;
            call.leave(v0, hdResult5);
            call.leave(v1, hdCsBeingTested_4fbe8c);
            call.leave(a2, hdResult_4fbe883);
            call.leave(a3, hdCsPtIndex3);
        }
    }
    else
    {
    noTraverse:
        csPtIndex = sdata->hdCsPtIndex;
        resultTable = sdata->hdResult_4fbe88;
    }
depth:
    {
        const uint32_t resultOffset2 = csPtIndex << 6;
        const uint32_t vehicle2 = resultOffset2 + resultTable;
        const uint32_t planeEndDotAt = call.reg(a0) + sym::hdEndPtDot.address;
        hdEndPtDot3 = element<&GameBss::hdEndPtDot>(planeEndDotAt);
        f[0] = hdEndPtDot3;
        printDebug = sdata->printDebug;
        hitDepth = hdEndPtDot3 ^ 0x80000000;
        element<&Vehicle::hitResults>(vehicle2).depth = hitDepth;
        call.leave(v0, planeEndDotAt);
        call.leave(v1, vehicle2);
        call.leave(a0, printDebug);
        call.leave(a1, 0x520000);
    }
    if (wide(printDebug) != 0)
    {
        call.leave(at, 0x41200000); // 10.0f
        f[0] = 0x41200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41200000u, hitDepth));
        formatPage = 0x4f0000;
        if (!bozo::fcond(ctx))
            goto transform;
        depthFormat = formatPage + 0x2638;
        if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
    afterFptodp:
        if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn64(a0, depthFormat.full()), argIn64(a1, call.reg64(v0))})) return;
    afterPrintf:
        csPtIndex = sdata->hdCsPtIndex;
        resultTable = sdata->hdResult_4fbe88;
    }
transform:
    {
        const uint32_t resultOffset3 = csPtIndex << 6;
        normalOffset = hitPlaneOffset + 0x30;
        pointResult = resultTable + resultOffset3;
        call.leave(v0, normalOffset);
        call.leave(v1, resultOffset3);
        call.leave(a1, pointResult);
    }
    call.leave(v0, volume + normalOffset);
    call.leave(v1, pointResult + 0x10);
    matrix = as<HdRayTest2Frame>(call.sp())->matrix;
    matrixAt = matrix;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc038))
        tmb::decomp::lifted::ld128(call, matrixAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc03c))
        tmb::decomp::lifted::ld128(call, planeNormal, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc040))
        tmb::decomp::lifted::ld128(call, (matrixAt + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc044))
        tmb::decomp::lifted::ld128(call, (matrixAt + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc048))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc04c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc050))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc054))
        tmb::decomp::lifted::st128(call, resultNormal, &vf[16]);
    crossPtAt = crossingsBase + hitPlaneOffset;
    call.leave(v0, as<HdRayTest2Frame>(call.sp())->scratchVector);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc060))
        tmb::decomp::lifted::ld128(call, crossPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc064))
        tmb::decomp::lifted::ld128(call, endPoint, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc068))
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc06c))
        tmb::decomp::lifted::st128(call, scratchAt, &vf[13]);
    matrix2 = as<HdRayTest2Frame>(call.sp())->matrix;
    rayMatrix = matrix2;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc074))
        tmb::decomp::lifted::ld128(call, rayMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc078))
        tmb::decomp::lifted::ld128(call, scratchAt, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc07c))
        tmb::decomp::lifted::ld128(call, (rayMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc080))
        tmb::decomp::lifted::ld128(call, (rayMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc084))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc088))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc08c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc090))
        tmb::decomp::lifted::st128(call, segmentVector, &vf[16]);
    {
        wsEndPt = sym::hdWsEndPt.address;
        call.leave(a0, 0x520000);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc09c))
        tmb::decomp::lifted::ld128(call, wsEndPt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a0))
        tmb::decomp::lifted::ld128(call, segmentVector, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc0a8))
        tmb::decomp::lifted::st128(call, hitResult, &vf[13]);
    volWord = as<hiercollisionvolume>(volume)->word;
    {
        surfaceBits = wide(volWord) & 0xfffffffffffc0000ull;
        volumeSurface = volWord >> 18;
        call.leave64(v0, surfaceBits);
        call.leave(v1, volumeSurface);
    }
    if (surfaceBits != 0)
    {
        element<&Vehicle::hitResults>(hitResult).surface = volumeSurface;
        volumeWord = as<hiercollisionvolume>(volume)->word;
        {
            const uint32_t handleBits = volumeWord >> 7;
            const uint64_t volumeHandle = wide(handleBits) & 0x7ffull;
            element<&Vehicle::hitResults>(hitResult).handle = static_cast<uint32_t>(volumeHandle);
            call.leave64(v0, volumeHandle);
        }
    }
    else
    {
    stackIds:
        {
            const uint64_t nodeId = as<HdCurStack>(sym::hdCurStack_527a00.address)->nodeId;
            const uint64_t nodeIdHigh = nodeId << 32;
            const uint64_t nodeIdLow = static_cast<uint64_t>(static_cast<int64_t>(nodeIdHigh) >> 32);
            const uint64_t stackSurface = nodeIdLow & 0x3fffull;
            element<&Vehicle::hitResults>(hitResult).surface = static_cast<uint32_t>(stackSurface);
            const uint64_t nodeFields = as<HdCurStack>(sym::hdCurStack_527a00.address)->nodeFields;
            const uint64_t nodeFieldsShifted = nodeFields << 16;
            const uint64_t nodeFieldsHigh = static_cast<uint64_t>(static_cast<int64_t>(nodeFieldsShifted) >> 32);
            const uint64_t stackHandle = nodeFieldsHigh & 0x7ffull;
            element<&Vehicle::hitResults>(hitResult).handle = static_cast<uint32_t>(stackHandle);
            call.leave(v0, sym::hdCurStack_527a00.address);
            call.leave64(v1, stackSurface);
            call.leave64(a0, stackHandle);
        }
    }
volumeByte:
    kindByte = call.read<uint8_t>((volume + 6));
    {
        const uint32_t resultOffset4 = csPtIndex << 6;
        vehicle = resultOffset4 + resultTable;
        const uint64_t savedRa = as<HdRayTest2Frame>(call.sp())->savedRa;
        const uint64_t savedFp = as<HdRayTest2Frame>(call.sp())->savedFp;
        call.leave(v0, vehicle);
        crossingTable.setFull(savedFp);
        crossingsBase = crossingTable;
        call.leave64(ra, savedRa);
    }
    endPoint.setFull(as<HdRayTest2Frame>(call.sp())->savedEnd);
    planeIndex.setFull(as<HdRayTest2Frame>(call.sp())->savedIndex);
    hitPlane.setFull(as<HdRayTest2Frame>(call.sp())->savedPlane);
    volume.setFull(as<HdRayTest2Frame>(call.sp())->savedVol);
    startPoint.setFull(as<HdRayTest2Frame>(call.sp())->savedStart);
    segmentScratch.setFull(as<HdRayTest2Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdRayTest2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdRayTest2Frame>(call.sp())->savedS0);
    f[22] = as<HdRayTest2Frame>(call.sp())->savedF22;
    f[21] = as<HdRayTest2Frame>(call.sp())->savedF21;
    f[20] = as<HdRayTest2Frame>(call.sp())->savedF20;
    element<&Vehicle::hitResults>(vehicle).volumeKind = kindByte;
    call.leave(sp, call.sp() + 0x210);
    return;
}
TMB_RESUMES(0x1cbd00, 0x1cbd64u, 0x1cbde8u, 0x1cbe18u, 0x1cbe3cu, 0x1cbedcu, 0x1cbeecu, 0x1cbf0cu, 0x1cbf34u, 0x1cbf38u, 0x1cbf50u, 0x1cbf68u, 0x1cbfb8u, 0x1cbfc0u, 0x1cc00cu, 0x1cc018u, 0x1cc020u, 0x1cc0d8u, 0x1cc108u);

// void hdColNode(_hiercollisionvolume *vol): the car's collision test against one volume of the hierarchy. Volumes of
// kind 0x380000 (word 0 & 0xfffc0000) are skipped, and so is a volume whose bounding sphere (+0x10, radius +0x1c) does
// not hold the node's position (hdSphereTest with hdCurStack_527a00 +0x10). Test points (hdCsTestPts_4fbe78: word 0
// the car's record with its matrix at +0x20, points at +0x70 + 16 i) and results (hdResult_4fbe88 + 64 i, +0x30 the
// done byte); hdCsPtIndex is set to the point under test. Points 0-3 (not yet done): the point by the car's matrix
// (mathfMulTransVec) plus hdEndPt_4fbe7c into hdWsEndPt (VU0 add through the native-instruction hooks), into the
// node's space (mathfMulVec with hdMatStack_527a40[hdCurStack +0x28]) plus hdCurStack +0x10 (the end, sp +0x40), the
// start 6.5 above it (sp +0x50, mathfSetFVector); each plane's hdEndPtDot / hdStartPtDot as hdColNodeCheckPt makes
// them; an end inside every plane: hdPunt when the start is inside too (hdBothInCollision), else hdRayTest. Lines 4-8:
// an edge of the car (jump table 0x4f2620 by line - 4: points +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0,
// +0xf0/+0x100 of the test-point record, copied to sp and sp +0x10), each end by the car's matrix plus hdEndPt into
// hdWsEndPt / hdWsStartPt (VU0, hooked) and into the node's space (hdRotEndPt, hdRotStartPt); hdLineTest(start, end,
// vol); when that marked the line done: hdBothIn(sp, sp +0x10, line) with hdBothInCollision, else by hdStartPtOut /
// hdEndPtOut: hdBothOut, hdStartOut or hdEndOut. Then points 15-24 and the points added since (hdPtIndex as it was
// before the lines up to its value now, which also goes to the test points' +4) by hdColNodeCheckPt(i, vol).
// vol vol, point the point or line, fp "end inside" then the first added point, s2 the plane (then hdMatStack), endPt the end
// (sp +0x40), startPt the start (sp +0x50), s4 sp +0x10; sp +0x60 / +0x64 hold sp +0x20 / +0x30; f20 = 0 (saved).
TMB_ROUTINE(0x1cb0d8, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    uint32_t hdColNodeJumps;
    uint64_t hit;
    uint64_t hit2;
    uint32_t matrixIndex2;
    uint32_t matrixIndex3;
    uint32_t nextPlaneIndex;
    uint32_t planeEndDotAt;
    uint32_t planeStartDotAt;
    uint32_t morePlanes;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, point = 19, s4 = 20, vol = 21, startPt = 22, endPt = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1cadb8, kHdColNodeCheckPt = 0x1cb690, kHdPunt = 0x1cba48, kHdRayTest = 0x1cbd00, kHdLineTest = 0x1cc2b8, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kMathfMulVec = 0x1da1e8, kMathfMulTransVec = 0x1da298, kMathfDotProduct = 0x1da710, kMathfSetFVector = 0x1dc008, kAfterHdSphereTest = 0x1cb138, kAfterCarPoint = 0x1cb19c, kAfterPointToNode = 0x1cb1e4, kAfterRaise = 0x1cb228, kAfterEndDot = 0x1cb25c, kAfterStartDot = 0x1cb28c, kAfterHdPunt = 0x1cb314, kAfterHdRayTest = 0x1cb348, kAfterEndToNode = 0x1cb4a4, kAfterStartToNode = 0x1cb530, kAfterHdLineTest = 0x1cb564, kAfterHdBothIn = 0x1cb590, kAfterHdBothOut = 0x1cb5bc, kAfterHdStartOut = 0x1cb5d0, kAfterHdEndOut = 0x1cb5f0, kAfterCheckFixedPoint = 0x1cb610, kAfterCheckAddedPoint = 0x1cb648, kNextPlane = 0x1cb240, kNextCorner = 0x1cb168, kNextLine = 0x1cb368, kNextFixedPoint = 0x1cb608, kNextAddedPoint = 0x1cb640, kPlaneDone = 0x1cb2b4, kEndOutside = 0x1cb2d0, kNoPlanes = 0x1cb2d8, kCornerDecide = 0x1cb2dc, kCornerRay = 0x1cb31c, kCornerOut = 0x1cb350, kCornerDone = 0x1cb354, kEdge0 = 0x1cb394, kEdge1 = 0x1cb3b4, kEdge2 = 0x1cb3d4, kEdge3 = 0x1cb3f4, kEdge4 = 0x1cb414, kEdgeOther = 0x1cb42c, kEdgeEnds = 0x1cb430, kNotBothIn = 0x1cb598, kStartOut = 0x1cb5c4, kEndOutTest = 0x1cb5d8, kLineDone = 0x1cb5f4, kRestore = 0x1cb65c
    };
    const RegVar stackPage{call, v0}; // v0, role 2,28
    const RegVar sphereHit{call, v0}; // v0, role 3
    const RegVar endPtAt{call, v0}; // v0, role 7,69,87
    const RegVar planeTotal{call, v0}; // v0, role 18,25
    const RegVar planeOffset{call, v0}; // v0, role 20
    const RegVar bothInside{call, v0}; // v0, role 27,100
    const RegVar matStack{call, v0}; // v0, role 31
    const RegVar moreCorners{call, v0}; // v0, role 33
    const RegVar csMatrix{call, v0}; // v0, role 63,65,66,81,83,84
    const RegVar edgeStartAt{call, v0}; // v0, role 93
    const RegVar resultOffset{call, v0}; // v0, role 99
    const RegVar startPtOut{call, v0}; // v0, role 102
    const RegVar endPtOut{call, v0}; // v0, role 103
    const RegVar moreLines{call, v0}; // v0, role 107
    const RegVar morePoints{call, v0}; // v0, role 109,113
    const RegVar ptIndexNow{call, v0}; // v0, role 110,112
    const RegVar volumeWord{call, v1}; // v1, role 1
    const RegVar pointOffset{call, v1}; // v1, role 5
    const RegVar carPointAddr{call, v1}; // v1, role 9,11
    const RegVar matStackBase{call, v1}; // v1, role 21
    const RegVar edgeIndex{call, v1}; // v1, role 24
    const RegVar edgeFirstEnd{call, v1}; // v1, role 27,32,37,42,47
    const RegVar wsEndPt{call, v1}; // v1, role 60
    const RegVar rotEndPt{call, v1}; // v1, role 68
    const RegVar wsStartPt{call, v1}; // v1, role 78
    const RegVar rotStartPt{call, v1}; // v1, role 85
    const RegVar testPtsBase{call, v1}; // v1, role 94
    const RegVar testCs{call, a0}; // a0, role 4
    const RegVar wsEndPtAt{call, a0}; // a0, role 8
    const RegVar stackPoint{call, a0}; // a0, role 11
    const RegVar edgeSecondEnd{call, a0}; // a0, role 30,35,40,45,50
    const RegVar lineEndAt{call, a0}; // a0, role 59,77
    const RegVar lineStartAt{call, a0}; // a0, role 65
    const RegVar resultBase{call, a0}; // a0, role 89
    const RegVar pointsLeft{call, a0}; // a0, role 100
    const RegVar testPtsAt{call, a3}; // a3, role 21,23,25,27,29,31,33,35,37,39,41
    const RegVar spherePointAt{call, s0}; // s0, role 1
    const RegVar planePtr{call, s0}; // s0, role 2
    const RegVar curStackPtr{call, s0}; // s0, role 3
    const RegVar planeDotOffset{call, s1}; // s1, role 1
    const RegVar stackPointAt{call, s1}; // s1, role 2
    const RegVar planeIndex{call, s2}; // s2, role 1,2
    const RegVar matStackAt{call, s2}; // s2, role 3
    const RegVar cornerInside{call, fp}; // fp, role 1,2
    const RegVar nodeEndPt{call, endPt}; // endPt
    const RegVar testIndex{call, point}; // point
    const RegVar otherEndAt{call, s4}; // s4
    const RegVar volume{call, vol}; // vol
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &endPointZ = f[0]; // f0, role 10
    uint32_t &endDot = f[0]; // f0, role 12
    uint32_t &endPlaneDist = f[0]; // f0, role 13
    uint32_t &startDot = f[0]; // f0, role 14
    uint32_t &startPlaneDist = f[0]; // f0, role 15
    uint32_t &planeDistance = f[1]; // f1, role 12,14
    uint32_t &zero = f[20]; // f20
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterHdSphereTest:
        goto afterHdSphereTest;
    case kNextCorner:
        goto nextCorner;
    case kAfterCarPoint:
        goto afterCarPoint;
    case kAfterPointToNode:
        goto afterPointToNode;
    case kAfterRaise:
        goto afterRaise;
    case kNextPlane:
        goto nextPlane;
    case kAfterEndDot:
        goto afterEndDot;
    case kAfterStartDot:
        goto afterStartDot;
    case kPlaneDone:
        goto planeDone;
    case kEndOutside:
        goto endOutside;
    case kNoPlanes:
        goto noPlanes;
    case kCornerDecide:
       goto cornerDecide;
    case kAfterHdPunt:
        goto afterHdPunt;
    case kCornerRay:
        goto cornerRay;
    case kAfterHdRayTest:
        goto afterHdRayTest;
    case kCornerOut:
        goto cornerOut;
    case kCornerDone:
        goto cornerDone;
    case kNextLine:
        goto nextLine;
    case kEdge0:
        goto edge0;
    case kEdge1:
        goto edge1;
    case kEdge2:
        goto edge2;
    case kEdge3:
        goto edge3;
    case kEdge4:
        goto edge4;
    case kEdgeOther:
        goto edgeOther;
    case kEdgeEnds:
        goto edgeEnds;
    case kAfterEndToNode:
        goto afterEndToNode;
    case kAfterStartToNode:
        goto afterStartToNode;
    case kAfterHdLineTest:
        goto afterHdLineTest;
    case kAfterHdBothIn:
        goto afterHdBothIn;
    case kNotBothIn:
        goto notBothIn;
    case kAfterHdBothOut:
        goto afterHdBothOut;
    case kStartOut:
        goto startOut;
    case kAfterHdStartOut:
        goto afterHdStartOut;
    case kEndOutTest:
        goto endOutTest;
    case kAfterHdEndOut:
        goto afterHdEndOut;
    case kLineDone:
        goto lineDone;
    case kNextFixedPoint:
        goto nextFixedPoint;
    case kAfterCheckFixedPoint:
        goto afterCheckFixedPoint;
    case kNextAddedPoint:
        goto nextAddedPoint;
    case kAfterCheckAddedPoint:
        goto afterCheckAddedPoint;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x120, {{vol, 0xc0}, {ra, 0x100}, {fp, 0xf0}, {endPt, 0xe0}, {startPt, 0xd0}, {s4, 0xb0}, {point, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    call.leave(v0, 0xfffc0000);
    call.move(vol, a0);
    call.leave(a0, 0x380000);
    as<HdColNode2Frame>(call.sp())->savedF20 = f[20];
    volumeWord = as<hiercollisionvolume>(volume)->word;
    call.leave64(v1, volumeWord.full() & 0xfffffffffffc0000ull);
    stackPage = 0x520000;
    if (call.reg64(v1) == 0x380000ull)
        goto restore;
    f[12] = std::bit_cast<uint32_t>(as<hiercollisionvolume>(volume)->radius);
    spherePointAt = stackPage + 0x7a10;
    if (call.callGuest(8, kHdSphereTest, kAfterHdSphereTest, {argIn(a0, volume + 0x10), argIn64(a1, spherePointAt.full())})) return;
afterHdSphereTest:
    {
        const bool c = sphereHit.full() == 0;
        call.leave(v0, call.sp() + offsetof(HdColNode2Frame, carPoint));
        if (c)
            goto restore;
    }
    call.leave(v1, call.sp() + offsetof(HdColNode2Frame, nodePoint));
    as<HdColNode2Frame>(call.sp())->edgeEndPtr = call.reg(v0);
    testIndex = 0;
    as<HdColNode2Frame>(call.sp())->edgeStartPtr = call.reg(v1);
    nodeEndPt = call.sp() + offsetof(HdColNode2Frame, endX);
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
    call.leave(startPt, call.sp() + offsetof(HdColNode2Frame, probeStart));
    otherEndAt = call.sp() + offsetof(HdColNode2Frame, edgeOtherEnd);
    call.leave(v0, sdata->hdResult_4fbe88);
    // type: v0 HdResult
nextCorner:
    pointOffset = testIndex << 6;
    sdata->hdCsPtIndex = testIndex;
    {
        const uint32_t hdResult = pointOffset + call.reg(v0);
        // type: hdResult HdResult
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        call.leave(v1, hdResult);
        call.leave64(a0, hit);
    }
    if (hit != 0)
    {
        testIndex = testIndex + 1;
        goto cornerDone;
    }
    testCs = as<HdCsTestPts>(call.reg(a3))->cs;
    call.leave(a1, testIndex << 4);
    {
        const uint32_t pointVectorOffset = call.reg(a1) + 0x70;
        const uint32_t out2 = call.sp() + offsetof(HdColNode2Frame, carPoint);
        const uint32_t vector4 = call.reg(a3) + pointVectorOffset;
        const uint32_t matrix = testCs + 0x20;
        if (call.callGuest(8, kMathfMulTransVec, kAfterCarPoint, {argIn(a0, matrix), argIn(a1, vector4), argIn(a2, out2)})) return;
    }
afterCarPoint:
    {
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        const uint32_t carPointAt = call.sp() + offsetof(HdColNode2Frame, carPoint);
        endPtAt = hdEndPt_4fbe7c;
        call.leave(v1, carPointAt);
        call.leave(a0, sym::hdWsEndPt.address);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1ac))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b0))
        tmb::decomp::lifted::ld128(call, carPointAddr, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b4))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1b8))
        tmb::decomp::lifted::st128(call, wsEndPtAt, &vf[13]);
    {
        const uint64_t out = carPointAddr.full();
        const uint32_t matrixIndex = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        const uint32_t nodePointOut = call.sp() + offsetof(HdColNode2Frame, nodePoint);
        const uint32_t matrixOffset = matrixIndex << 6;
        const uint32_t vector = matrixOffset + sym::hdMatStack_527a40.address;
        call.leave(v0, sym::hdCurStack_527a00.address);
        call.leave(v1, sym::hdMatStack_527a40.address);
        if (call.callGuest(8, kMathfMulVec, kAfterPointToNode, {argIn(a0, vector), argIn64(a1, out), argIn(a2, nodePointOut)})) return;
    }
afterPointToNode:
    {
        const uint32_t nodePointAt = call.sp() + offsetof(HdColNode2Frame, nodePoint);
        call.leave(v0, nodePointAt);
        stackPoint = (sym::hdCurStack_527a00.address + 0x10);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f0))
        tmb::decomp::lifted::ld128(call, stackPoint, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f4))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1f8))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb1fc))
        tmb::decomp::lifted::st128(call, nodeEndPt, &vf[13]);
    endPointZ = as<HdColNode2Frame>(call.sp())->endZ;
    call.move(a0, startPt);
    {
        f[12] = as<HdColNode2Frame>(call.sp())->endX;
        f[14] = bozo::fadd(ctx, endPointZ, 0x40d00000u);
        f[13] = as<HdColNode2Frame>(call.sp())->endY;
        call.leave(at, 0x40d00000);
        planeIndex = 0;
        cornerInside = 1;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterRaise)) return;
afterRaise:
    planeTotal = as<hiercollisionvolume>(volume)->planeCount;
    sdata->hdBothInCollision_4fbe98 = cornerInside;
    if (static_cast<int64_t>(planeTotal.full()) <= 0)
        goto noPlanes;
    testIndex = testIndex + 1;
    call.leave(v0, planeIndex << 4);
nextPlane:
    call.move(a1, endPt);
    planeOffset = call.reg(v0) + 0x30;
    zero = 0;
    planePtr = volume + planeOffset;
    planeDotOffset = planeIndex << 2;
    if (call.callGuest(8, kMathfDotProduct, kAfterEndDot, {argIn64(a0, planePtr.full())})) return;
afterEndDot:
    {
        planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(planePtr)->distance);
        endPlaneDist = bozo::fsub(ctx, endDot, planeDistance);
        planeEndDotAt = planeDotOffset + sym::hdEndPtDot.address;
        call.leave(v0, planeEndDotAt);
        call.leave(v1, sym::hdEndPtDot.address);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(zero, endPlaneDist));
    element<&GameBss::hdEndPtDot>(planeEndDotAt) = endPlaneDist;
    if (!bozo::fcond(ctx))
    {
        call.move(a0, s0);
        call.move(a1, startPt);
        if (call.callGuest(8, kMathfDotProduct, kAfterStartDot)) return;
    afterStartDot:
        {
            planeDistance = std::bit_cast<uint32_t>(as<HierColPlane>(planePtr)->distance);
            startPlaneDist = bozo::fsub(ctx, startDot, planeDistance);
            planeStartDotAt = planeDotOffset + sym::hdStartPtDot.address;
            call.leave(v0, planeStartDotAt);
            call.leave(a0, sym::hdStartPtDot.address);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(zero, startPlaneDist));
        element<&GameBss::hdStartPtDot>(planeStartDotAt) = startPlaneDist;
        if (bozo::fcond(ctx))
        {
            sdata->hdBothInCollision_4fbe98 = 0;
        }
    planeDone:
        planeTotal = as<hiercollisionvolume>(volume)->planeCount;
        {
            nextPlaneIndex = planeIndex + 1;
            morePlanes = static_cast<int64_t>(wide(nextPlaneIndex)) < static_cast<int64_t>(planeTotal.full());
            planeIndex = nextPlaneIndex;
        }
        {
            const bool c = wide(morePlanes) != 0;
            call.leave(v0, nextPlaneIndex << 4);
            if (c)
            {
                if (call.checkpoint(32, kNextPlane)) return;
                goto nextPlane;
            }
        }
        goto cornerDecide;
    }
endOutside:
    cornerInside = 0;
    goto cornerDecide;
noPlanes:
    testIndex = testIndex + 1;
cornerDecide:
    bothInside = sdata->hdBothInCollision_4fbe98;
    if (cornerInside.full() == 0)
        goto cornerOut;
    {
        const bool c = bothInside.full() == 0;
        stackPage = 0x520000;
        if (c)
            goto cornerRay;
    }
    {
        const uint32_t curStackAt = stackPage + 0x7a00; // hdCurStack_527a00
        matrixIndex2 = element<&GameBss::hdCurStack_527a00>(curStackAt).matrixIndex;
        call.leave(v0, curStackAt);
        matStackBase = sym::hdMatStack_527a40.address;
        call.leave(a2, matrixIndex2);
    }
    call.move(a0, endPt);
    call.move(a1, startPt);
    call.move(a3, vol);
    {
        const uint32_t matrixOffset2 = matrixIndex2 << 6;
        const uint32_t mat = matrixOffset2 + matStackBase;
        if (call.callGuest(8, kHdPunt, kAfterHdPunt, {argIn(a2, mat)})) return;
    }
afterHdPunt:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
    goto cornerDone;
cornerRay:
    {
        matrixIndex3 = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        matStack = sym::hdMatStack_527a40.address;
        call.leave(a0, sym::hdCurStack_527a00.address);
        call.leave(a2, matrixIndex3);
    }
    call.move(a1, startPt);
    call.move(a0, endPt);
    call.move(a3, vol);
    {
        const uint32_t matrixOffset3 = matrixIndex3 << 6;
        const uint32_t rayMatrix = matrixOffset3 + matStack;
        if (call.callGuest(8, kHdRayTest, kAfterHdRayTest, {argIn(a2, rayMatrix)})) return;
    }
afterHdRayTest:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
    goto cornerDone;
cornerOut:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
cornerDone:
    moreCorners = static_cast<int64_t>(testIndex.full()) < 4;
    {
        const bool c = moreCorners.full() != 0;
        call.leave(v0, sdata->hdResult_4fbe88);
        // type: v0 HdResult
        if (c)
        {
            if (call.checkpoint(32, kNextCorner)) return;
            goto nextCorner;
        }
    }
    call.leave(fp, sdata->hdPtIndex);
    testIndex = 4;
nextLine:
    edgeIndex = testIndex - 0x4;
    call.leave(v0, edgeIndex.full() < 0x5ull);
    sdata->hdCsPtIndex = testIndex;
    if (call.reg64(v0) == 0)
        goto edgeOther;
    {
        const uint32_t edgeJumpOffset = edgeIndex << 2;
        const uint32_t edgeJumpAt = edgeJumpOffset + 0x4f2620u;
        hdColNodeJumps = element<&GameConst::hdColNodeJumps>(edgeJumpAt);
        call.leave(v0, 0x4f2620u);
        call.leave(v1, edgeJumpAt);
        call.leave(a0, hdColNodeJumps);
    }
    {
        const uint32_t target = hdColNodeJumps;
        switch (target) { case 0x1cb394: goto edge0; case 0x1cb3b4: goto edge1; case 0x1cb3d4: goto edge2; case 0x1cb3f4: goto edge3; case 0x1cb414: goto edge4; default: break; }
        call.jumpGuest(target);
        return;
    }
edge0:
    edgeFirstEnd = testPtsAt + 0xb0;
    tmb::decomp::lifted::ld128(call, edgeFirstEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    edgeSecondEnd = testPtsAt + 0xc0;
    tmb::decomp::lifted::ld128(call, edgeSecondEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, otherEndAt, &call.ctx->r[v0]);
    call.leave(v0, as<HdCsTestPts>(testPtsAt)->cs);
    goto edgeEnds;
edge1:
    edgeFirstEnd = testPtsAt + 0xd0;
    tmb::decomp::lifted::ld128(call, edgeFirstEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    edgeSecondEnd = testPtsAt + 0xc0;
    tmb::decomp::lifted::ld128(call, edgeSecondEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, otherEndAt, &call.ctx->r[v0]);
    call.leave(v0, as<HdCsTestPts>(testPtsAt)->cs);
    goto edgeEnds;
edge2:
    edgeFirstEnd = testPtsAt + 0xe0;
    tmb::decomp::lifted::ld128(call, edgeFirstEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    edgeSecondEnd = testPtsAt + 0xd0;
    tmb::decomp::lifted::ld128(call, edgeSecondEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, otherEndAt, &call.ctx->r[v0]);
    call.leave(v0, as<HdCsTestPts>(testPtsAt)->cs);
    goto edgeEnds;
edge3:
    edgeFirstEnd = testPtsAt + 0xe0;
    tmb::decomp::lifted::ld128(call, edgeFirstEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    edgeSecondEnd = testPtsAt + 0xb0;
    tmb::decomp::lifted::ld128(call, edgeSecondEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, otherEndAt, &call.ctx->r[v0]);
    call.leave(v0, as<HdCsTestPts>(testPtsAt)->cs);
    goto edgeEnds;
edge4:
    edgeFirstEnd = testPtsAt + 0xf0;
    tmb::decomp::lifted::ld128(call, edgeFirstEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    edgeSecondEnd = testPtsAt + 0x100;
    tmb::decomp::lifted::ld128(call, edgeSecondEnd, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, otherEndAt, &call.ctx->r[v0]);
edgeOther:
    call.leave(v0, as<HdCsTestPts>(testPtsAt)->cs);
edgeEnds:
    call.leave(v1, as<HdColNode2Frame>(call.sp())->edgeEndPtr);
    csMatrix = call.reg(v0) + 0x20;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb438))
        tmb::decomp::lifted::ld128(call, csMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb43c))
        tmb::decomp::lifted::ld128(call, otherEndAt, &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb440))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb444))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb448))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb44c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb450))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb454))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[16]);
    {
        const uint32_t hdEndPt_4fbe7c2 = sdata->hdEndPt_4fbe7c;
        const uint32_t edgeEndPtr = as<HdColNode2Frame>(call.sp())->edgeEndPtr;
        endPtAt = hdEndPt_4fbe7c2;
        call.leave(v1, sym::hdWsEndPt.address);
        call.leave(a0, edgeEndPtr);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb468))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb46c))
        tmb::decomp::lifted::ld128(call, lineEndAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb470))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb474))
        tmb::decomp::lifted::st128(call, wsEndPt, &vf[13]);
    {
        const uint32_t matrixIndex4 = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        const uint32_t edgeEndPtr2 = as<HdColNode2Frame>(call.sp())->edgeEndPtr;
        const uint32_t matrixOffset4 = matrixIndex4 << 6;
        const uint32_t edgeStartPtr = as<HdColNode2Frame>(call.sp())->edgeStartPtr;
        const uint32_t vector2 = matrixOffset4 + sym::hdMatStack_527a40.address;
        call.leave(v0, 0x520000);
        call.leave(v1, 0x520000);
        call.leave(a0, vector2);
        call.leave(a1, edgeEndPtr2);
        call.leave(a2, edgeStartPtr);
        curStackPtr = sym::hdCurStack_527a00.address;
        stackPointAt = (sym::hdCurStack_527a00.address + 0x10);
        matStackAt = sym::hdMatStack_527a40.address;
    }
    if (call.callGuest(8, kMathfMulVec, kAfterEndToNode)) return;
afterEndToNode:
    call.leave(a0, as<HdColNode2Frame>(call.sp())->edgeStartPtr);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4a8))
        tmb::decomp::lifted::ld128(call, stackPointAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4ac))
        tmb::decomp::lifted::ld128(call, lineStartAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4b0))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4b4))
        tmb::decomp::lifted::st128(call, nodeEndPt, &vf[13]);
    {
        call.leave(v0, 0x520000);
        call.leave(v1, sym::hdRotEndPt.address);
    }
    tmb::decomp::lifted::ld128(call, nodeEndPt, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, rotEndPt, &call.ctx->r[v0]);
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint32_t edgeEndPtr3 = as<HdColNode2Frame>(call.sp())->edgeEndPtr;
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs;
        const uint32_t csPlus32 = cs + 0x20;
        csMatrix = csPlus32;
        call.leave(v1, edgeEndPtr3);
        call.leave(a0, hdCsTestPts_4fbe78);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4d8))
        tmb::decomp::lifted::ld128(call, csMatrix, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4dc))
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e0))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e4))
        tmb::decomp::lifted::ld128(call, (csMatrix + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4e8))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4ec))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4f0))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb4f4))
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[16]);
    {
        const uint32_t hdEndPt_4fbe7c3 = sdata->hdEndPt_4fbe7c;
        const uint32_t edgeEndPtr4 = as<HdColNode2Frame>(call.sp())->edgeEndPtr;
        endPtAt = hdEndPt_4fbe7c3;
        call.leave(v1, sym::hdWsStartPt.address);
        call.leave(a0, edgeEndPtr4);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb508))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb50c))
        tmb::decomp::lifted::ld128(call, lineEndAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb510))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb514))
        tmb::decomp::lifted::st128(call, wsStartPt, &vf[13]);
    {
        const uint32_t matrixIndex5 = element<&GameBss::hdCurStack_527a00>(curStackPtr).matrixIndex;
        const uint32_t edgeEndPtr5 = as<HdColNode2Frame>(call.sp())->edgeEndPtr;
        const uint32_t matrixOffset5 = matrixIndex5 << 6;
        const uint32_t edgeStartPtr2 = as<HdColNode2Frame>(call.sp())->edgeStartPtr;
        const uint32_t vector3 = matrixOffset5 + matStackAt;
        if (call.callGuest(8, kMathfMulVec, kAfterStartToNode, {argIn(a0, vector3), argIn(a1, edgeEndPtr5), argIn(a2, edgeStartPtr2)})) return;
    }
afterStartToNode:
    call.leave(v0, as<HdColNode2Frame>(call.sp())->edgeStartPtr);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb534))
        tmb::decomp::lifted::ld128(call, stackPointAt, &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb538))
        tmb::decomp::lifted::ld128(call, edgeStartAt, &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb53c))
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cb540))
        tmb::decomp::lifted::st128(call, call.reg(startPt), &vf[13]);
    {
        call.leave(v1, sym::hdRotStartPt.address);
        call.leave(a0, 0x520000);
    }
    tmb::decomp::lifted::ld128(call, call.reg(startPt), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, rotStartPt, &call.ctx->r[v0]);
    call.move(a0, startPt);
    call.move(a1, endPt);
    call.move(a2, vol);
    if (call.callGuest(8, kHdLineTest, kAfterHdLineTest)) return;
afterHdLineTest:
    resultBase = sdata->hdResult_4fbe88;
    resultOffset = testIndex << 6;
    {
        const uint32_t hdResult2 = resultOffset + resultBase;
        // type: hdResult2 HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult2)->hit));
        const uint32_t hdBothInCollision_4fbe98 = sdata->hdBothInCollision_4fbe98;
        bothInside = hdBothInCollision_4fbe98;
        call.leave64(v1, hit2);
    }
    if (hit2 == 0)
        goto afterHdEndOut;
    call.move(a0, sp);
    if (bothInside.full() != 0)
    {
        call.move(a1, s4);
        call.move(a2, point);
        if (call.callGuest(8, kHdBothIn, kAfterHdBothIn)) return;
    afterHdBothIn:
        testIndex = testIndex + 1;
        goto lineDone;
    }
notBothIn:
    startPtOut = sdata->hdStartPtOut;
    {
        const bool c = startPtOut.full() == 0;
        endPtOut = sdata->hdEndPtOut;
        if (c)
            goto endOutTest;
    }
    call.move(a0, sp);
    if (endPtOut.full() != 0)
    {
        call.move(a1, s4);
        call.move(a2, point);
        call.move(a3, vol);
        if (call.callGuest(8, kHdBothOut, kAfterHdBothOut)) return;
    afterHdBothOut:
        testIndex = testIndex + 1;
        goto lineDone;
    }
startOut:
    call.move(a1, s4);
    call.move(a2, point);
    if (call.callGuest(8, kHdStartOut, kAfterHdStartOut)) return;
afterHdStartOut:
    testIndex = testIndex + 1;
    goto lineDone;
endOutTest:
    call.move(a0, sp);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s4);
        call.move(a2, point);
        call.move(a3, vol);
        if (call.callGuest(8, kHdEndOut, kAfterHdEndOut)) return;
    }
afterHdEndOut:
    testIndex = testIndex + 1;
lineDone:
    moreLines = static_cast<int64_t>(testIndex.full()) < 9;
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
    if (moreLines.full() != 0)
    {
        if (call.checkpoint(32, kNextLine)) return;
        goto nextLine;
    }
    testIndex = 0xf;
    call.move(a0, point);
    while (true)
    {
nextFixedPoint:
        call.move(a1, vol);
        if (call.callGuest(8, kHdColNodeCheckPt, kAfterCheckFixedPoint)) return;
    afterCheckFixedPoint:
        testIndex = testIndex + 1;
        morePoints = static_cast<int64_t>(testIndex.full()) < 25;
        call.move(a0, point);
        if (morePoints.full() == 0)
            break;
        if (call.checkpoint(32, kNextFixedPoint)) return;
    }
    ptIndexNow = sdata->hdPtIndex;
    call.move(point, fp);
    testPtsBase = sdata->hdCsTestPts_4fbe78;
    pointsLeft = static_cast<int64_t>(testIndex.full()) < static_cast<int64_t>(ptIndexNow.full());
    as<Vehicle>(testPtsBase - 0x780)->testPointCount = ptIndexNow;
    if (pointsLeft.full() != 0)
    {
        call.move(a0, point);
        while (true)
        {
    nextAddedPoint:
            call.move(a1, vol);
            if (call.callGuest(8, kHdColNodeCheckPt, kAfterCheckAddedPoint)) return;
        afterCheckAddedPoint:
            testIndex = testIndex + 1;
            ptIndexNow = sdata->hdPtIndex;
            morePoints = static_cast<int64_t>(testIndex.full()) < static_cast<int64_t>(ptIndexNow.full());
            call.move(a0, point);
            if (morePoints.full() == 0)
                break;
            if (call.checkpoint(32, kNextAddedPoint)) return;
        }
    }
restore:
    call.leave64(ra, as<HdColNode2Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HdColNode2Frame>(call.sp())->savedFp);
    nodeEndPt.setFull(as<HdColNode2Frame>(call.sp())->savedEndPt);
    call.leave64(startPt, as<HdColNode2Frame>(call.sp())->savedStartPt);
    volume.setFull(as<HdColNode2Frame>(call.sp())->savedVol);
    otherEndAt.setFull(as<HdColNode2Frame>(call.sp())->savedS4);
    testIndex.setFull(as<HdColNode2Frame>(call.sp())->savedPoint);
    call.leave64(s2, as<HdColNode2Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColNode2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColNode2Frame>(call.sp())->savedS0);
    f[20] = as<HdColNode2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1cb0d8, 0x1cb138u, 0x1cb168u, 0x1cb19cu, 0x1cb1e4u, 0x1cb228u, 0x1cb240u, 0x1cb25cu, 0x1cb28cu, 0x1cb2b4u, 0x1cb2d0u, 0x1cb2d8u, 0x1cb2dcu, 0x1cb314u, 0x1cb31cu, 0x1cb348u, 0x1cb350u, 0x1cb354u, 0x1cb368u, 0x1cb394u, 0x1cb3b4u, 0x1cb3d4u, 0x1cb3f4u, 0x1cb414u, 0x1cb42cu, 0x1cb430u, 0x1cb4a4u, 0x1cb530u, 0x1cb564u, 0x1cb590u, 0x1cb598u, 0x1cb5bcu, 0x1cb5c4u, 0x1cb5d0u, 0x1cb5d8u, 0x1cb5f0u, 0x1cb5f4u, 0x1cb608u, 0x1cb610u, 0x1cb640u, 0x1cb648u, 0x1cb65cu);
TMB_WAITS(0x1cb0d8);
// void hdBspNode(_hierbspnode *node): tests the car's collision points against a BSP node of the world hierarchy
// (nothing for a node whose word +0 has the kind bits (& 0xfffc0000) 0x380000). The node's matrix is
// hdMatStack_527a40 + 64 * hdCurStack_527a00 +0x28, its origin hdCurStack_527a00 + 0x10.
// The 4 tire points (hdCsPtIndex = i, result r = hdResult_4fbe88 + 0x40 * i, skipped when byte r +0x30 is set): the
// point hdCsTestPts_4fbe78 + 0x70 + 16 i turned by the car's matrix (*hdCsTestPts + 0x20, 0x1da298) gives
// hdWsEndPt = hdEndPt_4fbe7c + it; in node space (0x1da1e8) plus the origin it is the segment end sp + 0xf0, and the
// start sp + 0x100 is 6.5 above it; bspVecTest(node +0xc, sp + 0x20 (the segment), sp + 0x60 (the result, cleared
// by sysZeroQBuf(sp + 0x60, 3))). No hit (halfword sp + 0x88 == 0) and no 0x200 surface (sp + 0x8e): r +0x34 = 1
// ("Tire BSP punt.\n" printed with printDebug) and the test runs again from hdWsStartPt = hdStartPt_4fbe80 +
// (0, 0, 10); failing again r +0x34 = 2 ("Tire BSP Punt fa..."). A hit not on surface 0x200 sets r +0x30 = 1, the
// depth r +0x24 = d (sp + 0x80) - dot(end, normal sp + 0x70) (cleared when below 0), the normal r +0x10 back in
// world space (0x1da298), r = hdWsEndPt + (hit sp + 0x60 - end) turned back, the surface code r +0x2e (node word
// >> 18, or the stack entry's +0x2c & 0x3fff), r +0x2c the material ((word >> 7) or the entry's +0x2a) & 0x7ff and
// byte r +0x33 = byte sp + 0x8e.
// The body segments 4..8 (hdCsPtIndex = i): by i - 4 (jump table 0x4f26c0) the ends sp + 0 / sp + 0x10 are
// hdCsTestPts +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0, +0xf0/+0x100; both turned into world space
// (hdWsEndPt, hdWsStartPt) and node space (sp + 0xf0, sp + 0x100; copies at 0x5253d0 / 0x5253e0); bspVecTest
// forwards (result sp + 0x90) and, when that hits, backwards (sp + 0xc0; else its hit halfword sp + 0xe8 = 0). The
// flags hdBothInCollision_4fbe98 (no forward hit, its +0x2e not 0x200), hdStartPtOut (+0x2c == 0x200 and +0x2e not)
// and hdEndPtOut (the backward one likewise) are set, each also setting result i's byte +0x30. Both hits not on
// 0x200 surfaces get their depth (into result i +0x24 and result i + 6's) and their point (into result i, i + 6).
// A live result then goes to hdBothIn(sp, sp + 0x10, i), hdBothOut(sp, sp + 0x10, i, node), hdStartOut or
// hdEndOut(sp, sp + 0x10, i, node) by the flags.
// Finally hdBspNodeCheckPt(i, node) for the points 15..24, hdCsTestPts +4 = hdPtIndex, and hdBspNodeCheckPt for the
// points added since entry (from the saved hdPtIndex up to the current one).
// s2 / s4 the result offset (0x40 * i), s5 hdWsEndPt, s0 hdCurStack (later the hit), s6 hdMatStack, s3 sp + 0x60,
// s7 sp + 0x40, fp sp + 0x50 (in the hit loop: fp the count, s0/s1 the hit and its normal, s6 0x180 * k, s7 the
// end, s4 sp + 0x40, s3 sp + 0x50), f20 6.5; sp + 0x110 node, sp + 0x114 i, sp + 0x118 the entry hdPtIndex,
// sp + 0x11c..0x138 the pointers sp + 0xf0, sp + 0x100, sp + 0x10, sp + 0x20, sp + 0x40, sp + 0x50, sp + 0x90.
TMB_ROUTINE(0x1cd538, "hdBspNode__FP12_hierbspnode", calls, none)
{
    uint32_t endZ;
    uint32_t startX2;
    uint32_t startY2;
    uint32_t startZ;
    uint32_t endX2;
    uint32_t endY;
    uint32_t endZ2;
    uint32_t startZ2;
    uint32_t startX3;
    uint32_t planeDist;
    uint32_t tireSignedDist;
    uint32_t startX4;
    uint32_t startY3;
    uint32_t startZ3;
    uint32_t endX3;
    uint32_t endY2;
    uint32_t endZ3;
    uint32_t endX4;
    uint32_t endY3;
    uint32_t endZ4;
    uint32_t startX5;
    uint32_t startY4;
    uint32_t startZ4;
    uint32_t hitSignedDist;
    uint64_t hitCount;
    uint32_t hitKind;
    uint64_t hitCount2;
    uint32_t hitKind2;
    uint32_t hitKind3;
    uint64_t forwardHit3;
    uint32_t forwardKind;
    uint32_t forwardKind2;
    uint32_t hdResult_4fbe888;
    uint32_t backwardStartKind;
    uint32_t backwardKind;
    uint32_t hdStartPtOut;
    uint32_t hdResult_4fbe884;
    uint32_t hitNodeWord;
    uint32_t anyAddedPoints;
    uint32_t hdBspNodeJumps;
    uint32_t hdResult5;
    uint64_t hit2;
    uint64_t hit3;
    uint32_t printDebug;
    uint32_t printDebug2;
    uint32_t moreTires;
    uint32_t pointIndex2Minus4Below5;
    uint32_t moreFixedPoints;
    uint32_t moreAddedPoints;
    uint64_t surfaceBits;
    uint64_t nodeSurfaceBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdBspNodeCheckPt = 0x1cdeb8, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kTransform = 0x1da1e8, kTransformPoint = 0x1da298, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kSysZeroQBuf = 0x1eeafc, kBspVecTest = 0x201650, kPrint = 0x21d1c8, kTirePointTurned = 0x1cd618, kTireEndPoint = 0x1cd638, kTireInNode = 0x1cd658, kTireEnd = 0x1cd668, kTireStart = 0x1cd680, kTireResultCleared = 0x1cd6c0, kTireTested = 0x1cd6d4, kPuntPrinted = 0x1cd714, kRetryStart = 0x1cd73c, kRetryOffset = 0x1cd750, kRetryInNode = 0x1cd768, kRetryEnd = 0x1cd778, kRetryResultCleared = 0x1cd7a0, kRetryTested = 0x1cd7b4, kPuntFailPrinted = 0x1cd7f0, kTireDepth = 0x1cd828, kTireNormal = 0x1cd884, kTireHitOffset = 0x1cd894, kTireHitTurned = 0x1cd8b4, kTireHitPoint = 0x1cd8cc, kSegment4 = 0x1cd9a8, kSegment5 = 0x1cd9c4, kSegment6 = 0x1cd9e0, kSegment7 = 0x1cd9fc, kSegment8 = 0x1cda18, kSegmentEnds = 0x1cda2c, kEndTurned = 0x1cda54, kEndWorld = 0x1cda6c, kEndInNode = 0x1cda84, kEndNode = 0x1cda94, kEndKept = 0x1cdaa4, kStartTurned = 0x1cdabc, kStartWorld = 0x1cdad0, kStartInNode = 0x1cdae8, kStartNode = 0x1cdaf8, kStartKept = 0x1cdb08, kForwardCleared = 0x1cdb44, kForwardTested = 0x1cdb58, kBackwardCleared = 0x1cdba4, kBackwardTested = 0x1cdbb8, kHitDepth = 0x1cdce8, kHitOffset = 0x1cdd14, kHitTurned = 0x1cdd3c, kHitPoint = 0x1cdd58, kBothIn = 0x1cdd98, kBothOut = 0x1cddc4, kStartOut = 0x1cddd8, kEndOut = 0x1cddf8, kFixedPointChecked = 0x1cde1c, kAddedPointChecked = 0x1cde60, kTire = 0x1cd5d0, kHit = 0x1cdcb8, kSegment = 0x1cd968, kFixedPoint = 0x1cde10, kAddedPoint = 0x1cde58, kCheckTireHit = 0x1cd7f4, kTireHit = 0x1cd7fc, kTireHitNormal = 0x1cd858, kCodeFromStack = 0x1cd900, kMaterial = 0x1cd924, kTireDone = 0x1cd938, kNextTireReload = 0x1cd93c, kNextTire = 0x1cd940, kSegmentPoints = 0x1cd96c, kEnds4 = 0x1cd99c, kEnds5 = 0x1cd9b8, kEnds6 = 0x1cd9d4, kEnds7 = 0x1cd9f0, kEnds8 = 0x1cda0c, kSecondEnd = 0x1cda24, kSegmentTurn = 0x1cda30, kNoBackward = 0x1cdbc0, kFlags = 0x1cdbc4, kForwardSurface = 0x1cdc04, kCheckStart = 0x1cdc0c, kForwardHit = 0x1cdc1c, kStartOutFlag = 0x1cdc2c, kCheckBackward = 0x1cdc50, kBackward = 0x1cdc54, kHitsReload = 0x1cdc84, kHits = 0x1cdc88, kNextHit = 0x1cdd5c, kCheckStartOut = 0x1cdda0, kStartOutOnly = 0x1cddcc, kCheckEndOut = 0x1cdde0, kNextSegment = 0x1cddfc, kRestore = 0x1cde80
    };
    const RegVar liftedPoint{call, v0}; // v0, role 1
    const RegVar resultBase{call, v0}; // v0, role 13,23,26,77
    const RegVar fewHits{call, v0}; // v0, role 87
    const RegVar bothInside{call, v0}; // v0, role 88
    const RegVar endPtOut{call, v0}; // v0, role 90
    const RegVar moreSegments{call, v0}; // v0, role 94
    const RegVar segmentCase{call, v1}; // v1, role 38
    const RegVar bspNode{call, a0}; // a0, role 0
    const RegVar hitForward{call, a0}; // a0, role 68,69
    const RegVar resultTable{call, a2}; // a2, role 20,27
    const RegVar testPtsAt{call, a3}; // a3, role 25
    const RegVar curStackAt{call, s0}; // s0, role 1,3
    const RegVar tireNormalAt{call, s0}; // s0, role 2
    const RegVar backwardResultAt{call, s0}; // s0, role 4
    const RegVar hitResultAt{call, s0}; // s0, role 5,6
    const RegVar stackTopAt{call, s1}; // s1, role 2
    const RegVar matStackAt{call, s1}; // s1, role 3
    const RegVar hitNormalAt{call, s1}; // s1, role 4,5
    const RegVar tireResultByte{call, s2}; // s2, role 1
    const RegVar stackPointPtr{call, s2}; // s2, role 2
    const RegVar segResultOffset{call, s2}; // s2, role 3,4,5
    const RegVar tireResultPtr{call, s3}; // s3, role 1
    const RegVar hitNodePoint{call, s3}; // s3, role 2
    const RegVar tireResultCursor{call, s4}; // s4, role 1,2
    const RegVar hitWorldPoint{call, s4}; // s4, role 3
    const RegVar wsEndPointAt{call, s5}; // s5, role 1
    const RegVar hitResultByte{call, s5}; // s5, role 2
    const RegVar matStackBase{call, s6}; // s6, role 1
    const RegVar hitVehicleOffset{call, s6}; // s6, role 2,3
    const RegVar liftPoint{call, s7}; // s7, role 1
    const RegVar segmentEnd{call, s7}; // s7, role 2
    const RegVar tireNodePoint{call, fp}; // fp, role 1
    const RegVar hitsFound{call, fp}; // fp, role 2,3,4,5
    uint32_t hdCurStack = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &tirePlaneDot = f[0]; // f0, role 19
    uint32_t &tireHitDepth = f[0]; // f0, role 20
    uint32_t &hitDot = f[0]; // f0, role 48
    uint32_t &pushDepth = f[0]; // f0, role 49
    uint32_t &probeHeight = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kTirePointTurned:
        goto tirePointTurned;
    case kTireEndPoint:
        goto tireEndPoint;
    case kTireInNode:
        goto tireInNode;
    case kTireEnd:
        goto tireEnd;
    case kTireStart:
        goto tireStart;
    case kTireResultCleared:
        goto tireResultCleared;
    case kTireTested:
        goto tireTested;
    case kPuntPrinted:
        goto puntPrinted;
    case kRetryStart:
        goto retryStart;
    case kRetryOffset:
        goto retryOffset;
    case kRetryInNode:
        goto retryInNode;
    case kRetryEnd:
        goto retryEnd;
    case kRetryResultCleared:
        goto retryResultCleared;
    case kRetryTested:
        goto retryTested;
    case kPuntFailPrinted:
        goto puntFailPrinted;
    case kCheckTireHit:
        goto checkTireHit;
    case kTireHit:
        goto tireHit;
    case kTireDepth:
        goto tireDepth;
    case kTireHitNormal:
        goto tireHitNormal;
    case kTireNormal:
        goto tireNormal;
    case kTireHitOffset:
        goto tireHitOffset;
    case kTireHitTurned:
        goto tireHitTurned;
    case kTireHitPoint:
        goto tireHitPoint;
    case kCodeFromStack:
        goto codeFromStack;
    case kMaterial:
        goto material;
    case kTireDone:
        goto tireDone;
    case kNextTireReload:
        goto nextTireReload;
    case kNextTire:
        goto nextTire;
    case kSegment:
        goto segment;
    case kSegmentPoints:
        goto segmentPoints;
    case kEnds4:
        goto ends4;
    case kSegment4:
        goto segment4;
    case kEnds5:
        goto ends5;
    case kSegment5:
        goto segment5;
    case kEnds6:
        goto ends6;
    case kSegment6:
        goto segment6;
    case kEnds7:
        goto ends7;
    case kSegment7:
        goto segment7;
    case kEnds8:
        goto ends8;
    case kSegment8:
        goto segment8;
    case kSecondEnd:
        goto secondEnd;
    case kSegmentEnds:
        goto segmentEnds;
    case kSegmentTurn:
        goto segmentTurn;
    case kEndTurned:
        goto endTurned;
    case kEndWorld:
        goto endWorld;
    case kEndInNode:
        goto endInNode;
    case kEndNode:
        goto endNode;
    case kEndKept:
        goto endKept;
    case kStartTurned:
        goto startTurned;
    case kStartWorld:
        goto startWorld;
    case kStartInNode:
        goto startInNode;
    case kStartNode:
        goto startNode;
    case kStartKept:
        goto startKept;
    case kForwardCleared:
        goto forwardCleared;
    case kForwardTested:
        goto forwardTested;
    case kBackwardCleared:
        goto backwardCleared;
    case kBackwardTested:
        goto backwardTested;
    case kNoBackward:
        goto noBackward;
    case kFlags:
        goto flags;
    case kForwardSurface:
        goto forwardSurface;
    case kCheckStart:
        goto checkStart;
    case kForwardHit:
        goto forwardHit;
    case kStartOutFlag:
        goto startOutFlag;
    case kCheckBackward:
        goto checkBackward;
    case kBackward:
        goto backward;
    case kHitsReload:
        goto hitsReload;
    case kHits:
        goto hits;
    case kHit:
        goto hit;
    case kHitDepth:
        goto hitDepth;
    case kHitOffset:
        goto hitOffset;
    case kHitTurned:
        goto hitTurned;
    case kHitPoint:
        goto hitPoint;
    case kNextHit:
        goto nextHit;
    case kBothIn:
        goto bothIn;
    case kCheckStartOut:
        goto checkStartOut;
    case kBothOut:
        goto bothOut;
    case kStartOutOnly:
        goto startOutOnly;
    case kStartOut:
        goto startOut;
    case kCheckEndOut:
        goto checkEndOut;
    case kEndOut:
        goto endOut;
    case kNextSegment:
        goto nextSegment;
    case kFixedPoint:
        goto fixedPoint;
    case kFixedPointChecked:
        goto fixedPointChecked;
    case kAddedPoint:
        goto addedPoint;
    case kAddedPointChecked:
        goto addedPointChecked;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x1f0, {{ra, 0x1d0}, {fp, 0x1c0}, {s7, 0x1b0}, {s6, 0x1a0}, {s5, 0x190}, {s4, 0x180}, {s3, 0x170}, {s2, 0x160}, {s1, 0x150}, {s0, 0x140}});
    {
        as<HdBspNode2Frame>(call.sp())->node = bspNode;
        as<HdBspNode2Frame>(call.sp())->savedF20 = f[20];
        const uint32_t kindWord = as<hierbspnode>(bspNode)->word;
        nodeSurfaceBits = wide(kindWord) & 0xfffffffffffc0000ull;
        const uint32_t liftAt = call.sp() + offsetof(HdBspNode2Frame, liftX);
        liftedPoint = liftAt;
        call.leave64(v1, nodeSurfaceBits);
        call.leave(a0, 0x380000);
    }
    if (nodeSurfaceBits == 0x380000ull)
        goto restore;
    {
        const uint32_t nodePoint5 = call.sp() + offsetof(HdBspNode2Frame, pointInNode);
        const uint32_t endPtr4 = call.sp() + offsetof(HdBspNode2Frame, endX);
        as<HdBspNode2Frame>(call.sp())->worldPoint = liftedPoint;
        as<HdBspNode2Frame>(call.sp())->nodePoint = nodePoint5;
        const uint64_t liftSaved = liftedPoint.full();
        as<HdBspNode2Frame>(call.sp())->endPtr = endPtr4;
        const uint32_t startPtr2 = call.sp() + offsetof(HdBspNode2Frame, startX);
        const uint32_t segmentPtr5 = call.sp() + offsetof(HdBspNode2Frame, segStartX);
        const uint32_t segmentEnds8 = call.sp() + offsetof(HdBspNode2Frame, bodySegmentEnd);
        const uint32_t forwardResult3 = call.sp() + offsetof(HdBspNode2Frame, forwardHitResult);
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        as<HdBspNode2Frame>(call.sp())->pointIndex = 0;
        as<HdBspNode2Frame>(call.sp())->startPtr = startPtr2;
        as<HdBspNode2Frame>(call.sp())->segmentPtr = segmentPtr5;
        as<HdBspNode2Frame>(call.sp())->segmentEnds = segmentEnds8;
        as<HdBspNode2Frame>(call.sp())->forwardResult = forwardResult3;
        call.leave(a0, forwardResult3);
        call.leave(a3, hdCsTestPts_4fbe78);
        tireResultCursor = 0;
        liftPoint.setFull(liftSaved);
        tireNodePoint = nodePoint5;
    }
tire:
    {
        const uint32_t pointIndex = as<HdBspNode2Frame>(call.sp())->pointIndex;
        const uint64_t resultOffsetSaved = tireResultCursor.full();
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        sdata->hdCsPtIndex = pointIndex;
        const uint32_t hdResult = static_cast<uint32_t>(resultOffsetSaved) + hdResult_4fbe88;
        // type: hdResult HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        call.leave(v1, hdResult);
        call.leave(a1, pointIndex);
        tireResultByte.setFull(resultOffsetSaved);
    }
    {
        const bool c = hit2 != 0;
        call.leave(v0, as<HdBspNode2Frame>(call.sp())->pointIndex);
        if (c)
            goto nextTire;
    }
    {
        const uint64_t tireIndex = call.reg64(a1);
        const uint32_t cs = as<HdCsTestPts>(call.reg(a3))->cs;
        const uint32_t tireOffset = static_cast<uint32_t>(tireIndex) << 4;
        const uint64_t out5 = liftPoint.full();
        const uint32_t tireVectorOffset = tireOffset + 0x70;
        const uint32_t csPlus32 = cs + 0x20;
        probeHeight = 0x40d00000u;
        const uint32_t vector6 = call.reg(a3) + tireVectorOffset;
        call.leave(at, 0x40d00000);
        call.leave64(v0, tireIndex);
        if (call.callGuest(8, kTransformPoint, kTirePointTurned, {argIn(a0, csPlus32), argIn(a1, vector6), argIn64(a2, out5)})) return;
    }
tirePointTurned:
    {
        // hdWsEndPt;
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        // hdCurStack_527a00;
        const uint64_t rhs2 = liftPoint.full();
        call.leave(v0, 0x520000);
        call.leave(v1, 0x520000);
        call.leave(a0, sym::hdWsEndPt.address);
        call.leave(a1, hdEndPt_4fbe7c);
        call.leave64(a2, rhs2);
        curStackAt = sym::hdCurStack_527a00.address;
        wsEndPointAt = sym::hdWsEndPt.address;
    }
    if (call.callGuest(8, kMathfAddVector, kTireEndPoint)) return;
tireEndPoint:
    {
        const uint32_t matrixIndexHalf = call.read<uint16_t>((curStackAt + 0x28));
        // hdMatStack_527a40;
        const uint64_t out = liftPoint.full();
        const uint32_t matrixOffset = matrixIndexHalf << 6;
        const uint64_t tireNodePointOut = tireNodePoint.full();
        const uint32_t vector3 = matrixOffset + sym::hdMatStack_527a40.address;
        call.leave(v1, 0x520000);
        call.leave(a0, vector3);
        call.leave64(a1, out);
        call.leave64(a2, tireNodePointOut);
        matStackBase = sym::hdMatStack_527a40.address;
    }
    if (call.callGuest(8, kTransform, kTireInNode)) return;
tireInNode:
    if (call.callGuest(8, kMathfAddVector, kTireEnd, {argIn(a0, as<HdBspNode2Frame>(call.sp())->endPtr), argIn(a1, curStackAt + 0x10), argIn64(a2, tireNodePoint.full())})) return;
tireEnd:
    endZ = as<HdBspNode2Frame>(call.sp())->endZ;
    f[12] = as<HdBspNode2Frame>(call.sp())->endX;
    f[14] = bozo::fadd(ctx, endZ, probeHeight);
    call.leave(a0, as<HdBspNode2Frame>(call.sp())->startPtr);
    f[13] = as<HdBspNode2Frame>(call.sp())->endY;
    if (call.callGuest(8, kMathfSetFVector, kTireStart)) return;
tireStart:
    startX2 = as<HdBspNode2Frame>(call.sp())->startX;
    f[4] = startX2;
    tireResultPtr = call.sp() + offsetof(HdBspNode2Frame, tireResult);
    startY2 = as<HdBspNode2Frame>(call.sp())->startY;
    f[5] = startY2;
    call.move(a0, s3);
    startZ = as<HdBspNode2Frame>(call.sp())->startZ;
    f[3] = startZ;
    call.leave(a1, 3);
    endX2 = as<HdBspNode2Frame>(call.sp())->endX;
    f[0] = endX2;
    endY = as<HdBspNode2Frame>(call.sp())->endY;
    f[1] = endY;
    endZ2 = as<HdBspNode2Frame>(call.sp())->endZ;
    f[2] = endZ2;
    as<HdBspNode2Frame>(call.sp())->segStartX = startX2;
    as<HdBspNode2Frame>(call.sp())->segStartY = startY2;
    as<HdBspNode2Frame>(call.sp())->segStartZ = startZ;
    as<HdBspNode2Frame>(call.sp())->segEndX = endX2;
    as<HdBspNode2Frame>(call.sp())->segEndY = endY;
    as<HdBspNode2Frame>(call.sp())->segEndZ = endZ2;
    if (call.callGuest(8, kSysZeroQBuf, kTireResultCleared)) return;
tireResultCleared:
    {
        const uint32_t node = as<HdBspNode2Frame>(call.sp())->node;
        const uint64_t tireBspResultOut = tireResultPtr.full();
        const uint32_t tree = as<hierbspnode>(node)->tree;
        const uint32_t segmentPtr = as<HdBspNode2Frame>(call.sp())->segmentPtr;
        if (call.callGuest(8, kBspVecTest, kTireTested, {argIn(a0, tree), argIn(a1, segmentPtr), argIn64(a2, tireBspResultOut)})) return;
    }
tireTested:
    hitCount = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode2Frame>(call.sp())->hitCount));
    call.leave64(v0, hitCount);
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->hitCount);
    if (hitCount != 0)
        goto tireHit;
    hitKind = as<HdBspNode2Frame>(call.sp())->hitKind;
    call.leave(s1, 0x200);
    hdCurStack = call.reg(s1);
    {
        const bool c = wide(hitKind) == 0x200ull;
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto checkTireHit;
    }
    {
        const uint32_t hdResult2 = tireResultByte + resultBase;
        // type: hdResult2 HdResult
        element<&Vehicle::hitResults>(hdResult2).testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        printDebug = sdata->printDebug;
        call.leave(v0, hdResult2);
        call.leave(v1, printDebug);
    }
    if (wide(printDebug) != 0)
    {
        {
            if (call.callGuest(8, kPrint, kPuntPrinted, {argIn(a0, 0x4f2698u)})) return;
        }
    }
puntPrinted:
    {
        f[0] = 0x41200000u;
        // hdWsStartPt;
        const uint32_t hdStartPt_4fbe80 = sdata->hdStartPt_4fbe80;
        const uint32_t worldPoint = as<HdBspNode2Frame>(call.sp())->worldPoint;
        as<HdBspNode2Frame>(call.sp())->liftZ = 0x41200000u;
        as<HdBspNode2Frame>(call.sp())->liftX = 0;
        as<HdBspNode2Frame>(call.sp())->liftY = 0;
        call.leave(at, 0x41200000);
        if (call.callGuest(8, kMathfAddVector, kRetryStart, {argIn(a0, sym::hdWsStartPt.address), argIn(a1, hdStartPt_4fbe80), argIn(a2, worldPoint)})) return;
    }
retryStart:
    {
        const uint32_t worldPoint2 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        // hdWsStartPt;
        const uint64_t rhs = wsEndPointAt.full();
        if (call.callGuest(8, kMathfSubVector, kRetryOffset, {argIn(a0, worldPoint2), argIn(a1, sym::hdWsStartPt.address), argIn64(a2, rhs)})) return;
    }
retryOffset:
    {
        const uint32_t matrixIndexHalf2 = call.read<uint16_t>((curStackAt + 0x28));
        const uint32_t worldPoint3 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        const uint32_t matrixOffset2 = matrixIndexHalf2 << 6;
        const uint32_t nodePoint = as<HdBspNode2Frame>(call.sp())->nodePoint;
        const uint32_t vector4 = matrixOffset2 + matStackBase;
        if (call.callGuest(8, kTransform, kRetryInNode, {argIn(a0, vector4), argIn(a1, worldPoint3), argIn(a2, nodePoint)})) return;
    }
retryInNode:
    if (call.callGuest(8, kMathfAddVector, kRetryEnd, {argIn(a0, as<HdBspNode2Frame>(call.sp())->startPtr), argIn(a1, as<HdBspNode2Frame>(call.sp())->endPtr), argIn(a2, as<HdBspNode2Frame>(call.sp())->nodePoint)})) return;
retryEnd:
    startZ2 = as<HdBspNode2Frame>(call.sp())->startZ;
    call.move(a0, s3);
    startX3 = as<HdBspNode2Frame>(call.sp())->startX;
    f[2] = startX3;
    call.leave(a1, 3);
    {
        const uint32_t raisedStartZ = bozo::fadd(ctx, startZ2, probeHeight);
        const uint32_t startY = as<HdBspNode2Frame>(call.sp())->startY;
        as<HdBspNode2Frame>(call.sp())->segStartX = startX3;
        as<HdBspNode2Frame>(call.sp())->segStartY = startY;
        as<HdBspNode2Frame>(call.sp())->segStartZ = raisedStartZ;
        f[0] = startY;
        f[1] = raisedStartZ;
    }
    if (call.callGuest(8, kSysZeroQBuf, kRetryResultCleared)) return;
retryResultCleared:
    {
        const uint32_t node2 = as<HdBspNode2Frame>(call.sp())->node;
        const uint64_t retryBspResultOut = tireResultPtr.full();
        const uint32_t tree2 = as<hierbspnode>(node2)->tree;
        const uint32_t segmentPtr2 = as<HdBspNode2Frame>(call.sp())->segmentPtr;
        if (call.callGuest(8, kBspVecTest, kRetryTested, {argIn(a0, tree2), argIn(a1, segmentPtr2), argIn64(a2, retryBspResultOut)})) return;
    }
retryTested:
    hitCount2 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode2Frame>(call.sp())->hitCount));
    call.leave64(v0, hitCount2);
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->hitCount);
    if (hitCount2 != 0)
        goto tireHit;
    hitKind2 = as<HdBspNode2Frame>(call.sp())->hitKind;
    {
        const bool c = wide(hitKind2) == call.reg64(s1);
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto checkTireHit;
    }
    {
        const uint32_t hdResult3 = tireResultByte + resultBase;
        // type: hdResult3 HdResult
        as<HdResult>(hdResult3)->testPass = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        printDebug2 = sdata->printDebug;
        call.leave(v0, hdResult3);
        call.leave(a0, 2);
    }
    {
        const bool c = wide(printDebug2) == 0;
        call.leave(v1, as<HdBspNode2Frame>(call.sp())->hitCount);
        if (c)
            goto checkTireHit;
    }
    {
        if (call.callGuest(8, kPrint, kPuntFailPrinted, {argIn(a0, 0x4f26a8u)})) return;
    }
puntFailPrinted:
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->hitCount);
checkTireHit:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
    if (call.reg64(v1) == 0)
        goto nextTireReload;
tireHit:
    hitKind3 = as<HdBspNode2Frame>(call.sp())->hitKind;
    call.leave(v1, hitKind3);
    {
        const bool c = wide(hitKind3) == 0x200ull;
        resultBase = sdata->hdResult_4fbe88;
        if (c)
            goto tireDone;
    }
    {
        const uint32_t rhs4 = call.sp() + offsetof(HdBspNode2Frame, tireResultNormal);
        const uint32_t endPtr = as<HdBspNode2Frame>(call.sp())->endPtr;
        const uint32_t hdResult4 = tireResultCursor + resultBase;
        // type: hdResult4 HdResult
        as<HdResult>(hdResult4)->hit = 1u;
        call.leave(v0, hdResult4);
        call.leave(v1, 1);
        call.leave(a0, endPtr);
        call.leave(a1, rhs4);
        tireNormalAt = rhs4;
    }
    if (call.callGuest(8, kMathfDotProduct, kTireDepth)) return;
tireDepth:
    {
        planeDist = as<HdBspNode2Frame>(call.sp())->planeDist;
        f[1] = planeDist;
        f[2] = 0;
        tireSignedDist = bozo::fsub(ctx, tirePlaneDot, planeDist);
        const uint32_t hdResult_4fbe882 = sdata->hdResult_4fbe88;
        hdResult5 = tireResultCursor + hdResult_4fbe882;
        // type: hdResult5 HdResult
        tireHitDepth = tireSignedDist ^ 0x80000000;
        call.leave(v0, hdResult5);
        call.leave(a2, hdResult_4fbe882);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(tireHitDepth, 0u));
    element<&Vehicle::hitResults>(hdResult5).depth = tireHitDepth;
    if (bozo::fcond(ctx))
    {
        element<&Vehicle::hitResults>(hdResult5).hit = 0;
        resultTable = sdata->hdResult_4fbe88;
    }
tireHitNormal:
    {
        // hdCurStack_527a00;
        const uint32_t tireResultAt = resultTable + tireResultByte;
        const uint32_t matrixIndex = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
        // hdMatStack_527a40;
        const uint64_t vector7 = tireNormalAt.full();
        const uint32_t out2 = tireResultAt + 0x10;
        const uint32_t matrixOffset3 = matrixIndex << 6;
        const uint32_t matrix = matrixOffset3 + sym::hdMatStack_527a40.address;
        call.leave(v0, sym::hdMatStack_527a40.address);
        call.leave(a0, matrix);
        call.leave64(a1, vector7);
        call.leave(a2, out2);
        stackTopAt = sym::hdCurStack_527a00.address;
        hdCurStack = stackTopAt;
    }
    if (call.callGuest(8, kTransformPoint, kTireNormal)) return;
tireNormal:
    if (call.callGuest(8, kMathfSubVector, kTireHitOffset, {argIn(a2, as<HdBspNode2Frame>(call.sp())->endPtr), argIn64(a1, tireResultPtr.full()), argIn64(a0, liftPoint.full())})) return;
tireHitOffset:
    {
        const uint32_t matrixIndex2 = element<&GameBss::hdCurStack_527a00>(hdCurStack).matrixIndex;
        // hdMatStack_527a40;
        const uint64_t vector9 = liftPoint.full();
        const uint32_t matrixOffset4 = matrixIndex2 << 6;
        const uint64_t out3 = tireNodePoint.full();
        const uint32_t matrix2 = matrixOffset4 + sym::hdMatStack_527a40.address;
        call.leave(v1, sym::hdMatStack_527a40.address);
        if (call.callGuest(8, kTransformPoint, kTireHitTurned, {argIn(a0, matrix2), argIn64(a1, vector9), argIn64(a2, out3)})) return;
    }
tireHitTurned:
    {
        const uint32_t hdResult_4fbe883 = sdata->hdResult_4fbe88;
        const uint64_t lhs = tireNodePoint.full();
        // hdWsEndPt;
        const uint32_t tireSlotAt = hdResult_4fbe883 + tireResultByte;
        call.leave(v0, 0x520000);
        call.leave(a0, tireSlotAt);
        call.leave64(a1, lhs);
        call.leave(a2, sym::hdWsEndPt.address);
    }
    // type: a0 HdResult
    if (call.callGuest(8, kMathfAddVector, kTireHitPoint)) return;
tireHitPoint:
    {
        const uint32_t node3 = as<HdBspNode2Frame>(call.sp())->node;
        hitNodeWord = as<hierbspnode>(node3)->word;
        surfaceBits = wide(hitNodeWord) & 0xfffffffffffc0000ull;
        hdResult_4fbe884 = sdata->hdResult_4fbe88;
        call.leave64(v0, surfaceBits);
        call.leave(v1, hitNodeWord);
        call.leave(a0, node3);
        resultTable = hdResult_4fbe884;
    }
    if (surfaceBits != 0)
    {
        {
            const uint32_t surface = hitNodeWord >> 18;
            const uint32_t hdResult6 = tireResultByte + hdResult_4fbe884;
            // type: hdResult6 HdResult
            as<HdResult>(hdResult6)->surface = surface;
            const uint32_t node4 = as<HdBspNode2Frame>(call.sp())->node;
            const uint32_t hitNodeWordAgain = as<hierbspnode>(node4)->word;
            const uint32_t handleBits = hitNodeWordAgain >> 7;
            call.leave(v0, surface);
            call.leave(v1, handleBits);
            call.leave(a0, hdResult6);
            call.leave(a1, node4);
        }
    }
    else
    {
    codeFromStack:
        {
            const uint64_t nodeId = as<HdCurStack>(hdCurStack)->nodeId;
            const uint64_t nodeIdHigh = nodeId << 32;
            const uint64_t nodeIdLow = static_cast<uint64_t>(static_cast<int64_t>(nodeIdHigh) >> 32);
            const uint32_t vehicle = tireResultByte + resultTable;
            const uint64_t stackSurface = nodeIdLow & 0x3fffull;
            element<&Vehicle::hitResults>(vehicle).surface = static_cast<uint32_t>(stackSurface);
            const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
            const uint64_t nodeFieldsShifted = nodeFields << 16;
            const uint64_t nodeFieldsHigh = static_cast<uint64_t>(static_cast<int64_t>(nodeFieldsShifted) >> 32);
            call.leave64(v1, nodeFieldsHigh);
            call.leave(a0, vehicle);
        }
    }
material:
    {
        const uint64_t handleId = call.reg64(v1) & 0x7ffull;
        as<Vehicle>(call.reg(a0) - 0xb10)->hitResults[0].handle = static_cast<uint32_t>(handleId);
        const uint32_t hitKindLow = as<HdBspNode2Frame>(call.sp())->hitKindLow;
        const uint32_t vehicle3 = tireResultCursor + resultTable;
        element<&Vehicle::hitResults>(vehicle3).volumeKind = hitKindLow;
        call.leave(v1, hitKindLow);
    }
tireDone:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
nextTireReload:
    call.leave(v0, as<HdBspNode2Frame>(call.sp())->pointIndex);
nextTire:
    {
        const uint32_t pointIndex12 = call.reg(v0) + 1;
        as<HdBspNode2Frame>(call.sp())->pointIndex = pointIndex12;
        moreTires = static_cast<int64_t>(wide(pointIndex12)) < 4;
        const uint32_t nextResultOffset = tireResultCursor + 0x40;
        call.leave(v0, moreTires);
        tireResultCursor = nextResultOffset;
    }
    if (wide(moreTires) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    {
        const uint32_t hdPtIndex = sdata->hdPtIndex;
        as<HdBspNode2Frame>(call.sp())->pointIndex = 4u;
        as<HdBspNode2Frame>(call.sp())->firstAdded = hdPtIndex;
        call.leave(v1, hdPtIndex);
        call.leave(a0, 4);
    }
    goto segmentPoints;
segment:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
segmentPoints:
    {
        const uint32_t pointIndex2 = as<HdBspNode2Frame>(call.sp())->pointIndex;
        const uint32_t pointIndex2Minus4 = pointIndex2 - 0x4;
        pointIndex2Minus4Below5 = wide(pointIndex2Minus4) < 0x5ull;
        sdata->hdCsPtIndex = pointIndex2;
        call.leave(v0, pointIndex2Minus4Below5);
        segmentCase = pointIndex2Minus4;
        call.leave(a1, pointIndex2);
    }
    if (wide(pointIndex2Minus4Below5) == 0)
        goto segmentTurn;
    {
        const uint32_t segmentJumpOffset = segmentCase << 2;
        const uint32_t segmentJumpAt = segmentJumpOffset + 0x4f26c0u;
        hdBspNodeJumps = element<&GameConst::hdBspNodeJumps>(segmentJumpAt);
        call.leave(v0, 0x4f26c0u);
        call.leave(v1, segmentJumpAt);
        call.leave(a0, hdBspNodeJumps);
    }
    {
        const uint32_t target = hdBspNodeJumps;
        switch (target) { case 0x1cd99c: goto ends4; case 0x1cd9b8: goto ends5; case 0x1cd9d4: goto ends6; case 0x1cd9f0: goto ends7; case 0x1cda0c: goto ends8; default: break; }
        call.jumpGuest(target);
        return;
    }
ends4:
    if (call.callGuest(8, kMathfCopyVector, kSegment4, {argIn(a1, testPtsAt + 0xb0), argIn64(a0, call.reg64(sp))})) return;
segment4:
    {
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint32_t segmentEnds2 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t segment4EndAt = hdCsTestPts_4fbe782 + 0xc0;
        call.leave(a0, segmentEnds2);
        call.leave(a1, segment4EndAt);
    }
    goto secondEnd;
ends5:
    if (call.callGuest(8, kMathfCopyVector, kSegment5, {argIn(a1, call.reg(a3) + 0xd0), argIn64(a0, call.reg64(sp))})) return;
segment5:
    {
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        const uint32_t segmentEnds3 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t segment5EndAt = hdCsTestPts_4fbe783 + 0xc0;
        call.leave(a0, segmentEnds3);
        call.leave(a1, segment5EndAt);
    }
    goto secondEnd;
ends6:
    if (call.callGuest(8, kMathfCopyVector, kSegment6, {argIn(a1, call.reg(a3) + 0xe0), argIn64(a0, call.reg64(sp))})) return;
segment6:
    {
        const uint32_t hdCsTestPts_4fbe784 = sdata->hdCsTestPts_4fbe78;
        const uint32_t segmentEnds4 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t segment6EndAt = hdCsTestPts_4fbe784 + 0xd0;
        call.leave(a0, segmentEnds4);
        call.leave(a1, segment6EndAt);
    }
    goto secondEnd;
ends7:
    if (call.callGuest(8, kMathfCopyVector, kSegment7, {argIn(a1, call.reg(a3) + 0xe0), argIn64(a0, call.reg64(sp))})) return;
segment7:
    {
        const uint32_t hdCsTestPts_4fbe785 = sdata->hdCsTestPts_4fbe78;
        const uint32_t segmentEnds5 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t segment7EndAt = hdCsTestPts_4fbe785 + 0xb0;
        call.leave(a0, segmentEnds5);
        call.leave(a1, segment7EndAt);
    }
    goto secondEnd;
ends8:
    if (call.callGuest(8, kMathfCopyVector, kSegment8, {argIn(a1, call.reg(a3) + 0xf0), argIn64(a0, call.reg64(sp))})) return;
segment8:
    {
        const uint32_t hdCsTestPts_4fbe786 = sdata->hdCsTestPts_4fbe78;
        const uint32_t segmentEnds6 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t segment8EndAt = hdCsTestPts_4fbe786 + 0x100;
        call.leave(a0, segmentEnds6);
        call.leave(a1, segment8EndAt);
    }
secondEnd:
     if (call.callGuest(8, kMathfCopyVector, kSegmentEnds)) return;
segmentEnds:
    call.leave(a3, sdata->hdCsTestPts_4fbe78);
segmentTurn:
    {
        const uint32_t cs2 = as<HdCsTestPts>(call.reg(a3))->cs;
        const uint32_t segmentEnds7 = as<HdBspNode2Frame>(call.sp())->segmentEnds;
        const uint32_t worldPoint4 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        // hdCurStack_527a00;
        // hdMatStack_527a40;
        const uint32_t cs2Plus32 = cs2 + 0x20;
        call.leave(v0, 0x520000);
        call.leave(v1, 0x520000);
        call.leave(a0, cs2Plus32);
        call.leave(a1, segmentEnds7);
        call.leave(a2, worldPoint4);
        curStackAt = sym::hdCurStack_527a00.address;
        matStackAt = sym::hdMatStack_527a40.address;
        hdCurStack = matStackAt;
    }
    if (call.callGuest(8, kTransformPoint, kEndTurned)) return;
endTurned:
    {
        const uint32_t stackPointAt = curStackAt + 0x10;
        const uint32_t hdEndPt_4fbe7c2 = sdata->hdEndPt_4fbe7c;
        const uint32_t worldPoint5 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        call.leave(v0, 0x520000);
        call.leave(a0, sym::hdWsEndPt.address);
        call.leave(a1, hdEndPt_4fbe7c2);
        call.leave(a2, worldPoint5);
        stackPointPtr = stackPointAt;
    }
    if (call.callGuest(8, kMathfAddVector, kEndWorld)) return;
endWorld:
    {
        const uint32_t matrixIndexHalf3 = call.read<uint16_t>((curStackAt + 0x28));
        const uint32_t worldPoint6 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        const uint32_t matrixOffset5 = matrixIndexHalf3 << 6;
        const uint32_t nodePoint2 = as<HdBspNode2Frame>(call.sp())->nodePoint;
        const uint32_t vector = matrixOffset5 + hdCurStack;
        if (call.callGuest(8, kTransform, kEndInNode, {argIn(a0, vector), argIn(a1, worldPoint6), argIn(a2, nodePoint2)})) return;
    }
endInNode:
    if (call.callGuest(8, kMathfAddVector, kEndNode, {argIn(a0, as<HdBspNode2Frame>(call.sp())->endPtr), argIn64(a1, stackPointPtr.full()), argIn(a2, as<HdBspNode2Frame>(call.sp())->nodePoint)})) return;
endNode:
    {
        const uint32_t endPtr2 = as<HdBspNode2Frame>(call.sp())->endPtr;
        call.leave(v1, 0x520000);
        if (call.callGuest(8, kMathfCopyVector, kEndKept, {argIn(a0, sym::hdRotEndPt.address), argIn(a1, endPtr2)})) return;
    }
endKept:
    {
        const uint32_t hdCsTestPts_4fbe787 = sdata->hdCsTestPts_4fbe78;
        const uint64_t vector5 = call.reg64(sp);
        const uint32_t worldPoint7 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        const uint32_t cs3 = as<HdCsTestPts>(hdCsTestPts_4fbe787)->cs;
        const uint32_t cs3Plus32 = cs3 + 0x20;
        call.leave(v0, hdCsTestPts_4fbe787);
        if (call.callGuest(8, kTransformPoint, kStartTurned, {argIn(a0, cs3Plus32), argIn64(a1, vector5), argIn(a2, worldPoint7)})) return;
    }
startTurned:
    {
        const uint32_t hdEndPt_4fbe7c3 = sdata->hdEndPt_4fbe7c;
        const uint32_t worldPoint8 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        call.leave(v0, 0x520000);
        if (call.callGuest(8, kMathfAddVector, kStartWorld, {argIn(a0, sym::hdWsStartPt.address), argIn(a1, hdEndPt_4fbe7c3), argIn(a2, worldPoint8)})) return;
    }
startWorld:
    {
        const uint32_t matrixIndexHalf4 = call.read<uint16_t>((curStackAt + 0x28));
        const uint32_t worldPoint9 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        const uint32_t matrixOffset6 = matrixIndexHalf4 << 6;
        const uint32_t nodePoint3 = as<HdBspNode2Frame>(call.sp())->nodePoint;
        const uint32_t vector2 = matrixOffset6 + hdCurStack;
        if (call.callGuest(8, kTransform, kStartInNode, {argIn(a0, vector2), argIn(a1, worldPoint9), argIn(a2, nodePoint3)})) return;
    }
startInNode:
    if (call.callGuest(8, kMathfAddVector, kStartNode, {argIn(a0, as<HdBspNode2Frame>(call.sp())->startPtr), argIn64(a1, stackPointPtr.full()), argIn(a2, as<HdBspNode2Frame>(call.sp())->nodePoint)})) return;
startNode:
    {
        const uint32_t startPtr = as<HdBspNode2Frame>(call.sp())->startPtr;
        call.leave(v1, 0x520000);
        if (call.callGuest(8, kMathfCopyVector, kStartKept, {argIn(a0, sym::hdRotStartPt.address), argIn(a1, startPtr)})) return;
    }
startKept:
    startX4 = as<HdBspNode2Frame>(call.sp())->startX;
    f[5] = startX4;
    call.leave(a1, 3);
    startY3 = as<HdBspNode2Frame>(call.sp())->startY;
    f[4] = startY3;
    startZ3 = as<HdBspNode2Frame>(call.sp())->startZ;
    f[0] = startZ3;
    endX3 = as<HdBspNode2Frame>(call.sp())->endX;
    f[1] = endX3;
    endY2 = as<HdBspNode2Frame>(call.sp())->endY;
    f[2] = endY2;
    endZ3 = as<HdBspNode2Frame>(call.sp())->endZ;
    f[3] = endZ3;
    call.leave(a0, as<HdBspNode2Frame>(call.sp())->forwardResult);
    as<HdBspNode2Frame>(call.sp())->segStartX = startX4;
    as<HdBspNode2Frame>(call.sp())->segStartY = startY3;
    as<HdBspNode2Frame>(call.sp())->segStartZ = startZ3;
    as<HdBspNode2Frame>(call.sp())->segEndX = endX3;
    as<HdBspNode2Frame>(call.sp())->segEndY = endY2;
    as<HdBspNode2Frame>(call.sp())->segEndZ = endZ3;
    if (call.callGuest(8, kSysZeroQBuf, kForwardCleared)) return;
forwardCleared:
    {
        const uint32_t node5 = as<HdBspNode2Frame>(call.sp())->node;
        const uint32_t forwardResult = as<HdBspNode2Frame>(call.sp())->forwardResult;
        const uint32_t tree3 = as<hierbspnode>(node5)->tree;
        const uint32_t segmentPtr3 = as<HdBspNode2Frame>(call.sp())->segmentPtr;
        if (call.callGuest(8, kBspVecTest, kForwardTested, {argIn(a0, tree3), argIn(a1, segmentPtr3), argIn(a2, forwardResult)})) return;
    }
forwardTested:
    forwardHit3 = static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode2Frame>(call.sp())->forwardHit));
    call.leave64(v0, forwardHit3);
    call.leave(a0, as<HdBspNode2Frame>(call.sp())->forwardHit);
    if (forwardHit3 != 0)
    {
        endX4 = as<HdBspNode2Frame>(call.sp())->endX;
        f[5] = endX4;
        backwardResultAt = call.sp() + offsetof(HdBspNode2Frame, backwardHitResult);
        endY3 = as<HdBspNode2Frame>(call.sp())->endY;
        f[4] = endY3;
        call.move(a0, s0);
        endZ4 = as<HdBspNode2Frame>(call.sp())->endZ;
        f[3] = endZ4;
        call.leave(a1, 3);
        startX5 = as<HdBspNode2Frame>(call.sp())->startX;
        f[0] = startX5;
        startY4 = as<HdBspNode2Frame>(call.sp())->startY;
        f[1] = startY4;
        startZ4 = as<HdBspNode2Frame>(call.sp())->startZ;
        f[2] = startZ4;
        as<HdBspNode2Frame>(call.sp())->segStartX = endX4;
        as<HdBspNode2Frame>(call.sp())->segStartY = endY3;
        as<HdBspNode2Frame>(call.sp())->segStartZ = endZ4;
        as<HdBspNode2Frame>(call.sp())->segEndX = startX5;
        as<HdBspNode2Frame>(call.sp())->segEndY = startY4;
        as<HdBspNode2Frame>(call.sp())->segEndZ = startZ4;
        if (call.callGuest(8, kSysZeroQBuf, kBackwardCleared)) return;
    backwardCleared:
        {
            const uint32_t node6 = as<HdBspNode2Frame>(call.sp())->node;
            const uint64_t backwardResultOut = backwardResultAt.full();
            const uint32_t segmentPtr4 = as<HdBspNode2Frame>(call.sp())->segmentPtr;
            const uint32_t tree4 = as<hierbspnode>(node6)->tree;
            call.leave(v0, node6);
            if (call.callGuest(8, kBspVecTest, kBackwardTested, {argIn(a0, tree4), argIn(a1, segmentPtr4), argIn64(a2, backwardResultOut)})) return;
        }
    backwardTested:
        hitForward = as<HdBspNode2Frame>(call.sp())->forwardHit;
    }
    else
    {
    noBackward:
        as<HdBspNode2Frame>(call.sp())->backwardHit = 0;
    }
flags:
    sdata->hdBothInCollision_4fbe98 = 0;
    sdata->hdStartPtOut = 0;
    sdata->hdEndPtOut = 0;
    if (hitForward.full() != 0)
        goto forwardHit;
    forwardKind = as<HdBspNode2Frame>(call.sp())->forwardKind;
    call.leave(v0, 0x200);
    {
        const bool c = wide(forwardKind) == 0x200ull;
        call.leave(v1, 1);
        if (!c)
        {
            {
                const uint32_t pointIndex3 = as<HdBspNode2Frame>(call.sp())->pointIndex;
                const uint32_t hdResult_4fbe885 = sdata->hdResult_4fbe88;
                const uint32_t segmentResultOffset = pointIndex3 << 6;
                sdata->hdBothInCollision_4fbe98 = 1u;
                const uint32_t hdResult7 = segmentResultOffset + hdResult_4fbe885;
                // type: hdResult7 HdResult
                as<HdResult>(hdResult7)->hit = 1u;
                const uint32_t forwardHit2 = as<HdBspNode2Frame>(call.sp())->forwardHit;
                call.leave(v0, hdResult7);
                hitForward = forwardHit2;
                segResultOffset = segmentResultOffset;
            }
            goto checkStart;
        }
    }
forwardSurface:
    {
        const uint32_t pointIndex4 = as<HdBspNode2Frame>(call.sp())->pointIndex;
        const uint32_t segmentResultOffset2 = pointIndex4 << 6;
        call.leave(a1, pointIndex4);
        segResultOffset = segmentResultOffset2;
    }
checkStart:
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->forwardStartKind);
    if (hitForward.full() == 0)
        goto checkBackward;
    call.leave(v0, 0x200);
    goto startOutFlag;
forwardHit:
    {
        const uint32_t pointIndex5 = as<HdBspNode2Frame>(call.sp())->pointIndex;
        const uint32_t segmentResultOffset3 = pointIndex5 << 6;
        const uint32_t forwardStartKind = as<HdBspNode2Frame>(call.sp())->forwardStartKind;
        call.leave(v0, 0x200);
        call.leave(v1, forwardStartKind);
        segResultOffset = segmentResultOffset3;
    }
startOutFlag:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode2Frame>(call.sp())->backwardHit)));
        if (c)
            goto backward;
    }
    forwardKind2 = as<HdBspNode2Frame>(call.sp())->forwardKind;
    {
        const bool c = wide(forwardKind2) == call.reg64(v1);
        hdResult_4fbe888 = sdata->hdResult_4fbe88;
        call.leave(v0, hdResult_4fbe888);
        if (!c)
        {
            sdata->hdStartPtOut = 1u;
            const uint32_t hdResult8 = segResultOffset + hdResult_4fbe888;
            // type: hdResult8 HdResult
            as<HdResult>(hdResult8)->hit = 1u;
        }
    }
checkBackward:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<HdBspNode2Frame>(call.sp())->backwardHit)));
backward:
    backwardStartKind = as<HdBspNode2Frame>(call.sp())->backwardStartKind;
    call.leave(v1, backwardStartKind);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, 0x200);
        if (wide(backwardStartKind) != 0x200ull)
        {
            call.leave(v1, as<HdBspNode2Frame>(call.sp())->pointIndex);
            goto hits;
        }
        backwardKind = as<HdBspNode2Frame>(call.sp())->backwardKind;
        {
            const bool c = wide(backwardKind) == call.reg64(v1);
            resultBase = sdata->hdResult_4fbe88;
            if (c)
                goto hitsReload;
        }
        {
            sdata->hdEndPtOut = 1u;
            const uint32_t hdResult9 = segResultOffset + resultBase;
            // type: hdResult9 HdResult
            as<HdResult>(hdResult9)->hit = 1u;
        }
    }
hitsReload:
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->pointIndex);
hits:
    {
        const uint32_t forwardResult2 = as<HdBspNode2Frame>(call.sp())->forwardResult;
        const uint64_t segmentResultSaved = segResultOffset.full();
        const uint32_t nextIndex = call.reg(v1) + 1;
        const uint32_t endPtr3 = as<HdBspNode2Frame>(call.sp())->endPtr;
        as<HdBspNode2Frame>(call.sp())->nextIndex = nextIndex;
        const uint32_t forwardResult2Plus16 = forwardResult2 + 0x10;
        const uint32_t worldPoint10 = as<HdBspNode2Frame>(call.sp())->worldPoint;
        const uint32_t nodePoint4 = as<HdBspNode2Frame>(call.sp())->nodePoint;
        call.leave(v1, nextIndex);
        call.leave(a0, forwardResult2);
        hitResultAt = forwardResult2;
        hitNormalAt = forwardResult2Plus16;
        hdCurStack = hitNormalAt;
        hitNodePoint = nodePoint4;
        hitWorldPoint = worldPoint10;
        hitResultByte.setFull(segmentResultSaved);
        hitVehicleOffset = 0;
        segmentEnd = endPtr3;
        hitsFound = 0;
    }
hit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(hitResultAt + 0x28))));
    call.leave(a1, 0x200);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint16_t>((hitResultAt + 0x2c)));
        if (call.reg64(v1) != 0x200ull)
        {
            hitsFound = hitsFound + 1;
            goto nextHit;
        }
        call.leave(v0, call.read<uint16_t>((hitResultAt + 0x2e)));
        if (call.reg64(v0) == call.reg64(v1))
        {
            hitsFound = hitsFound + 1;
            goto nextHit;
        }
        if (call.callGuest(8, kMathfDotProduct, kHitDepth, {argIn64(a0, segmentEnd.full()), argIn64(a1, hitNormalAt.full())})) return;
    hitDepth:
        {
            f[1] = as<HdCurStack>(hdCurStack)->pointX;
            const uint64_t hitOffsetOut = hitWorldPoint.full();
            const uint32_t hdResult_4fbe886 = sdata->hdResult_4fbe88;
            const uint64_t lhs2 = hitResultAt.full();
            hitSignedDist = bozo::fsub(ctx, hitDot, f[1]);
            const uint64_t rhs3 = segmentEnd.full();
            const uint32_t hdResult10 = hitResultByte + hdResult_4fbe886;
            // type: hdResult10 HdResult
            const uint32_t vehicle2 = hitVehicleOffset + hdResult10;
            pushDepth = hitSignedDist ^ 0x80000000;
            element<&Vehicle::hitResults>(vehicle2).depth = pushDepth;
            call.leave(v0, vehicle2);
            if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn64(a0, hitOffsetOut), argIn64(a1, lhs2), argIn64(a2, rhs3)})) return;
        }
    hitOffset:
        {
            // hdCurStack_527a00;
            // hdMatStack_527a40;
            const uint32_t matrixIndex3 = element<&GameBss::hdCurStack_527a00>(sym::hdCurStack_527a00.address).matrixIndex;
            const uint64_t vector8 = hitWorldPoint.full();
            const uint64_t out4 = hitNodePoint.full();
            const uint32_t matrixOffset7 = matrixIndex3 << 6;
            const uint32_t matrix3 = matrixOffset7 + sym::hdMatStack_527a40.address;
            call.leave(v0, sym::hdCurStack_527a00.address);
            call.leave(v1, sym::hdMatStack_527a40.address);
            if (call.callGuest(8, kTransformPoint, kHitTurned, {argIn(a0, matrix3), argIn64(a1, vector8), argIn64(a2, out4)})) return;
        }
    hitTurned:
        {
            const uint32_t hdResult_4fbe887 = sdata->hdResult_4fbe88;
            const uint64_t lhs3 = hitNodePoint.full();
            // hdWsEndPt;
            const uint32_t hdResult11 = hdResult_4fbe887 + hitResultByte;
            // type: hdResult11 HdResult
            const uint32_t hitSlotAt = hdResult11 + hitVehicleOffset;
            call.leave(v0, 0x520000);
            if (call.callGuest(8, kMathfAddVector, kHitPoint, {argIn(a0, hitSlotAt), argIn64(a1, lhs3), argIn(a2, sym::hdWsEndPt.address)})) return;
        }
    }
hitPoint:
    hitsFound = hitsFound + 1;
nextHit:
    hitNormalAt = hdCurStack + 0x30;
    hdCurStack = hitNormalAt;
    hitResultAt = hitResultAt + 0x30;
    fewHits = static_cast<int64_t>(hitsFound.full()) < 2;
    hitVehicleOffset = hitVehicleOffset + 0x180;
    if (fewHits.full() != 0)
    {
        if (call.checkpoint(32, kHit)) return;
        goto hit;
    }
    {
        const uint32_t hdResult12 = sdata->hdResult_4fbe88;
        const uint32_t hdResult13 = segResultOffset + hdResult12;
        // type: hdResult13 HdResult
        hit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult13)->hit));
        const uint32_t hdBothInCollision_4fbe98 = sdata->hdBothInCollision_4fbe98;
        bothInside = hdBothInCollision_4fbe98;
        call.leave64(v1, hit3);
    }
    if (hit3 == 0)
        goto endOut;
    call.leave(a2, as<HdBspNode2Frame>(call.sp())->pointIndex);
    if (bothInside.full() != 0)
    {
        if (call.callGuest(8, kHdBothIn, kBothIn, {argIn64(a0, call.reg64(sp)), argIn(a1, as<HdBspNode2Frame>(call.sp())->segmentEnds)})) return;
    bothIn:
        call.leave(v1, as<HdBspNode2Frame>(call.sp())->nextIndex);
        goto nextSegment;
    }
checkStartOut:
    hdStartPtOut = sdata->hdStartPtOut;
    {
        const bool c = wide(hdStartPtOut) == 0;
        endPtOut = sdata->hdEndPtOut;
        if (c)
            goto checkEndOut;
    }
    call.leave(a2, as<HdBspNode2Frame>(call.sp())->pointIndex);
    if (endPtOut.full() != 0)
    {
        if (call.callGuest(8, kHdBothOut, kBothOut, {argIn64(a0, call.reg64(sp)), argIn(a1, as<HdBspNode2Frame>(call.sp())->segmentEnds), argIn(a3, as<HdBspNode2Frame>(call.sp())->node)})) return;
    bothOut:
        call.leave(v1, as<HdBspNode2Frame>(call.sp())->nextIndex);
        goto nextSegment;
    }
startOutOnly:
    if (call.callGuest(8, kHdStartOut, kStartOut, {argIn64(a0, call.reg64(sp)), argIn(a1, as<HdBspNode2Frame>(call.sp())->segmentEnds)})) return;
startOut:
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->nextIndex);
    goto nextSegment;
checkEndOut:
    call.leave(a2, as<HdBspNode2Frame>(call.sp())->pointIndex);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kHdEndOut, kEndOut, {argIn64(a0, call.reg64(sp)), argIn(a1, as<HdBspNode2Frame>(call.sp())->segmentEnds), argIn(a3, as<HdBspNode2Frame>(call.sp())->node)})) return;
    }
endOut:
    call.leave(v1, as<HdBspNode2Frame>(call.sp())->nextIndex);
nextSegment:
    moreSegments = static_cast<int64_t>(call.reg64(v1)) < 9;
    as<HdBspNode2Frame>(call.sp())->pointIndex = call.reg(v1);
    if (moreSegments.full() != 0)
    {
        if (call.checkpoint(32, kSegment)) return;
        goto segment;
    }
    as<HdBspNode2Frame>(call.sp())->pointIndex = 0xfu;
    while (true)
    {
fixedPoint:
        if (call.callGuest(8, kHdBspNodeCheckPt, kFixedPointChecked, {argIn(a0, as<HdBspNode2Frame>(call.sp())->pointIndex), argIn(a1, as<HdBspNode2Frame>(call.sp())->node)})) return;
    fixedPointChecked:
        {
            const uint32_t pointIndex6 = as<HdBspNode2Frame>(call.sp())->pointIndex;
            const uint32_t pointIndex11 = pointIndex6 + 1;
            moreFixedPoints = static_cast<int64_t>(wide(pointIndex11)) < 25;
            as<HdBspNode2Frame>(call.sp())->pointIndex = pointIndex11;
            call.leave(v0, moreFixedPoints);
            call.leave(a1, pointIndex11);
        }
        if (wide(moreFixedPoints) == 0)
            break;
        if (call.checkpoint(32, kFixedPoint)) return;
    }
    {
        const uint32_t firstAdded = as<HdBspNode2Frame>(call.sp())->firstAdded;
        const uint32_t hdPtIndex2 = sdata->hdPtIndex;
        as<HdBspNode2Frame>(call.sp())->pointIndex = firstAdded;
        const uint32_t hdCsTestPts_4fbe788 = sdata->hdCsTestPts_4fbe78;
        const uint32_t pointIndex7 = as<HdBspNode2Frame>(call.sp())->pointIndex;
        anyAddedPoints = static_cast<int64_t>(wide(pointIndex7)) < static_cast<int64_t>(wide(hdPtIndex2));
        as<Vehicle>(hdCsTestPts_4fbe788 - 0x780)->testPointCount = hdPtIndex2;
        call.leave(v0, hdPtIndex2);
        call.leave(v1, hdCsTestPts_4fbe788);
        call.leave(a0, anyAddedPoints);
        call.leave(a1, pointIndex7);
    }
    if (wide(anyAddedPoints) != 0)
    {
        call.leave(a0, as<HdBspNode2Frame>(call.sp())->pointIndex);
        while (true)
        {
    addedPoint:
            if (call.callGuest(8, kHdBspNodeCheckPt, kAddedPointChecked, {argIn(a1, as<HdBspNode2Frame>(call.sp())->node)})) return;
        addedPointChecked:
            {
                const uint32_t pointIndex8 = as<HdBspNode2Frame>(call.sp())->pointIndex;
                const uint32_t pointIndex13 = pointIndex8 + 1;
                as<HdBspNode2Frame>(call.sp())->pointIndex = pointIndex13;
                const uint32_t hdPtIndex3 = sdata->hdPtIndex;
                const uint32_t pointIndex9 = as<HdBspNode2Frame>(call.sp())->pointIndex;
                moreAddedPoints = static_cast<int64_t>(wide(pointIndex9)) < static_cast<int64_t>(wide(hdPtIndex3));
                const uint32_t pointIndex10 = as<HdBspNode2Frame>(call.sp())->pointIndex;
                call.leave(v0, moreAddedPoints);
                call.leave(v1, pointIndex9);
                call.leave(a0, pointIndex10);
            }
            if (wide(moreAddedPoints) == 0)
                break;
            if (call.checkpoint(32, kAddedPoint)) return;
        }
    }
restore:
    call.leave64(ra, as<HdBspNode2Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HdBspNode2Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HdBspNode2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdBspNode2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdBspNode2Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdBspNode2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdBspNode2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdBspNode2Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HdBspNode2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdBspNode2Frame>(call.sp())->savedS0);
    f[20] = as<HdBspNode2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x1f0);
    return;
}
TMB_RESUMES(0x1cd538, 0x1cd5d0u, 0x1cd618u, 0x1cd638u, 0x1cd658u, 0x1cd668u, 0x1cd680u, 0x1cd6c0u, 0x1cd6d4u, 0x1cd714u, 0x1cd73cu, 0x1cd750u, 0x1cd768u, 0x1cd778u, 0x1cd7a0u, 0x1cd7b4u, 0x1cd7f0u, 0x1cd7f4u, 0x1cd7fcu, 0x1cd828u, 0x1cd858u, 0x1cd884u, 0x1cd894u, 0x1cd8b4u, 0x1cd8ccu, 0x1cd900u, 0x1cd924u, 0x1cd938u, 0x1cd93cu, 0x1cd940u, 0x1cd968u, 0x1cd96cu, 0x1cd99cu, 0x1cd9a8u, 0x1cd9b8u, 0x1cd9c4u, 0x1cd9d4u, 0x1cd9e0u, 0x1cd9f0u, 0x1cd9fcu, 0x1cda0cu, 0x1cda18u, 0x1cda24u, 0x1cda2cu, 0x1cda30u, 0x1cda54u, 0x1cda6cu, 0x1cda84u, 0x1cda94u, 0x1cdaa4u, 0x1cdabcu, 0x1cdad0u, 0x1cdae8u, 0x1cdaf8u, 0x1cdb08u, 0x1cdb44u, 0x1cdb58u, 0x1cdba4u, 0x1cdbb8u, 0x1cdbc0u, 0x1cdbc4u, 0x1cdc04u, 0x1cdc0cu, 0x1cdc1cu, 0x1cdc2cu, 0x1cdc50u, 0x1cdc54u, 0x1cdc84u, 0x1cdc88u, 0x1cdcb8u, 0x1cdce8u, 0x1cdd14u, 0x1cdd3cu, 0x1cdd58u, 0x1cdd5cu, 0x1cdd98u, 0x1cdda0u, 0x1cddc4u, 0x1cddccu, 0x1cddd8u, 0x1cdde0u, 0x1cddf8u, 0x1cddfcu, 0x1cde10u, 0x1cde1cu, 0x1cde58u, 0x1cde60u, 0x1cde80u);
TMB_WAITS(0x1cd538);

// void hdTraverse(_hierhead **list): walks the world hierarchy for the car collision test with an explicit stack
// (hdPush / hdPop on hdCurStack_527a00, the next node in sp + 0x10; the argument is not read). Each node's kind is
// its word +0 & 0x3f; kinds 0..31 dispatch by the jump table 0x4f25a0 (the lifted checkpoint + bozo_jump), larger
// ones pop. Many kinds first copy the node's surface code (word >> 18, when the bits & 0xfffc0000 are set) into
// bits 32..45 of the stack entry's doubleword +0x28 and its material ((word >> 7) & 0x7ff, when & 0x3ff80) into
// bits 16..26.
//   1 (a bounded group): with a child count (+8) and flag bit 2 of +0xa: bit 4 skips the bounds test, a BSP word
//     (kind bits 0x380000) fails it, else hdSphereTest(node + 0x10, radius +0x1c, hdCurStack + 0x10); passing, the
//     codes are copied, the next node is +0x20 and the rest of the children (+0x24, count - 1) are pushed;
//   2 (a level of detail): hdLodNode(node, sp + 0x10) picks the child, or pops;
//   3 (a translation): hdCurStack + 0x10 -= node + 0x10, codes copied, next +0x1c, the rest (+0x20) pushed;
//   4 (a transform): the position +0x10 -= node +0x40..+0x48 and is turned by node + 0x10 (0x1da1e8); a new matrix
//     (hdMatIdx + 1, at most 1200, hdMatStack_527a40 + 64 * index) = the node's 3x3 times the current one
//     (mathfMulMatrix3x3) becomes the entry's +0x28; codes copied from the 64-bit word; next +0x50, rest +0x54;
//   6: codes copied, next = the child +0xc + 4 * byte +8;
//   31: codes copied, next = +0xc + 20 * byte +8;
//   8: codes copied, next +4, the node +8 pushed as one child;
//   10: hdColNode(node), then pop;  17: hdAnimTransNode(node, sp + 0x10), pop when it returns 0;
//   18: hdBspNode(node), then pop;  25: a +0x28 count of children from +0x2c pushed (with t0 the node);
//   all others pop.
// hdPop(hdCurStack, sp + 0x10) returns below 0 when the stack is empty.
// s1 / s0 the node, s5 / s7 / fp 0x520000 (hdCurStack_527a00, its +0x10, hdMatStack_527a40), s6 sp + 0x10, s2 the
// stack entry, s3 the node + 0x10, s4 the entry's +0x10, a3 the remaining child count; sp + 0 a scratch vector.
TMB_ROUTINE(0x1ca798, "hdTraverse__FPP9_hierhead", calls, none)
{
    uint32_t pointX;
    uint32_t pointY;
    uint32_t pointX2;
    uint32_t pointZ;
    uint32_t boundsHalf2;
    uint32_t boundsHalf3;
    uint32_t choice;
    uint32_t childCount;
    uint32_t stackEntrySel31;
    uint32_t stackEntrySel31Mat;
    uint32_t stackEntrySingle;
    uint32_t stackEntrySingleMat;
    uint32_t hdCurStack3;
    uint32_t stackEntryTrans;
    uint32_t hdCurStack4;
    uint32_t hdCurStack5;
    uint32_t stackEntrySel6Mat;
    uint64_t headWords;
    uint32_t hdMatIdx2;
    uint32_t singleSurfWord;
    uint32_t groupSurfWord;
    uint32_t transSurfWord;
    uint32_t sel6SurfWord;
    uint32_t sel31SurfWord;
    uint32_t hdTraverseJumps2;
    uint32_t testFlags;
    uint64_t hasMaterialTrans;
    uint32_t matStackRoom;
    uint64_t hasSurfaceXform;
    uint64_t hasMaterialXform;
    uint64_t hasSurfaceSel6;
    uint64_t boundsFlag;
    uint64_t hasMaterialSel6;
    uint64_t hasSurfaceSel31;
    uint64_t groupBspBits;
    uint64_t hasMaterialSel31;
    uint64_t hasSurfaceSingle;
    uint64_t hasMaterialSingle;
    uint64_t hasMaterialGroup;
    uint32_t kindInTable;
    uint64_t hasSurfaceGroup;
    uint64_t hasSurfaceTrans;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdSphereTest = 0x1cadb8, kHdPush = 0x1cae18, kHdPop = 0x1caeb8, kHdLodNode = 0x1cafa0, kHdColNode = 0x1cb0d8, kHdAnimTransNode = 0x1cd180, kHdBspNode = 0x1cd538, kTransform = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kBoundsTested = 0x1ca85c, kLodPicked = 0x1ca914, kTranslated = 0x1ca940, kTranslationPushed = 0x1ca9e8, kPositionCopied = 0x1caa38, kPositionTurned = 0x1caa48, kMatrixPushed = 0x1caa7c, kChildrenPushed = 0x1cab3c, kKind8Pushed = 0x1cad10, kColTested = 0x1cad20, kAnimTransDone = 0x1cad34, kBspTested = 0x1cad4c, kPop = 0x1cad74, kPopped = 0x1cad80, kNextNode = 0x1ca7d8, kNode = 0x1ca7dc, kKind1Group = 0x1ca80c, kBoundsTest = 0x1ca850, kGroupMaterial = 0x1ca8b8, kGroupChildren = 0x1ca8f0, kKind2Lod = 0x1ca908, kKind3Translation = 0x1ca924, kTranslationMaterial = 0x1ca994, kTranslationChildren = 0x1ca9cc, kKind4Transform = 0x1ca9f0, kTransformMaterial = 0x1caae0, kTransformChildren = 0x1cab1c, kPushChildren = 0x1cab2c, kKind6Select = 0x1cab44, kKind6Material = 0x1cab88, kKind6Child = 0x1cabc0, kKind31Select = 0x1cabd8, kKind31Material = 0x1cac1c, kKind31Child = 0x1cac54, kKind8Single = 0x1cac70, kKind8Material = 0x1cacbc, kKind8Push = 0x1cacf4, kKind10Col = 0x1cad18, kKind17AnimTrans = 0x1cad28, kKind18Bsp = 0x1cad44, kKind25List = 0x1cad54, kPopNode = 0x1cad78
    };
    const RegVar boundsHit{call, v0}; // v0, role 9
    const RegVar lodChosen{call, v0}; // v0, role 13
    const RegVar stackEntry{call, v0}; // v0, role 18
    const RegVar animTransKept{call, v0}; // v0, role 41
    const RegVar popResult{call, v0}; // v0, role 44
    const RegVar headWord{call, v1}; // v1, role 21,25,28,31
    const RegVar translateWord{call, a0}; // a0, role 15
    const RegVar choiceOffset{call, a0}; // a0, role 30
    const RegVar groupWord{call, a2}; // a2, role 4
    const RegVar curStackAt{call, a2}; // a2, role 5,18
    const RegVar childrenLeft{call, a3}; // a3, role 3,6,11
    const RegVar visitNode{call, s0}; // s0, role 1
    const RegVar pushedStack{call, s2}; // s2, role 1
    const RegVar rotateMatrix{call, s3}; // s3, role 1
    const RegVar stackPageBase{call, s5}; // s5, role 1
    const RegVar nodeSlotAt{call, s6}; // s6, role 1
    const RegVar pointPageBase{call, s7}; // s7, role 1
    const RegVar matPageBase{call, fp}; // fp, role 1
    const RegVar curNode{call, s1}; // s1
    uint32_t currentNode = curNode; // what s1 holds (a resume re-enters here)
    uint32_t curStackPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t stackPointPage = call.reg(s7); // what s7 holds (a resume re-enters here)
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
    case kNextNode:
        goto nextNode;
    case kNode:
        goto node;
    case kKind1Group:
        goto kind1Group;
    case kBoundsTest:
        goto boundsTest;
    case kBoundsTested:
        goto boundsTested;
    case kGroupMaterial:
        goto groupMaterial;
    case kGroupChildren:
        goto groupChildren;
    case kKind2Lod:
        goto kind2Lod;
    case kLodPicked:
        goto lodPicked;
    case kKind3Translation:
        goto kind3Translation;
    case kTranslated:
        goto translated;
    case kTranslationMaterial:
        goto translationMaterial;
    case kTranslationChildren:
        goto translationChildren;
    case kTranslationPushed:
        goto translationPushed;
    case kKind4Transform:
        goto kind4Transform;
    case kPositionCopied:
        goto positionCopied;
    case kPositionTurned:
        goto positionTurned;
    case kMatrixPushed:
        goto matrixPushed;
    case kTransformMaterial:
        goto transformMaterial;
    case kTransformChildren:
        goto transformChildren;
    case kPushChildren:
        goto pushChildren;
    case kChildrenPushed:
        goto childrenPushed;
    case kKind6Select:
        goto kind6Select;
    case kKind6Material:
        goto kind6Material;
    case kKind6Child:
        goto kind6Child;
    case kKind31Select:
        goto kind31Select;
    case kKind31Material:
        goto kind31Material;
    case kKind31Child:
        goto kind31Child;
    case kKind8Single:
        goto kind8Single;
    case kKind8Material:
        goto kind8Material;
    case kKind8Push:
        goto kind8Push;
    case kKind8Pushed:
        goto kind8Pushed;
    case kKind10Col:
        goto kind10Col;
    case kColTested:
        goto colTested;
    case kKind17AnimTrans:
        goto kind17AnimTrans;
    case kAnimTransDone:
        goto animTransDone;
    case kKind18Bsp:
        goto kind18Bsp;
    case kBspTested:
        goto bspTested;
    case kKind25List:
        goto kind25List;
    case kPop:
        goto pop;
    case kPopNode:
        goto popNode;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {ra, 0xb0}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    matPageBase = 0x520000;
    matStackPage = matPageBase;
    pointPageBase = 0x520000;
    stackPointPage = pointPageBase;
    nodeSlotAt = call.sp() + offsetof(HdTraverse2Frame, node);
    stackPageBase = 0x520000;
    curStackPage = stackPageBase;
    as<HdTraverse2Frame>(call.sp())->savedS0 = call.reg64(s0);
    goto pop;
nextNode:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
node:
    {
        const uint32_t kindWord = as<hierhead>(currentNode)->word;
        const uint64_t nodeKind = wide(kindWord) & 0x3full;
        kindInTable = nodeKind < 0x20ull;
        const uint64_t nodeSaved = curNode.full();
        call.leave64(v0, nodeKind);
        call.leave(v1, kindInTable);
        visitNode.setFull(nodeSaved);
    }
    if (wide(kindInTable) == 0)
        goto pop;
    {
        const uint32_t kindJumpOffset = call.reg(v0) << 2;
        const uint32_t kindJumpAt = kindJumpOffset + 0x4f25a0u;
        hdTraverseJumps2 = element<&GameConst::hdTraverseJumps2>(kindJumpAt);
        call.leave(v0, kindJumpAt);
        call.leave(v1, 0x4f25a0u);
        call.leave(a0, hdTraverseJumps2);
    }
    {
        const uint32_t target = hdTraverseJumps2;
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(rdram, ctx, rt, target)) return;
        switch (target) { case 0x1cad74: goto pop; case 0x1ca80c: goto kind1Group; case 0x1ca908: goto kind2Lod; case 0x1ca924: goto kind3Translation; case 0x1ca9f0: goto kind4Transform; case 0x1cab44: goto kind6Select; case 0x1cac70: goto kind8Single; case 0x1cad18: goto kind10Col; case 0x1cad28: goto kind17AnimTrans; case 0x1cad44: goto kind18Bsp; case 0x1cad54: goto kind25List; case 0x1cabd8: goto kind31Select; default: break; }
        call.jumpGuest(target);
        return;
    }
kind1Group:
    boundsHalf2 = as<hierlod>(visitNode)->boundsHalf;
    call.leave(v0, boundsHalf2);
    call.leave(a0, curStackPage + 0x7a00);
    if (wide(boundsHalf2) == 0)
        goto popNode;
    {
        testFlags = as<hierlod>(currentNode)->testFlags;
        boundsFlag = wide(testFlags) & 0x2ull;
        call.leave(v1, testFlags);
    }
    {
        const bool c = boundsFlag == 0;
        call.leave64(v0, wide(testFlags) & 0x4ull);
        if (c)
            goto popNode;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto boundsTested;
    }
    {
        const uint32_t groupKindWord = as<hiergroup>(currentNode)->word;
        groupBspBits = wide(groupKindWord) & 0xfffffffffffc0000ull;
        call.leave64(v0, groupBspBits);
        call.leave(v1, 0xfffc0000u);
        call.leave(a0, 0x380000);
    }
    if (groupBspBits != 0x380000ull)
    {
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(currentNode)->radius);
    }
    else
    {
        call.leave(v0, 0);
        goto boundsTested;
    }
boundsTest:
    if (call.callGuest(8, kHdSphereTest, kBoundsTested, {argIn(a0, currentNode + 0x10), argIn(a1, stackPointPage + 0x7a10)})) return;
boundsTested:
    call.leave(a0, curStackPage + 0x7a00);
    if (boundsHit.full() == 0)
        goto popNode;
    {
        const uint32_t boundsHalf = as<hierlod>(currentNode)->boundsHalf;
        groupSurfWord = as<hiergroup>(currentNode)->word;
        const uint32_t firstChild = as<hiergroup>(currentNode)->firstChild;
        const uint32_t boundsHalfMinus1 = boundsHalf - 0x1;
        hasSurfaceGroup = wide(groupSurfWord) & 0xfffffffffffc0000ull;
        as<HdTraverse2Frame>(call.sp())->node = firstChild;
        call.leave(v0, firstChild);
        call.leave64(v1, hasSurfaceGroup);
        call.leave(a0, boundsHalf);
        call.leave(a2, groupSurfWord);
        childrenLeft = boundsHalfMinus1;
    }
    if (hasSurfaceGroup != 0)
    {
        const uint32_t hdCurStack = curStackPage + 0x7a00;
        const uint32_t surfaceGroup = groupSurfWord >> 18;
        const uint64_t nodeFields = as<HdCurStack>(hdCurStack)->nodeFields;
        const uint64_t keepMaskGroup1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskGroup2 = keepMaskGroup1 | 0xffffull;
        const uint64_t keepMaskGroup3 = keepMaskGroup2 << 16;
        const uint64_t keepSurfaceMaskGroup = keepMaskGroup3 | 0xffffull;
        const uint64_t surfaceHighGroup = wide(surfaceGroup) << 32;
        const uint64_t fieldsClearedGroup = nodeFields & keepSurfaceMaskGroup;
        const uint64_t nodeFields6 = fieldsClearedGroup | surfaceHighGroup;
        as<HdCurStack>(hdCurStack)->nodeFields = nodeFields6;
        const uint32_t groupMatWord = as<hiergroup>(currentNode)->word;
        call.leave64(v1, surfaceHighGroup);
        call.leave64(a0, keepSurfaceMaskGroup);
        groupWord = groupMatWord;
    }
groupMaterial:
    {
        hasMaterialGroup = groupWord.full() & 0x3ff80ull;
        hdCurStack3 = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialGroup);
        call.leave(a1, hdCurStack3);
    }
    if (hasMaterialGroup != 0)
    {
        const uint32_t materialBitsGroup = groupWord >> 7;
        const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack3)->nodeFields;
        const uint64_t materialGroup = wide(materialBitsGroup) & 0x7ffull;
        const uint64_t materialFieldGroup = materialGroup << 16;
        const uint64_t fieldsNoMaterialGroup = nodeFields2 & 0xfffffffff800ffffull;
        const uint64_t nodeFields7 = fieldsNoMaterialGroup | materialFieldGroup;
        as<HdCurStack>(hdCurStack3)->nodeFields = nodeFields7;
        call.leave64(v0, materialFieldGroup);
        call.leave64(v1, nodeFields7);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
groupChildren:
    curStackAt = curStackPage + 0x7a00;
    if (childrenLeft.full() == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, currentNode + 0x24);
    call.leave(t0, as<HdCurStack>(curStackAt)->animInst);
    call.leave(a1, call.read<uint16_t>((curStackAt + 0x28)));
    goto pushChildren;
kind2Lod:
    if (call.callGuest(8, kHdLodNode, kLodPicked, {argIn64(a0, visitNode.full()), argIn64(a1, nodeSlotAt.full())})) return;
lodPicked:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (lodChosen.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, curStackPage + 0x7a00);
    goto popNode;
kind3Translation:
    boundsHalf3 = as<hierlod>(visitNode)->boundsHalf;
    call.leave(v0, boundsHalf3);
    call.leave(s0, stackPointPage + 0x7a10);
    if (wide(boundsHalf3) == 0)
        goto pop;
    if (call.callGuest(8, kMathfSubVector, kTranslated, {argIn(a2, currentNode + 0x10), argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s0))})) return;
translated:
    {
        const uint32_t firstChild2 = as<hiertranslate>(currentNode)->firstChild;
        const uint32_t childCountHalf = as<hiertranslate>(currentNode)->childCountHalf;
        as<HdTraverse2Frame>(call.sp())->node = firstChild2;
        const uint32_t childCountHalfMinus1 = childCountHalf - 0x1;
        transSurfWord = as<hiertranslate>(currentNode)->word;
        hasSurfaceTrans = wide(transSurfWord) & 0xfffffffffffc0000ull;
        stackEntryTrans = call.reg(s0) - 0x10;
        call.leave(v0, firstChild2);
        call.leave64(v1, hasSurfaceTrans);
        call.leave(a0, transSurfWord);
        call.leave(a1, stackEntryTrans);
        childrenLeft = childCountHalfMinus1;
    }
    if (hasSurfaceTrans != 0)
    {
        const uint32_t surfaceTrans = transSurfWord >> 18;
        const uint64_t fieldsOldTrans = call.read<uint64_t>(stackEntryTrans + 0x28);
        const uint64_t keepMaskTrans1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskTrans2 = keepMaskTrans1 | 0xffffull;
        const uint64_t keepMaskTrans3 = keepMaskTrans2 << 16;
        const uint64_t keepSurfaceMaskTrans = keepMaskTrans3 | 0xffffull;
        const uint64_t surfaceHighTrans = wide(surfaceTrans) << 32;
        const uint64_t fieldsClearedTrans = fieldsOldTrans & keepSurfaceMaskTrans;
        const uint64_t fieldsWithSurfaceTrans = fieldsClearedTrans | surfaceHighTrans;
        call.write<uint64_t>(stackEntryTrans + 0x28, fieldsWithSurfaceTrans);
        const uint32_t transMatWord = as<hiertranslate>(currentNode)->word;
        call.leave64(v1, surfaceHighTrans);
        translateWord = transMatWord;
    }
translationMaterial:
    {
        hasMaterialTrans = translateWord.full() & 0x3ff80ull;
        hdCurStack4 = call.reg(s0) - 0x10;
        call.leave64(v0, hasMaterialTrans);
        call.leave(a1, hdCurStack4);
    }
    if (hasMaterialTrans != 0)
    {
        const uint32_t materialBitsTrans = translateWord >> 7;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack4)->nodeFields;
        const uint64_t materialTrans = wide(materialBitsTrans) & 0x7ffull;
        const uint64_t materialFieldTrans = materialTrans << 16;
        const uint64_t fieldsNoMaterialTrans = nodeFields3 & 0xfffffffff800ffffull;
        const uint64_t fieldsWithMaterialTrans = fieldsNoMaterialTrans | materialFieldTrans;
        call.write<uint64_t>(hdCurStack4 + 0x28, fieldsWithMaterialTrans);
        call.leave64(v1, fieldsWithMaterialTrans);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
translationChildren:
    stackEntry = call.reg(s0) - 0x10;
    if (childrenLeft.full() == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    if (call.callGuest(8, kHdPush, kTranslationPushed, {argIn(a0, currentNode + 0x20), argIn(t0, as<HdCurStack>(stackEntry)->animInst), argIn64(a2, call.reg64(s0)), argIn(a1, call.read<uint16_t>((stackEntry + 0x28)))})) return;
translationPushed:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind4Transform:
    {
        const uint32_t hdCurStack2 = curStackPage + 0x7a00;
        nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationX);
        pointX = as<HdCurStack>(hdCurStack2)->pointX;
        const uint32_t pointAt = hdCurStack2 + offsetof(HdCurStack, point);
        pointY = as<HdCurStack>(hdCurStack2)->pointY;
        const uint64_t destination = call.reg64(sp);
        pointX2 = bozo::fsub(ctx, pointX, nodeTranslationX);
        f[1] = pointX2;
        pointZ = as<HdCurStack>(hdCurStack2)->pointZ;
        const uint32_t transformMatrixAt = call.reg(s0) + 0x10;
        {
            as<HdCurStack>(hdCurStack2)->pointX = pointX2;
            const uint32_t nodeTranslationY = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationY);
            const uint32_t localY = bozo::fsub(ctx, pointY, nodeTranslationY);
            as<HdCurStack>(hdCurStack2)->pointY = localY;
            const uint32_t nodeTranslationZ = std::bit_cast<uint32_t>(as<hierrotate>(call.reg(s0))->translationZ);
            const uint32_t localZ = bozo::fsub(ctx, pointZ, nodeTranslationZ);
            as<HdCurStack>(hdCurStack2)->pointZ = localZ;
            f[0] = nodeTranslationZ;
            f[2] = localY;
            f[3] = localZ;
        }
        call.leave64(a0, destination);
        call.leave(a1, pointAt);
        pushedStack = hdCurStack2;
        hdCurStack2Saved = pushedStack;
        rotateMatrix = transformMatrixAt;
        call.leave(s4, pointAt);
    }
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    if (call.callGuest(8, kTransform, kPositionTurned, {argIn64(a0, rotateMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(s4))})) return;
positionTurned:
    {
        const uint32_t hdMatIdx = sdata->hdMatIdx;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx)) < 1200;
        hdMatIdx2 = hdMatIdx + 1;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx2);
    }
    if (wide(matStackRoom) != 0)
    {
        {
            const uint32_t parentMatIdx = call.read<uint16_t>((hdCurStack2Saved + 0x28));
            const uint32_t matStackBase = matStackPage + 0x7a40;
            const uint32_t newMatrixOffset = hdMatIdx2 << 6;
            const uint32_t parentMatrixOffset = parentMatIdx << 6;
            const uint32_t newMatrixAt = newMatrixOffset + matStackBase;
            const uint32_t lhs = parentMatrixOffset + matStackBase;
            const uint64_t rhs = rotateMatrix.full();
            sdata->hdMatIdx = hdMatIdx2;
            call.leave(v0, matStackBase);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs)})) return;
        }
    }
matrixPushed:
    {
        const uint32_t firstChild3 = as<hierrotate>(currentNode)->firstChild;
        const uint64_t surfaceMaskXform = 0xfffcull << 16;
        const uint32_t childCountHalf2 = as<hierrotate>(currentNode)->childCountHalf;
        const uint32_t matIdxHalf = call.read<uint16_t>(sym::hdMatIdx);
        as<HdTraverse2Frame>(call.sp())->node = firstChild3;
        as<HdCurStack>(hdCurStack2Saved)->matrixIndex = matIdxHalf;
        headWords = as<hierrotate>(currentNode)->headWords;
        hasSurfaceXform = headWords & surfaceMaskXform;
        const uint32_t childCountHalf2Minus1 = childCountHalf2 - 0x1;
        call.leave64(v0, hasSurfaceXform);
        call.leave64(v1, headWords);
        call.leave(a0, childCountHalf2);
        call.leave(a1, firstChild3);
        childrenLeft = childCountHalf2Minus1;
    }
    if (hasSurfaceXform != 0)
    {
        const uint64_t headWordsShifted = headWords << 14;
        const uint64_t surfaceRawXform = static_cast<uint64_t>(static_cast<int64_t>(headWordsShifted) >> 32);
        const uint64_t fieldsOldXform = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t keepMaskXform1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskXform2 = keepMaskXform1 | 0xffffull;
        const uint64_t keepMaskXform3 = keepMaskXform2 << 16;
        const uint64_t keepSurfaceMaskXform = keepMaskXform3 | 0xffffull;
        const uint64_t surfaceXform = surfaceRawXform & 0x3fffull;
        const uint64_t fieldsClearedXform = fieldsOldXform & keepSurfaceMaskXform;
        const uint64_t surfaceFieldXform = surfaceXform << 32;
        const uint64_t fieldsWithSurfaceXform = fieldsClearedXform | surfaceFieldXform;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, fieldsWithSurfaceXform);
        const uint64_t headWords2 = as<hierrotate>(currentNode)->headWords;
        headWord.setFull(headWords2);
        call.leave64(a0, fieldsWithSurfaceXform);
    }
transformMaterial:
    {
        hasMaterialXform = headWord.full() & 0x3ff80ull;
        call.leave64(v0, hasMaterialXform);
    }
    if (hasMaterialXform != 0)
    {
        const uint64_t headWordShiftedXform = headWord.full() << 25;
        const uint64_t materialRawXform = static_cast<uint64_t>(static_cast<int64_t>(headWordShiftedXform) >> 32);
        const uint64_t fieldsOldXform2 = call.read<uint64_t>(hdCurStack2Saved + 0x28);
        const uint64_t materialXform = materialRawXform & 0x7ffull;
        const uint64_t fieldsNoMaterialXform = fieldsOldXform2 & 0xfffffffff800ffffull;
        const uint64_t materialFieldXform = materialXform << 16;
        const uint64_t fieldsWithMaterialXform = fieldsNoMaterialXform | materialFieldXform;
        call.write<uint64_t>(hdCurStack2Saved + 0x28, fieldsWithMaterialXform);
        call.leave64(v0, materialFieldXform);
        call.leave64(v1, 0xfffffffff800ffffull);
    }
transformChildren:
    call.leave(a0, currentNode + 0x54);
    if (childrenLeft.full() == 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(t0, as<HdCurStack>(hdCurStack2Saved)->animInst);
    call.leave(a1, sdata->hdMatIdx);
pushChildren:
    {
        call.leave(a2, (sym::hdCurStack_527a00.address + 0x10));
    }
    // hdCurStack_527a00+0x10;
     if (call.callGuest(8, kHdPush, kChildrenPushed)) return;
childrenPushed:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind6Select:
    {
        sel6SurfWord = as<hierswitch>(call.reg(s0))->word;
        hasSurfaceSel6 = wide(sel6SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack5 = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceSel6);
        call.leave(v1, sel6SurfWord);
        call.leave(a1, hdCurStack5);
    }
    if (hasSurfaceSel6 != 0)
    {
        const uint32_t surfaceSel6 = sel6SurfWord >> 18;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack5)->nodeFields;
        const uint64_t keepMaskSel6a = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskSel6b = keepMaskSel6a | 0xffffull;
        const uint64_t keepMaskSel6c = keepMaskSel6b << 16;
        const uint64_t keepSurfaceMaskSel6 = keepMaskSel6c | 0xffffull;
        const uint64_t surfaceHighSel6 = wide(surfaceSel6) << 32;
        const uint64_t fieldsClearedSel6 = nodeFields4 & keepSurfaceMaskSel6;
        const uint64_t nodeFields5 = fieldsClearedSel6 | surfaceHighSel6;
        as<HdCurStack>(hdCurStack5)->nodeFields = nodeFields5;
        const uint32_t sel6MatWord = as<hierswitch>(currentNode)->word;
        headWord = sel6MatWord;
        call.leave64(a0, keepSurfaceMaskSel6);
    }
kind6Material:
    {
        hasMaterialSel6 = headWord.full() & 0x3ff80ull;
        stackEntrySel6Mat = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialSel6);
        call.leave(a1, stackEntrySel6Mat);
    }
    if (hasMaterialSel6 != 0)
    {
        const uint32_t materialBitsSel6 = headWord >> 7;
        const uint64_t fieldsOldSel6 = call.read<uint64_t>(stackEntrySel6Mat + 0x28);
        const uint64_t materialSel6 = wide(materialBitsSel6) & 0x7ffull;
        const uint64_t materialFieldSel6 = materialSel6 << 16;
        const uint64_t fieldsNoMaterialSel6 = fieldsOldSel6 & 0xfffffffff800ffffull;
        const uint64_t fieldsWithMaterialSel6 = fieldsNoMaterialSel6 | materialFieldSel6;
        call.write<uint64_t>(stackEntrySel6Mat + 0x28, fieldsWithMaterialSel6);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
kind6Child:
    {
        const uint32_t selected = as<hierswitch>(currentNode)->selected;
        const uint32_t selectedOffset = selected << 2;
        const uint32_t hierswitch2 = currentNode + selectedOffset;
        const uint32_t children = as<hierswitch>(hierswitch2)->children[0];
        as<HdTraverse2Frame>(call.sp())->node = children;
        call.leave(v0, hierswitch2);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
kind31Select:
    // type: s1 HierTableSwitch
    {
        sel31SurfWord = as<HierTableSwitch>(call.reg(s0))->word;
        hasSurfaceSel31 = wide(sel31SurfWord) & 0xfffffffffffc0000ull;
        stackEntrySel31 = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceSel31);
        call.leave(v1, sel31SurfWord);
        call.leave(a1, stackEntrySel31);
    }
    if (hasSurfaceSel31 != 0)
    {
        const uint32_t surfaceSel31 = sel31SurfWord >> 18;
        const uint64_t fieldsOldSel31 = call.read<uint64_t>(stackEntrySel31 + 0x28);
        const uint64_t keepMaskSel31a = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskSel31b = keepMaskSel31a | 0xffffull;
        const uint64_t keepMaskSel31c = keepMaskSel31b << 16;
        const uint64_t keepSurfaceMaskSel31 = keepMaskSel31c | 0xffffull;
        const uint64_t surfaceHighSel31 = wide(surfaceSel31) << 32;
        const uint64_t fieldsClearedSel31 = fieldsOldSel31 & keepSurfaceMaskSel31;
        const uint64_t fieldsWithSurfaceSel31 = fieldsClearedSel31 | surfaceHighSel31;
        call.write<uint64_t>(stackEntrySel31 + 0x28, fieldsWithSurfaceSel31);
        const uint32_t sel31MatWord = as<HierTableSwitch>(currentNode)->word;
        headWord = sel31MatWord;
        call.leave64(a0, keepSurfaceMaskSel31);
    }
kind31Material:
    {
        hasMaterialSel31 = headWord.full() & 0x3ff80ull;
        stackEntrySel31Mat = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialSel31);
        call.leave(a1, stackEntrySel31Mat);
    }
    if (hasMaterialSel31 != 0)
    {
        const uint32_t materialBitsSel31 = headWord >> 7;
        const uint64_t fieldsOldSel31Mat = call.read<uint64_t>(stackEntrySel31Mat + 0x28);
        const uint64_t materialSel31 = wide(materialBitsSel31) & 0x7ffull;
        const uint64_t materialFieldSel31 = materialSel31 << 16;
        const uint64_t fieldsNoMaterialSel31 = fieldsOldSel31Mat & 0xfffffffff800ffffull;
        const uint64_t fieldsWithMaterialSel31 = fieldsNoMaterialSel31 | materialFieldSel31;
        call.write<uint64_t>(stackEntrySel31Mat + 0x28, fieldsWithMaterialSel31);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
kind31Child:
    // type: s1 HierTableSwitch
    choice = as<HierTableSwitch>(currentNode)->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + currentNode;
        const uint32_t child = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HdTraverse2Frame>(call.sp())->node = child;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child);
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
kind8Single:
    // type: s0 hierhead
    {
        const uint32_t singleNext = as<hierhead>(call.reg(s0))->word4;
        as<HdTraverse2Frame>(call.sp())->node = singleNext;
        // type: s0 hierhead
        singleSurfWord = as<hierhead>(call.reg(s0))->word;
        hasSurfaceSingle = wide(singleSurfWord) & 0xfffffffffffc0000ull;
        stackEntrySingle = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceSingle);
        call.leave(v1, singleSurfWord);
        call.leave(a1, stackEntrySingle);
    }
    if (hasSurfaceSingle != 0)
    {
        const uint32_t surfaceSingle = singleSurfWord >> 18;
        const uint64_t fieldsOldSingle = call.read<uint64_t>(stackEntrySingle + 0x28);
        const uint64_t keepMaskSingle1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskSingle2 = keepMaskSingle1 | 0xffffull;
        const uint64_t keepMaskSingle3 = keepMaskSingle2 << 16;
        const uint64_t keepSurfaceMaskSingle = keepMaskSingle3 | 0xffffull;
        const uint64_t surfaceHighSingle = wide(surfaceSingle) << 32;
        const uint64_t fieldsClearedSingle = fieldsOldSingle & keepSurfaceMaskSingle;
        const uint64_t fieldsWithSurfaceSingle = fieldsClearedSingle | surfaceHighSingle;
        call.write<uint64_t>(stackEntrySingle + 0x28, fieldsWithSurfaceSingle);
        // type: s1 hierhead
        const uint32_t singleMatWord = as<hierhead>(currentNode)->word;
        headWord = singleMatWord;
        call.leave64(a0, keepSurfaceMaskSingle);
    }
kind8Material:
    {
        hasMaterialSingle = headWord.full() & 0x3ff80ull;
        stackEntrySingleMat = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialSingle);
        call.leave(a1, stackEntrySingleMat);
    }
    if (hasMaterialSingle != 0)
    {
        const uint32_t materialBitsSingle = headWord >> 7;
        const uint64_t fieldsOldSingleMat = call.read<uint64_t>(stackEntrySingleMat + 0x28);
        const uint64_t materialSingle = wide(materialBitsSingle) & 0x7ffull;
        const uint64_t materialFieldSingle = materialSingle << 16;
        const uint64_t fieldsNoMaterialSingle = fieldsOldSingleMat & 0xfffffffff800ffffull;
        const uint64_t fieldsWithMaterialSingle = fieldsNoMaterialSingle | materialFieldSingle;
        call.write<uint64_t>(stackEntrySingleMat + 0x28, fieldsWithMaterialSingle);
        call.leave64(v1, fieldsWithMaterialSingle);
    }
kind8Push:
    {
        const uint32_t stackEntryPush = curStackPage + 0x7a00;
        const uint32_t cursor = currentNode + 8;
        const uint32_t instance = call.read<uint32_t>(stackEntryPush + 0x30);
        const uint32_t vector = stackEntryPush + 0x10;
        const uint32_t half = call.read<uint16_t>((stackEntryPush + 0x28));
        call.leave(v0, stackEntryPush);
        if (call.callGuest(8, kHdPush, kKind8Pushed, {argIn(a0, cursor), argIn(a1, half), argIn(a2, vector), argIn(a3, 1), argIn(t0, instance)})) return;
    }
kind8Pushed:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
kind10Col:
    if (call.callGuest(8, kHdColNode, kColTested, {argIn64(a0, call.reg64(s0))})) return;
colTested:
    call.leave(a0, curStackPage + 0x7a00);
    goto popNode;
kind17AnimTrans:
    if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn64(a0, call.reg64(s0)), argIn64(a1, nodeSlotAt.full())})) return;
animTransDone:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (animTransKept.full() != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave(a0, curStackPage + 0x7a00);
    goto popNode;
kind18Bsp:
    if (call.callGuest(8, kHdBspNode, kBspTested, {argIn64(a0, call.reg64(s0))})) return;
bspTested:
    call.leave(a0, curStackPage + 0x7a00);
    goto popNode;
kind25List:
    childCount = as<animCharInstance>(call.reg(s0))->childCount;
    call.leave(a3, childCount);
    curStackAt = curStackPage + 0x7a00;
    if (wide(childCount) != 0)
    {
        if (call.callGuest(8, kHdPush, kPop, {argIn64(t0, curNode.full()), argIn(a1, call.read<uint16_t>((curStackAt + 0x28))), argIn(a0, currentNode + 0x2c), argIn(a2, curStackAt + 0x10)})) return;
    }
pop:
    call.leave(a0, curStackPage + 0x7a00);
popNode:
    if (call.callGuest(8, kHdPop, kPopped, {argIn64(a1, nodeSlotAt.full())})) return;
popped:
    curNode = as<HdTraverse2Frame>(call.sp())->node;
    currentNode = curNode;
    if (static_cast<int64_t>(popResult.full()) >= 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
    call.leave64(ra, as<HdTraverse2Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HdTraverse2Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HdTraverse2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdTraverse2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdTraverse2Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HdTraverse2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HdTraverse2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HdTraverse2Frame>(call.sp())->savedS2);
    curNode.setFull(as<HdTraverse2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdTraverse2Frame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1ca798, 0x1ca7d8u, 0x1ca7dcu, 0x1ca80cu, 0x1ca850u, 0x1ca85cu, 0x1ca8b8u, 0x1ca8f0u, 0x1ca908u, 0x1ca914u, 0x1ca924u, 0x1ca940u, 0x1ca994u, 0x1ca9ccu, 0x1ca9e8u, 0x1ca9f0u, 0x1caa38u, 0x1caa48u, 0x1caa7cu, 0x1caae0u, 0x1cab1cu, 0x1cab2cu, 0x1cab3cu, 0x1cab44u, 0x1cab88u, 0x1cabc0u, 0x1cabd8u, 0x1cac1cu, 0x1cac54u, 0x1cac70u, 0x1cacbcu, 0x1cacf4u, 0x1cad10u, 0x1cad18u, 0x1cad20u, 0x1cad28u, 0x1cad34u, 0x1cad44u, 0x1cad4cu, 0x1cad54u, 0x1cad74u, 0x1cad78u, 0x1cad80u);
TMB_WAITS(0x1ca798);

// void hdColGrid(void): collides the car with the world through the collision grid colGrid. hdTraceId_4fb86c += 1;
// four cell slots sp + 0..0xc start at -1 (copied from 0x4f2510 with ldl/ldr/sdl/sdr), their count sp + 0x30 = 0. The
// reach r (f21) is the car root node's radius +0x1c for a node of kind 1 or 2 (**hdCsTestPts_4fbe78), else 30. The
// four corners (-r, r), (r, r), (r, -r), (-r, -r) around the car's position (*hdCsTestPts + 0x10) that lie in the
// grid (x over +0xc and under +0x14, y over +0x10 and under +0x18) give the cell floor((y - +0x10) / +8) * width
// (halfword +4) + floor((x - +0xc) / +8) (floorf, 1 / +8 in f22), added when not already listed. For each listed
// cell, each entry of its chain (colGrid + 0x20 + 4 * cell, linked by word +0) whose group (+4) was not seen this
// frame (group +0 != hdTraceId, then set to it): the stack is reset (hdMatIdx = 0, hdStackIdx_4fbeac = 0,
// hdCurStack_527a00 +0x28 with its code bits 32..45 = 1 and material cleared, halfword +0x28 = 0, +0x30 = 0,
// vu0UnitMatrix(hdMatStack_527a40), the position +0x10 = *hdEndPt_4fbe7c (a 128-bit copy), tracingGrid_4fbeb0 = 1);
// the group's nodes before the last (count +4, nodes at +8) are applied inline by kind (jump table 0x4f2520): 1: the
// bounds test (bit 4 of +0xa skips it, a BSP word fails it, else hdSphereTest(node + 0x10, radius +0x1c, hdCurStack +
// 0x10)), codes copied (as hdTraverse: word >> 18 to bits 32..45 and (word >> 7) & 0x7ff to bits 16..26 of the
// entry's +0x28); 3: codes, the position -= node + 0x10 (with children); 4: the position -= node +0x40.. and turned
// by node + 0x10 (0x1da1e8), a new matrix (hdMatIdx + 1, under 1200) = node * the previous one (mathfMulMatrix3x3),
// codes from the 64-bit word; 6 / 31: codes, and the child picked by byte +8 (+0xc + 4 * b, or 20 * b) has to be the
// group's next node; 17: hdAnimTransNode(node, the next slot) has to return nonzero; 25: hdCurStack +0x30 = node; 9
// and a node without children (+8) stop it (fp = 1); others go on. When nothing stopped it, the codes are copied to
// hdStack_525480 +0x28, the last node is pushed (hdPush(group + 8 + 4 * k, hdMatIdx, hdCurStack + 0x10, 1, hdCurStack
// +0x30)), csTraverse_4fb870 = tracingGrid = 0 and hdTraverse(that slot) walks it. s6 the chain entry, s3 the node
// index, s0 the next index / hdCurStack, fp 1 when stopped, s7 0x520000, s2 / s4 / s5 / s1 the node, hdCurStack, node
// + 0x10 and sp + 0x20 for kind 4; f20 a floor, f21 / f23 +-r, f22 1 / cell; sp + 0x10 a corner, sp + 0x34 the cell
// index.
TMB_ROUTINE(0x1c9bf8, "hdColGrid__Fv", calls, none)
{
    uint32_t hdCurStack4;
    uint32_t stackEntryGroupMat;
    uint32_t stackEntryTrans;
    uint32_t stackEntryTransMat;
    uint32_t hdCurStack5;
    uint32_t hdCurStack6;
    uint32_t hdCurStack7;
    uint32_t hdCurStack8;
    uint32_t cell1;
    uint32_t cell12;
    uint32_t cellCount;
    uint32_t colGrid;
    uint32_t hdMatIdx;
    uint64_t headWords;
    uint32_t nodes4;
    uint32_t nodes6;
    uint32_t nodes9;
    uint32_t sel31SurfWord;
    uint32_t groupSurfWord;
    uint32_t transSurfWord;
    uint32_t sel6SurfWord;
    uint32_t corner2Cell;
    uint32_t corner3Cell;
    uint32_t corner4Cell;
    uint32_t cell0;
    uint32_t cell02;
    uint32_t cell03;
    uint32_t cells2;
    uint32_t child;
    uint32_t children;
    uint32_t hdColGridJumps2;
    uint32_t hdTraceId_4fb86c2;
    uint32_t nodes10;
    uint32_t nodes7;
    uint32_t nodes8;
    uint32_t traceId;
    uint64_t skipBounds;
    uint64_t groupBspBits;
    uint64_t hasSurfaceGroup;
    uint64_t hasMaterialGroup;
    uint64_t hasSurfaceTrans;
    uint64_t hasMaterialTrans;
    uint32_t matStackRoom;
    uint64_t hasSurfaceXform;
    uint64_t hasMaterialXform;
    uint64_t hasSurfaceSel6;
    uint64_t hasMaterialSel6;
    uint64_t hasSurfaceSel31;
    uint64_t hasMaterialSel31;
    uint32_t beforeLastNode;
    uint32_t moreCells;
    uint32_t countMinus1;
    uint32_t kindInTable;
    uint64_t rootKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTraverse = 0x1ca798, kHdSphereTest = 0x1cadb8, kHdPush = 0x1cae18, kHdAnimTransNode = 0x1cd180, kTransform = 0x1da1e8, kMathfMulMatrix3x3 = 0x1da428, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kVu0UnitMatrix = 0x1dcd20, kFloorf = 0x2139b8, kCorner1 = 0x1c9cbc, kCorner1Placed = 0x1c9cd4, kCorner1Row = 0x1c9d4c, kCorner1Column = 0x1c9d68, kCorner2 = 0x1c9da0, kCorner2Placed = 0x1c9db8, kCorner2Row = 0x1c9e1c, kCorner2Column = 0x1c9e38, kCorner3 = 0x1c9e98, kCorner3Placed = 0x1c9eb0, kCorner3Row = 0x1c9f14, kCorner3Column = 0x1c9f30, kCorner4 = 0x1c9f98, kCorner4Placed = 0x1c9fb0, kCorner4Row = 0x1ca018, kCorner4Column = 0x1ca034, kStackReset = 0x1ca12c, kBoundsTested = 0x1ca1f0, kTranslated = 0x1ca33c, kPositionCopied = 0x1ca3a8, kPositionTurned = 0x1ca3b8, kMatrixPushed = 0x1ca3ec, kAnimTransDone = 0x1ca624, kLastPushed = 0x1ca710, kTraversed = 0x1ca724, kNode = 0x1ca170, kEntry = 0x1ca0d8, kCell = 0x1ca0a8, kRootRadius = 0x1c9c9c, kCorners = 0x1c9ca4, kSecondCorner = 0x1c9d8c, kThirdCorner = 0x1c9e84, kFourthCornerReload = 0x1c9f84, kFourthCorner = 0x1c9f88, kCellsReload = 0x1ca090, kCells = 0x1ca094, kCellChain = 0x1ca0ac, kKind1Group = 0x1ca1a8, kBoundsTest = 0x1ca1e0, kGroupMaterial = 0x1ca23c, kGroupChildren = 0x1ca274, kGroupMissed = 0x1ca290, kKind3Translation = 0x1ca29c, kTranslationMaterial = 0x1ca2e8, kTranslationChildren = 0x1ca320, kTranslationEmpty = 0x1ca344, kKind4Transform = 0x1ca354, kTransformMaterial = 0x1ca43c, kTransformChildren = 0x1ca47c, kKind6Select = 0x1ca494, kKind6Material = 0x1ca4e0, kKind6Child = 0x1ca518, kKind31Select = 0x1ca550, kKind31Material = 0x1ca59c, kKind31Child = 0x1ca5d4, kKind17AnimTrans = 0x1ca610, kKind25List = 0x1ca638, kKind9Stop = 0x1ca650, kNextNodeReload = 0x1ca65c, kNextNode = 0x1ca664, kNextNodeCount = 0x1ca668, kCheckNode = 0x1ca66c, kTraverse = 0x1ca680, kNextEntry = 0x1ca728, kEmptyCell = 0x1ca738, kCheckCell = 0x1ca744, kRestore = 0x1ca754
    };
    const RegVar grid{call, v0}; // v0, role 13,16,22,24,31,33,42
    const RegVar boundsHit{call, v0}; // v0, role 62
    const RegVar childTotal{call, v0}; // v0, role 65
    const RegVar halfChildren{call, v0}; // v0, role 68,79
    const RegVar choiceOffset{call, v0}; // v0, role 87
    const RegVar animTransKept{call, v0}; // v0, role 91
    const RegVar cellsUsed{call, v1}; // v1, role 26,33
    const RegVar endPtAt{call, v1}; // v1, role 38
    const RegVar headWord{call, v1}; // v1, role 49,52,61,64,67
    const RegVar rootNode{call, a0}; // a0, role 9
    const RegVar curTraceId{call, a0}; // a0, role 36
    const RegVar kindIndex{call, a0}; // a0, role 37
    const RegVar cornerCell{call, a1}; // a1, role 23,28
    const RegVar nodeSlotOffset{call, a1}; // a1, role 34
    const RegVar stackPage{call, a1}; // a1, role 35
    const RegVar switchChoice{call, a1}; // a1, role 53
    const RegVar gridAt{call, a2}; // a2, role 25
    const RegVar nodeList{call, a2}; // a2, role 33
    const RegVar translateNode{call, a2}; // a2, role 37
    const RegVar cellInitAt{call, a3}; // a3, role 1,2,3,4
    const RegVar switchNode{call, a3}; // a3, role 36
    const RegVar tableSwitchNode{call, a3}; // a3, role 37
    const RegVar cornerPtr{call, s0}; // s0, role 1
    const RegVar curStackEntry{call, s0}; // s0, role 2,14
    const RegVar stackPointAt{call, s0}; // s0, role 3
    const RegVar groupNode{call, s0}; // s0, role 4
    const RegVar nextNodeCursor{call, s0}; // s0, role 5,6,8,9,10,11,12
    const RegVar pointPtr{call, s0}; // s0, role 7
    const RegVar lastSlotByte{call, s0}; // s0, role 13
    const RegVar matrixAt{call, s5}; // s5, role 1
    const RegVar rotateNode{call, s2}; // s2
    const RegVar groupNodeIndex{call, s3}; // s3
    const RegVar rotateStack{call, s4}; // s4
    const RegVar cellEntry{call, s6}; // s6
    const RegVar curStackPage{call, s7}; // s7
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridMaxX = f[0]; // f0, role 12,21,30,39
    uint32_t &gridMaxY = f[0]; // f0, role 13,22,31,40
    uint32_t &floorRow = f[0]; // f0, role 14,23,32,41
    uint32_t &floorColumn = f[0]; // f0, role 16,25,34,43
    uint32_t &gridMinX = f[0]; // f0, role 20,29,38
    uint32_t &nodeTranslationX = f[0]; // f0, role 51
    uint32_t &gridMinY = f[1]; // f1, role 12,19,26,33
    uint32_t &testX = f[1]; // f1, role 18,25,32
    uint32_t &stackPointY = f[1]; // f1, role 43
    uint32_t &firstCornerX = f[3]; // f3, role 11
    uint32_t &stackPointX = f[3]; // f3, role 32
    uint32_t &localPointX = f[3]; // f3, role 33
    uint32_t &testY = f[12]; // f12, role 12,21,31,42
    uint32_t &rowOffset = f[12]; // f12, role 13,22,34,43
    uint32_t &cellRow = f[20]; // f20, role 1,3,5,7
    uint32_t &gridCellSize = f[2]; // f2
    uint32_t &cornerOffsetY = f[13]; // f13
    uint32_t &cornerOffsetZ = f[14]; // f14
    uint32_t &reach = f[21]; // f21
    uint32_t &invCellSize = f[22]; // f22
    uint32_t &negReach = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kRootRadius:
        goto rootRadius;
    case kCorners:
        goto corners;
    case kCorner1:
        goto corner1;
    case kCorner1Placed:
        goto corner1Placed;
    case kCorner1Row:
        goto corner1Row;
    case kCorner1Column:
        goto corner1Column;
    case kSecondCorner:
        goto secondCorner;
    case kCorner2:
        goto corner2;
    case kCorner2Placed:
        goto corner2Placed;
    case kCorner2Row:
        goto corner2Row;
    case kCorner2Column:
        goto corner2Column;
    case kThirdCorner:
        goto thirdCorner;
    case kCorner3:
        goto corner3;
    case kCorner3Placed:
        goto corner3Placed;
    case kCorner3Row:
        goto corner3Row;
    case kCorner3Column:
        goto corner3Column;
    case kFourthCornerReload:
        goto fourthCornerReload;
    case kFourthCorner:
        goto fourthCorner;
    case kCorner4:
        goto corner4;
    case kCorner4Placed:
        goto corner4Placed;
    case kCorner4Row:
        goto corner4Row;
    case kCorner4Column:
        goto corner4Column;
    case kCellsReload:
        goto cellsReload;
    case kCells:
        goto cells;
    case kCell:
        goto cell;
    case kCellChain:
        goto cellChain;
    case kEntry:
        goto entry;
    case kStackReset:
        goto stackReset;
    case kNode:
        goto node;
    case kKind1Group:
        goto kind1Group;
    case kBoundsTest:
        goto boundsTest;
    case kBoundsTested:
        goto boundsTested;
    case kGroupMaterial:
        goto groupMaterial;
    case kGroupChildren:
        goto groupChildren;
    case kGroupMissed:
        goto groupMissed;
    case kKind3Translation:
        goto kind3Translation;
    case kTranslationMaterial:
        goto translationMaterial;
    case kTranslationChildren:
        goto translationChildren;
    case kTranslated:
        goto translated;
    case kTranslationEmpty:
        goto translationEmpty;
    case kKind4Transform:
        goto kind4Transform;
    case kPositionCopied:
        goto positionCopied;
    case kPositionTurned:
        goto positionTurned;
    case kMatrixPushed:
        goto matrixPushed;
    case kTransformMaterial:
        goto transformMaterial;
    case kTransformChildren:
        goto transformChildren;
    case kKind6Select:
        goto kind6Select;
    case kKind6Material:
        goto kind6Material;
    case kKind6Child:
        goto kind6Child;
    case kKind31Select:
        goto kind31Select;
    case kKind31Material:
        goto kind31Material;
    case kKind31Child:
        goto kind31Child;
    case kKind17AnimTrans:
        goto kind17AnimTrans;
    case kAnimTransDone:
        goto animTransDone;
    case kKind25List:
        goto kind25List;
    case kKind9Stop:
        goto kind9Stop;
    case kNextNodeReload:
        goto nextNodeReload;
    case kNextNode:
        goto nextNode;
    case kNextNodeCount:
        goto nextNodeCount;
    case kCheckNode:
        goto checkNode;
    case kTraverse:
        goto traverse;
    case kLastPushed:
        goto lastPushed;
    case kTraversed:
        goto traversed;
    case kNextEntry:
        goto nextEntry;
    case kEmptyCell:
        goto emptyCell;
    case kCheckCell:
        goto checkCell;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x100, {{ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    {
        as<HdColGridFrame>(call.sp())->savedF23 = f[23];
        as<HdColGridFrame>(call.sp())->savedF22 = f[22];
        as<HdColGridFrame>(call.sp())->savedF21 = f[21];
        as<HdColGridFrame>(call.sp())->savedF20 = f[20];
        cellInitAt = 0x4f2510u;
    }
    {
        const uint64_t cellInitLowPart = tmb::decomp::lifted::ldl(call, (cellInitAt + 7), call.reg64(v1));
        const uint64_t cellInitLow = tmb::decomp::lifted::ldr(call, cellInitAt, cellInitLowPart);
        const uint64_t cellInitHighPart = tmb::decomp::lifted::ldl(call, (cellInitAt + 0xf), call.reg64(a1));
        const uint64_t cellInitHigh = tmb::decomp::lifted::ldr(call, (cellInitAt + 8), cellInitHighPart);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdColGridFrame, cellListTop0)), cellInitLow);
        tmb::decomp::lifted::sdr(call, call.sp(), cellInitLow);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(HdColGridFrame, cellListTop1)), cellInitHigh);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(HdColGridFrame, cell2)), cellInitHigh);
    }
    {
        as<HdColGridFrame>(call.sp())->cellCount = 0;
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint32_t hdTraceId_4fb86c = sdata->hdTraceId_4fb86c;
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs;
        const uint32_t hdTraceId_4fb86c3 = hdTraceId_4fb86c + 1;
        const uint32_t epNode = as<HierCsPool>(cs)->epNode;
        sdata->hdTraceId_4fb86c = hdTraceId_4fb86c3;
        const uint32_t rootWord = as<hierhead>(epNode)->word;
        rootKind = wide(rootWord) & 0x3full;
        call.leave(v0, 1);
        call.leave64(v1, rootKind);
        rootNode = epNode;
        call.leave(a1, 2);
    }
    if (rootKind != 2ull)
    {
        call.leave(at, 0x41f00000); // 30.0f
        reach = 0x41f00000u;
        if (rootKind != 1ull)
        {
            negReach = 0x41f00000u ^ 0x80000000;
            goto corners;
        }
    }
rootRadius:
    reach = std::bit_cast<uint32_t>(as<hierlod>(rootNode)->radius);
    negReach = reach ^ 0x80000000;
corners:
    cornerPtr = call.sp() + offsetof(HdColGridFrame, cornerX);
    cornerOffsetZ = 0;
    call.move(a0, s0);
    cornerOffsetY = reach;
    f[12] = negReach;
    if (call.callGuest(8, kMathfSetFVector, kCorner1)) return;
corner1:
    {
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint64_t corner1Out = cornerPtr.full();
        const uint64_t rhs = cornerPtr.full();
        const uint32_t cs2 = as<HdCsTestPts>(hdCsTestPts_4fbe782)->cs;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, hdCsTestPts_4fbe782);
        if (call.callGuest(8, kMathfAddVector, kCorner1Placed, {argIn64(a0, corner1Out), argIn(a1, cs2Plus16), argIn64(a2, rhs)})) return;
    }
corner1Placed:
    {
        colGrid = sdata->colGrid;
        firstCornerX = as<HdColGridFrame>(call.sp())->cornerX;
        f[1] = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->minX);
        gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->cellSize);
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        grid = colGrid;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], firstCornerX));
    invCellSize = bozo::fdiv(ctx, 0x3f800000u, gridCellSize);
    if (bozo::fcond(ctx))
    {
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(colGrid)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(firstCornerX, gridMaxX));
        testY = as<HdColGridFrame>(call.sp())->cornerY;
        if (!bozo::fcond(ctx))
            goto secondCorner;
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
        if (!bozo::fcond(ctx))
            goto secondCorner;
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto secondCorner;
        rowOffset = bozo::fsub(ctx, testY, gridMinY);
        as<HdColGridFrame>(call.sp())->cellCount = call.reg(v0);
        f[12] = bozo::fmul(ctx, rowOffset, invCellSize);
        if (call.callGuest(8, kFloorf, kCorner1Row)) return;
    corner1Row:
        grid = sdata->colGrid;
        {
            const uint32_t corner1FloorRow = floorRow;
            const uint32_t cornerX2 = as<HdColGridFrame>(call.sp())->cornerX;
            const uint32_t corner1MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
            const uint32_t corner1OffX = bozo::fsub(ctx, cornerX2, corner1MinX);
            const uint32_t corner1ColF = bozo::fmul(ctx, corner1OffX, invCellSize);
            f[0] = corner1MinX;
            f[12] = corner1ColF;
            cellRow = corner1FloorRow;
        }
        if (call.callGuest(8, kFloorf, kCorner1Column)) return;
    corner1Column:
        {
            const uint32_t colGrid2 = sdata->colGrid;
            const uint64_t rowLength = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid2)->rowLength)));
            {
                const uint32_t rowLengthInt1 = static_cast<uint32_t>(rowLength);
                const uint32_t rowLen1F = bozo::ps2f::fromInt(rowLengthInt1);
                const uint32_t corner1RowBase = bozo::fmul(ctx, cellRow, rowLen1F);
                const uint32_t corner1CellF = bozo::fadd(ctx, corner1RowBase, floorColumn);
                const uint32_t corner1CellIdx = bozo::ps2f::toInt(corner1CellF);
                as<HdColGridFrame>(call.sp())->cell0 = corner1CellIdx;
                f[0] = corner1CellIdx;
                f[1] = rowLen1F;
                f[20] = corner1CellF;
            }
            call.leave(v0, colGrid2);
            call.leave64(v1, rowLength);
        }
    }
secondCorner:
    cornerOffsetZ = 0;
    call.move(a0, s0);
    f[12] = reach;
    cornerOffsetY = reach;
    if (call.callGuest(8, kMathfSetFVector, kCorner2)) return;
corner2:
    {
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        const uint64_t corner2Out = cornerPtr.full();
        const uint64_t rhs2 = cornerPtr.full();
        const uint32_t cs3 = as<HdCsTestPts>(hdCsTestPts_4fbe783)->cs;
        const uint32_t cs3Plus16 = cs3 + 0x10;
        call.leave(v0, hdCsTestPts_4fbe783);
        if (call.callGuest(8, kMathfAddVector, kCorner2Placed, {argIn64(a0, corner2Out), argIn(a1, cs3Plus16), argIn64(a2, rhs2)})) return;
    }
corner2Placed:
    grid = sdata->colGrid;
    testX = as<HdColGridFrame>(call.sp())->cornerX;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, testX));
    if (bozo::fcond(ctx))
    {
        gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxX);
        bozo::fcompare(ctx, bozo::ps2f::lt(testX, gridMaxX));
        testY = as<HdColGridFrame>(call.sp())->cornerY;
        if (!bozo::fcond(ctx))
            goto thirdCorner;
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
        if (!bozo::fcond(ctx))
            goto thirdCorner;
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
        if (!bozo::fcond(ctx))
            goto thirdCorner;
        rowOffset = bozo::fsub(ctx, testY, gridMinY);
        f[12] = bozo::fmul(ctx, rowOffset, invCellSize);
        if (call.callGuest(8, kFloorf, kCorner2Row)) return;
    corner2Row:
        grid = sdata->colGrid;
        {
            const uint32_t corner2FloorRow = floorRow;
            const uint32_t cornerX3 = as<HdColGridFrame>(call.sp())->cornerX;
            const uint32_t corner2MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
            const uint32_t corner2OffX = bozo::fsub(ctx, cornerX3, corner2MinX);
            const uint32_t corner2ColF = bozo::fmul(ctx, corner2OffX, invCellSize);
            f[0] = corner2MinX;
            f[12] = corner2ColF;
            cellRow = corner2FloorRow;
        }
        if (call.callGuest(8, kFloorf, kCorner2Column)) return;
    corner2Column:
        {
            const uint32_t colGrid3 = sdata->colGrid;
            cell0 = as<HdColGridFrame>(call.sp())->cell0;
            const uint64_t rowLength2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid3)->rowLength)));
            {
                const uint32_t rowLengthInt2 = static_cast<uint32_t>(rowLength2);
                const uint32_t rowLen2F = bozo::ps2f::fromInt(rowLengthInt2);
                const uint32_t corner2RowBase = bozo::fmul(ctx, cellRow, rowLen2F);
                const uint32_t corner2CellF = bozo::fadd(ctx, corner2RowBase, floorColumn);
                const uint32_t corner2CellIdx = bozo::ps2f::toInt(corner2CellF);
                corner2Cell = corner2CellIdx;
                cellCount = as<HdColGridFrame>(call.sp())->cellCount;
                f[0] = corner2CellIdx;
                f[1] = rowLen2F;
                f[20] = corner2CellF;
            }
            call.leave64(v0, rowLength2);
            call.leave(v1, cellCount);
            call.leave(a0, cell0);
            call.leave(a1, corner2Cell);
        }
        if (wide(corner2Cell) != wide(cell0))
        {
            const uint32_t cellCount2 = as<HdColGridFrame>(call.sp())->cellCount;
            const uint32_t corner2SlotOffset = cellCount << 2;
            const uint32_t cellCount6 = cellCount2 + 1;
            const uint32_t corner2SlotAt = call.sp() + corner2SlotOffset;
            as<HdColGridFrame>(call.sp())->cellCount = cellCount6;
            call.write<uint32_t>(corner2SlotAt, corner2Cell);
            call.leave(v0, corner2SlotOffset);
            call.leave(v1, corner2SlotAt);
            call.leave(a2, cellCount6);
        }
    }
thirdCorner:
    cornerOffsetZ = 0;
    f[12] = reach;
    call.move(a0, s0);
    cornerOffsetY = negReach;
    if (call.callGuest(8, kMathfSetFVector, kCorner3)) return;
corner3:
    {
        const uint32_t hdCsTestPts_4fbe784 = sdata->hdCsTestPts_4fbe78;
        const uint64_t corner3Out = cornerPtr.full();
        const uint64_t rhs3 = cornerPtr.full();
        const uint32_t cs4 = as<HdCsTestPts>(hdCsTestPts_4fbe784)->cs;
        const uint32_t cs4Plus16 = cs4 + 0x10;
        call.leave(v0, hdCsTestPts_4fbe784);
        if (call.callGuest(8, kMathfAddVector, kCorner3Placed, {argIn64(a0, corner3Out), argIn(a1, cs4Plus16), argIn64(a2, rhs3)})) return;
    }
corner3Placed:
    grid = sdata->colGrid;
    testX = as<HdColGridFrame>(call.sp())->cornerX;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, testX));
    f[12] = negReach;
    if (!bozo::fcond(ctx))
        goto fourthCorner;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(testX, gridMaxX));
    testY = as<HdColGridFrame>(call.sp())->cornerY;
    if (bozo::fcond(ctx))
    {
        gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minY);
        bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
        if (!bozo::fcond(ctx))
        {
            f[12] = negReach;
            goto fourthCorner;
        }
        gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->maxY);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], gridMaxY));
        if (!bozo::fcond(ctx))
        {
            f[12] = negReach;
            goto fourthCorner;
        }
        rowOffset = bozo::fsub(ctx, f[12], gridMinY);
        f[12] = bozo::fmul(ctx, rowOffset, invCellSize);
        if (call.callGuest(8, kFloorf, kCorner3Row)) return;
    corner3Row:
        grid = sdata->colGrid;
        {
            const uint32_t corner3FloorRow = floorRow;
            const uint32_t cornerX4 = as<HdColGridFrame>(call.sp())->cornerX;
            const uint32_t corner3MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
            const uint32_t corner3OffX = bozo::fsub(ctx, cornerX4, corner3MinX);
            const uint32_t corner3ColF = bozo::fmul(ctx, corner3OffX, invCellSize);
            f[0] = corner3MinX;
            f[12] = corner3ColF;
            cellRow = corner3FloorRow;
        }
        if (call.callGuest(8, kFloorf, kCorner3Column)) return;
    corner3Column:
        {
            const uint32_t colGrid4 = sdata->colGrid;
            cell02 = as<HdColGridFrame>(call.sp())->cell0;
            const uint64_t rowLength3 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid4)->rowLength)));
            {
                const uint32_t rowLengthInt3 = static_cast<uint32_t>(rowLength3);
                const uint32_t rowLen3F = bozo::ps2f::fromInt(rowLengthInt3);
                const uint32_t corner3RowBase = bozo::fmul(ctx, cellRow, rowLen3F);
                const uint32_t corner3CellF = bozo::fadd(ctx, corner3RowBase, floorColumn);
                const uint32_t corner3CellIdx = bozo::ps2f::toInt(corner3CellF);
                corner3Cell = corner3CellIdx;
                cell1 = as<HdColGridFrame>(call.sp())->cell1;
                f[0] = corner3CellIdx;
                f[1] = rowLen3F;
                f[20] = corner3CellF;
            }
            call.leave(v0, cell1);
            call.leave(v1, colGrid4);
            call.leave(a0, cell02);
            cornerCell = corner3Cell;
        }
        if (wide(corner3Cell) != wide(cell02))
        {
            cellsUsed = as<HdColGridFrame>(call.sp())->cellCount;
            if (wide(corner3Cell) == wide(cell1))
                goto fourthCornerReload;
            {
                const uint32_t cellCount3 = as<HdColGridFrame>(call.sp())->cellCount;
                const uint32_t corner3SlotOffset = cellsUsed << 2;
                const uint32_t cellCount7 = cellCount3 + 1;
                const uint32_t corner3SlotAt = call.sp() + corner3SlotOffset;
                as<HdColGridFrame>(call.sp())->cellCount = cellCount7;
                call.write<uint32_t>(corner3SlotAt, cornerCell);
                call.leave(v0, corner3SlotOffset);
                call.leave(v1, corner3SlotAt);
                call.leave(a2, cellCount7);
            }
        }
    }
fourthCornerReload:
    f[12] = negReach;
fourthCorner:
    cornerOffsetZ = 0;
    call.move(a0, s0);
    cornerOffsetY = f[12];
    if (call.callGuest(8, kMathfSetFVector, kCorner4)) return;
corner4:
    {
        const uint32_t hdCsTestPts_4fbe785 = sdata->hdCsTestPts_4fbe78;
        const uint64_t cornerAt = cornerPtr.full();
        const uint32_t cs5 = as<HdCsTestPts>(hdCsTestPts_4fbe785)->cs;
        const uint32_t cs5Plus16 = cs5 + 0x10;
        call.leave(v0, hdCsTestPts_4fbe785);
        if (call.callGuest(8, kMathfAddVector, kCorner4Placed, {argIn64(a0, cornerAt), argIn(a1, cs5Plus16), argIn64(a2, cornerAt)})) return;
    }
corner4Placed:
    gridAt = sdata->colGrid;
    testX = as<HdColGridFrame>(call.sp())->cornerX;
    gridMinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minX);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinX, testX));
    call.leave(v0, as<HdColGridFrame>(call.sp())->cellCount);
    if (!bozo::fcond(ctx))
        goto cells;
    gridMaxX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->maxX);
    bozo::fcompare(ctx, bozo::ps2f::lt(testX, gridMaxX));
    if (!bozo::fcond(ctx))
        goto cells;
    testY = as<HdColGridFrame>(call.sp())->cornerY;
    gridMinY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->minY);
    bozo::fcompare(ctx, bozo::ps2f::lt(gridMinY, testY));
    if (!bozo::fcond(ctx))
        goto cells;
    gridMaxY = std::bit_cast<uint32_t>(as<HierCollisionGrid>(gridAt)->maxY);
    bozo::fcompare(ctx, bozo::ps2f::lt(testY, gridMaxY));
    if (!bozo::fcond(ctx))
        goto cells;
    rowOffset = bozo::fsub(ctx, testY, gridMinY);
    f[12] = bozo::fmul(ctx, rowOffset, invCellSize);
    if (call.callGuest(8, kFloorf, kCorner4Row)) return;
corner4Row:
    grid = sdata->colGrid;
    {
        const uint32_t corner4FloorRow = floorRow;
        const uint32_t cornerX5 = as<HdColGridFrame>(call.sp())->cornerX;
        const uint32_t corner4MinX = std::bit_cast<uint32_t>(as<HierCollisionGrid>(grid)->minX);
        const uint32_t corner4OffX = bozo::fsub(ctx, cornerX5, corner4MinX);
        const uint32_t corner4ColF = bozo::fmul(ctx, corner4OffX, invCellSize);
        f[0] = corner4MinX;
        f[12] = corner4ColF;
        cellRow = corner4FloorRow;
    }
    if (call.callGuest(8, kFloorf, kCorner4Column)) return;
corner4Column:
    {
        const uint32_t colGrid5 = sdata->colGrid;
        cell03 = as<HdColGridFrame>(call.sp())->cell0;
        const uint64_t rowLength4 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<HierCollisionGrid>(colGrid5)->rowLength)));
        {
            const uint32_t rowLengthInt4 = static_cast<uint32_t>(rowLength4);
            const uint32_t rowLen4F = bozo::ps2f::fromInt(rowLengthInt4);
            const uint32_t corner4RowBase = bozo::fmul(ctx, cellRow, rowLen4F);
            const uint32_t corner4CellF = bozo::fadd(ctx, corner4RowBase, floorColumn);
            const uint32_t corner4CellIdx = bozo::ps2f::toInt(corner4CellF);
            corner4Cell = corner4CellIdx;
            cell12 = as<HdColGridFrame>(call.sp())->cell1;
            f[0] = corner4CellIdx;
            f[1] = rowLen4F;
            f[20] = corner4CellF;
        }
        call.leave(v0, cell12);
        call.leave(v1, cell03);
        cornerCell = corner4Cell;
        call.leave(a2, colGrid5);
    }
    if (wide(corner4Cell) != wide(cell03))
    {
        {
            const bool c = wide(corner4Cell) == wide(cell12);
            call.leave(v0, as<HdColGridFrame>(call.sp())->cell2);
            if (c)
                goto cellsReload;
        }
        cellsUsed = as<HdColGridFrame>(call.sp())->cellCount;
        if (cornerCell.full() == call.reg64(v0))
            goto cellsReload;
        {
            const uint32_t cellCount4 = as<HdColGridFrame>(call.sp())->cellCount;
            const uint32_t corner4SlotOffset = cellsUsed << 2;
            const uint32_t cellCount8 = cellCount4 + 1;
            const uint32_t corner4SlotAt = call.sp() + corner4SlotOffset;
            as<HdColGridFrame>(call.sp())->cellCount = cellCount8;
            call.write<uint32_t>(corner4SlotAt, cornerCell);
            call.leave(v1, corner4SlotAt);
            call.leave(a3, cellCount8);
        }
    }
cellsReload:
    call.leave(v0, as<HdColGridFrame>(call.sp())->cellCount);
cells:
    call.leave(a0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto restore;
    call.leave(v0, call.reg(a0) << 2);
    goto cellChain;
cell:
    call.leave(v0, call.reg(a0) << 2);
cellChain:
    {
        const uint32_t cellSlotAt = call.sp() + call.reg(v0);
        const uint32_t gridCell = call.read<uint32_t>(cellSlotAt);
        const uint32_t gridCellOffset = gridCell << 2;
        const uint32_t hierCollisionGrid = call.reg(a2) + gridCellOffset;
        cells2 = as<HierCollisionGrid>(hierCollisionGrid)->cells;
        call.leave(v0, hierCollisionGrid);
        call.leave(v1, cellSlotAt);
        call.leave(a1, gridCell);
        cellEntry = cells2;
        curStackPage = 0x520000;
    }
    if (wide(cells2) == 0)
        goto emptyCell;
    {
        const uint32_t cellIndex2 = call.reg(a0) + 1;
        as<HdColGridFrame>(call.sp())->cellIndex = cellIndex2;
        const uint32_t curStackAt = curStackPage + 0x7a00;
        curStackEntry = curStackAt;
    }
entry:
    // type: s0 HdCurStack
    {
        const uint64_t keepMaskReset1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskReset2 = keepMaskReset1 | 0xffffull;
        const uint64_t keepMaskReset3 = keepMaskReset2 << 16;
        const uint64_t keepSurfaceMaskReset = keepMaskReset3 | 0xffffull;
        const uint64_t nodeFields = as<HdCurStack>(curStackEntry)->nodeFields;
        const uint64_t surfaceOneBits = 0x8000ull << 17;
        sdata->hdMatIdx = 0;
        const uint64_t fieldsClearedReset = nodeFields & keepSurfaceMaskReset;
        sdata->hdStackIdx_4fbeac = 0;
        const uint64_t fieldsWithSurfaceReset = fieldsClearedReset | surfaceOneBits;
        const uint64_t nodeFields11 = fieldsWithSurfaceReset & 0xfffffffff800ffffull;
        as<HdCurStack>(curStackEntry)->animInst = 0;
        as<HdCurStack>(curStackEntry)->nodeFields = nodeFields11;
        // hdMatStack_527a40;
        as<HdCurStack>(curStackEntry)->matrixIndex = 0;
        call.leave64(v0, nodeFields11);
        call.leave(v1, 0x520000);
        if (call.callGuest(8, kVu0UnitMatrix, kStackReset, {argIn(a0, sym::hdMatStack_527a40.address), argIn64(a1, surfaceOneBits), argIn64(a2, 0xfffffffff800ffffull)})) return;
    }
stackReset:
    stackPointAt = curStackEntry + 0x10;
    endPtAt = sdata->hdEndPt_4fbe7c;
    tmb::decomp::lifted::ld128(call, endPtAt, &ctx->r[v0]);
    tmb::decomp::lifted::st128(call, stackPointAt, &ctx->r[v0]);
    {
        const uint32_t nodes = as<HierGridCell>(cellEntry)->nodes;
        hdTraceId_4fb86c2 = sdata->hdTraceId_4fb86c;
        traceId = as<HierNodeList>(nodes)->traceId;
        sdata->tracingGrid_4fbeb0 = 1u;
        call.leave(v0, traceId);
        call.leave(v1, 1);
        curTraceId = hdTraceId_4fb86c2;
        call.leave(a2, nodes);
    }
    if (wide(traceId) == wide(hdTraceId_4fb86c2))
        goto traversed;
    {
        const uint32_t count = as<HierNodeList>(call.reg(a2))->count;
        as<HierNodeList>(call.reg(a2))->traceId = curTraceId;
        countMinus1 = count - 0x1;
        call.leave(v0, countMinus1);
        groupNodeIndex = 0;
        call.leave(fp, 0);
    }
    if (static_cast<int64_t>(wide(countMinus1)) <= 0)
        goto traverse;
    call.leave(a1, groupNodeIndex << 2);
node:
    {
        const uint32_t hierNodeList9 = call.reg(a2) + call.reg(a1);
        const uint32_t nodes2 = as<HierNodeList>(hierNodeList9)->nodes;
        const uint32_t kindWord = as<hierhead>(nodes2)->word;
        const uint64_t nodeKind = wide(kindWord) & 0x3full;
        const uint32_t kindMinus1 = static_cast<uint32_t>(nodeKind) - 0x1;
        kindInTable = wide(kindMinus1) < 0x1full;
        call.leave(v0, 0x4f0000);
        call.leave(v1, kindInTable);
        kindIndex = kindMinus1;
    }
    if (wide(kindInTable) == 0)
        goto nextNode;
    {
        const uint32_t kindJumpOffset = kindIndex << 2;
        const uint32_t kindJumpBase = call.reg(v0) + 0x2520;
        const uint32_t kindJumpAt = kindJumpOffset + kindJumpBase;
        hdColGridJumps2 = element<&GameConst::hdColGridJumps2>(kindJumpAt);
        call.leave(v0, kindJumpBase);
        call.leave(v1, hdColGridJumps2);
        call.leave(a0, kindJumpAt);
    }
    {
        const uint32_t target = hdColGridJumps2;
        switch (target) { case 0x1ca1a8: goto kind1Group; case 0x1ca664: goto nextNode; case 0x1ca29c: goto kind3Translation; case 0x1ca354: goto kind4Transform; case 0x1ca494: goto kind6Select; case 0x1ca650: goto kind9Stop; case 0x1ca610: goto kind17AnimTrans; case 0x1ca638: goto kind25List; case 0x1ca550: goto kind31Select; default: break; }
        call.jumpGuest(target);
        return;
    }
kind1Group:
    {
        const uint32_t hierNodeList10 = nodeList + nodeSlotOffset;
        const uint32_t nodes3 = as<HierNodeList>(hierNodeList10)->nodes;
        const uint32_t flags = as<hiergroup>(nodes3)->flags;
        skipBounds = wide(flags) & 0x4ull;
        call.leave(v1, hierNodeList10);
        groupNode = nodes3;
    }
    {
        const bool c = skipBounds != 0;
        call.leave(v0, 1);
        if (c)
            goto boundsTested;
    }
    {
        const uint32_t groupKindWord = as<hiergroup>(groupNode)->word;
        groupBspBits = wide(groupKindWord) & 0xfffffffffffc0000ull;
        call.leave64(v0, groupBspBits);
        call.leave(v1, 0xfffc0000u);
        call.leave(a0, 0x380000);
        stackPage = 0x520000;
    }
    if (groupBspBits == 0x380000ull)
    {
        call.leave(v0, 0);
    }
    else
    {
    boundsTest:
        f[12] = std::bit_cast<uint32_t>(as<hiergroup>(groupNode)->radius);
        if (call.callGuest(8, kHdSphereTest, kBoundsTested, {argIn(a1, stackPage + 0x7a10), argIn(a0, groupNode + 0x10)})) return;
    }
boundsTested:
    if (boundsHit.full() == 0)
    {
        call.leave(a2, as<HierGridCell>(cellEntry)->nodes);
    }
    else
    {
        {
            groupSurfWord = as<hiergroup>(groupNode)->word;
            hasSurfaceGroup = wide(groupSurfWord) & 0xfffffffffffc0000ull;
            hdCurStack4 = curStackPage + 0x7a00;
            call.leave64(v0, hasSurfaceGroup);
            call.leave(v1, groupSurfWord);
            call.leave(a1, hdCurStack4);
        }
        if (hasSurfaceGroup != 0)
        {
            const uint32_t surfaceGroup = groupSurfWord >> 18;
            const uint64_t nodeFields2 = as<HdCurStack>(hdCurStack4)->nodeFields;
            const uint64_t keepMaskGroup1 = 0xffffffffffffc000ull << 16;
            const uint64_t keepMaskGroup2 = keepMaskGroup1 | 0xffffull;
            const uint64_t keepMaskGroup3 = keepMaskGroup2 << 16;
            const uint64_t keepSurfaceMaskGroup = keepMaskGroup3 | 0xffffull;
            const uint64_t surfaceHighGroup = wide(surfaceGroup) << 32;
            const uint64_t fieldsClearedGroup = nodeFields2 & keepSurfaceMaskGroup;
            const uint64_t nodeFields8 = fieldsClearedGroup | surfaceHighGroup;
            as<HdCurStack>(hdCurStack4)->nodeFields = nodeFields8;
            const uint32_t groupMatWord = as<hiergroup>(groupNode)->word;
            headWord = groupMatWord;
            call.leave64(a0, keepSurfaceMaskGroup);
        }
    groupMaterial:
        {
            hasMaterialGroup = headWord.full() & 0x3ff80ull;
            stackEntryGroupMat = curStackPage + 0x7a00;
            call.leave64(v0, hasMaterialGroup);
            call.leave(a1, stackEntryGroupMat);
        }
        if (hasMaterialGroup != 0)
        {
            const uint32_t materialBitsGroup = headWord >> 7;
            const uint64_t fieldsOldGroup = call.read<uint64_t>(stackEntryGroupMat + 0x28);
            const uint64_t materialGroup = wide(materialBitsGroup) & 0x7ffull;
            const uint64_t materialFieldGroup = materialGroup << 16;
            const uint64_t fieldsNoMaterialGroup = fieldsOldGroup & 0xfffffffff800ffffull;
            const uint64_t fieldsWithMaterialGroup = fieldsNoMaterialGroup | materialFieldGroup;
            call.write<uint64_t>(stackEntryGroupMat + 0x28, fieldsWithMaterialGroup);
            call.leave64(v1, fieldsWithMaterialGroup);
            call.leave64(a0, 0xfffffffff800ffffull);
        }
    groupChildren:
        childTotal = as<hiergroup>(groupNode)->childCount;
        nextNodeCursor = groupNodeIndex + 1;
        if (childTotal.full() != 0)
            goto nextNodeReload;
        {
            const uint32_t hierNodeList = as<HierGridCell>(cellEntry)->nodes;
            // type: hierNodeList HierNodeList
            const uint32_t count2 = as<HierNodeList>(hierNodeList)->count;
            call.leave(a2, hierNodeList);
            groupNodeIndex = count2;
            call.leave(fp, 1);
        }
        goto nextNode;
    }
groupMissed:
    call.leave(fp, 1);
    groupNodeIndex = as<HierNodeList>(call.reg(a2))->count;
    goto nextNode;
kind3Translation:
    {
        const uint32_t hierNodeList11 = call.reg(a2) + call.reg(a1);
        nodes4 = as<HierNodeList>(hierNodeList11)->nodes;
        transSurfWord = as<hiertranslate>(nodes4)->word;
        hasSurfaceTrans = wide(transSurfWord) & 0xfffffffffffc0000ull;
        stackEntryTrans = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceTrans);
        call.leave(v1, transSurfWord);
        call.leave(a1, stackEntryTrans);
        translateNode = nodes4;
    }
    if (hasSurfaceTrans != 0)
    {
        const uint32_t surfaceTrans = transSurfWord >> 18;
        const uint64_t fieldsOldTrans = call.read<uint64_t>(stackEntryTrans + 0x28);
        const uint64_t keepMaskTrans1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskTrans2 = keepMaskTrans1 | 0xffffull;
        const uint64_t keepMaskTrans3 = keepMaskTrans2 << 16;
        const uint64_t keepSurfaceMaskTrans = keepMaskTrans3 | 0xffffull;
        const uint64_t surfaceHighTrans = wide(surfaceTrans) << 32;
        const uint64_t fieldsClearedTrans = fieldsOldTrans & keepSurfaceMaskTrans;
        const uint64_t fieldsWithSurfaceTrans = fieldsClearedTrans | surfaceHighTrans;
        call.write<uint64_t>(stackEntryTrans + 0x28, fieldsWithSurfaceTrans);
        const uint32_t transMatWord = as<hiertranslate>(nodes4)->word;
        headWord = transMatWord;
        call.leave64(a0, keepSurfaceMaskTrans);
    }
translationMaterial:
    {
        hasMaterialTrans = headWord.full() & 0x3ff80ull;
        stackEntryTransMat = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialTrans);
        call.leave(a1, stackEntryTransMat);
    }
    if (hasMaterialTrans != 0)
    {
        const uint32_t materialBitsTrans = headWord >> 7;
        const uint64_t fieldsOldTransMat = call.read<uint64_t>(stackEntryTransMat + 0x28);
        const uint64_t materialTrans = wide(materialBitsTrans) & 0x7ffull;
        const uint64_t materialFieldTrans = materialTrans << 16;
        const uint64_t fieldsNoMaterialTrans = fieldsOldTransMat & 0xfffffffff800ffffull;
        const uint64_t fieldsWithMaterialTrans = fieldsNoMaterialTrans | materialFieldTrans;
        call.write<uint64_t>(stackEntryTransMat + 0x28, fieldsWithMaterialTrans);
        call.leave64(v1, fieldsWithMaterialTrans);
    }
translationChildren:
    halfChildren = as<hiertranslate>(translateNode)->childCountHalf;
    call.leave(a0, 0x520000);
    if (halfChildren.full() != 0)
    {
        call.leave(a2, translateNode + 0x10);
        call.leave(a0, sym::hdCurStack_527a00 + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfSubVector, kTranslated)) return;
    translated:
        nextNodeCursor = groupNodeIndex + 1;
        goto nextNodeReload;
    }
translationEmpty:
    {
        const uint32_t hierNodeList2 = as<HierGridCell>(cellEntry)->nodes;
        // type: hierNodeList2 HierNodeList
        const uint32_t count3 = as<HierNodeList>(hierNodeList2)->count;
        call.leave(a2, hierNodeList2);
        groupNodeIndex = count3;
        call.leave(fp, 1);
    }
    goto nextNode;
kind4Transform:
    {
        const uint32_t hierNodeList5 = call.reg(a2) + call.reg(a1);
        const uint32_t hdCurStack3 = curStackPage + 0x7a00;
        const uint32_t nodes5 = as<HierNodeList>(hierNodeList5)->nodes;
        const uint32_t destination = call.sp() + offsetof(HdColGridFrame, savedPoint);
        stackPointX = as<HdCurStack>(hdCurStack3)->pointX;
        const uint32_t pointAt = hdCurStack3 + offsetof(HdCurStack, point);
        nodeTranslationX = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationX);
        stackPointY = as<HdCurStack>(hdCurStack3)->pointY;
        localPointX = bozo::fsub(ctx, stackPointX, nodeTranslationX);
        gridCellSize = as<HdCurStack>(hdCurStack3)->pointZ;
        const uint32_t m00At = nodes5 + offsetof(hierrotate, m00);
        {
            as<HdCurStack>(hdCurStack3)->pointX = localPointX;
            const uint32_t nodeTranslationY = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationY);
            const uint32_t localY = bozo::fsub(ctx, stackPointY, nodeTranslationY);
            as<HdCurStack>(hdCurStack3)->pointY = localY;
            const uint32_t nodeTranslationZ = std::bit_cast<uint32_t>(as<hierrotate>(nodes5)->translationZ);
            const uint32_t localZ = bozo::fsub(ctx, gridCellSize, nodeTranslationZ);
            as<HdCurStack>(hdCurStack3)->pointZ = localZ;
            f[0] = nodeTranslationZ;
            f[1] = localY;
            gridCellSize = localZ;
        }
        call.leave(v0, hierNodeList5);
        call.leave(a0, destination);
        call.leave(a1, pointAt);
        pointPtr = pointAt;
        call.leave(s1, destination);
        rotateNode = nodes5;
        rotateStack = hdCurStack3;
        matrixAt = m00At;
    }
    if (call.callGuest(8, kMathfCopyVector, kPositionCopied)) return;
positionCopied:
    if (call.callGuest(8, kTransform, kPositionTurned, {argIn64(a1, call.reg64(s1)), argIn64(a2, pointPtr.full()), argIn64(a0, matrixAt.full())})) return;
positionTurned:
    {
        hdMatIdx = sdata->hdMatIdx;
        matStackRoom = static_cast<int64_t>(wide(hdMatIdx)) < 1200;
        call.leave(v0, matStackRoom);
        call.leave(v1, hdMatIdx);
        call.leave(a1, 0x520000);
    }
    if (wide(matStackRoom) != 0)
    {
        {
            const uint32_t hdMatIdx3 = hdMatIdx + 1;
            const uint32_t newMatrixOffset = hdMatIdx3 << 6;
            const uint32_t prevMatStackBase = sym::hdMatStack_527a40.address - 0x40;
            const uint64_t rhs4 = matrixAt.full();
            const uint32_t lhs = newMatrixOffset + prevMatStackBase;
            const uint32_t newMatrixAt = newMatrixOffset + sym::hdMatStack_527a40.address;
            sdata->hdMatIdx = hdMatIdx3;
            call.leave(v0, newMatrixOffset);
            call.leave(v1, hdMatIdx3);
            if (call.callGuest(8, kMathfMulMatrix3x3, kMatrixPushed, {argIn(a0, newMatrixAt), argIn(a1, lhs), argIn64(a2, rhs4)})) return;
        }
    }
matrixPushed:
    {
        headWords = as<hierrotate>(rotateNode)->headWords;
        const uint64_t surfaceMaskXform = 0xfffcull << 16;
        hasSurfaceXform = headWords & surfaceMaskXform;
        call.leave64(v0, hasSurfaceXform);
        call.leave64(v1, headWords);
    }
    if (hasSurfaceXform != 0)
    {
        const uint64_t headWordsShifted = headWords << 14;
        const uint64_t surfaceRawXform = static_cast<uint64_t>(static_cast<int64_t>(headWordsShifted) >> 32);
        const uint64_t fieldsOldXform = call.read<uint64_t>(rotateStack + 0x28);
        const uint64_t keepMaskXform1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskXform2 = keepMaskXform1 | 0xffffull;
        const uint64_t keepMaskXform3 = keepMaskXform2 << 16;
        const uint64_t keepSurfaceMaskXform = keepMaskXform3 | 0xffffull;
        const uint64_t surfaceXform = surfaceRawXform & 0x3fffull;
        const uint64_t fieldsClearedXform = fieldsOldXform & keepSurfaceMaskXform;
        const uint64_t surfaceFieldXform = surfaceXform << 32;
        const uint64_t fieldsWithSurfaceXform = fieldsClearedXform | surfaceFieldXform;
        call.write<uint64_t>(rotateStack + 0x28, fieldsWithSurfaceXform);
        const uint64_t headWords2 = as<hierrotate>(rotateNode)->headWords;
        headWord.setFull(headWords2);
        call.leave64(a0, fieldsWithSurfaceXform);
    }
transformMaterial:
    {
        hasMaterialXform = headWord.full() & 0x3ff80ull;
        call.leave64(v0, hasMaterialXform);
    }
    if (hasMaterialXform == 0)
    {
        call.leave(v0, as<hierrotate>(rotateNode)->childCountHalf);
    }
    else
    {
        const uint64_t headWordShiftedXform = headWord.full() << 25;
        const uint64_t materialRawXform = static_cast<uint64_t>(static_cast<int64_t>(headWordShiftedXform) >> 32);
        const uint64_t fieldsOldXform2 = call.read<uint64_t>(rotateStack + 0x28);
        const uint64_t materialXform = materialRawXform & 0x7ffull;
        const uint64_t fieldsNoMaterialXform = fieldsOldXform2 & 0xfffffffff800ffffull;
        const uint64_t materialFieldXform = materialXform << 16;
        const uint64_t fieldsWithMaterialXform = fieldsNoMaterialXform | materialFieldXform;
        call.write<uint64_t>(rotateStack + 0x28, fieldsWithMaterialXform);
        const uint32_t childCountHalf = as<hierrotate>(rotateNode)->childCountHalf;
        halfChildren = childCountHalf;
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(a0, fieldsWithMaterialXform);
    }
transformChildren:
    nextNodeCursor = groupNodeIndex + 1;
    if (halfChildren.full() != 0)
        goto nextNodeReload;
    {
        const uint32_t hierNodeList3 = as<HierGridCell>(cellEntry)->nodes;
        // type: hierNodeList3 HierNodeList
        const uint32_t count4 = as<HierNodeList>(hierNodeList3)->count;
        call.leave(a2, hierNodeList3);
        groupNodeIndex = count4;
        call.leave(fp, 1);
    }
    goto nextNode;
kind6Select:
    {
        const uint32_t hierNodeList12 = call.reg(a2) + call.reg(a1);
        nodes6 = as<HierNodeList>(hierNodeList12)->nodes;
        sel6SurfWord = as<hierswitch>(nodes6)->word;
        hasSurfaceSel6 = wide(sel6SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack5 = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceSel6);
        call.leave(v1, sel6SurfWord);
        call.leave(a1, hdCurStack5);
        switchNode = nodes6;
    }
    if (hasSurfaceSel6 != 0)
    {
        const uint32_t surfaceSel6 = sel6SurfWord >> 18;
        const uint64_t nodeFields3 = as<HdCurStack>(hdCurStack5)->nodeFields;
        const uint64_t keepMaskSel6a = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskSel6b = keepMaskSel6a | 0xffffull;
        const uint64_t keepMaskSel6c = keepMaskSel6b << 16;
        const uint64_t keepSurfaceMaskSel6 = keepMaskSel6c | 0xffffull;
        const uint64_t surfaceHighSel6 = wide(surfaceSel6) << 32;
        const uint64_t fieldsClearedSel6 = nodeFields3 & keepSurfaceMaskSel6;
        const uint64_t nodeFields9 = fieldsClearedSel6 | surfaceHighSel6;
        as<HdCurStack>(hdCurStack5)->nodeFields = nodeFields9;
        const uint32_t sel6MatWord = as<hierswitch>(nodes6)->word;
        headWord = sel6MatWord;
        call.leave64(a0, keepSurfaceMaskSel6);
    }
kind6Material:
    {
        hasMaterialSel6 = headWord.full() & 0x3ff80ull;
        hdCurStack6 = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialSel6);
        call.leave(a1, hdCurStack6);
    }
    if (hasMaterialSel6 != 0)
    {
        const uint32_t materialBitsSel6 = headWord >> 7;
        const uint64_t nodeFields4 = as<HdCurStack>(hdCurStack6)->nodeFields;
        const uint64_t materialSel6 = wide(materialBitsSel6) & 0x7ffull;
        const uint64_t materialFieldSel6 = materialSel6 << 16;
        const uint64_t fieldsNoMaterialSel6 = nodeFields4 & 0xfffffffff800ffffull;
        const uint64_t nodeFields12 = fieldsNoMaterialSel6 | materialFieldSel6;
        as<HdCurStack>(hdCurStack6)->nodeFields = nodeFields12;
    }
kind6Child:
    {
        const uint32_t selected = as<hierswitch>(switchNode)->selected;
        const uint32_t nextNodeIndex = groupNodeIndex + 1;
        nodes7 = as<HierGridCell>(cellEntry)->nodes;
        const uint32_t nextNodeOffset = nextNodeIndex << 2;
        const uint32_t selectedOffset = selected << 2;
        const uint32_t hierswitch2 = switchNode + selectedOffset;
        const uint32_t hierNodeList4 = nodes7 + nextNodeOffset;
        children = as<hierswitch>(hierswitch2)->children[0];
        nodes8 = as<HierNodeList>(hierNodeList4)->nodes;
        call.leave(v0, nodes8);
        call.leave(v1, hierswitch2);
        call.leave(a0, hierNodeList4);
        call.leave(a1, children);
        call.leave(a2, nodes7);
        nextNodeCursor = nextNodeIndex;
    }
    if (wide(children) == wide(nodes8))
    {
        call.leave(v0, as<HierNodeList>(nodes7)->count);
        goto checkNode;
    }
    groupNodeIndex = as<HierNodeList>(call.reg(a2))->count;
    call.leave(fp, 1);
    goto nextNode;
kind31Select:
    {
        const uint32_t hierNodeList13 = call.reg(a2) + call.reg(a1);
        nodes9 = as<HierNodeList>(hierNodeList13)->nodes;
        sel31SurfWord = as<HierTableSwitch>(nodes9)->word;
        hasSurfaceSel31 = wide(sel31SurfWord) & 0xfffffffffffc0000ull;
        hdCurStack7 = curStackPage + 0x7a00;
        call.leave64(v0, hasSurfaceSel31);
        call.leave(v1, sel31SurfWord);
        call.leave(a1, hdCurStack7);
        tableSwitchNode = nodes9;
    }
    if (hasSurfaceSel31 != 0)
    {
        const uint32_t surfaceSel31 = sel31SurfWord >> 18;
        const uint64_t nodeFields5 = as<HdCurStack>(hdCurStack7)->nodeFields;
        const uint64_t keepMaskSel31a = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskSel31b = keepMaskSel31a | 0xffffull;
        const uint64_t keepMaskSel31c = keepMaskSel31b << 16;
        const uint64_t keepSurfaceMaskSel31 = keepMaskSel31c | 0xffffull;
        const uint64_t surfaceHighSel31 = wide(surfaceSel31) << 32;
        const uint64_t fieldsClearedSel31 = nodeFields5 & keepSurfaceMaskSel31;
        const uint64_t nodeFields10 = fieldsClearedSel31 | surfaceHighSel31;
        as<HdCurStack>(hdCurStack7)->nodeFields = nodeFields10;
        const uint32_t sel31MatWord = as<HierTableSwitch>(nodes9)->word;
        headWord = sel31MatWord;
        call.leave64(a0, keepSurfaceMaskSel31);
    }
kind31Material:
    {
        hasMaterialSel31 = headWord.full() & 0x3ff80ull;
        hdCurStack8 = curStackPage + 0x7a00;
        call.leave64(v0, hasMaterialSel31);
        call.leave(a1, hdCurStack8);
    }
    if (hasMaterialSel31 != 0)
    {
        const uint32_t materialBitsSel31 = headWord >> 7;
        const uint64_t nodeFields6 = as<HdCurStack>(hdCurStack8)->nodeFields;
        const uint64_t materialSel31 = wide(materialBitsSel31) & 0x7ffull;
        const uint64_t materialFieldSel31 = materialSel31 << 16;
        const uint64_t fieldsNoMaterialSel31 = nodeFields6 & 0xfffffffff800ffffull;
        const uint64_t nodeFields13 = fieldsNoMaterialSel31 | materialFieldSel31;
        as<HdCurStack>(hdCurStack8)->nodeFields = nodeFields13;
        call.leave64(v0, materialFieldSel31);
        call.leave64(a0, 0xfffffffff800ffffull);
    }
kind31Child:
    switchChoice = as<HierTableSwitch>(tableSwitchNode)->choice;
    call.leave(v1, 0x14);
    nextNodeCursor = groupNodeIndex + 1;
    call.leave(a2, as<HierGridCell>(cellEntry)->nodes);
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, switchChoice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + tableSwitchNode;
        const uint32_t nextNodeOffset2 = nextNodeCursor << 2;
        child = as<HierTableSwitch>(hierTableSwitch)->child;
        const uint32_t hierNodeList6 = call.reg(a2) + nextNodeOffset2;
        nodes10 = as<HierNodeList>(hierNodeList6)->nodes;
        call.leave(v0, hierNodeList6);
        call.leave(v1, child);
        call.leave(a0, nodes10);
        call.leave(a1, hierTableSwitch);
    }
    if (wide(child) == wide(nodes10))
    {
        call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
        goto checkNode;
    }
    groupNodeIndex = as<HierNodeList>(call.reg(a2))->count;
    call.leave(fp, 1);
    goto nextNode;
kind17AnimTrans:
    {
        const uint32_t hierNodeList7 = call.reg(a2) + call.reg(a1);
        const uint32_t nextSlotOffset = call.reg(a1) + 8;
        const uint32_t nodes11 = as<HierNodeList>(hierNodeList7)->nodes;
        const uint32_t out = call.reg(a2) + nextSlotOffset;
        call.leave(v0, hierNodeList7);
        if (call.callGuest(8, kHdAnimTransNode, kAnimTransDone, {argIn(a0, nodes11), argIn(a1, out)})) return;
    }
animTransDone:
    call.leave(a2, as<HierGridCell>(cellEntry)->nodes);
    // type: a2 HierNodeList
    if (animTransKept.full() != 0)
        goto nextNode;
    call.leave(fp, 1);
    groupNodeIndex = as<HierNodeList>(call.reg(a2))->count;
    goto nextNode;
kind25List:
    {
        const uint32_t hierNodeList8 = call.reg(a2) + call.reg(a1);
        const uint32_t hdCurStack = curStackPage + 0x7a00;
        const uint32_t nodes12 = as<HierNodeList>(hierNodeList8)->nodes;
        const uint32_t nextNodeIndex2 = groupNodeIndex + 1;
        as<HdCurStack>(hdCurStack)->animInst = nodes12;
        call.leave(v0, hierNodeList8);
        call.leave(v1, nodes12);
        call.leave(a0, hdCurStack);
        nextNodeCursor = nextNodeIndex2;
    }
    goto nextNodeCount;
kind9Stop:
    groupNodeIndex = as<HierNodeList>(call.reg(a2))->count;
    call.leave(fp, 1);
    goto nextNode;
nextNodeReload:
    call.leave(a2, as<HierGridCell>(cellEntry)->nodes);
    goto nextNodeCount;
nextNode:
    nextNodeCursor = groupNodeIndex + 1;
nextNodeCount:
    call.leave(v0, as<HierNodeList>(call.reg(a2))->count);
checkNode:
    {
        const uint64_t nodeIndex = nextNodeCursor.full();
        const uint32_t lastNodeIndex = call.reg(v0) - 0x1;
        beforeLastNode = static_cast<int64_t>(nodeIndex) < static_cast<int64_t>(wide(lastNodeIndex));
        const uint32_t nodeOffset = static_cast<uint32_t>(nodeIndex) << 2;
        call.leave(v0, beforeLastNode);
        call.leave(a1, nodeOffset);
        groupNodeIndex.setFull(nodeIndex);
    }
    if (wide(beforeLastNode) != 0)
    {
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
traverse:
    if (call.reg64(fp) != 0)
    {
        cellEntry = as<HierGridCell>(cellEntry)->next;
        goto nextEntry;
    }
    {
        const uint32_t hdCurStack2 = curStackPage + 0x7a00;
        const uint64_t nodeFields7 = as<HdCurStack>(hdCurStack2)->nodeFields;
        // hdStack_525480;
        const uint64_t hdStack_5254802 = element<&GameBss::hdStack_525480>(sym::hdStack_525480.address + 0x28);
        const uint64_t keepMaskStack1 = 0xffffffffffffc000ull << 16;
        const uint64_t keepMaskStack2 = keepMaskStack1 | 0xffffull;
        const uint64_t keepMaskStack3 = keepMaskStack2 << 16;
        const uint64_t keepSurfaceMaskStack = keepMaskStack3 | 0xffffull;
        const uint64_t stackSurfaceRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeFields7) >> 32);
        const uint64_t stackSurface = stackSurfaceRaw & 0x3fffull;
        const uint64_t stackFieldsCleared = hdStack_5254802 & keepSurfaceMaskStack;
        const uint64_t nodeFieldsShifted = nodeFields7 << 16;
        const uint64_t stackMaterialRaw = static_cast<uint64_t>(static_cast<int64_t>(nodeFieldsShifted) >> 32);
        const uint64_t stackSurfaceField = stackSurface << 32;
        const uint64_t stackMaterial = stackMaterialRaw & 0x7ffull;
        const uint64_t stackFieldsWithSurface = stackFieldsCleared | stackSurfaceField;
        const uint64_t stackMaterialField = stackMaterial << 16;
        const uint64_t stackFieldsNoMaterial = stackFieldsWithSurface & 0xfffffffff800ffffull;
        const uint32_t animInst = as<HdCurStack>(hdCurStack2)->animInst;
        const uint64_t hdStack_5254803 = stackFieldsNoMaterial | stackMaterialField;
        element<&GameBss::hdStack_525480>(sym::hdStack_525480.address + 0x28) = hdStack_5254803;
        const uint32_t lastNodeOffset = groupNodeIndex << 2;
        const uint32_t lastSlotOffset = lastNodeOffset + 8;
        const uint32_t hdMatIdx2 = sdata->hdMatIdx;
        const uint32_t nodes13 = as<HierGridCell>(cellEntry)->nodes;
        const uint32_t pointAt2 = hdCurStack2 + offsetof(HdCurStack, point);
        sdata->hdStackIdx_4fbeac = 0;
        const uint32_t cursor = nodes13 + lastSlotOffset;
        call.leave64(v0, stackSurfaceField);
        call.leave64(v1, hdStack_5254803);
        call.leave(a0, cursor);
        call.leave(a1, hdMatIdx2);
        call.leave(a2, pointAt2);
        call.leave(a3, 1);
        call.leave(t0, animInst);
        call.leave64(t1, 0xfffffffff800ffffull);
        lastSlotByte = lastSlotOffset;
    }
    if (call.callGuest(8, kHdPush, kLastPushed)) return;
lastPushed:
    {
        const uint32_t nodes14 = as<HierGridCell>(cellEntry)->nodes;
        sdata->csTraverse_4fb870 = 0;
        const uint32_t list = nodes14 + lastSlotByte;
        sdata->tracingGrid_4fbeb0 = 0;
        if (call.callGuest(8, kHdTraverse, kTraversed, {argIn(a0, list)})) return;
    }
traversed:
    cellEntry = as<HierGridCell>(cellEntry)->next;
nextEntry:
    curStackEntry = curStackPage + 0x7a00;
    if (cellEntry.full() != 0)
    {
        if (call.checkpoint(32, kEntry)) return;
        goto entry;
    }
    call.leave(a0, as<HdColGridFrame>(call.sp())->cellIndex);
    goto checkCell;
emptyCell:
    {
        const uint32_t cellIndex3 = call.reg(a0) + 1;
        as<HdColGridFrame>(call.sp())->cellIndex = cellIndex3;
        const uint32_t cellIndex = as<HdColGridFrame>(call.sp())->cellIndex;
        call.leave(a0, cellIndex);
    }
checkCell:
    {
        const uint32_t cellCount5 = as<HdColGridFrame>(call.sp())->cellCount;
        moreCells = static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(wide(cellCount5));
        const uint32_t colGrid6 = sdata->colGrid;
        call.leave(v0, moreCells);
        call.leave(v1, cellCount5);
        call.leave(a2, colGrid6);
    }
    if (wide(moreCells) != 0)
    {
        if (call.checkpoint(32, kCell)) return;
        goto cell;
    }
restore:
    call.leave64(ra, as<HdColGridFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HdColGridFrame>(call.sp())->savedFp);
    curStackPage.setFull(as<HdColGridFrame>(call.sp())->savedS7);
    cellEntry.setFull(as<HdColGridFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdColGridFrame>(call.sp())->savedS5);
    rotateStack.setFull(as<HdColGridFrame>(call.sp())->savedS4);
    groupNodeIndex.setFull(as<HdColGridFrame>(call.sp())->savedS3);
    rotateNode.setFull(as<HdColGridFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdColGridFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdColGridFrame>(call.sp())->savedS0);
    f[23] = as<HdColGridFrame>(call.sp())->savedF23;
    f[22] = as<HdColGridFrame>(call.sp())->savedF22;
    f[21] = as<HdColGridFrame>(call.sp())->savedF21;
    f[20] = as<HdColGridFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1c9bf8, 0x1c9c9cu, 0x1c9ca4u, 0x1c9cbcu, 0x1c9cd4u, 0x1c9d4cu, 0x1c9d68u, 0x1c9d8cu, 0x1c9da0u, 0x1c9db8u, 0x1c9e1cu, 0x1c9e38u, 0x1c9e84u, 0x1c9e98u, 0x1c9eb0u, 0x1c9f14u, 0x1c9f30u, 0x1c9f84u, 0x1c9f88u, 0x1c9f98u, 0x1c9fb0u, 0x1ca018u, 0x1ca034u, 0x1ca090u, 0x1ca094u, 0x1ca0a8u, 0x1ca0acu, 0x1ca0d8u, 0x1ca12cu, 0x1ca170u, 0x1ca1a8u, 0x1ca1e0u, 0x1ca1f0u, 0x1ca23cu, 0x1ca274u, 0x1ca290u, 0x1ca29cu, 0x1ca2e8u, 0x1ca320u, 0x1ca33cu, 0x1ca344u, 0x1ca354u, 0x1ca3a8u, 0x1ca3b8u, 0x1ca3ecu, 0x1ca43cu, 0x1ca47cu, 0x1ca494u, 0x1ca4e0u, 0x1ca518u, 0x1ca550u, 0x1ca59cu, 0x1ca5d4u, 0x1ca610u, 0x1ca624u, 0x1ca638u, 0x1ca650u, 0x1ca65cu, 0x1ca664u, 0x1ca668u, 0x1ca66cu, 0x1ca680u, 0x1ca710u, 0x1ca724u, 0x1ca728u, 0x1ca738u, 0x1ca744u, 0x1ca754u);
TMB_WAITS(0x1c9bf8);

// void hdCarTest(_hdCsTestPts *pts, _fvector *start, float (*mat)[3][3], _hdResult *res): runs the car's collision
// test against the world. The root slot *pts (a _hierhead **) gets dummyGroup_53a640 (csEpNodeNull_4fb874 = 1) when
// empty; csRadiusAdj = the root's radius +0x1c for a node of kind 1 or 2, else 30; hdCornerAdded's four words are
// cleared; hdPtIndex = 25; hdPrevMat_4fbe84 = mat, hdResult_4fbe88 = res, hdCsTestPts_4fbe78 = pts,
// hdIgnoreInteractive_4fbe90 = the root's material ((word >> 7) & 0x7ff), hdEndPt_4fbe7c = *pts + 0x10,
// hdStartPt_4fbe80 = start; hdRayDir_5253a0 = end - start; then hdHier().
// With wireFrame set and a root of kind bits 0x800000: byte root +0xc = 0, drawInit(), and debug lines
// (terrainDrawLine(a, b, colour)): the body segments pts +0xb0-+0xc0, +0xc0-+0xd0, +0xd0-+0xe0, +0xe0-+0xb0 and
// +0xf0-+0x100 (turned by the car's matrix *pts + 0x20 (0x1da298) plus the end point) in red (0x4f2440) when
// result 4..8's byte +0x30 is set, else green (0x4f2450); with printDebug the start and end are printed
// ("Start %.3f,%.3f,%.3f \nEnd ...", the floats as doubles by __fptodp). Each tire result 0..3 that hit (+0x30) gets
// a yellow (0x4f2490) line from its point along twice its normal and a red one jittered by mathfRandf(-1, 1), and
// with printDebug "Pnt %d Hit %d Vert %d Dist %.2f Norm ..." (the point's byte +0x3a, the depth +0x24, the normal).
// The points 15 up to pts +4 without byte pts +8 + k: a line from the end point to the point turned into the world,
// the jittered red line, a white (0x4f24e0) line along 4 times the normal, a miss also a line to the point raised
// by 4, and the print; then "*****...". Without wireFrame a root of kind bits 0x800000 gets byte +0xc = 1.
// Finally a dummy root is taken out again (csEpNodeNull = 0, *pts slot = 0).
// t0 *pts, s7 the point index, s5 its result offset (0x40 * k), s6 sp + 0x10 / the colour pointer, fp sp + 0x10,
// s0..s4 the printed doubles, f20/f21/f22 the constants 1 or 4, -1, 1, f23 255; sp + 0 / sp + 0x10 the line ends,
// sp + 0x20 / 0x30 colours, sp + 0x40 pts, sp + 0x70 sp + 0x20, sp + 0x74 the point's offset in pts.
TMB_ROUTINE(0x1c8db0, "hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    uint32_t fromZ;
    uint32_t fromZ2;
    uint32_t wireFrame;
    uint32_t printDebug2;
    uint32_t hdResult_4fbe8821;
    uint32_t printDebug3;
    uint32_t cs;
    uint32_t epNode2;
    uint32_t fVector;
    uint64_t rootKind;
    uint32_t epNode;
    uint64_t hit2;
    uint64_t pointActive;
    uint32_t moreTires;
    uint32_t hasExtraPoints;
    uint32_t morePoints;
    uint64_t rootSurfaceBits2;
    uint64_t rootSurfaceBits;
    uint64_t tireHit;
    uint64_t segment1HitByte;
    uint64_t segment2HitByte;
    uint64_t segment3HitByte;
    uint64_t segment4HitByte;
    uint64_t segment5HitByte;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDrawInit = 0x1c1b20, kHdHier = 0x1c9858, kTransformPoint = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRandf = 0x1dc1d0, kTerrainDrawLine = 0x1f4d60, kFloatToDouble = 0x219b38, kPrint = 0x21d1c8, kRayDir = 0x1c8ebc, kTested = 0x1c8ec4, kDrawReady = 0x1c8ef8, kSegment1A = 0x1c8f10, kSegment1AWorld = 0x1c8f20, kSegment1B = 0x1c8f3c, kSegment1BWorld = 0x1c8f4c, kSegment1Hit = 0x1c8f88, kSegment1Clear = 0x1c8fc0, kSegment2A = 0x1c8fd8, kSegment2AWorld = 0x1c8fe8, kSegment2B = 0x1c9000, kSegment2BWorld = 0x1c9010, kSegment2Hit = 0x1c9044, kSegment2Clear = 0x1c9074, kSegment3A = 0x1c908c, kSegment3AWorld = 0x1c909c, kSegment3B = 0x1c90b4, kSegment3BWorld = 0x1c90c4, kSegment3Hit = 0x1c90f8, kSegment3Clear = 0x1c9128, kSegment4A = 0x1c9140, kSegment4AWorld = 0x1c9150, kSegment4B = 0x1c9168, kSegment4BWorld = 0x1c9178, kSegment4Hit = 0x1c91ac, kSegment4Clear = 0x1c91dc, kSegment5A = 0x1c91f4, kSegment5AWorld = 0x1c9204, kSegment5B = 0x1c921c, kSegment5BWorld = 0x1c922c, kSegment5Hit = 0x1c9260, kSegment5Clear = 0x1c9290, kStartX = 0x1c92ac, kStartY = 0x1c92bc, kStartZ = 0x1c92cc, kEndX = 0x1c92dc, kEndY = 0x1c92ec, kEndZ = 0x1c92fc, kRayPrinted = 0x1c931c, kTireNormalDrawn = 0x1c93c4, kTireJitterX = 0x1c93e4, kTireJitterY = 0x1c9404, kTireJitterZ = 0x1c9424, kTireJitterDrawn = 0x1c9444, kTireDepth = 0x1c946c, kTireNormalX = 0x1c9480, kTireNormalY = 0x1c9494, kTireNormalZ = 0x1c94a8, kTirePrinted = 0x1c94d0, kPointFrom = 0x1c9580, kPointTurned = 0x1c959c, kPointWorld = 0x1c95ac, kPointDrawn = 0x1c95bc, kPointJitterX = 0x1c95c8, kPointJitterY = 0x1c95e8, kPointJitterZ = 0x1c9608, kPointJitterDrawn = 0x1c9628, kPointNormalDrawn = 0x1c9688, kMissFrom = 0x1c96c0, kMissTurned = 0x1c96e8, kMissWorld = 0x1c96f8, kMissDrawn = 0x1c9708, kPointDepth = 0x1c9730, kPointNormalX = 0x1c9744, kPointNormalY = 0x1c9758, kPointNormalZ = 0x1c976c, kPointPrinted = 0x1c9794, kStarsPrinted = 0x1c97cc, kTire = 0x1c9350, kPoint = 0x1c9540, kRootSet = 0x1c8e18, kNotKind2 = 0x1c8e38, kDefaultRadius = 0x1c8e48, kRadius = 0x1c8e54, kSegment1Green = 0x1c8f90, kSegment2 = 0x1c8fc4, kSegment2Green = 0x1c904c, kSegment3 = 0x1c9078, kSegment3Green = 0x1c9100, kSegment4 = 0x1c912c, kSegment4Green = 0x1c91b4, kSegment5 = 0x1c91e0, kSegment5Green = 0x1c9268, kPrintRay = 0x1c9294, kPrintPoint = 0x1c970c, kNextPoint = 0x1c979c, kStars = 0x1c97b8, kNoWireFrame = 0x1c97d4, kCheckDummy = 0x1c97fc, kDummy = 0x1c9800, kRestore = 0x1c981c
    };
    const RegVar debugPrinting{call, v0}; // v0, role 50,98
    const RegVar startPt{call, v0}; // v0, role 51
    const RegVar resultBase{call, v1}; // v1, role 71
    const RegVar testPoints{call, a0}; // a0, role 0
    const RegVar rootNode{call, a0}; // a0, role 1
    const RegVar testPtsAt{call, a1}; // a1, role 14,23,32,41
    const RegVar carMatrix{call, a2}; // a2, role 0
    const RegVar testedCs{call, a2}; // a2, role 3,76
    const RegVar testCs{call, t0}; // t0, role 1
    const RegVar startVector{call, t1}; // t1, role 1
    const RegVar resultArray{call, t2}; // t2, role 1
    const RegVar rayFormat{call, s0}; // s0, role 1
    const RegVar tireNormalYBits{call, s0}; // s0, role 2
    const RegVar pointNormalYBits{call, s0}; // s0, role 3
    const RegVar endYBits{call, s1}; // s1, role 1
    const RegVar tireNormalXBits{call, s1}; // s1, role 2
    const RegVar pointNormalXBits{call, s1}; // s1, role 3
    const RegVar endXBits{call, s2}; // s2, role 1
    const RegVar tireDepthBits{call, s2}; // s2, role 2
    const RegVar pointDepthBits{call, s2}; // s2, role 3
    const RegVar startZBits{call, s3}; // s3, role 1
    const RegVar tireHitFlag{call, s3}; // s3, role 2
    const RegVar pointHit{call, s3}; // s3, role 3
    const RegVar startYBits{call, s4}; // s4, role 1
    const RegVar tireVert{call, s4}; // s4, role 2
    const RegVar pointVert{call, s4}; // s4, role 3
    const RegVar startXBits{call, s5}; // s5, role 1
    const RegVar tireResultByte{call, s5}; // s5, role 2
    const RegVar pointResultByte{call, s5}; // s5, role 3
    const RegVar tireColourAt{call, s6}; // s6, role 1
    const RegVar pointLineTo{call, s6}; // s6, role 2
    const RegVar segmentLineTo{call, fp}; // fp, role 1
    const RegVar testPointIndex{call, s7}; // s7
    uint32_t pointIndex = testPointIndex; // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &jitter = f[0]; // f0, role 47,48,49,60,61,62
    uint32_t &jitterMax = f[13]; // f13
    uint32_t &jitterMin = f[22]; // f22
    uint32_t &fullColour = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kRootSet:
        goto rootSet;
    case kNotKind2:
        goto notKind2;
    case kDefaultRadius:
        goto defaultRadius;
    case kRadius:
        goto radius;
    case kRayDir:
        goto rayDir;
    case kTested:
        goto tested;
    case kDrawReady:
        goto drawReady;
    case kSegment1A:
        goto segment1A;
    case kSegment1AWorld:
        goto segment1AWorld;
    case kSegment1B:
        goto segment1B;
    case kSegment1BWorld:
        goto segment1BWorld;
    case kSegment1Hit:
        goto segment1Hit;
    case kSegment1Green:
        goto segment1Green;
    case kSegment1Clear:
        goto segment1Clear;
    case kSegment2:
        goto segment2;
    case kSegment2A:
        goto segment2A;
    case kSegment2AWorld:
        goto segment2AWorld;
    case kSegment2B:
        goto segment2B;
    case kSegment2BWorld:
        goto segment2BWorld;
    case kSegment2Hit:
        goto segment2Hit;
    case kSegment2Green:
        goto segment2Green;
    case kSegment2Clear:
        goto segment2Clear;
    case kSegment3:
        goto segment3;
    case kSegment3A:
        goto segment3A;
    case kSegment3AWorld:
        goto segment3AWorld;
    case kSegment3B:
        goto segment3B;
    case kSegment3BWorld:
        goto segment3BWorld;
    case kSegment3Hit:
        goto segment3Hit;
    case kSegment3Green:
        goto segment3Green;
    case kSegment3Clear:
        goto segment3Clear;
    case kSegment4:
        goto segment4;
    case kSegment4A:
        goto segment4A;
    case kSegment4AWorld:
        goto segment4AWorld;
    case kSegment4B:
        goto segment4B;
    case kSegment4BWorld:
        goto segment4BWorld;
    case kSegment4Hit:
        goto segment4Hit;
    case kSegment4Green:
        goto segment4Green;
    case kSegment4Clear:
        goto segment4Clear;
    case kSegment5:
        goto segment5;
    case kSegment5A:
        goto segment5A;
    case kSegment5AWorld:
        goto segment5AWorld;
    case kSegment5B:
        goto segment5B;
    case kSegment5BWorld:
        goto segment5BWorld;
    case kSegment5Hit:
        goto segment5Hit;
    case kSegment5Green:
        goto segment5Green;
    case kSegment5Clear:
        goto segment5Clear;
    case kPrintRay:
        goto printRay;
    case kStartX:
        goto startX;
    case kStartY:
        goto startY;
    case kStartZ:
        goto startZ;
    case kEndX:
        goto endX;
    case kEndY:
        goto endY;
    case kEndZ:
        goto endZ;
    case kRayPrinted:
        goto rayPrinted;
    case kTire:
        goto tire;
    case kTireNormalDrawn:
        goto tireNormalDrawn;
    case kTireJitterX:
        goto tireJitterX;
    case kTireJitterY:
        goto tireJitterY;
    case kTireJitterZ:
        goto tireJitterZ;
    case kTireJitterDrawn:
        goto tireJitterDrawn;
    case kTireDepth:
        goto tireDepth;
    case kTireNormalX:
        goto tireNormalX;
    case kTireNormalY:
        goto tireNormalY;
    case kTireNormalZ:
        goto tireNormalZ;
    case kTirePrinted:
        goto tirePrinted;
    case kPoint:
        goto point;
    case kPointFrom:
        goto pointFrom;
    case kPointTurned:
        goto pointTurned;
    case kPointWorld:
        goto pointWorld;
    case kPointDrawn:
        goto pointDrawn;
    case kPointJitterX:
        goto pointJitterX;
    case kPointJitterY:
        goto pointJitterY;
    case kPointJitterZ:
        goto pointJitterZ;
    case kPointJitterDrawn:
        goto pointJitterDrawn;
    case kPointNormalDrawn:
        goto pointNormalDrawn;
    case kMissFrom:
        goto missFrom;
    case kMissTurned:
        goto missTurned;
    case kMissWorld:
        goto missWorld;
    case kMissDrawn:
        goto missDrawn;
    case kPrintPoint:
        goto printPoint;
    case kPointDepth:
        goto pointDepth;
    case kPointNormalX:
        goto pointNormalX;
    case kPointNormalY:
        goto pointNormalY;
    case kPointNormalZ:
        goto pointNormalZ;
    case kPointPrinted:
        goto pointPrinted;
    case kNextPoint:
        goto nextPoint;
    case kStars:
        goto stars;
    case kStarsPrinted:
        goto starsPrinted;
    case kNoWireFrame:
        goto noWireFrame;
    case kCheckDummy:
        goto checkDummy;
    case kDummy:
        goto dummy;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x140, {{ra, 0x110}, {fp, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
    {
        const uint64_t start = call.reg64(a1);
        as<HdCarTestFrame>(call.sp())->savedF23 = f[23];
        as<HdCarTestFrame>(call.sp())->savedF22 = f[22];
        as<HdCarTestFrame>(call.sp())->savedF21 = f[21];
        as<HdCarTestFrame>(call.sp())->savedF20 = f[20];
        as<HdCarTestFrame>(call.sp())->pts = testPoints;
        cs = as<HdCsTestPts>(testPoints)->cs;
        epNode = as<HierCsPool>(cs)->epNode;
        const uint64_t res = call.reg64(a3);
        call.leave(v0, epNode);
        testCs = cs;
        startVector.setFull(start);
        resultArray.setFull(res);
    }
    if (wide(epNode) == 0)
    {
        // dummyGroup_53a640;
        sdata->csEpNodeNull_4fb874 = 1u;
        as<HierCsPool>(cs)->epNode = sym::dummyGroup_53a640.address;
    }
rootSet:
    {
        epNode2 = as<HierCsPool>(testCs)->epNode;
        const uint32_t rootKindWord = as<hierhead>(epNode2)->word;
        rootKind = wide(rootKindWord) & 0x3full;
        call.leave(v0, 1);
        call.leave(v1, 2);
        rootNode = epNode2;
        call.leave64(a1, rootKind);
    }
    if (rootKind == 2ull)
    {
        f[0] = std::bit_cast<uint32_t>(as<hiergroup>(epNode2)->radius);
    }
    else
    {
    notKind2:
        if (call.reg64(a1) == call.reg64(v0))
        {
            f[0] = std::bit_cast<uint32_t>(as<hiergroup>(rootNode)->radius);
            goto radius;
        }
    defaultRadius:
        call.leave(at, 0x41f00000); // 30.0f
        f[0] = 0x41f00000u;
    }
radius:
    {
        sdata->csRadiusAdj = f[0];
        const uint32_t epNode3 = as<HierCsPool>(testCs)->epNode;
        // hdCornerAdded;
        element<&GameBss::hdCornerAdded>(sym::hdCornerAdded) = 0;
        // hdCornerAdded;
        element<&GameBss::hdCornerAdded>(sym::hdCornerAdded.address + 0xc) = 0;
        element<&GameBss::hdCornerAdded>(sym::hdCornerAdded.address + 0x4) = 0;
        const uint32_t hdEndPt_4fbe7c6 = testCs + 0x10;
        element<&GameBss::hdCornerAdded>(sym::hdCornerAdded.address + 0x8) = 0;
        sdata->hdPtIndex = 0x19u;
        // hdRayDir_5253a0;
        const uint32_t rootMatWord = as<hierhead>(epNode3)->word;
        const uint32_t pts = as<HdCarTestFrame>(call.sp())->pts;
        const uint32_t rootMaterialBits = rootMatWord >> 7;
        sdata->hdPrevMat_4fbe84 = carMatrix;
        const uint64_t hdIgnoreInteractive_4fbe90 = wide(rootMaterialBits) & 0x7ffull;
        const uint64_t rhs = startVector.full();
        sdata->hdResult_4fbe88 = resultArray;
        sdata->hdCsTestPts_4fbe78 = pts;
        sdata->hdIgnoreInteractive_4fbe90 = static_cast<uint32_t>(hdIgnoreInteractive_4fbe90);
        sdata->hdEndPt_4fbe7c = hdEndPt_4fbe7c6;
        sdata->hdStartPt_4fbe80 = startVector;
        call.leave64(v0, hdIgnoreInteractive_4fbe90);
        call.leave(v1, pts);
        if (call.callGuest(8, kMathfSubVector, kRayDir, {argIn(a0, sym::hdRayDir_5253a0.address), argIn(a1, hdEndPt_4fbe7c6), argIn64(a2, rhs), argIn(a3, hdEndPt_4fbe7c6)})) return;
    }
rayDir:
     if (call.callGuest(8, kHdHier, kTested)) return;
tested:
    wireFrame = sdata->wireFrame;
    {
        const bool c = wide(wireFrame) == 0;
        call.leave(v0, sdata->hdCsTestPts_4fbe78);
        if (c)
            goto noWireFrame;
    }
    {
        const uint32_t hierCsPool = as<HdCsTestPts>(call.reg(v0))->cs;
        // type: hierCsPool HierCsPool
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
        // type: hierhead2 hierhead
        const uint32_t rootHighWord = as<hierhead>(hierhead2)->word;
        rootSurfaceBits = wide(rootHighWord) & 0xfffffffffffc0000ull;
        const uint32_t csEpNodeNull_4fb874 = sdata->csEpNodeNull_4fb874;
        call.leave64(v0, rootSurfaceBits);
        call.leave(v1, csEpNodeNull_4fb874);
        call.leave(a0, 0xfffc0000u);
        call.leave(a1, 0x800000);
        testedCs = hierCsPool;
    }
    if (rootSurfaceBits != 0x800000ull)
        goto dummy;
    as<HierCsPool>(testedCs)->drawMe = 0;
    if (call.callGuest(8, kDrawInit, kDrawReady)) return;
drawReady:
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint64_t out = call.reg64(sp);
        const uint32_t cs2 = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs;
        const uint32_t vector9 = hdCsTestPts_4fbe78 + 0xb0;
        const uint32_t cs2Plus32 = cs2 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment1A, {argIn(a0, cs2Plus32), argIn(a1, vector9), argIn64(a2, out)})) return;
    }
segment1A:
    if (call.callGuest(8, kMathfAddVector, kSegment1AWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
segment1AWorld:
    {
        const uint32_t hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
        const uint32_t out10 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint32_t cs3 = as<HdCsTestPts>(hdCsTestPts_4fbe782)->cs;
        const uint32_t vector10 = hdCsTestPts_4fbe782 + 0xc0;
        const uint32_t cs3Plus32 = cs3 + 0x20;
        call.leave(a0, cs3Plus32);
        call.leave(a1, vector10);
        call.leave(a2, out10);
        segmentLineTo = out10;
    }
    if (call.callGuest(8, kTransformPoint, kSegment1B)) return;
segment1B:
    if (call.callGuest(8, kMathfAddVector, kSegment1BWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, segmentLineTo.full()), argIn64(a2, segmentLineTo.full())})) return;
segment1BWorld:
    {
        const uint32_t hdResult_4fbe88 = sdata->hdResult_4fbe88;
        segment1HitByte = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hdResult_4fbe88 + 0x130)));
        call.leave(v0, 0x4f0000);
        call.leave64(v1, segment1HitByte);
    }
    if (segment1HitByte != 0)
    {
        {
            const uint32_t colourPtr13 = call.sp() + offsetof(HdCarTestFrame, colourLow);
            as<HdCarTestFrame>(call.sp())->colourPtr = colourPtr13;
            const uint64_t colourHigh = call.read<uint64_t>(0x4f2440u + 8);
            const uint64_t from7 = call.reg64(sp);
            const uint64_t colourLow2 = call.read<uint64_t>(0x4f0000u + 0x2440);
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh;
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow2;
            const uint32_t colourPtr = as<HdCarTestFrame>(call.sp())->colourPtr;
            const uint64_t lineTo1Hit = segmentLineTo.full();
            call.leave(v1, 0x4f2440u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment1Hit, {argIn64(a0, from7), argIn64(a1, lineTo1Hit), argIn(a2, colourPtr)})) return;
        }
    segment1Hit:
        call.leave(a1, sdata->hdCsTestPts_4fbe78);
    }
    else
    {
    segment1Green:
        {
            const uint32_t colourPtr14 = call.sp() + offsetof(HdCarTestFrame, colourLow);
            as<HdCarTestFrame>(call.sp())->colourPtr = colourPtr14;
            const uint64_t colourHigh2 = call.read<uint64_t>(0x4f2450u + 8);
            const uint64_t from8 = call.reg64(sp);
            const uint64_t colourLow3 = call.read<uint64_t>(0x4f0000u + 0x2450);
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh2;
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow3;
            const uint32_t colourPtr2 = as<HdCarTestFrame>(call.sp())->colourPtr;
            const uint64_t lineTo1Clear = segmentLineTo.full();
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f2450u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment1Clear, {argIn64(a0, from8), argIn64(a1, lineTo1Clear), argIn(a2, colourPtr2)})) return;
        }
    segment1Clear:
        testPtsAt = sdata->hdCsTestPts_4fbe78;
    }
segment2:
    // type: a1 HdCsTestPts
    {
        const uint64_t out6 = call.reg64(sp);
        const uint32_t cs4 = as<HdCsTestPts>(testPtsAt)->cs;
        const uint32_t vector11 = testPtsAt + 0xc0;
        const uint32_t cs4Plus32 = cs4 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment2A, {argIn(a0, cs4Plus32), argIn(a1, vector11), argIn64(a2, out6)})) return;
    }
segment2A:
    if (call.callGuest(8, kMathfAddVector, kSegment2AWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
segment2AWorld:
    {
        const uint32_t hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
        const uint32_t out7 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint32_t cs5 = as<HdCsTestPts>(hdCsTestPts_4fbe783)->cs;
        const uint32_t vector12 = hdCsTestPts_4fbe783 + 0xd0;
        const uint32_t cs5Plus32 = cs5 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment2B, {argIn(a0, cs5Plus32), argIn(a1, vector12), argIn(a2, out7)})) return;
    }
segment2B:
    call.leave(a0, call.sp() + offsetof(HdCarTestFrame, toX));
    call.leave(a1, sdata->hdEndPt_4fbe7c);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment2BWorld)) return;
segment2BWorld:
    {
        const uint32_t hdResult_4fbe882 = sdata->hdResult_4fbe88;
        segment2HitByte = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hdResult_4fbe882 + 0x170)));
        call.leave(v0, 0x4f0000);
        call.leave64(v1, segment2HitByte);
    }
    if (segment2HitByte != 0)
    {
        {
            const uint64_t from9 = call.reg64(sp);
            const uint64_t colourLow10 = call.read<uint64_t>(0x4f0000u + 0x2440);
            const uint64_t colourHigh4 = call.read<uint64_t>(0x4f2440u + 8);
            const uint64_t lineTo2Hit = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow10;
            const uint32_t colourPtr3 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh4;
            call.leave(v1, 0x4f2440u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment2Hit, {argIn64(a0, from9), argIn64(a1, lineTo2Hit), argIn(a2, colourPtr3), argIn64(a3, colourHigh4)})) return;
        }
    segment2Hit:
        call.leave(a1, sdata->hdCsTestPts_4fbe78);
    }
    else
    {
    segment2Green:
        {
            const uint64_t from10 = call.reg64(sp);
            const uint64_t colourLow11 = call.read<uint64_t>(0x4f0000u + 0x2450);
            const uint64_t colourHigh5 = call.read<uint64_t>(0x4f2450u + 8);
            const uint64_t lineTo2Clear = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow11;
            const uint32_t colourPtr4 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh5;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f2450u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment2Clear, {argIn64(a0, from10), argIn64(a1, lineTo2Clear), argIn(a2, colourPtr4), argIn64(a3, colourHigh5)})) return;
        }
    segment2Clear:
        testPtsAt = sdata->hdCsTestPts_4fbe78;
    }
segment3:
    // type: a1 HdCsTestPts
    {
        const uint64_t out8 = call.reg64(sp);
        const uint32_t cs6 = as<HdCsTestPts>(testPtsAt)->cs;
        const uint32_t vector = testPtsAt + 0xd0;
        const uint32_t cs6Plus32 = cs6 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment3A, {argIn(a0, cs6Plus32), argIn(a1, vector), argIn64(a2, out8)})) return;
    }
segment3A:
    if (call.callGuest(8, kMathfAddVector, kSegment3AWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
segment3AWorld:
    {
        const uint32_t hdCsTestPts_4fbe784 = sdata->hdCsTestPts_4fbe78;
        const uint32_t out9 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint32_t cs7 = as<HdCsTestPts>(hdCsTestPts_4fbe784)->cs;
        const uint32_t vector2 = hdCsTestPts_4fbe784 + 0xe0;
        const uint32_t cs7Plus32 = cs7 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment3B, {argIn(a0, cs7Plus32), argIn(a1, vector2), argIn(a2, out9)})) return;
    }
segment3B:
    call.leave(a0, call.sp() + offsetof(HdCarTestFrame, toX));
    call.leave(a1, sdata->hdEndPt_4fbe7c);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment3BWorld)) return;
segment3BWorld:
    {
        const uint32_t hdResult_4fbe883 = sdata->hdResult_4fbe88;
        segment3HitByte = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hdResult_4fbe883 + 0x1b0)));
        call.leave(v0, 0x4f0000);
        call.leave64(v1, segment3HitByte);
    }
    if (segment3HitByte != 0)
    {
        {
            const uint64_t from = call.reg64(sp);
            const uint64_t colourLow4 = call.read<uint64_t>(0x4f0000u + 0x2440);
            const uint64_t colourHigh6 = call.read<uint64_t>(0x4f2440u + 8);
            const uint64_t lineTo3Hit = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow4;
            const uint32_t colourPtr5 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh6;
            call.leave(v1, 0x4f2440u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment3Hit, {argIn64(a0, from), argIn64(a1, lineTo3Hit), argIn(a2, colourPtr5), argIn64(a3, colourHigh6)})) return;
        }
    segment3Hit:
        call.leave(a1, sdata->hdCsTestPts_4fbe78);
    }
    else
    {
    segment3Green:
        {
            const uint64_t from2 = call.reg64(sp);
            const uint64_t colourLow5 = call.read<uint64_t>(0x4f0000u + 0x2450);
            const uint64_t colourHigh7 = call.read<uint64_t>(0x4f2450u + 8);
            const uint64_t lineTo3Clear = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow5;
            const uint32_t colourPtr6 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh7;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f2450u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment3Clear, {argIn64(a0, from2), argIn64(a1, lineTo3Clear), argIn(a2, colourPtr6), argIn64(a3, colourHigh7)})) return;
        }
    segment3Clear:
        testPtsAt = sdata->hdCsTestPts_4fbe78;
    }
segment4:
    // type: a1 HdCsTestPts
    {
        const uint64_t out2 = call.reg64(sp);
        const uint32_t cs8 = as<HdCsTestPts>(testPtsAt)->cs;
        const uint32_t vector3 = testPtsAt + 0xe0;
        const uint32_t cs8Plus32 = cs8 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment4A, {argIn(a0, cs8Plus32), argIn(a1, vector3), argIn64(a2, out2)})) return;
    }
segment4A:
    if (call.callGuest(8, kMathfAddVector, kSegment4AWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
segment4AWorld:
    {
        const uint32_t hdCsTestPts_4fbe785 = sdata->hdCsTestPts_4fbe78;
        const uint32_t out3 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint32_t cs9 = as<HdCsTestPts>(hdCsTestPts_4fbe785)->cs;
        const uint32_t vector4 = hdCsTestPts_4fbe785 + 0xb0;
        const uint32_t cs9Plus32 = cs9 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment4B, {argIn(a0, cs9Plus32), argIn(a1, vector4), argIn(a2, out3)})) return;
    }
segment4B:
    call.leave(a0, call.sp() + offsetof(HdCarTestFrame, toX));
    call.leave(a1, sdata->hdEndPt_4fbe7c);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment4BWorld)) return;
segment4BWorld:
    {
        const uint32_t hdResult_4fbe884 = sdata->hdResult_4fbe88;
        segment4HitByte = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hdResult_4fbe884 + 0x1f0)));
        call.leave(v0, 0x4f0000);
        call.leave64(v1, segment4HitByte);
    }
    if (segment4HitByte != 0)
    {
        {
            const uint64_t from3 = call.reg64(sp);
            const uint64_t colourLow6 = call.read<uint64_t>(0x4f0000u + 0x2440);
            const uint64_t colourHigh8 = call.read<uint64_t>(0x4f2440u + 8);
            const uint64_t lineTo4Hit = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow6;
            const uint32_t colourPtr7 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh8;
            call.leave(v1, 0x4f2440u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment4Hit, {argIn64(a0, from3), argIn64(a1, lineTo4Hit), argIn(a2, colourPtr7), argIn64(a3, colourHigh8)})) return;
        }
    segment4Hit:
        call.leave(a1, sdata->hdCsTestPts_4fbe78);
    }
    else
    {
    segment4Green:
        {
            const uint64_t from4 = call.reg64(sp);
            const uint64_t colourLow7 = call.read<uint64_t>(0x4f0000u + 0x2450);
            const uint64_t colourHigh9 = call.read<uint64_t>(0x4f2450u + 8);
            const uint64_t lineTo4Clear = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow7;
            const uint32_t colourPtr8 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh9;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f2450u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment4Clear, {argIn64(a0, from4), argIn64(a1, lineTo4Clear), argIn(a2, colourPtr8), argIn64(a3, colourHigh9)})) return;
        }
    segment4Clear:
        testPtsAt = sdata->hdCsTestPts_4fbe78;
    }
segment5:
    // type: a1 HdCsTestPts
    {
        const uint64_t out4 = call.reg64(sp);
        const uint32_t cs10 = as<HdCsTestPts>(testPtsAt)->cs;
        const uint32_t vector5 = testPtsAt + 0xf0;
        const uint32_t cs10Plus32 = cs10 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment5A, {argIn(a0, cs10Plus32), argIn(a1, vector5), argIn64(a2, out4)})) return;
    }
segment5A:
    if (call.callGuest(8, kMathfAddVector, kSegment5AWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, call.reg64(sp)), argIn64(a2, call.reg64(sp))})) return;
segment5AWorld:
    {
        const uint32_t hdCsTestPts_4fbe786 = sdata->hdCsTestPts_4fbe78;
        const uint32_t out5 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint32_t cs11 = as<HdCsTestPts>(hdCsTestPts_4fbe786)->cs;
        const uint32_t vector6 = hdCsTestPts_4fbe786 + 0x100;
        const uint32_t cs11Plus32 = cs11 + 0x20;
        if (call.callGuest(8, kTransformPoint, kSegment5B, {argIn(a0, cs11Plus32), argIn(a1, vector6), argIn(a2, out5)})) return;
    }
segment5B:
    call.leave(a0, call.sp() + offsetof(HdCarTestFrame, toX));
    call.leave(a1, sdata->hdEndPt_4fbe7c);
    call.move(a2, a0);
    if (call.callGuest(8, kMathfAddVector, kSegment5BWorld)) return;
segment5BWorld:
    {
        const uint32_t hdResult_4fbe885 = sdata->hdResult_4fbe88;
        segment5HitByte = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(hdResult_4fbe885 + 0x230)));
        call.leave(v0, 0x4f0000);
        call.leave64(v1, segment5HitByte);
    }
    if (segment5HitByte != 0)
    {
        {
            const uint64_t from5 = call.reg64(sp);
            const uint64_t colourLow8 = call.read<uint64_t>(0x4f0000u + 0x2440);
            const uint64_t colourHigh10 = call.read<uint64_t>(0x4f2440u + 8);
            const uint64_t lineTo5Hit = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow8;
            const uint32_t colourPtr9 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh10;
            call.leave(v1, 0x4f2440u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment5Hit, {argIn64(a0, from5), argIn64(a1, lineTo5Hit), argIn(a2, colourPtr9), argIn64(a3, colourHigh10)})) return;
        }
    segment5Hit:
        call.leave(v0, sdata->printDebug);
    }
    else
    {
    segment5Green:
        {
            const uint64_t from6 = call.reg64(sp);
            const uint64_t colourLow9 = call.read<uint64_t>(0x4f0000u + 0x2450);
            const uint64_t colourHigh3 = call.read<uint64_t>(0x4f2450u + 8);
            const uint64_t lineTo5Clear = segmentLineTo.full();
            as<HdCarTestFrame>(call.sp())->colourLow = colourLow9;
            const uint32_t colourPtr10 = as<HdCarTestFrame>(call.sp())->colourPtr;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh3;
            call.leave(v0, 0x4f0000);
            call.leave(v1, 0x4f2450u);
            if (call.callGuest(8, kTerrainDrawLine, kSegment5Clear, {argIn64(a0, from6), argIn64(a1, lineTo5Clear), argIn(a2, colourPtr10), argIn64(a3, colourHigh3)})) return;
        }
    segment5Clear:
        debugPrinting = sdata->printDebug;
    }
printRay:
    {
        const bool c = debugPrinting.full() == 0;
        startPt = sdata->hdStartPt_4fbe80;
        if (c)
            goto rayPrinted;
    }
    {
        f[12] = std::bit_cast<uint32_t>(as<FVector>(startPt)->x);
        rayFormat = 0x4f2460u;
    }
    if (call.callGuest(8, kFloatToDouble, kStartX)) return;
startX:
    {
        const uint32_t hdStartPt_4fbe80 = sdata->hdStartPt_4fbe80;
        const uint64_t startXDouble = call.reg64(v0);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbe80)->y);
        call.leave(v1, hdStartPt_4fbe80);
        startXBits.setFull(startXDouble);
    }
    if (call.callGuest(8, kFloatToDouble, kStartY)) return;
startY:
    {
        const uint32_t hdStartPt_4fbe802 = sdata->hdStartPt_4fbe80;
        const uint64_t startYDouble = call.reg64(v0);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(hdStartPt_4fbe802)->z);
        call.leave(v1, hdStartPt_4fbe802);
        startYBits.setFull(startYDouble);
    }
    if (call.callGuest(8, kFloatToDouble, kStartZ)) return;
startZ:
    {
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        const uint64_t startZDouble = call.reg64(v0);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbe7c)->x);
        call.leave(v1, hdEndPt_4fbe7c);
        startZBits.setFull(startZDouble);
    }
    if (call.callGuest(8, kFloatToDouble, kEndX)) return;
endX:
    {
        const uint32_t hdEndPt_4fbe7c2 = sdata->hdEndPt_4fbe7c;
        const uint64_t endXDouble = call.reg64(v0);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbe7c2)->y);
        call.leave(v1, hdEndPt_4fbe7c2);
        endXBits.setFull(endXDouble);
    }
    if (call.callGuest(8, kFloatToDouble, kEndY)) return;
endY:
    {
        const uint32_t hdEndPt_4fbe7c3 = sdata->hdEndPt_4fbe7c;
        const uint64_t endYDouble = call.reg64(v0);
        f[12] = std::bit_cast<uint32_t>(as<FVector>(hdEndPt_4fbe7c3)->z);
        call.leave(v1, hdEndPt_4fbe7c3);
        endYBits.setFull(endYDouble);
    }
    if (call.callGuest(8, kFloatToDouble, kEndZ)) return;
endZ:
    if (call.callGuest(8, kPrint, kRayPrinted, {argIn64(a0, rayFormat.full()), argIn64(a1, startXBits.full()), argIn64(a2, startYBits.full()), argIn64(a3, startZBits.full()), argIn64(t0, endXBits.full()), argIn64(t1, endYBits.full()), argIn64(t2, call.reg64(v0))})) return;
rayPrinted:
    {
        const uint32_t toPtr3 = call.sp() + offsetof(HdCarTestFrame, toX);
        const uint64_t yellowLow2 = call.read<uint64_t>(0x4f0000u + 0x2490);
        f[21] = 0xbf800000u;
        as<HdCarTestFrame>(call.sp())->yellowLow = yellowLow2;
        f[20] = 0x3f800000u;
        as<HdCarTestFrame>(call.sp())->toPtr = toPtr3;
        const uint32_t colourPtr11 = as<HdCarTestFrame>(call.sp())->colourPtr;
        const uint32_t hdResult_4fbe886 = sdata->hdResult_4fbe88;
        call.leave(at, 0x3f800000);
        call.leave(v1, hdResult_4fbe886);
        tireColourAt = colourPtr11;
        testPointIndex = 0;
        pointIndex = testPointIndex;
    }
tire:
    {
        const uint32_t tireResultOffset = pointIndex << 6;
        fVector = tireResultOffset + call.reg(v1);
        tireHit = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(fVector + 0x30)));
        call.leave64(v0, tireHit);
        call.leave(v1, fVector);
        call.leave(a0, fVector);
        tireResultByte = tireResultOffset;
    }
    if (tireHit != 0)
    {
        {
            const uint64_t colour = tireColourAt.full();
            const uint64_t colourHigh11 = call.read<uint64_t>(0x4f2490u + 8);
            const uint64_t yellowLow = as<HdCarTestFrame>(call.sp())->yellowLow;
            as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh11;
            as<HdCarTestFrame>(call.sp())->colourLow = yellowLow;
            const uint32_t toPtr = as<HdCarTestFrame>(call.sp())->toPtr;
            {
                const uint32_t hitNormalX = call.read<uint32_t>(fVector + 0x10);
                const uint32_t hitPointX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
                const uint32_t twoNormalX = bozo::fadd(ctx, hitNormalX, hitNormalX);
                const uint32_t normalTipX = bozo::fadd(ctx, hitPointX, twoNormalX);
                as<HdCarTestFrame>(call.sp())->toX = normalTipX;
                const uint32_t hitNormalY = call.read<uint32_t>(fVector + 0x14);
                const uint32_t hitPointY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
                const uint32_t twoNormalY = bozo::fadd(ctx, hitNormalY, hitNormalY);
                const uint32_t normalTipY = bozo::fadd(ctx, hitPointY, twoNormalY);
                as<HdCarTestFrame>(call.sp())->toY = normalTipY;
                const uint32_t hitNormalZ = call.read<uint32_t>(fVector + 0x18);
                const uint32_t hitPointZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
                const uint32_t twoNormalZ = bozo::fadd(ctx, hitNormalZ, hitNormalZ);
                const uint32_t normalTipZ = bozo::fadd(ctx, hitPointZ, twoNormalZ);
                as<HdCarTestFrame>(call.sp())->toZ = normalTipZ;
                f[0] = twoNormalZ;
                f[1] = normalTipZ;
            }
            call.leave64(v0, colourHigh11);
            if (call.callGuest(8, kTerrainDrawLine, kTireNormalDrawn, {argIn(a1, toPtr), argIn64(a2, colour)})) return;
        }
    tireNormalDrawn:
        call.leave(at, 0x437f0000); // 255.0f
        f[0] = 0x437f0000u;
        f[12] = f[21];
        as<HdCarTestFrame>(call.sp())->colourG = 0;
        jitterMax = f[20];
        as<HdCarTestFrame>(call.sp())->colourR = 0x437f0000u;
        as<HdCarTestFrame>(call.sp())->colourB = 0;
        if (call.callGuest(8, kMathfRandf, kTireJitterX)) return;
    tireJitterX:
        {
            const uint32_t hdResult_4fbe887 = sdata->hdResult_4fbe88;
            f[12] = f[21];
            jitterMax = f[20];
            const uint32_t hdResult = tireResultByte + hdResult_4fbe887;
            {
                 // type: hdResult HdResult
                const uint32_t pointX = as<HdResult>(hdResult)->pointX;
                const uint32_t jitteredX = bozo::fadd(ctx, pointX, jitter);
                as<HdCarTestFrame>(call.sp())->toX = jitteredX;
                f[1] = jitteredX;
            }
            call.leave(v0, hdResult);
        }
        if (call.callGuest(8, kMathfRandf, kTireJitterY)) return;
    tireJitterY:
        {
            const uint32_t hdResult_4fbe888 = sdata->hdResult_4fbe88;
            f[12] = f[21];
            jitterMax = f[20];
            const uint32_t hdResult2 = tireResultByte + hdResult_4fbe888;
            {
                 // type: hdResult2 HdResult
                const uint32_t pointY = as<HdResult>(hdResult2)->pointY;
                const uint32_t jitteredY = bozo::fadd(ctx, pointY, jitter);
                as<HdCarTestFrame>(call.sp())->toY = jitteredY;
                f[1] = jitteredY;
            }
            call.leave(v0, hdResult2);
        }
        if (call.callGuest(8, kMathfRandf, kTireJitterZ)) return;
    tireJitterZ:
        {
            const uint32_t hdResult_4fbe889 = sdata->hdResult_4fbe88;
            const uint64_t colour2 = tireColourAt.full();
            const uint32_t toPtr2 = as<HdCarTestFrame>(call.sp())->toPtr;
            const uint32_t hdResult3 = tireResultByte + hdResult_4fbe889;
            {
                 // type: hdResult3 HdResult
                const uint32_t tireHitZ = std::bit_cast<uint32_t>(as<FVector>(hdResult3)->z);
                const uint32_t jitteredZ = bozo::fadd(ctx, tireHitZ, jitter);
                as<HdCarTestFrame>(call.sp())->toZ = jitteredZ;
                f[1] = jitteredZ;
            }
            if (call.callGuest(8, kTerrainDrawLine, kTireJitterDrawn, {argIn(a0, hdResult3), argIn(a1, toPtr2), argIn64(a2, colour2)})) return;
        }
    tireJitterDrawn:
        printDebug2 = sdata->printDebug;
        call.leave(v0, printDebug2);
        resultBase = sdata->hdResult_4fbe88;
        if (wide(printDebug2) == 0)
            goto tirePrinted;
        {
            const uint32_t hdCsTestPts_4fbe787 = sdata->hdCsTestPts_4fbe78;
            const uint32_t hdResult4 = tireResultByte + resultBase;
            // type: hdResult4 HdResult
            const uint32_t tireTestPointAt = hdCsTestPts_4fbe787 + pointIndex;
            f[12] = as<HdResult>(hdResult4)->depth;
            const uint64_t pointFlagged = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(tireTestPointAt + 0x3a)));
            const uint64_t hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult4)->hit));
            call.leave(v0, tireTestPointAt);
            call.leave(v1, hdResult4);
            tireHitFlag.setFull(hit);
            tireVert.setFull(pointFlagged);
        }
        if (call.callGuest(8, kFloatToDouble, kTireDepth)) return;
    tireDepth:
        {
            const uint32_t hdResult_4fbe8810 = sdata->hdResult_4fbe88;
            const uint64_t tireDepthDouble = call.reg64(v0);
            const uint32_t hdResult5 = tireResultByte + hdResult_4fbe8810;
            // type: hdResult5 HdResult
            f[12] = as<HdResult>(hdResult5)->normalX;
            call.leave(v1, hdResult5);
            tireDepthBits.setFull(tireDepthDouble);
        }
        if (call.callGuest(8, kFloatToDouble, kTireNormalX)) return;
    tireNormalX:
        {
            const uint32_t hdResult_4fbe8811 = sdata->hdResult_4fbe88;
            const uint64_t tireNormalXDouble = call.reg64(v0);
            const uint32_t hdResult6 = tireResultByte + hdResult_4fbe8811;
            // type: hdResult6 HdResult
            f[12] = as<HdResult>(hdResult6)->normalY;
            call.leave(v1, hdResult6);
            tireNormalXBits.setFull(tireNormalXDouble);
        }
        if (call.callGuest(8, kFloatToDouble, kTireNormalY)) return;
    tireNormalY:
        {
            const uint32_t hdResult_4fbe8812 = sdata->hdResult_4fbe88;
            const uint64_t tireNormalYDouble = call.reg64(v0);
            const uint32_t hdResult7 = tireResultByte + hdResult_4fbe8812;
            // type: hdResult7 HdResult
            f[12] = as<HdResult>(hdResult7)->normalZ;
            call.leave(v1, hdResult7);
            tireNormalYBits.setFull(tireNormalYDouble);
        }
        if (call.callGuest(8, kFloatToDouble, kTireNormalZ)) return;
    tireNormalZ:
        {
            const uint64_t tireNormalZDouble = call.reg64(v0);
            const uint64_t tireHitArg = tireHitFlag.full();
            const uint64_t tireVertArg = tireVert.full();
            const uint64_t tireDepthArg = tireDepthBits.full();
            const uint64_t tireNormalXArg = tireNormalXBits.full();
            const uint64_t tireNormalYArg = tireNormalYBits.full();
            const uint64_t tireIndexArg = testPointIndex.full();
            call.leave(v0, 0x4f0000);
            if (call.callGuest(8, kPrint, kTirePrinted, {argIn(a0, 0x4f24a0u), argIn64(a1, tireIndexArg), argIn64(a2, tireHitArg), argIn64(a3, tireVertArg), argIn64(t0, tireDepthArg), argIn64(t1, tireNormalXArg), argIn64(t2, tireNormalYArg), argIn64(t3, tireNormalZDouble)})) return;
        }
    }
tirePrinted:
    {
        const uint32_t nextTire = pointIndex + 1;
        moreTires = static_cast<int64_t>(wide(nextTire)) < 4;
        const uint32_t hdResult_4fbe8813 = sdata->hdResult_4fbe88;
        call.leave(v0, moreTires);
        call.leave(v1, hdResult_4fbe8813);
        testPointIndex = nextTire;
        pointIndex = testPointIndex;
    }
    if (wide(moreTires) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    {
        const uint32_t hdCsTestPts_4fbe788 = sdata->hdCsTestPts_4fbe78;
        // type: hdCsTestPts_4fbe788 HdCsTestPts
        const uint32_t pointCount = as<HdCsTestPts>(hdCsTestPts_4fbe788)->pointCount;
        hasExtraPoints = static_cast<int64_t>(0xfull) < static_cast<int64_t>(wide(pointCount));
        call.leave(v1, hdCsTestPts_4fbe788);
        call.leave(a0, hdCsTestPts_4fbe788);
        testPointIndex = 0xf;
        pointIndex = testPointIndex;
    }
    {
        const bool c = wide(hasExtraPoints) == 0;
        call.leave(v0, 0x4f0000);
        if (c)
            goto stars;
    }
    {
        jitterMin = 0xbf800000u;
        const uint64_t redLow2 = call.read<uint64_t>(call.reg(v0) + 0x2440);
        const uint32_t lineToAt = call.sp() + offsetof(HdCarTestFrame, toX);
        f[21] = 0x3f800000u;
        const uint64_t whiteLow2 = call.read<uint64_t>(0x4f0000u + 0x24e0);
        as<HdCarTestFrame>(call.sp())->redLow = redLow2;
        as<HdCarTestFrame>(call.sp())->whiteLow = whiteLow2;
        const uint32_t colourPtr12 = as<HdCarTestFrame>(call.sp())->colourPtr;
        as<HdCarTestFrame>(call.sp())->pointOffset = 0x160u;
        as<HdCarTestFrame>(call.sp())->colourPtr2 = colourPtr12;
        fullColour = 0x437f0000u;
        call.leave(at, 0x437f0000);
        call.leave(a1, colourPtr12);
        pointLineTo = lineToAt;
    }
    while (true)
    {
point:
        // type: v1 HdCsTestPts
        {
            const uint32_t testPointAt = call.reg(v1) + pointIndex;
            pointActive = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointActive>(testPointAt + 0x8)));
            call.leave(v0, testPointAt);
            call.leave64(v1, pointActive);
        }
        if (pointActive != 0)
        {
            call.leave(a1, as<HdCarTestFrame>(call.sp())->pointOffset);
        }
        else
        {
            {
                const uint32_t hdEndPt_4fbe7c4 = sdata->hdEndPt_4fbe7c;
                const uint64_t destination = call.reg64(sp);
                const uint64_t colourHigh12 = call.read<uint64_t>(0x4f2440u + 8);
                const uint32_t pointResultOffset = pointIndex << 6;
                f[20] = 0x40800000u;
                as<HdCarTestFrame>(call.sp())->colourHigh = colourHigh12;
                const uint64_t redLow = as<HdCarTestFrame>(call.sp())->redLow;
                as<HdCarTestFrame>(call.sp())->colourLow = redLow;
                call.leave(at, 0x40800000);
                call.leave64(v0, redLow);
                call.leave(v1, 0x4f2440u);
                call.leave64(a0, destination);
                call.leave(a1, hdEndPt_4fbe7c4);
                pointResultByte = pointResultOffset;
            }
            if (call.callGuest(8, kMathfCopyVector, kPointFrom)) return;
        pointFrom:
            {
                const uint32_t hdCsTestPts_4fbe789 = sdata->hdCsTestPts_4fbe78;
                const uint64_t out12 = pointLineTo.full();
                const uint32_t pointOffset = as<HdCarTestFrame>(call.sp())->pointOffset;
                const uint32_t cs12 = as<HdCsTestPts>(hdCsTestPts_4fbe789)->cs;
                const uint32_t vector7 = hdCsTestPts_4fbe789 + pointOffset;
                const uint32_t cs12Plus32 = cs12 + 0x20;
                call.leave(v1, pointOffset);
                if (call.callGuest(8, kTransformPoint, kPointTurned, {argIn(a0, cs12Plus32), argIn(a1, vector7), argIn64(a2, out12)})) return;
            }
        pointTurned:
            if (call.callGuest(8, kMathfAddVector, kPointWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, pointLineTo.full()), argIn64(a2, pointLineTo.full())})) return;
        pointWorld:
            if (call.callGuest(8, kTerrainDrawLine, kPointDrawn, {argIn(a2, as<HdCarTestFrame>(call.sp())->colourPtr2), argIn64(a0, call.reg64(sp)), argIn64(a1, pointLineTo.full())})) return;
        pointDrawn:
            f[12] = jitterMin;
            jitterMax = f[21];
            if (call.callGuest(8, kMathfRandf, kPointJitterX)) return;
        pointJitterX:
            {
                const uint32_t hdResult_4fbe8814 = sdata->hdResult_4fbe88;
                f[12] = jitterMin;
                jitterMax = f[21];
                const uint32_t hdResult8 = pointResultByte + hdResult_4fbe8814;
                {
                     // type: hdResult8 HdResult
                    const uint32_t pointX2 = as<HdResult>(hdResult8)->pointX;
                    const uint32_t jittered2X = bozo::fadd(ctx, pointX2, jitter);
                    as<HdCarTestFrame>(call.sp())->toX = jittered2X;
                    f[1] = jittered2X;
                }
                call.leave(v0, hdResult8);
            }
            if (call.callGuest(8, kMathfRandf, kPointJitterY)) return;
        pointJitterY:
            {
                const uint32_t hdResult_4fbe8815 = sdata->hdResult_4fbe88;
                f[12] = jitterMin;
                jitterMax = f[21];
                const uint32_t hdResult9 = pointResultByte + hdResult_4fbe8815;
                {
                     // type: hdResult9 HdResult
                    const uint32_t pointY2 = as<HdResult>(hdResult9)->pointY;
                    const uint32_t jittered2Y = bozo::fadd(ctx, pointY2, jitter);
                    as<HdCarTestFrame>(call.sp())->toY = jittered2Y;
                    f[1] = jittered2Y;
                }
                call.leave(v0, hdResult9);
            }
            if (call.callGuest(8, kMathfRandf, kPointJitterZ)) return;
        pointJitterZ:
            {
                const uint32_t hdResult_4fbe8816 = sdata->hdResult_4fbe88;
                const uint64_t jitterLineTo = pointLineTo.full();
                const uint32_t colourPtr22 = as<HdCarTestFrame>(call.sp())->colourPtr2;
                const uint32_t hdResult10 = pointResultByte + hdResult_4fbe8816;
                {
                     // type: hdResult10 HdResult
                    const uint32_t pointHitZ = std::bit_cast<uint32_t>(as<FVector>(hdResult10)->z);
                    const uint32_t jittered2Z = bozo::fadd(ctx, pointHitZ, jitter);
                    as<HdCarTestFrame>(call.sp())->toZ = jittered2Z;
                    f[1] = jittered2Z;
                }
                if (call.callGuest(8, kTerrainDrawLine, kPointJitterDrawn, {argIn(a0, hdResult10), argIn64(a1, jitterLineTo), argIn(a2, colourPtr22)})) return;
            }
        pointJitterDrawn:
            {
                const uint32_t hdResult_4fbe8817 = sdata->hdResult_4fbe88;
                const uint64_t normalLineTo = pointLineTo.full();
                as<HdCarTestFrame>(call.sp())->colourR = fullColour;
                as<HdCarTestFrame>(call.sp())->colourG = fullColour;
                const uint32_t hdResult11 = pointResultByte + hdResult_4fbe8817;
                // type: hdResult11 HdResult
                as<HdCarTestFrame>(call.sp())->colourB = 0;
                const uint32_t colourPtr23 = as<HdCarTestFrame>(call.sp())->colourPtr2;
                {
                    const uint32_t normalX = as<HdResult>(hdResult11)->normalX;
                    const uint32_t pointBaseX = std::bit_cast<uint32_t>(as<FVector>(hdResult11)->x);
                    const uint32_t normalOffX = bozo::fmul(ctx, normalX, f[20]);
                    const uint32_t normalEndX = bozo::fadd(ctx, pointBaseX, normalOffX);
                    as<HdCarTestFrame>(call.sp())->toX = normalEndX;
                    const uint32_t normalY = as<HdResult>(hdResult11)->normalY;
                    const uint32_t pointBaseY = std::bit_cast<uint32_t>(as<FVector>(hdResult11)->y);
                    const uint32_t normalOffY = bozo::fmul(ctx, normalY, f[20]);
                    const uint32_t normalEndY = bozo::fadd(ctx, pointBaseY, normalOffY);
                    as<HdCarTestFrame>(call.sp())->toY = normalEndY;
                    const uint32_t normalZ = as<HdResult>(hdResult11)->normalZ;
                    const uint32_t pointBaseZ = std::bit_cast<uint32_t>(as<FVector>(hdResult11)->z);
                    const uint32_t normalOffZ = bozo::fmul(ctx, normalZ, f[20]);
                    const uint32_t normalEndZ = bozo::fadd(ctx, pointBaseZ, normalOffZ);
                    as<HdCarTestFrame>(call.sp())->toZ = normalEndZ;
                    f[0] = normalOffZ;
                    f[1] = normalEndZ;
                }
                call.leave(v0, hdResult11);
                if (call.callGuest(8, kTerrainDrawLine, kPointNormalDrawn, {argIn(a0, hdResult11), argIn64(a1, normalLineTo), argIn(a2, colourPtr23)})) return;
            }
        pointNormalDrawn:
            {
                const uint32_t hdResult12 = sdata->hdResult_4fbe88;
                const uint32_t hdResult13 = pointResultByte + hdResult12;
                // type: hdResult13 HdResult
                hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult13)->hit));
                const uint32_t printDebug = sdata->printDebug;
                call.leave(v0, printDebug);
                call.leave64(v1, hit2);
            }
            if (hit2 == 0)
            {
                {
                    const uint32_t hdEndPt_4fbe7c5 = sdata->hdEndPt_4fbe7c;
                    const uint64_t colour2High = call.read<uint64_t>(0x4f24e0u + 8);
                    const uint64_t destination2 = call.reg64(sp);
                    const uint64_t whiteLow = as<HdCarTestFrame>(call.sp())->whiteLow;
                    as<HdCarTestFrame>(call.sp())->colour2High = colour2High;
                    as<HdCarTestFrame>(call.sp())->colour2Low = whiteLow;
                    call.leave64(v0, whiteLow);
                    call.leave64(v1, colour2High);
                    if (call.callGuest(8, kMathfCopyVector, kMissFrom, {argIn64(a0, destination2), argIn(a1, hdEndPt_4fbe7c5)})) return;
                }
            missFrom:
                {
                    fromZ = as<HdCarTestFrame>(call.sp())->fromZ;
                    const uint64_t out11 = segmentLineTo.full();
                    const uint32_t hdCsTestPts_4fbe7810 = sdata->hdCsTestPts_4fbe78;
                    fromZ2 = bozo::fadd(ctx, fromZ, f[20]);
                    f[0] = fromZ2;
                    const uint32_t pointOffset2 = as<HdCarTestFrame>(call.sp())->pointOffset;
                    const uint32_t cs13 = as<HdCsTestPts>(hdCsTestPts_4fbe7810)->cs;
                    const uint32_t vector8 = hdCsTestPts_4fbe7810 + pointOffset2;
                    as<HdCarTestFrame>(call.sp())->fromZ = fromZ2;
                    const uint32_t cs13Plus32 = cs13 + 0x20;
                    call.leave(v1, pointOffset2);
                    if (call.callGuest(8, kTransformPoint, kMissTurned, {argIn(a0, cs13Plus32), argIn(a1, vector8), argIn64(a2, out11)})) return;
                }
            missTurned:
                if (call.callGuest(8, kMathfAddVector, kMissWorld, {argIn(a1, sdata->hdEndPt_4fbe7c), argIn64(a0, segmentLineTo.full()), argIn64(a2, segmentLineTo.full())})) return;
            missWorld:
                if (call.callGuest(8, kTerrainDrawLine, kMissDrawn, {argIn64(a0, call.reg64(sp)), argIn64(a1, segmentLineTo.full()), argIn(a2, call.sp() + offsetof(HdCarTestFrame, colour2Low))})) return;
            missDrawn:
                debugPrinting = sdata->printDebug;
            }
        printPoint:
            hdResult_4fbe8821 = sdata->hdResult_4fbe88;
            call.leave(v1, hdResult_4fbe8821);
            if (debugPrinting.full() != 0)
            {
                {
                    const uint32_t hdCsTestPts_4fbe7811 = sdata->hdCsTestPts_4fbe78;
                    const uint32_t hdResult14 = pointResultByte + hdResult_4fbe8821;
                    // type: hdResult14 HdResult
                    const uint32_t testPointAt2 = hdCsTestPts_4fbe7811 + pointIndex;
                    f[12] = as<HdResult>(hdResult14)->depth;
                    const uint64_t pointFlagged2 = static_cast<uint64_t>(static_cast<int8_t>(element<&HdCsTestPts::pointFlagged>(testPointAt2 + 0x3a)));
                    const uint64_t hit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult14)->hit));
                    call.leave(v0, testPointAt2);
                    call.leave(v1, hdResult14);
                    pointHit.setFull(hit3);
                    pointVert.setFull(pointFlagged2);
                }
                if (call.callGuest(8, kFloatToDouble, kPointDepth)) return;
            pointDepth:
                {
                    const uint32_t hdResult_4fbe8818 = sdata->hdResult_4fbe88;
                    const uint64_t pointDepthDouble = call.reg64(v0);
                    const uint32_t hdResult15 = pointResultByte + hdResult_4fbe8818;
                    // type: hdResult15 HdResult
                    f[12] = as<HdResult>(hdResult15)->normalX;
                    call.leave(v1, hdResult15);
                    pointDepthBits.setFull(pointDepthDouble);
                }
                if (call.callGuest(8, kFloatToDouble, kPointNormalX)) return;
            pointNormalX:
                {
                    const uint32_t hdResult_4fbe8819 = sdata->hdResult_4fbe88;
                    const uint64_t pointNormalXDouble = call.reg64(v0);
                    const uint32_t hdResult16 = pointResultByte + hdResult_4fbe8819;
                    // type: hdResult16 HdResult
                    f[12] = as<HdResult>(hdResult16)->normalY;
                    call.leave(v1, hdResult16);
                    pointNormalXBits.setFull(pointNormalXDouble);
                }
                if (call.callGuest(8, kFloatToDouble, kPointNormalY)) return;
            pointNormalY:
                {
                    const uint32_t hdResult_4fbe8820 = sdata->hdResult_4fbe88;
                    const uint64_t pointNormalYDouble = call.reg64(v0);
                    const uint32_t hdResult17 = pointResultByte + hdResult_4fbe8820;
                    // type: hdResult17 HdResult
                    f[12] = as<HdResult>(hdResult17)->normalZ;
                    call.leave(v1, hdResult17);
                    pointNormalYBits.setFull(pointNormalYDouble);
                }
                if (call.callGuest(8, kFloatToDouble, kPointNormalZ)) return;
            pointNormalZ:
                {
                    const uint64_t pointHitArg = pointHit.full();
                    const uint64_t pointVertArg = pointVert.full();
                    const uint64_t pointDepthArg = pointDepthBits.full();
                    const uint64_t pointNormalXArg = pointNormalXBits.full();
                    const uint64_t pointNormalYArg = pointNormalYBits.full();
                    const uint64_t pointNormalZDouble = call.reg64(v0);
                    const uint64_t pointIndexArg = testPointIndex.full();
                    if (call.callGuest(8, kPrint, kPointPrinted, {argIn(a0, 0x4f24a0u), argIn64(a1, pointIndexArg), argIn64(a2, pointHitArg), argIn64(a3, pointVertArg), argIn64(t0, pointDepthArg), argIn64(t1, pointNormalXArg), argIn64(t2, pointNormalYArg), argIn64(t3, pointNormalZDouble)})) return;
                }
            }
        pointPrinted:
            call.leave(a0, sdata->hdCsTestPts_4fbe78);
            call.leave(a1, as<HdCarTestFrame>(call.sp())->pointOffset);
        }
    nextPoint:
        {
            const uint64_t hdCsTestPts2 = call.reg64(a0);
            // type: hdCsTestPts2 HdCsTestPts
            const uint32_t pointCount2 = as<HdCsTestPts>(static_cast<uint32_t>(hdCsTestPts2))->pointCount;
            const uint32_t nextPointIndex = pointIndex + 1;
            const uint32_t pointOffset3 = call.reg(a1) + 0x10;
            morePoints = static_cast<int64_t>(wide(nextPointIndex)) < static_cast<int64_t>(wide(pointCount2));
            as<HdCarTestFrame>(call.sp())->pointOffset = pointOffset3;
            call.leave(v0, morePoints);
            call.leave64(v1, hdCsTestPts2);
            call.leave(a1, pointOffset3);
            testPointIndex = nextPointIndex;
            pointIndex = testPointIndex;
        }
        if (wide(morePoints) == 0)
            break;
        if (call.checkpoint(32, kPoint)) return;
    }
stars:
    printDebug3 = sdata->printDebug;
    call.leave(v0, printDebug3);
    call.leave(a0, 0x4f0000);
    if (wide(printDebug3) == 0)
        goto checkDummy;
    if (call.callGuest(8, kPrint, kStarsPrinted, {argIn(a0, call.reg(a0) + 0x24f0)})) return;
starsPrinted:
    call.leave(v1, sdata->csEpNodeNull_4fb874);
    goto dummy;
noWireFrame:
    {
        const uint32_t hierCsPool2 = as<HdCsTestPts>(call.reg(v0))->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t epNode4 = as<HierCsPool>(hierCsPool2)->epNode;
        const uint32_t rootHighWord2 = as<hierhead>(epNode4)->word;
        rootSurfaceBits2 = wide(rootHighWord2) & 0xfffffffffffc0000ull;
        const uint32_t csEpNodeNull_4fb8742 = sdata->csEpNodeNull_4fb874;
        call.leave64(v0, rootSurfaceBits2);
        call.leave(v1, csEpNodeNull_4fb8742);
        call.leave(a0, 0xfffc0000u);
        call.leave(a1, 0x800000);
        testedCs = hierCsPool2;
    }
    if (rootSurfaceBits2 != 0x800000ull)
        goto dummy;
    as<HierCsPool>(testedCs)->drawMe = 1u;
checkDummy:
    call.leave(v1, sdata->csEpNodeNull_4fb874);
dummy:
    call.leave(v0, 1);
    call.leave64(ra, as<HdCarTestFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 1ull)
    {
        const uint32_t hdCsTestPts = as<HdCarTestFrame>(call.sp())->pts;
        // type: hdCsTestPts HdCsTestPts
        sdata->csEpNodeNull_4fb874 = 0;
        const uint32_t hierCsPool3 = as<HdCsTestPts>(hdCsTestPts)->cs;
        // type: hierCsPool3 HierCsPool
        as<HierCsPool>(hierCsPool3)->epNode = 0;
        call.leave(v0, hierCsPool3);
        call.leave(v1, hdCsTestPts);
    }
restore:
    call.leave64(fp, as<HdCarTestFrame>(call.sp())->savedFp);
    testPointIndex.setFull(as<HdCarTestFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HdCarTestFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HdCarTestFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HdCarTestFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HdCarTestFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HdCarTestFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HdCarTestFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HdCarTestFrame>(call.sp())->savedS0);
    f[23] = as<HdCarTestFrame>(call.sp())->savedF23;
    f[22] = as<HdCarTestFrame>(call.sp())->savedF22;
    f[21] = as<HdCarTestFrame>(call.sp())->savedF21;
    f[20] = as<HdCarTestFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1c8db0, 0x1c8e18u, 0x1c8e38u, 0x1c8e48u, 0x1c8e54u, 0x1c8ebcu, 0x1c8ec4u, 0x1c8ef8u, 0x1c8f10u, 0x1c8f20u, 0x1c8f3cu, 0x1c8f4cu, 0x1c8f88u, 0x1c8f90u, 0x1c8fc0u, 0x1c8fc4u, 0x1c8fd8u, 0x1c8fe8u, 0x1c9000u, 0x1c9010u, 0x1c9044u, 0x1c904cu, 0x1c9074u, 0x1c9078u, 0x1c908cu, 0x1c909cu, 0x1c90b4u, 0x1c90c4u, 0x1c90f8u, 0x1c9100u, 0x1c9128u, 0x1c912cu, 0x1c9140u, 0x1c9150u, 0x1c9168u, 0x1c9178u, 0x1c91acu, 0x1c91b4u, 0x1c91dcu, 0x1c91e0u, 0x1c91f4u, 0x1c9204u, 0x1c921cu, 0x1c922cu, 0x1c9260u, 0x1c9268u, 0x1c9290u, 0x1c9294u, 0x1c92acu, 0x1c92bcu, 0x1c92ccu, 0x1c92dcu, 0x1c92ecu, 0x1c92fcu, 0x1c931cu, 0x1c9350u, 0x1c93c4u, 0x1c93e4u, 0x1c9404u, 0x1c9424u, 0x1c9444u, 0x1c946cu, 0x1c9480u, 0x1c9494u, 0x1c94a8u, 0x1c94d0u, 0x1c9540u, 0x1c9580u, 0x1c959cu, 0x1c95acu, 0x1c95bcu, 0x1c95c8u, 0x1c95e8u, 0x1c9608u, 0x1c9628u, 0x1c9688u, 0x1c96c0u, 0x1c96e8u, 0x1c96f8u, 0x1c9708u, 0x1c970cu, 0x1c9730u, 0x1c9744u, 0x1c9758u, 0x1c976cu, 0x1c9794u, 0x1c979cu, 0x1c97b8u, 0x1c97ccu, 0x1c97d4u, 0x1c97fcu, 0x1c9800u, 0x1c981cu);
TMB_WAITS(0x1c8db0);
// void hdTerrain(void): tests the collision space's points and edges against the terrain. The collision space's
// matrix (hdCsTestPts' first word, +0x20) and translation (hdEndPt) place a local point p as M * p + T (VU0: three
// madds and the translation times vf0.w). A terrain result is 0x40 bytes: +8 a height, +0x24 a distance, byte +0x30
// "hit"; a hit is merged into hdResult[k] (0x40 each) unless that slot already holds a hit with a higher +8. - Points
// 0..3 (hdCsTestPts +0x70 + 16i): hdWsEndPt = the world point, hdWsStartPt = it raised by 6.5 in z; sysZeroQBuf(sp,
// 4), terrainGetHAT(&hdWsEndPt, 6.5, sp, 0). A negative distance is made positive (the hit dropped below -10); a
// positive one drops the hit. Merged into hdResult[i]. - Edges 4..8 (hdCsPtIndex = k; jump table at 0x4f2660 by k -
// 4): start / end copied to sp +0x40 / +0x50 from hdCsTestPts +0xb0/+0xc0, +0xd0/+0xc0, +0xe0/+0xd0, +0xe0/+0xb0,
// +0xf0/+0x100 (mathfCopyVector), placed in the world (hdWsEndPt the end, hdWsStartPt the start), their heights over
// the terrain taken (terrainGetQuickHAT: start f21, end f20). With either under -10 the edge is skipped; else
// terrainCollision(start, end, sp) merged into hdResult[k], and hdBothInCollision / hdStartPtOut / hdEndPtOut set for
// both under 0 / start over and end under / start under and end over. With a hit: both in, hdBothIn(&start, &end, k);
// start out only, hdStartOut(&start, &end, k); end out (or both out), terrainCollision(end, start, sp) merged into
// hdResult[k + 6] and hdEndOut / hdBothOut(&start, &end, k, 0). - Then hdTerrainCheckPt(k) for k = 15..24;
// hdCsTestPts +4 = hdPtIndex, and hdTerrainCheckPt(k) for the points added since the start (from the saved hdPtIndex
// up to the current one). Registers: k (k) the point / edge index; start (start) sp +0x40, end (end) sp +0x50; s7, s6
// and fp 0x520000 (the page of hdWsEndPt / hdWsStartPt); s5 &hdWsStartPt, then the saved hdPtIndex; s1 the test
// point's offset (0x70 + 16i), then &hdWsEndPt; s0 &hdWsEndPt, then &hdWsStartPt; f20 6.5 then the end's height, f21
// the start's height (both saved at sp +0x100 / +0x108).
TMB_ROUTINE(0x1cc7a0, "hdTerrain__Fv", calls, none)
{
    uint32_t hdWsEndPt;
    uint32_t hdWsEndPt3;
    uint32_t hitDepth;
    uint32_t hitDepth2;
    uint32_t pointZ;
    uint64_t hit3;
    uint32_t hdCsTestPts_4fbe782;
    uint32_t hdCsTestPts_4fbe783;
    uint32_t hdCsTestPts_4fbe784;
    uint32_t hdCsTestPts_4fbe785;
    uint32_t hdCsTestPts_4fbe786;
    uint32_t hdCsTestPts_4fbe787;
    uint32_t hdCsTestPts_4fbe788;
    uint32_t hdCsTestPts_4fbe789;
    uint32_t hdCsTestPts_4fbe7810;
    uint64_t hit4;
    uint32_t hdResult_4fbe88;
    uint32_t hdStartPtOut;
    uint64_t hit5;
    uint64_t hit6;
    uint32_t hdCsTestPts_4fbe7811;
    uint32_t hdPtIndex;
    uint32_t hdResult;
    uint32_t hdResult2;
    uint32_t hdResult3;
    uint32_t vehicle;
    uint64_t pointResultHit;
    uint64_t edgeResultHit;
    uint32_t hdTerrainEdgeJumps;
    uint64_t hit2;
    uint64_t reverseResultHit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, k = 18, end = 19, start = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHdTerrainCheckPt = 0x1cce58, kHdBothIn = 0x1ce458, kHdBothOut = 0x1ce588, kHdStartOut = 0x1ce738, kHdEndOut = 0x1ce958, kMathfCopyVector = 0x1daf88, kSysZeroQBuf = 0x1eeafc, kTerrainGetHAT = 0x1efa38, kTerrainGetQuickHAT = 0x1f02b8, kTerrainCollision = 0x1f2140, kAfterPointClear = 0x1cc868, kAfterPointHAT = 0x1cc87c, kAfterEdge01Start = 0x1cc9a4, kAfterEdge01End = 0x1cc9b4, kAfterEdge2Start = 0x1cc9cc, kAfterEdge2End = 0x1cc9dc, kAfterEdge3Start = 0x1cc9f4, kAfterEdge3End = 0x1cca04, kAfterEdge4Start = 0x1cca1c, kAfterEdge4End = 0x1cca2c, kAfterStartHeight = 0x1cca9c, kAfterEndHeight = 0x1ccaa8, kAfterEdgeClear = 0x1ccae4, kAfterEdgeCollision = 0x1ccaf4, kAfterHdBothIn = 0x1ccc1c, kAfterBothOutClear = 0x1ccc40, kAfterBothOutCollision = 0x1ccc50, kAfterHdBothOut = 0x1ccce4, kAfterHdStartOut = 0x1cccfc, kAfterEndOutClear = 0x1ccd14, kAfterEndOutCollision = 0x1ccd24, kEdgeDone = 0x1ccdb8, kAfterFixedPoint = 0x1ccdd8, kAfterAddedPoint = 0x1cce08, kNextPoint = 0x1cc800, kNextEdge = 0x1cc958, kNextFixedPoint = 0x1ccdd0, kNextAddedPoint = 0x1cce00, kEdge0 = 0x1cc980, kEdge1 = 0x1cc990, kEdge2 = 0x1cc9bc, kEdge3 = 0x1cc9e4, kEdge4 = 0x1cca0c, kPositiveDistance = 0x1cc8b4, kMergePoint = 0x1cc8bc, kCopyPoint = 0x1cc8f8, kStorePoint = 0x1cc8fc, kPointDone = 0x1cc938, kEdgeStart01 = 0x1cc99c, kPlaceEdge = 0x1cca30, kCopyEdge = 0x1ccb38, kStoreEdge = 0x1ccb3c, kEdgeFlags = 0x1ccb7c, kStartOver = 0x1ccbac, kNotStartOut = 0x1ccbd4, kEndOver = 0x1ccbdc, kByFlags = 0x1ccc00, kNotBothIn = 0x1ccc24, kCopyBothOut = 0x1ccc90, kStoreBothOut = 0x1ccc94, kBothOut = 0x1cccd0, kStartOut = 0x1cccec, kNotStartOutFlag = 0x1ccd04, kCopyEndOut = 0x1ccd64, kStoreEndOut = 0x1ccd68, kEndOut = 0x1ccda4, kEdgeNext = 0x1ccdbc, kRestore = 0x1cce1c
    };
    const RegVar hdPointCount{call, v0}; // v0, role 77
    const RegVar edgeIndex{call, v1}; // v1, role 12
    const RegVar endPtAt{call, a0}; // a0, role 5,35,41
    const RegVar outResult{call, a0}; // a0, role 57,65
    const RegVar morePoints{call, a0}; // a0, role 70
    const RegVar pointResult{call, a1}; // a1, role 9
    const RegVar edgeResultAt{call, a1}; // a1, role 53
    const RegVar endPointBuf{call, s0}; // s0, role 1
    const RegVar edgeStartPoint{call, s0}; // s0, role 2
    const RegVar testPointOffset{call, s1}; // s1, role 1,2
    const RegVar edgeEndPoint{call, s1}; // s1, role 3
    const RegVar wsStartPointAt{call, s5}; // s5, role 1
    const RegVar wsStartPage{call, s6}; // s6, role 1
    const RegVar wsEndPage{call, s7}; // s7, role 1
    const RegVar startPage{call, fp}; // fp, role 1
    const RegVar pointIndex{call, k}; // k
    uint32_t wsStartPtPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t wsEndPtPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t startPtPage = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &endPointHeight = f[20]; // f20, role 2
    uint32_t &resultHeight = f[0]; // f0, role 13,40,51
    uint32_t &endHeight = f[0]; // f0, role 36
    uint32_t &testHeight = f[1]; // f1, role 11,37,41,46
    uint32_t &startHeight = f[21]; // f21
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextPoint:
        goto nextPoint;
    case kAfterPointClear:
        goto afterPointClear;
    case kAfterPointHAT:
        goto afterPointHAT;
    case kPositiveDistance:
        goto positiveDistance;
    case kMergePoint:
        goto mergePoint;
    case kCopyPoint:
        goto copyPoint;
    case kStorePoint:
        goto storePoint;
    case kPointDone:
        goto pointDone;
    case kNextEdge:
        goto nextEdge;
    case kEdge0:
        goto edge0;
    case kEdge1:
        goto edge1;
    case kEdgeStart01:
        goto edgeStart01;
    case kAfterEdge01Start:
        goto afterEdge01Start;
    case kAfterEdge01End:
        goto afterEdge01End;
    case kEdge2:
        goto edge2;
    case kAfterEdge2Start:
        goto afterEdge2Start;
    case kAfterEdge2End:
        goto afterEdge2End;
    case kEdge3:
        goto edge3;
    case kAfterEdge3Start:
        goto afterEdge3Start;
    case kAfterEdge3End:
        goto afterEdge3End;
    case kEdge4:
        goto edge4;
    case kAfterEdge4Start:
        goto afterEdge4Start;
    case kAfterEdge4End:
        goto afterEdge4End;
    case kPlaceEdge:
        goto placeEdge;
    case kAfterStartHeight:
        goto afterStartHeight;
    case kAfterEndHeight:
        goto afterEndHeight;
    case kAfterEdgeClear:
        goto afterEdgeClear;
    case kAfterEdgeCollision:
        goto afterEdgeCollision;
    case kCopyEdge:
        goto copyEdge;
    case kStoreEdge:
        goto storeEdge;
    case kEdgeFlags:
        goto edgeFlags;
    case kStartOver:
        goto startOver;
    case kNotStartOut:
        goto notStartOut;
    case kEndOver:
        goto endOver;
    case kByFlags:
        goto byFlags;
    case kAfterHdBothIn:
        goto afterHdBothIn;
    case kNotBothIn:
        goto notBothIn;
    case kAfterBothOutClear:
        goto afterBothOutClear;
    case kAfterBothOutCollision:
        goto afterBothOutCollision;
    case kCopyBothOut:
        goto copyBothOut;
    case kStoreBothOut:
        goto storeBothOut;
    case kBothOut:
        goto bothOut;
    case kAfterHdBothOut:
        goto afterHdBothOut;
    case kStartOut:
        goto startOut;
    case kAfterHdStartOut:
        goto afterHdStartOut;
    case kNotStartOutFlag:
        goto notStartOutFlag;
    case kAfterEndOutClear:
        goto afterEndOutClear;
    case kAfterEndOutCollision:
        goto afterEndOutCollision;
    case kCopyEndOut:
        goto copyEndOut;
    case kStoreEndOut:
        goto storeEndOut;
    case kEndOut:
        goto endOut;
    case kEdgeDone:
        goto edgeDone;
    case kEdgeNext:
        goto edgeNext;
    case kNextFixedPoint:
        goto nextFixedPoint;
    case kAfterFixedPoint:
        goto afterFixedPoint;
    case kNextAddedPoint:
        goto nextAddedPoint;
    case kAfterAddedPoint:
        goto afterAddedPoint;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x110, {{s7, 0xd0}, {s6, 0xc0}, {fp, 0xe0}, {s5, 0xb0}, {start, 0xa0}, {end, 0x90}, {k, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xf0}});
    {
        as<HdTerrain2Frame>(call.sp())->savedF20 = f[20];
        wsStartPointAt = sym::hdWsStartPt.address;
        wsStartPage = 0x520000;
        wsStartPtPage = wsStartPage;
        wsEndPage = 0x520000;
        wsEndPtPage = wsEndPage;
        startPage = 0x520000;
        startPtPage = startPage;
    }
    call.leave(start, call.sp() + offsetof(HdTerrain2Frame, edgeStart));
    call.leave(end, call.sp() + offsetof(HdTerrain2Frame, edgeEnd));
    pointIndex = 0;
    {
        const uint32_t wsEndPtAt = sym::hdWsEndPt.address; // hdWsEndPt
        as<HdTerrain2Frame>(call.sp())->savedF21 = f[21];
        f[20] = 0x40d00000u;
        call.leave(at, 0x40d00000);
        endPointBuf = wsEndPtAt;
        testPointOffset = 0x70;
    }
nextPoint:
    {
        const uint32_t hdCsTestPts_4fbe78 = sdata->hdCsTestPts_4fbe78;
        const uint32_t hdEndPt_4fbe7c = sdata->hdEndPt_4fbe7c;
        const uint32_t cs = as<HdCsTestPts>(hdCsTestPts_4fbe78)->cs;
        const uint32_t testPointAt = hdCsTestPts_4fbe78 + testPointOffset;
        const uint32_t csPlus32 = cs + 0x20;
        call.leave(v0, csPlus32);
        call.leave(v1, testPointAt);
        call.leave(a0, hdEndPt_4fbe7c);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc814))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc818))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc81c))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc820))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc824))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc828))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc82c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc830))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc834))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cc838))
        tmb::decomp::lifted::st128(call, endPointBuf, &vf[16]);
    {
        hdWsEndPt = element<&GameBss::hdWsEndPt>(endPointBuf + 0x8);
        hdWsEndPt3 = element<&GameBss::hdWsEndPt>(sym::hdWsEndPt); // hdWsEndPt
        f[2] = hdWsEndPt3;
        const uint64_t buffer = call.reg64(sp);
        {
            const uint32_t raisedZ = bozo::fadd(ctx, hdWsEndPt, f[20]);
            const uint32_t hdWsEndPt2 = element<&GameBss::hdWsEndPt>(endPointBuf + 0x4);
            element<&GameBss::hdWsStartPt>(startPtPage + 0x53c0) = hdWsEndPt3;
            element<&GameBss::hdWsStartPt>(wsStartPointAt + 0x4) = hdWsEndPt2;
            element<&GameBss::hdWsStartPt>(wsStartPointAt + 0x8) = raisedZ;
            f[0] = hdWsEndPt2;
            f[1] = raisedZ;
        }
        call.leave(v0, 0x520000);
        if (call.callGuest(8, kSysZeroQBuf, kAfterPointClear, {argIn64(a0, buffer), argIn(a1, 4)})) return;
    }
afterPointClear:
    call.move(a0, s0);
    f[12] = f[20];
    if (call.callGuest(8, kTerrainGetHAT, kAfterPointHAT, {argIn64(a1, call.reg64(sp)), argIn(a2, 0)})) return;
afterPointHAT:
    hitDepth = as<HdTerrain2Frame>(call.sp())->hitDepth;
    f[1] = hitDepth;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(hitDepth, 0u));
    if (!bozo::fcond(ctx))
    {
        as<HdTerrain2Frame>(call.sp())->hit = 0;
    }
    else
    {
        call.leave(at, 0xc1200000); // -10.0f
        f[0] = 0xc1200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(hitDepth, 0xc1200000u));
        if (bozo::fcond(ctx))
        {
            as<HdTerrain2Frame>(call.sp())->hit = 0;
        }
    positiveDistance:
        hitDepth2 = f[1] ^ 0x80000000;
        f[0] = hitDepth2;
        as<HdTerrain2Frame>(call.sp())->hitDepth = hitDepth2;
    }
mergePoint:
    hit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HdTerrain2Frame>(call.sp())->hit));
    {
        const bool c = hit3 == 0;
        call.leave(v0, sdata->hdResult_4fbe88);
        if (c)
            goto pointDone;
    }
    call.leave(v1, pointIndex << 6);
    {
        hdResult = call.reg(v1) + call.reg(v0);
        // type: hdResult HdResult
        pointResultHit = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(hdResult).hit));
        testHeight = as<HdTerrain2Frame>(call.sp())->hitHeight;
        call.leave64(a0, pointResultHit);
        pointResult = hdResult;
    }
    if (pointResultHit != 0)
    {
        resultHeight = call.read<uint32_t>(hdResult + 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(resultHeight, testHeight));
        call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
        if (bozo::fcond(ctx))
            goto storePoint;
        as<HdTerrain2Frame>(call.sp())->hit = 0;
        goto pointDone;
    }
copyPoint:
    call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
storePoint:
    {
        element<&Vehicle::hitResults>(pointResult).pointXY = call.reg64(v0);
        const uint64_t hitPointZW = as<HdTerrain2Frame>(call.sp())->hitPointZW;
        element<&Vehicle::hitResults>(pointResult).pointZW = hitPointZW;
        const uint64_t hitNormalXY = as<HdTerrain2Frame>(call.sp())->hitNormalXY;
        element<&Vehicle::hitResults>(pointResult).normalXY = hitNormalXY;
        const uint64_t hitNormalZW = as<HdTerrain2Frame>(call.sp())->hitNormalZW;
        element<&Vehicle::hitResults>(pointResult).normalZW = hitNormalZW;
        const uint64_t hitOtherDepth = as<HdTerrain2Frame>(call.sp())->hitOtherDepth;
        element<&Vehicle::hitResults>(pointResult).otherCsDepth = hitOtherDepth;
        const uint64_t hitHandleSurface = as<HdTerrain2Frame>(call.sp())->hitHandleSurface;
        element<&Vehicle::hitResults>(pointResult).handleSurface = hitHandleSurface;
        const uint64_t hitFlags = as<HdTerrain2Frame>(call.sp())->hitFlags;
        element<&Vehicle::hitResults>(pointResult).flags = hitFlags;
        const uint64_t hitTail = as<HdTerrain2Frame>(call.sp())->hitTail;
        element<&Vehicle::hitResults>(pointResult).tail38 = hitTail;
        call.leave64(v0, hitFlags);
        call.leave64(v1, hitTail);
    }
pointDone:
    pointIndex = pointIndex + 1;
    call.leave(v0, static_cast<int64_t>(pointIndex.full()) < 4);
    testPointOffset = testPointOffset + 0x10;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextPoint)) return;
        goto nextPoint;
    }
    call.leave(s5, sdata->hdPtIndex);
    pointIndex = 4;
    edgeIndex = pointIndex - 0x4;
nextEdge:
    call.leave(v0, edgeIndex.full() < 0x5ull);
    sdata->hdCsPtIndex = pointIndex;
    if (call.reg64(v0) == 0)
        goto afterEdge4End;
    {
        const uint32_t edgeJumpOffset = edgeIndex << 2;
        const uint32_t edgeJumpAt = edgeJumpOffset + 0x4f2660u;
        hdTerrainEdgeJumps = element<&GameConst::hdTerrainEdgeJumps>(edgeJumpAt);
        call.leave(v0, 0x4f2660u);
        call.leave(v1, edgeJumpAt);
        call.leave(a0, hdTerrainEdgeJumps);
    }
    {
        const uint32_t target = hdTerrainEdgeJumps;
        switch (target)
        {
        case kEdge0:
            goto edge0;
        case kEdge1:
            goto edge1;
        case kEdge2:
            goto edge2;
        case kEdge3:
            goto edge3;
        case kEdge4:
            goto edge4;
        default:
            break;
        }
        call.jumpGuest(target);
        return;
    }
edge0:
    hdCsTestPts_4fbe782 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe782);
    call.move(a0, start);
    call.leave(a1, hdCsTestPts_4fbe782 + 0xb0);
    goto edgeStart01;
edge1:
    hdCsTestPts_4fbe783 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe783);
    call.move(a0, start);
    call.leave(a1, hdCsTestPts_4fbe783 + 0xd0);
edgeStart01:
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge01Start)) return;
afterEdge01Start:
    hdCsTestPts_4fbe784 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe784);
    call.move(a0, end);
    call.leave(a1, hdCsTestPts_4fbe784 + 0xc0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge01End)) return;
afterEdge01End:
    call.leave(v0, sdata->hdCsTestPts_4fbe78);
    goto placeEdge;
edge2:
    hdCsTestPts_4fbe785 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe785);
    call.move(a0, start);
    call.leave(a1, hdCsTestPts_4fbe785 + 0xe0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge2Start)) return;
afterEdge2Start:
    hdCsTestPts_4fbe786 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe786);
    call.move(a0, end);
    call.leave(a1, hdCsTestPts_4fbe786 + 0xd0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge2End)) return;
afterEdge2End:
    call.leave(v0, sdata->hdCsTestPts_4fbe78);
    goto placeEdge;
edge3:
    hdCsTestPts_4fbe787 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe787);
    call.move(a0, start);
    call.leave(a1, hdCsTestPts_4fbe787 + 0xe0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge3Start)) return;
afterEdge3Start:
    hdCsTestPts_4fbe788 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe788);
    call.move(a0, end);
    call.leave(a1, hdCsTestPts_4fbe788 + 0xb0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge3End)) return;
afterEdge3End:
    call.leave(v0, sdata->hdCsTestPts_4fbe78);
    goto placeEdge;
edge4:
    hdCsTestPts_4fbe789 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe789);
    call.move(a0, start);
    call.leave(a1, hdCsTestPts_4fbe789 + 0xf0);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge4Start)) return;
afterEdge4Start:
    hdCsTestPts_4fbe7810 = sdata->hdCsTestPts_4fbe78;
    call.leave(a1, hdCsTestPts_4fbe7810);
    call.move(a0, end);
    call.leave(a1, hdCsTestPts_4fbe7810 + 0x100);
    if (call.callGuest(8, kMathfCopyVector, kAfterEdge4End)) return;
afterEdge4End:
    call.leave(v0, sdata->hdCsTestPts_4fbe78);
placeEdge:
    {
        const uint32_t wsEndPtAt2 = wsEndPtPage + 0x53b0;
        const uint32_t hdEndPt_4fbe7c2 = sdata->hdEndPt_4fbe7c;
        const uint32_t cs2 = as<HdCsTestPts>(call.reg(v0))->cs;
        const uint32_t cs2Plus32 = cs2 + 0x20;
        call.leave(v1, cs2Plus32);
        call.leave(a0, hdEndPt_4fbe7c2);
        edgeEndPoint = wsEndPtAt2;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca40))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca44))
        tmb::decomp::lifted::ld128(call, call.reg(end), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca48))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca4c))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca50))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca54))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca58))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca5c))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca60))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca64))
        tmb::decomp::lifted::st128(call, edgeEndPoint, &vf[16]);
    edgeStartPoint = wsStartPtPage + 0x53c0;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca6c))
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca70))
        tmb::decomp::lifted::ld128(call, call.reg(start), &vf[15]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca74))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x10), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca78))
        tmb::decomp::lifted::ld128(call, (call.reg(v1) + 0x20), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca7c))
        tmb::decomp::lifted::ld128(call, endPtAt, &vf[18]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca80))
        bozo::vu0::mul(ctx, ctx->vu0_acc, vf[11], bozo::vu0::bc(vf[15], 0), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca84))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[12], bozo::vu0::bc(vf[15], 1), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca88))
        bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, vf[13], bozo::vu0::bc(vf[15], 2), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca8c))
        bozo::vu0::madd(ctx, vf[16], ctx->vu0_acc, vf[18], bozo::vu0::bc(vf[0], 3), 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1cca90))
        tmb::decomp::lifted::st128(call, edgeStartPoint, &vf[16]);
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterStartHeight, {argIn64(a0, edgeStartPoint.full())})) return;
afterStartHeight:
    startHeight = f[0];
    if (call.callGuest(8, kTerrainGetQuickHAT, kAfterEndHeight, {argIn64(a0, edgeEndPoint.full())})) return;
afterEndHeight:
    endPointHeight = endHeight;
    call.leave(at, 0xc1200000); // -10.0f
    f[0] = 0xc1200000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(startHeight, 0xc1200000u));
    if (bozo::fcond(ctx))
    {
        pointIndex = pointIndex + 1;
        goto edgeNext;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(endPointHeight, f[0]));
    if (bozo::fcond(ctx))
    {
        pointIndex = pointIndex + 1;
        goto edgeNext;
    }
    if (call.callGuest(8, kSysZeroQBuf, kAfterEdgeClear, {argIn64(a0, call.reg64(sp)), argIn(a1, 4)})) return;
afterEdgeClear:
    if (call.callGuest(8, kTerrainCollision, kAfterEdgeCollision, {argIn64(a0, edgeStartPoint.full()), argIn64(a1, edgeEndPoint.full()), argIn64(a2, call.reg64(sp))})) return;
afterEdgeCollision:
    hit4 = static_cast<uint64_t>(static_cast<int8_t>(as<HdTerrain2Frame>(call.sp())->hit));
    call.leave64(v1, hit4);
    call.leave(a0, as<HdTerrain2Frame>(call.sp())->hit);
    if (hit4 == 0)
        goto edgeFlags;
    hdResult_4fbe88 = sdata->hdResult_4fbe88;
    call.leave(v0, hdResult_4fbe88);
    call.leave(v1, pointIndex << 6);
    {
        hdResult2 = call.reg(v1) + hdResult_4fbe88;
        // type: hdResult2 HdResult
        edgeResultHit = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(hdResult2).hit));
        testHeight = as<HdTerrain2Frame>(call.sp())->hitHeight;
        call.leave64(a0, edgeResultHit);
        edgeResultAt = hdResult2;
    }
    if (edgeResultHit != 0)
    {
        resultHeight = call.read<uint32_t>(hdResult2 + 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(resultHeight, testHeight));
        call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
        if (bozo::fcond(ctx))
            goto storeEdge;
        as<HdTerrain2Frame>(call.sp())->hit = 0;
        call.leave(a0, 0);
        goto edgeFlags;
    }
copyEdge:
    call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
storeEdge:
    {
        element<&Vehicle::hitResults>(edgeResultAt).pointXY = call.reg64(v0);
        const uint64_t hitPointZW2 = as<HdTerrain2Frame>(call.sp())->hitPointZW;
        element<&Vehicle::hitResults>(edgeResultAt).pointZW = hitPointZW2;
        const uint64_t hitNormalXY2 = as<HdTerrain2Frame>(call.sp())->hitNormalXY;
        element<&Vehicle::hitResults>(edgeResultAt).normalXY = hitNormalXY2;
        const uint64_t hitNormalZW2 = as<HdTerrain2Frame>(call.sp())->hitNormalZW;
        element<&Vehicle::hitResults>(edgeResultAt).normalZW = hitNormalZW2;
        const uint64_t hitOtherDepth2 = as<HdTerrain2Frame>(call.sp())->hitOtherDepth;
        element<&Vehicle::hitResults>(edgeResultAt).otherCsDepth = hitOtherDepth2;
        const uint64_t hitHandleSurface2 = as<HdTerrain2Frame>(call.sp())->hitHandleSurface;
        element<&Vehicle::hitResults>(edgeResultAt).handleSurface = hitHandleSurface2;
        const uint64_t hitFlags2 = as<HdTerrain2Frame>(call.sp())->hitFlags;
        element<&Vehicle::hitResults>(edgeResultAt).flags = hitFlags2;
        const uint64_t hitTail2 = as<HdTerrain2Frame>(call.sp())->hitTail;
        element<&Vehicle::hitResults>(edgeResultAt).tail38 = hitTail2;
        const uint32_t hit = as<HdTerrain2Frame>(call.sp())->hit;
        call.leave64(v0, hitFlags2);
        call.leave64(v1, hitTail2);
        call.leave(a0, hit);
    }
edgeFlags:
    f[0] = 0;
    sdata->hdBothInCollision_4fbe98 = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(startHeight, 0u));
    sdata->hdStartPtOut = 0;
    sdata->hdEndPtOut = 0;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(endPointHeight, 0u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto startOver;
        sdata->hdBothInCollision_4fbe98 = call.reg(v0);
        goto byFlags;
    }
startOver:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], startHeight));
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(endPointHeight, f[0]));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            sdata->hdStartPtOut = 1u;
            goto byFlags;
        }
    notStartOut:
        f[0] = 0;
    }
endOver:
    bozo::fcompare(ctx, bozo::ps2f::lt(startHeight, f[0]));
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], endPointHeight));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto byFlags;
        sdata->hdEndPtOut = call.reg(v0);
    }
byFlags:
    call.leave(v0, sdata->hdBothInCollision_4fbe98);
    if (call.reg64(a0) == 0)
        goto edgeDone;
    call.move(a0, start);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, end);
        call.move(a2, k);
        if (call.callGuest(8, kHdBothIn, kAfterHdBothIn)) return;
    afterHdBothIn:
        pointIndex = pointIndex + 1;
        goto edgeNext;
    }
notBothIn:
    hdStartPtOut = sdata->hdStartPtOut;
    {
        const bool c = wide(hdStartPtOut) == 0;
        call.leave(v0, sdata->hdEndPtOut);
        if (c)
            goto notStartOutFlag;
    }
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto startOut;
    if (call.callGuest(8, kSysZeroQBuf, kAfterBothOutClear, {argIn(a1, 4)})) return;
afterBothOutClear:
    if (call.callGuest(8, kTerrainCollision, kAfterBothOutCollision, {argIn(a0, wsEndPtPage + 0x53b0), argIn(a1, wsStartPtPage + 0x53c0), argIn64(a2, call.reg64(sp))})) return;
afterBothOutCollision:
    hit5 = static_cast<uint64_t>(static_cast<int8_t>(as<HdTerrain2Frame>(call.sp())->hit));
    call.leave64(v1, hit5);
    call.leave(v0, sdata->hdResult_4fbe88);
    if (hit5 == 0)
        goto bothOut;
    call.leave(v1, pointIndex << 6);
    {
        const uint32_t edgeResult = call.reg(v1) + call.reg(v0);
        hdResult3 = edgeResult + 0x180;
        // type: hdResult3 HdResult
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult3)->hit));
        testHeight = as<HdTerrain2Frame>(call.sp())->hitHeight;
        call.leave64(v0, hit2);
        call.leave(v1, edgeResult);
        outResult = hdResult3;
    }
    if (hit2 != 0)
    {
        pointZ = as<HdResult>(hdResult3)->pointZ;
        f[0] = pointZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(pointZ, testHeight));
        call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
        if (bozo::fcond(ctx))
            goto storeBothOut;
        as<HdTerrain2Frame>(call.sp())->hit = 0;
        goto bothOut;
    }
copyBothOut:
    call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
storeBothOut:
    {
        call.write<uint64_t>(call.reg(v1) + 0x180, call.reg64(v0));
        const uint64_t hitPointZW3 = as<HdTerrain2Frame>(call.sp())->hitPointZW;
        call.write<uint64_t>(outResult + 8, hitPointZW3);
        const uint64_t hitNormalXY3 = as<HdTerrain2Frame>(call.sp())->hitNormalXY;
        call.write<uint64_t>(outResult + 0x10, hitNormalXY3);
        const uint64_t hitNormalZW3 = as<HdTerrain2Frame>(call.sp())->hitNormalZW;
        call.write<uint64_t>(outResult + 0x18, hitNormalZW3);
        const uint64_t hitOtherDepth3 = as<HdTerrain2Frame>(call.sp())->hitOtherDepth;
        call.write<uint64_t>(outResult + 0x20, hitOtherDepth3);
        const uint64_t hitHandleSurface3 = as<HdTerrain2Frame>(call.sp())->hitHandleSurface;
        call.write<uint64_t>(outResult + 0x28, hitHandleSurface3);
        const uint64_t hitFlags3 = as<HdTerrain2Frame>(call.sp())->hitFlags;
        call.write<uint64_t>(outResult + 0x30, hitFlags3);
        const uint64_t hitTail3 = as<HdTerrain2Frame>(call.sp())->hitTail;
        call.write<uint64_t>(outResult + 0x38, hitTail3);
        call.leave64(v0, hitFlags3);
        call.leave64(v1, hitTail3);
    }
bothOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    call.leave(a3, 0);
    if (call.callGuest(8, kHdBothOut, kAfterHdBothOut)) return;
afterHdBothOut:
    pointIndex = pointIndex + 1;
    goto edgeNext;
startOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    if (call.callGuest(8, kHdStartOut, kAfterHdStartOut)) return;
afterHdStartOut:
    pointIndex = pointIndex + 1;
    goto edgeNext;
notStartOutFlag:
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto edgeDone;
    if (call.callGuest(8, kSysZeroQBuf, kAfterEndOutClear, {argIn(a1, 4)})) return;
afterEndOutClear:
    if (call.callGuest(8, kTerrainCollision, kAfterEndOutCollision, {argIn(a0, wsEndPtPage + 0x53b0), argIn(a1, wsStartPtPage + 0x53c0), argIn64(a2, call.reg64(sp))})) return;
afterEndOutCollision:
    hit6 = static_cast<uint64_t>(static_cast<int8_t>(as<HdTerrain2Frame>(call.sp())->hit));
    call.leave64(v1, hit6);
    call.leave(v0, sdata->hdResult_4fbe88);
    if (hit6 == 0)
        goto endOut;
    call.leave(v1, pointIndex << 6);
    {
        const uint32_t hdResult4 = call.reg(v1) + call.reg(v0);
        // type: hdResult4 HdResult
        vehicle = hdResult4 + 0x180;
        reverseResultHit = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(vehicle).hit));
        testHeight = as<HdTerrain2Frame>(call.sp())->hitHeight;
        call.leave64(v0, reverseResultHit);
        call.leave(v1, hdResult4);
        outResult = vehicle;
    }
    if (reverseResultHit != 0)
    {
        resultHeight = call.read<uint32_t>(vehicle + 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(resultHeight, testHeight));
        call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
        if (bozo::fcond(ctx))
            goto storeEndOut;
        as<HdTerrain2Frame>(call.sp())->hit = 0;
        goto endOut;
    }
copyEndOut:
    call.leave64(v0, as<HdTerrain2Frame>(call.sp())->hitPointXY);
storeEndOut:
    {
        as<Vehicle>(call.reg(v1) - 0xc90)->hitResults[12].pointXY = call.reg64(v0);
        const uint64_t hitPointZW4 = as<HdTerrain2Frame>(call.sp())->hitPointZW;
        element<&Vehicle::hitResults>(outResult).pointZW = hitPointZW4;
        const uint64_t hitNormalXY4 = as<HdTerrain2Frame>(call.sp())->hitNormalXY;
        element<&Vehicle::hitResults>(outResult).normalXY = hitNormalXY4;
        const uint64_t hitNormalZW4 = as<HdTerrain2Frame>(call.sp())->hitNormalZW;
        element<&Vehicle::hitResults>(outResult).normalZW = hitNormalZW4;
        const uint64_t hitOtherDepth4 = as<HdTerrain2Frame>(call.sp())->hitOtherDepth;
        element<&Vehicle::hitResults>(outResult).otherCsDepth = hitOtherDepth4;
        const uint64_t hitHandleSurface4 = as<HdTerrain2Frame>(call.sp())->hitHandleSurface;
        element<&Vehicle::hitResults>(outResult).handleSurface = hitHandleSurface4;
        const uint64_t hitFlags4 = as<HdTerrain2Frame>(call.sp())->hitFlags;
        element<&Vehicle::hitResults>(outResult).flags = hitFlags4;
        const uint64_t hitTail4 = as<HdTerrain2Frame>(call.sp())->hitTail;
        element<&Vehicle::hitResults>(outResult).tail38 = hitTail4;
        call.leave64(v0, hitFlags4);
        call.leave64(v1, hitTail4);
    }
endOut:
    call.move(a0, start);
    call.move(a1, end);
    call.move(a2, k);
    call.leave(a3, 0);
    if (call.callGuest(8, kHdEndOut, kEdgeDone)) return;
edgeDone:
    pointIndex = pointIndex + 1;
edgeNext:
    call.leave(v0, static_cast<int64_t>(pointIndex.full()) < 9);
    call.leave(v1, pointIndex - 0x4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextEdge)) return;
        goto nextEdge;
    }
    pointIndex = 0xf;
nextFixedPoint:
    call.move(a0, k);
    if (call.callGuest(8, kHdTerrainCheckPt, kAfterFixedPoint)) return;
afterFixedPoint:
    pointIndex = pointIndex + 1;
    call.leave(v0, static_cast<int64_t>(pointIndex.full()) < 25);
    {
        const bool c = call.reg64(v0) != 0;
        hdPointCount = sdata->hdPtIndex;
        if (c)
        {
            if (call.checkpoint(32, kNextFixedPoint)) return;
            goto nextFixedPoint;
        }
    }
    call.move(k, s5);
    hdCsTestPts_4fbe7811 = sdata->hdCsTestPts_4fbe78;
    call.leave(v1, hdCsTestPts_4fbe7811);
    morePoints = static_cast<int64_t>(pointIndex.full()) < static_cast<int64_t>(hdPointCount.full());
    as<Vehicle>(hdCsTestPts_4fbe7811 - 0x780)->testPointCount = hdPointCount;
    if (morePoints.full() != 0)
    {
        while (true)
        {
    nextAddedPoint:
            call.move(a0, k);
            if (call.callGuest(8, kHdTerrainCheckPt, kAfterAddedPoint)) return;
        afterAddedPoint:
            pointIndex = pointIndex + 1;
            hdPtIndex = sdata->hdPtIndex;
            call.leave(v0, hdPtIndex);
            call.leave(v0, static_cast<int64_t>(pointIndex.full()) < static_cast<int64_t>(wide(hdPtIndex)));
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNextAddedPoint)) return;
        }
    }
restore:
    call.leave64(ra, as<HdTerrain2Frame>(call.sp())->savedRa);
    call.leave64(fp, as<HdTerrain2Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HdTerrain2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HdTerrain2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HdTerrain2Frame>(call.sp())->savedS5);
    call.leave64(start, as<HdTerrain2Frame>(call.sp())->savedStart);
    call.leave64(end, as<HdTerrain2Frame>(call.sp())->savedEnd);
    pointIndex.setFull(as<HdTerrain2Frame>(call.sp())->savedK);
    call.leave64(s1, as<HdTerrain2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HdTerrain2Frame>(call.sp())->savedS0);
    f[21] = as<HdTerrain2Frame>(call.sp())->savedF21;
    f[20] = as<HdTerrain2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1cc7a0, 0x1cc800u, 0x1cc868u, 0x1cc87cu, 0x1cc8b4u, 0x1cc8bcu, 0x1cc8f8u, 0x1cc8fcu, 0x1cc938u, 0x1cc958u, 0x1cc980u, 0x1cc990u, 0x1cc99cu, 0x1cc9a4u, 0x1cc9b4u, 0x1cc9bcu, 0x1cc9ccu, 0x1cc9dcu, 0x1cc9e4u, 0x1cc9f4u, 0x1cca04u, 0x1cca0cu, 0x1cca1cu, 0x1cca2cu, 0x1cca30u, 0x1cca9cu, 0x1ccaa8u, 0x1ccae4u, 0x1ccaf4u, 0x1ccb38u, 0x1ccb3cu, 0x1ccb7cu, 0x1ccbacu, 0x1ccbd4u, 0x1ccbdcu, 0x1ccc00u, 0x1ccc1cu, 0x1ccc24u, 0x1ccc40u, 0x1ccc50u, 0x1ccc90u, 0x1ccc94u, 0x1cccd0u, 0x1ccce4u, 0x1cccecu, 0x1cccfcu, 0x1ccd04u, 0x1ccd14u, 0x1ccd24u, 0x1ccd64u, 0x1ccd68u, 0x1ccda4u, 0x1ccdb8u, 0x1ccdbcu, 0x1ccdd0u, 0x1ccdd8u, 0x1cce00u, 0x1cce08u, 0x1cce1cu);
TMB_WAITS(0x1cc7a0);
