// TMB decompilation: td, the tree descent: the straight-line routines (first written by tools/tmb_decomp_simple.py
// from the lifted ones: reads and writes by name, the registers the original leaves at the end) and the sphere test
// written by hand.
#include "symbols.h"
#include "records/TdCurStack.h"
using tmb::decomp::records::TdCurStack;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/FVector.h"
#include "records/hiercollisiontrigger.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;
using tmb::decomp::records::hiercollisiontrigger;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/HierHeadRef.h"
#include "records/GameConst.h"
#include "records/TdResult.h"
#include "frames/td.h"
#include "records/AnimChannelArray.h"
#include "records/hiertranslate.h"
#include "records/hierswitch.h"
#include "records/animCharInstance.h"
#include "records/Matrix4.h"
#include "records/HierPointer.h"
#include "records/GameBss.h"
#include "records/hierlod.h"
#include "records/animtransform.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::records::TdResult;
using namespace tmb::decomp::frames;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::Matrix4;
using tmb::decomp::records::HierPointer;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::hierlod;
using tmb::decomp::records::animtransform;

// void tdInit(void)
TMB_ROUTINE(0x1eeb20, "tdInit__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbf68u, 0);
}

// void tdSetEpNode(_hierhead *node)
TMB_ROUTINE(0x1eeb28, "tdSetEpNode__FP9_hierhead", leaf, none)
{
    const uint32_t hierhead = call.arg(0);
    call.write<int32_t>(0x4fbf68u, static_cast<int32_t>(hierhead));
}

// bool tdSphereTest(_fvector *center, float radius, float rangeSquared, _fvector *point): b within the range of a.
// The difference b - a is kept in the 16 bytes under the stack pointer (the original's local vector).
TMB_ROUTINE(0x1eeed8, "tdSphereTest__FP8_fvectorffT0", leaf, v0)
{
    const uint32_t fvector = call.arg(0);
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t a = fvector, b = call.arg(1), local = call.sp() - 0x10;
    {
        const uint32_t centerY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
        const uint32_t deltaY = bozo::fsub(ctx, call.read<uint32_t>(b + 4), centerY);
        const uint32_t centerX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
        const uint32_t deltaX = bozo::fsub(ctx, call.read<uint32_t>(b), centerX);
        const uint32_t centerZ = std::bit_cast<uint32_t>(as<FVector>(a)->z);
        const uint32_t deltaZ = bozo::fsub(ctx, call.read<uint32_t>(b + 8), centerZ);
        call.write<uint32_t>(local + 4, deltaY);
        call.write<uint32_t>(local, deltaX);
        call.write<uint32_t>(local + 8, deltaZ);
        const uint32_t deltaYSq = bozo::fmul(ctx, deltaY, deltaY);
        const uint32_t deltaXSq = bozo::fmul(ctx, deltaX, deltaX);
        const uint32_t deltaZSq = bozo::fmul(ctx, deltaZ, deltaZ);
        const uint32_t distanceSq = bozo::fadd(ctx, bozo::fadd(ctx, deltaXSq, deltaYSq), deltaZSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, f[13]));
        f[0] = deltaZ;
        f[1] = distanceSq;
        f[2] = deltaZSq;
        f[3] = deltaY;
        f[4] = deltaYSq;
        f[5] = centerZ;
    }
    call.ret(bozo::fcond(ctx) ? 1 : 0);
}

// int tdPop(_tdstack *stack, _hierhead **node)
TMB_ROUTINE(0x1eeba0, "tdPop__FP8_tdstackPP9_hierhead", leaf, v0)
{
    const int32_t tdStackIdx = sdata->tdStackIdx;
    const uint32_t topOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, tdStackIdx, 0x30u));
    // product + 0x746870 = tdStack[tdStackIdx - 1], the top entry (0x746870 is tdStack - 0x30).
    // type: product TdCurStack -0x746870
    if (static_cast<int32_t>(tdStackIdx) <= 0)
    {
        sdata->tdStackIdx = static_cast<int32_t>(tdStackIdx - 0x1u);
        call.ret(tdStackIdx - 0x1u);

        // The registers the original leaves.
        call.leave(3, topOffset); // v1
        call.leave(6, tdStackIdx - 0x1u); // a2
        call.leave(7, (topOffset + 0x746870u)); // a3
    }
    else
    {
        // type: a0 TdCurStack
        const float topPointX = as<TdCurStack>(topOffset + 0x746870)->pointX;
        const int32_t topCursor = std::bit_cast<int32_t>(as<TdCurStack>(topOffset + 0x746870)->childCursor);
        as<TdCurStack>(call.arg(0))->pointX = topPointX;
        // type: value2 HierHeadRef
        const int32_t topHead = std::bit_cast<int32_t>(as<HierHeadRef>(topCursor)->head);
        const float topPointY = as<TdCurStack>(topOffset + 0x746870)->pointY;
        const uint16_t value5 = std::bit_cast<uint16_t>(as<TdCurStack>(topOffset + 0x746870)->triggerId);
        as<TdCurStack>(call.arg(0))->pointY = topPointY;
        // type: a1 HierHeadRef
        as<HierHeadRef>(call.arg(1))->head = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(topHead)));
        const float topPointZ = as<TdCurStack>(topOffset + 0x746870)->pointZ;
        as<TdCurStack>(call.arg(0))->triggerId = static_cast<int16_t>(static_cast<uint32_t>(value5));
        as<TdCurStack>(call.arg(0))->pointZ = topPointZ;
        const uint8_t value7 = std::bit_cast<uint8_t>(as<TdCurStack>(topOffset + 0x746870)->triggerKind);
        as<TdCurStack>(call.arg(0))->triggerKind = static_cast<int8_t>(static_cast<uint32_t>(value7));
        const int32_t topChildrenLeft = as<TdCurStack>(topOffset + 0x746870)->childrenLeft;
        const int32_t topAnimInst = as<TdCurStack>(topOffset + 0x746870)->animInst;
        as<TdCurStack>(call.arg(0))->animInst = static_cast<int32_t>(topAnimInst);
        as<TdCurStack>(topOffset + 0x746870)->childrenLeft = static_cast<int32_t>(topChildrenLeft - 0x1u);
        if (static_cast<int32_t>(topChildrenLeft - 0x1u) != 0)
        {
            const int32_t topCursor2 = std::bit_cast<int32_t>(as<TdCurStack>(topOffset + 0x746870)->childCursor);
            const int32_t tdStackIdx2 = sdata->tdStackIdx;
            as<TdCurStack>(topOffset + 0x746870)->childCursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(topCursor2 + 0x4u)));
            call.ret(tdStackIdx2);
            call.retFloat(topPointZ);

            // The registers the original leaves.
            call.leave(3, topChildrenLeft - 0x1u); // v1
            call.leave(6, tdStackIdx2); // a2
            call.leave(7, (topOffset + 0x746870u)); // a3
            call.leaveF(0, topPointZ);
        }
        else
        {
            const int32_t tdStackIdx2 = sdata->tdStackIdx;
            sdata->tdStackIdx = static_cast<int32_t>(tdStackIdx2 - 0x1u);
            call.ret(tdStackIdx2 - 0x1u);
            call.retFloat(topPointZ);

            // The registers the original leaves.
            call.leave(3, topChildrenLeft - 0x1u); // v1
            call.leave(6, tdStackIdx2 - 0x1u); // a2
            call.leave(7, (topOffset + 0x746870u)); // a3
            call.leaveF(0, topPointZ);
        }
    }
}

// int tdPush(_hierhead **node, _fvector *position, unsigned int childCount, _animCharInstance *animInstance)
TMB_ROUTINE(0x1eec38, "tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance", leaf, v0)
{
    const uint32_t fvector = call.arg(1);
    const uint32_t animCharInstance = call.arg(3);
    const int32_t tdStackIdx = sdata->tdStackIdx;
    const uint32_t entryOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, tdStackIdx, 0x30u));
    const float posX = as<FVector>(fvector)->x;
    const uint8_t tdCurStack_1e = std::bit_cast<uint8_t>(element<&GameBss::tdCurStack>(sym::tdCurStack).triggerKind);
    const uint16_t tdCurStack_1a = std::bit_cast<uint16_t>(element<&GameBss::tdCurStack>(sym::tdCurStack).triggerId);
    as<TdCurStack>((entryOffset + sym::tdStack.address))->pointX = posX;
    as<TdCurStack>(entryOffset + sym::tdStack.address)->childrenLeft = static_cast<int32_t>(call.arg(2));
    const float posY = as<FVector>(fvector)->y;
    as<TdCurStack>(entryOffset + sym::tdStack.address)->childCursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
    as<TdCurStack>(entryOffset + sym::tdStack.address)->pointY = posY;
    as<TdCurStack>(entryOffset + sym::tdStack.address)->animInst = static_cast<int32_t>(animCharInstance);
    const float posZ = as<FVector>(fvector)->z;
    as<TdCurStack>(entryOffset + sym::tdStack.address)->triggerKind = static_cast<int8_t>(static_cast<uint32_t>(tdCurStack_1e));
    as<TdCurStack>(entryOffset + sym::tdStack.address)->pointZ = posZ;
    as<TdCurStack>(entryOffset + sym::tdStack.address)->triggerId = static_cast<int16_t>(static_cast<uint32_t>(tdCurStack_1a));
    sdata->tdStackIdx = static_cast<int32_t>(tdStackIdx + 0x1u);
    call.ret(sym::tdCurStack.address);
    call.retFloat(posZ);

    // The registers the original leaves.
    call.leave(3, (entryOffset + sym::tdStack.address)); // v1
    call.leave(8, sym::tdStack.address); // t0
    call.leave(9, tdStackIdx + 0x1u); // t1
    call.leave(10, static_cast<uint32_t>(tdCurStack_1e)); // t2
    call.leave(11, static_cast<uint32_t>(tdCurStack_1a)); // t3
    call.leaveF(0, posZ);
}

// void tdColTriggerNode(_hiercollisiontrigger *trigger, _fvector *point, _tdResult *results): when the point is inside
// the trigger's tree (+8; bspPointTest not 0x200), the trigger is added to the results (8 bytes each, gNumVols of
// them): the trigger, then its id and kind from its first word (bits 18 up and 7 to 17), or with none there
// (no bits from 18 up) the current stack's (tdCurStack +0x1a, +0x1e). s0 the trigger, s1 the results.
TMB_ROUTINE(0x1eeff0, "tdColTriggerNode__FP21_hiercollisiontriggerP8_fvectorP9_tdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPointTest = 0x2015c8, kTested = 0x1ef010, kOutside = 0x200;
    const RegVar pointSide{call, v0}; // v0, role 1
    const RegVar collisionTrigger{call, s0}; // s0, role 1
    uint32_t triggerArgSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t tdResultSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    if (call.from != kTested)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t tdResult = call.reg64(a2);
                const uint64_t hiercollisiontrigger2 = call.reg64(a0);
                const uint32_t tree = as<hiercollisiontrigger>(static_cast<uint32_t>(hiercollisiontrigger2))->tree;
                const uint64_t triggerArg = hiercollisiontrigger2;
                const uint64_t resultsArg = tdResult;
                tdResultSaved = static_cast<uint32_t>(resultsArg);
                call.leave(a0, tree);
                collisionTrigger.setFull(triggerArg);
                triggerArgSaved = collisionTrigger;
                call.leave64(s1, resultsArg);
            }
        }
        if (call.callGuest(8, kPointTest, kTested)) // bspPointTest
            return;
    }
    const bool outside = pointSide.full() == kOutside;
    call.leave(v1, kOutside);
    const uint32_t count = sdata->gNumVols;
    call.leave(v0, count);
    if (!outside)
    {
        const uint32_t trigger = triggerArgSaved;
        const uint32_t entry = (count << 3) + tdResultSaved;
        call.leave(a1, count);
        call.leave(a2, entry);
        // type: entry TdResult
        as<TdResult>(entry)->trigger = trigger;
        const uint32_t triggerWord = as<hiercollisiontrigger>(trigger)->word;
        call.leave(v1, triggerWord >> 18);
        if ((triggerWord & 0xfffc0000u) != 0)
        {
            as<TdResult>(entry)->id = static_cast<uint16_t>(triggerWord >> 18);
            const uint32_t kind = (as<hiercollisiontrigger>(trigger)->word >> 7) & 0x7ff;
            as<TdResult>(entry)->kind = static_cast<uint16_t>(kind);
        }
        else
        {
            {
                const uint32_t curStackAt = sym::tdCurStack;
                const uint32_t tdCurStack = std::bit_cast<uint16_t>(element<&GameBss::tdCurStack>(sym::tdCurStack).triggerId);
                as<TdResult>(entry)->id = static_cast<uint16_t>(tdCurStack);
                const uint32_t tdCurStack2 = std::bit_cast<uint8_t>(element<&GameBss::tdCurStack>(sym::tdCurStack).triggerKind);
                as<TdResult>(entry)->kind = static_cast<uint16_t>(tdCurStack2);
                call.leave(v1, tdCurStack);
                call.leave(a0, tdCurStack2);
            }
        }
        call.leave(v0, count + 1);
        sdata->gNumVols = count + 1;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eeff0, 0x1ef010u);

// int tdTest(_fvector *point, _tdResult *results): the trigger volumes holding the point, into results; their count
// (gNumVols). With a tree (tdEpNode), the stack is reset (tdStackIdx 0, tdCurStack's id +0x1a and kind +0x1e cleared),
// the root pushed (tdPush(&tdEpNode, point, 1, 0)) and walked (tdTraverse). s0 point, s1 results.
TMB_ROUTINE(0x1eeb30, "tdTest__FP8_fvectorP9_tdResult", calls, v0)
{
    uint32_t tdEpNode;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kPush = 0x1eec38, kTraverse = 0x1eec98, kPushed = 0x1eeb7c, kWalked = 0x1eeb88
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        tdEpNode = sdata->tdEpNode;
        call.leave(v0, tdEpNode);
        call.move(s1, a1);
        call.move(s0, a0);
        sdata->gNumVols = 0;
        if (wide(tdEpNode) == 0)
            break;
        call.leave(v0, sym::tdCurStack);
        sdata->tdStackIdx = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        call.leave(a0, sym::tdEpNode);
        element<&GameBss::tdCurStack>(sym::tdCurStack).triggerKind = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        call.move(a1, s0);
        element<&GameBss::tdCurStack>(sym::tdCurStack).triggerId = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
        if (call.callGuest(8, kPush, kPushed, {argIn(a2, 1), argIn(a3, 0)}))
            return;
        [[fallthrough]];
    case kPushed:
        if (call.callGuest(8, kTraverse, kWalked, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s1))}))
            return;
        break;
    default:
        break;
    }
    call.leave(v0, sdata->gNumVols);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1eeb30, 0x1eeb7cu, 0x1eeb88u);
// int tdLodNode(_hierlod *lod, _hierhead **next): picks a level of detail by the squared distance from the point on
// top of the td stack (tdCurStack) to the lod's centre (+0x10..+0x18); the offset is kept at sp. The first of the
// +4 (u16) levels whose range (+0x24 + 16 * i) is above the distance gives *next = its node (+0x28 + 16 * i) and
// returns 1; none: 0.
// a3 lod, a2 the level, t0 the count, f3 the squared distance.
TMB_ROUTINE(0x1eef40, "tdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    uint32_t offsetY;
    uint32_t offsetX;
    uint32_t levelCount;
    uint64_t hierlod2;
    uint32_t moreLevels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29
    };
    enum : uint32_t
    {
        kNextLevel = 0x1eefa8
    };
    const RegVar levelSlot{call, v0}; // v0, role 2
    const RegVar curStack{call, v1}; // v1, role 1
    const RegVar levelRecord{call, a0}; // a0, role 2
    const RegVar headOut{call, a1}; // a1, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &stackZ = f[0]; // f0, role 1
    uint32_t &rangeSq = f[0]; // f0, role 3
    uint32_t &stackY = f[1]; // f1, role 1
    uint32_t &stackX = f[2]; // f2, role 1
    uint32_t &lodCenterY = f[3]; // f3, role 1
    uint32_t &lodCenterX = f[4]; // f4, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kNextLevel:
        goto nextLevel;
    default:
        return;
    }
    {
        hierlod2 = call.reg64(a0);
        // tdCurStack;
        lodCenterX = std::bit_cast<uint32_t>(as<hierlod>(static_cast<uint32_t>(hierlod2))->centerX);
        lodCenterY = std::bit_cast<uint32_t>(as<hierlod>(static_cast<uint32_t>(hierlod2))->centerY);
        call.leave(v0, 0x750000);
        curStack = sym::tdCurStack.address;
        call.leave64(a3, hierlod2);
    }
    call.leave(sp, call.sp() - 0x10);
    stackY = std::bit_cast<uint32_t>(element<&GameBss::tdCurStack>(curStack).pointY);
    call.leave(a2, 0);
    stackX = call.read<uint32_t>(0x750000u - 0x7b40);
    // tdCurStack;
    offsetY = bozo::fsub(ctx, stackY, lodCenterY);
    f[1] = offsetY;
    stackZ = std::bit_cast<uint32_t>(element<&GameBss::tdCurStack>(curStack).pointZ);
    offsetX = bozo::fsub(ctx, stackX, lodCenterX);
    levelCount = as<hierlod>(static_cast<uint32_t>(hierlod2))->levelCount;
    call.leave(t0, levelCount);
    {
        const uint32_t lodCenterZ = std::bit_cast<uint32_t>(as<hierlod>(static_cast<uint32_t>(hierlod2))->centerZ);
        const uint32_t offsetYSq = bozo::fmul(ctx, offsetY, offsetY);
        as<TdLodNodeFrame>(call.sp())->offsetY = offsetY;
        const uint32_t offsetXSq = bozo::fmul(ctx, offsetX, offsetX);
        as<TdLodNodeFrame>(call.sp())->offsetX = offsetX;
        const uint32_t deltaZ = bozo::fsub(ctx, stackZ, lodCenterZ);
        const uint32_t planarDistSq = bozo::fadd(ctx, offsetXSq, offsetYSq);
        const uint32_t deltaZSq = bozo::fmul(ctx, deltaZ, deltaZ);
        as<TdLodNodeFrame>(call.sp())->offsetZ = deltaZ;
        const uint32_t distanceSq = bozo::fadd(ctx, planarDistSq, deltaZSq);
        f[0] = deltaZ;
        f[2] = deltaZSq;
        f[3] = distanceSq;
        f[4] = lodCenterZ;
        f[5] = offsetYSq;
    }
    if (wide(levelCount) != 0)
    {
        call.leave(v1, static_cast<uint32_t>(hierlod2) + 0x24);
        call.leave(a0, 0u << 4);
        while (true)
        {
    nextLevel:
            levelSlot = call.reg(v1) + call.reg(a0);
            // type: v0 hierlod 0x24
            rangeSq = std::bit_cast<uint32_t>(as<hierlod>(levelSlot - 0x24)->levelRangeSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[3], rangeSq));
            levelRecord = call.reg(a3) + call.reg(a0);
            // type: a0 hierlod
            if (bozo::fcond(ctx))
            {
                {
                    const uint32_t levelHead = as<hierlod>(levelRecord)->levelHead;
                    // type: a1 HierHeadRef
                    as<HierHeadRef>(headOut)->head = levelHead;
                    call.leave(v0, 1);
                    call.leave(v1, levelHead);
                }
                call.leave(sp, call.sp() + 0x10);
                return;
            }
            {
                const uint32_t levelIndex = call.reg(a2) + 1;
                moreLevels = wide(levelIndex) < call.reg64(t0);
                const uint32_t levelOffset = levelIndex << 4;
                call.leave(v0, moreLevels);
                call.leave(a0, levelOffset);
                call.leave(a2, levelIndex);
            }
            if (wide(moreLevels) == 0)
                break;
            if (call.checkpoint(32, kNextLevel)) return;
        }
    }
    call.leave(v0, 0);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1eef40, 0x1eefa8u);

// int tdAnimTransNode(_animtransform *node, _hierhead **next): moves the td stack's point (tdCurStack) into an
// animated transform's space. The animation record (the stack's +0x20, its +4 the channel values) is checked dirty;
// a transform whose weight (channel +0x10, -1 meaning 1.0) is 0 returns 0, as does one without animation values.
// Otherwise the channels +0x12..+0x1c (-1: keep) refresh the angles +0x20/+0x24/+0x28 (used negated at sp+0x10) and
// the offset +0x30/+0x34/+0x38; the matrix (the record's +0xc + 64 * +0xc4) is built (mathfRotMatrixPRH) and combined
// with +0x40 and +0x80 by the flags at +0xc0 (bit 16: times +0x40 then +0x80; bits 16 without 17: times +0x40 only;
// bit 17 alone: times +0x80), its position += the offset, the animation cleared dirty, the stack point moved by minus
// that position and turned (0x1da1e8 with the matrix). Flag bits 18..31 of the node's first word set the stack's
// +0x1a (u16) and +0x1e (u8). *next = +0xcc; with +4 above 1, tdPush(node + 0xd0, stack, +4 - 1, stack +0x20). Returns 1.
// s1 node, s4 next, s0 the channel values then the stack, s2 the matrix, s3 0x750000.
TMB_ROUTINE(0x1ef090, "tdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    uint32_t negAngle02;
    uint32_t negAngle1;
    uint32_t negAngle2;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint64_t angleChannel1;
    uint64_t angleChannel2;
    uint64_t moveChannel0;
    uint64_t moveChannel1;
    uint64_t moveChannel2;
    uint64_t headWords;
    uint32_t childCountMinus1;
    uint32_t animated;
    uint32_t animRecord;
    uint64_t flagBit16;
    uint64_t triggerIdBits;
    uint32_t channelValues;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kInverseTransform1da1e8 = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixPRH = 0x1db370, kTdPush = 0x1eec38, kAfterAnimationCheckDirty = 0x1ef0d8, kAfterMathfRotMatrixPRH = 0x1ef218, kAfterMathfMulMatrix1 = 0x1ef248, kAfterMathfMulMatrix2 = 0x1ef258, kAfterMathfMulMatrix3 = 0x1ef270, kAfterMathfCopyMatrix1 = 0x1ef27c, kAfterMathfCopyMatrix2 = 0x1ef29c, kAfterMathfMulMatrix4 = 0x1ef2ac, kAfterMathfAddVector = 0x1ef2bc, kAfterAnimationClearDirty = 0x1ef2cc, kAfterMathfCopyVector = 0x1ef308, kAfterInverseTransform = 0x1ef318, kAfterTdPush = 0x1ef374
    };
    const RegVar channelOffset{call, v1}; // v1, role 5,9,10
    const RegVar animValues{call, s0}; // s0, role 1,2
    const RegVar scratchMatrix{call, s0}; // s0, role 3,4
    const RegVar stackEntry{call, s0}; // s0, role 5
    const RegVar animTransform{call, s1}; // s1, role 1
    const RegVar nodeMatrix{call, s2}; // s2, role 1
    const RegVar tdStackPage{call, s3}; // s3, role 1
    uint32_t tdStackHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t nodeSavedSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t matrix4 = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &matrixX = f[0]; // f0, role 24
    uint32_t &weight = f[1]; // f1, role 3
    uint32_t &stackX = f[1]; // f1, role 13
    const auto finish = [&] { call.close64(0xc0, {{s3, 0x90}, {s4, 0xa0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s2, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationCheckDirty:
        goto afterAnimationCheckDirty;
    case kAfterMathfRotMatrixPRH:
        goto afterMathfRotMatrixPRH;
    case kAfterMathfMulMatrix1:
        goto afterMathfMulMatrix1;
    case kAfterMathfMulMatrix2:
        goto afterMathfMulMatrix2;
    case kAfterMathfMulMatrix3:
        goto afterMathfMulMatrix3;
    case kAfterMathfCopyMatrix1:
        goto afterMathfCopyMatrix1;
    case kAfterMathfCopyMatrix2:
        goto afterMathfCopyMatrix2;
    case kAfterMathfMulMatrix4:
        goto afterMathfMulMatrix4;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterAnimationClearDirty:
        goto afterAnimationClearDirty;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterInverseTransform:
        goto afterInverseTransform;
    case kAfterTdPush:
        goto afterTdPush;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x90}, {s4, 0xa0}, {s1, 0x70}, {s0, 0x60}, {ra, 0xb0}, {s2, 0x80}});
    {
        // tdCurStack;
        {
            const uint64_t node2 = call.reg64(a0);
            const uint64_t next = call.reg64(a1);
            animRecord = call.read<uint32_t>(sym::tdCurStack.address + 0x20);
            channelValues = animRecord + 4;
            const uint64_t nodeArg = node2;
            const uint64_t nodeSaved = node2;
            const uint64_t nextArg = next;
            hierHeadRef = static_cast<uint32_t>(nextArg);
            call.leave(v0, animRecord);
            call.leave(v1, channelValues);
            call.leave(a0, animRecord);
            call.leave64(a1, nodeArg);
            animValues = 0;
            animTransform.setFull(nodeSaved);
            nodeSavedSaved = animTransform;
            tdStackPage = 0x750000;
            tdStackHigh = tdStackPage;
            call.leave64(s4, nextArg);
        }
    }
    if (wide(animRecord) != 0)
        animValues.setFull(wide(channelValues));
    if (call.callGuest(8, kAnimationCheckDirty, kAfterAnimationCheckDirty)) return;
afterAnimationCheckDirty:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->weightChannel)));
    call.leave64(a0, weightChannel);
    call.leave(v0, 0xffffffff);
    if (weightChannel != 0xffffffffffffffffull)
    {
        // type: s0 animCharInstance 4
        call.leave(v1, as<animCharInstance>(animValues)->flags);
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
        weight = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, animChannelArray2);
    }
checkWeight:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(weight, 0u));
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, tdStackHigh - 0x7b40);
    if (animValues.full() == 0)
        goto noValues;
    {
        {
            const uint32_t matrixIndex = as<animtransform>(nodeSavedSaved)->matrixIndex;
            const uint32_t animCharInstance2 = call.read<uint32_t>(call.reg(v0) + 0x20);
            const uint32_t matrixOffset = matrixIndex << 6;
            animated = as<animtransform>(nodeSavedSaved)->animated;
            // type: animCharInstance2 animCharInstance
            const uint32_t matrices = as<animCharInstance>(animCharInstance2)->matrices;
            const uint32_t matrixAt = matrices + matrixOffset;
            matrix4 = matrixAt;
            call.leave(v0, matrices);
            call.leave(v1, matrixOffset);
            call.leave(a0, animCharInstance2);
            call.leave(a1, animated);
            nodeMatrix = matrixAt;
        }
    }
    if (wide(animated) == 0)
        goto afterMathfAddVector;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel0)));
    {
        const bool c = static_cast<int64_t>(angleChannel0) < 0;
        channelOffset = static_cast<uint32_t>(angleChannel0) << 2;
        if (!c)
        {
            // type: s0 animCharInstance 4
            {
                const uint32_t flags = as<animCharInstance>(animValues)->flags;
                const uint32_t animChannelArray3 = channelOffset + flags;
                // type: animChannelArray3 AnimChannelArray
                f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
                as<animtransform>(nodeSavedSaved)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                call.leave(v0, flags);
            }
        }
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle0);
    angleChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel1)));
    call.leave64(v1, angleChannel1);
    negAngle02 = f[0] ^ 0x80000000;
    f[0] = negAngle02;
    as<TdAnimTransNodeFrame>(call.sp())->negAngle0 = negAngle02;
    if (static_cast<int64_t>(angleChannel1) >= 0)
    {
        // type: s0 animCharInstance 4
        {
            const uint32_t flags2 = as<animCharInstance>(animValues)->flags;
            const uint32_t animChannelArray4 = static_cast<uint32_t>(angleChannel1) << 2;
            const uint32_t animChannelArray5 = animChannelArray4 + flags2;
            // type: animChannelArray5 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
            as<animtransform>(nodeSavedSaved)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, flags2);
        }
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle1);
    angleChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->angleChannel2)));
    call.leave64(v1, angleChannel2);
    negAngle1 = f[0] ^ 0x80000000;
    f[0] = negAngle1;
    as<TdAnimTransNodeFrame>(call.sp())->negAngle1 = negAngle1;
    if (static_cast<int64_t>(angleChannel2) >= 0)
    {
        // type: s0 animCharInstance 4
        {
            const uint32_t flags3 = as<animCharInstance>(animValues)->flags;
            const uint32_t animChannelArray6 = static_cast<uint32_t>(angleChannel2) << 2;
            const uint32_t animChannelArray7 = animChannelArray6 + flags3;
            // type: animChannelArray7 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
            as<animtransform>(nodeSavedSaved)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, flags3);
        }
    }
    f[0] = std::bit_cast<uint32_t>(as<animtransform>(nodeSavedSaved)->angle2);
    moveChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel0)));
    call.leave64(v1, moveChannel0);
    negAngle2 = f[0] ^ 0x80000000;
    f[0] = negAngle2;
    as<TdAnimTransNodeFrame>(call.sp())->negAngle2 = negAngle2;
    if (static_cast<int64_t>(moveChannel0) >= 0)
    {
        // type: s0 animCharInstance 4
        {
            const uint32_t flags4 = as<animCharInstance>(animValues)->flags;
            const uint32_t animChannelArray8 = static_cast<uint32_t>(moveChannel0) << 2;
            const uint32_t animChannelArray9 = animChannelArray8 + flags4;
            // type: animChannelArray9 AnimChannelArray
            f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray9)->value);
            as<animtransform>(nodeSavedSaved)->translationX = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave(v0, flags4);
        }
    }
    moveChannel1 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel1)));
    {
        const bool c = static_cast<int64_t>(moveChannel1) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel1) << 2;
        if (!c)
        {
            // type: s0 animCharInstance 4
            {
                const uint32_t flags5 = as<animCharInstance>(animValues)->flags;
                const uint32_t animChannelArray10 = channelOffset + flags5;
                // type: animChannelArray10 AnimChannelArray
                f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray10)->value);
                as<animtransform>(nodeSavedSaved)->translationY = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                call.leave(v0, flags5);
            }
        }
    }
    moveChannel2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(nodeSavedSaved)->moveChannel2)));
    {
        const bool c = static_cast<int64_t>(moveChannel2) < 0;
        channelOffset = static_cast<uint32_t>(moveChannel2) << 2;
        if (!c)
        {
            // type: s0 animCharInstance 4
            {
                const uint32_t flags6 = as<animCharInstance>(animValues)->flags;
                const uint32_t animChannelArray11 = channelOffset + flags6;
                // type: animChannelArray11 AnimChannelArray
                f[0] = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray11)->value);
                as<animtransform>(nodeSavedSaved)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                call.leave(v0, flags6);
                call.leave(v1, animChannelArray11);
            }
        }
    }
    if (call.callGuest(8, kMathfRotMatrixPRH, kAfterMathfRotMatrixPRH, {argIn64(a0, nodeMatrix.full()), argIn(a1, call.sp() + offsetof(TdAnimTransNodeFrame, negAngle0))})) return;
afterMathfRotMatrixPRH:
    {
        const uint64_t flags7 = as<animtransform>(nodeSavedSaved)->flags;
        flagBit16 = flags7 & 0x10000ull;
        call.leave64(v1, flags7);
    }
    {
        const bool c = flagBit16 == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto checkSecond;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    scratchMatrix = call.sp() + offsetof(TdAnimTransNodeFrame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix1, {argIn(a1, nodeSavedSaved + 0x40), argIn64(a0, scratchMatrix.full()), argIn64(a2, nodeMatrix.full())})) return;
    afterMathfMulMatrix1:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix2, {argIn64(a1, scratchMatrix.full()), argIn64(a0, nodeMatrix.full()), argIn(a2, nodeSavedSaved + 0x80)})) return;
    afterMathfMulMatrix2:
        call.leave(a0, matrix4 + 0x30);
        goto addOffset;
    }
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix3, {argIn(a1, nodeSavedSaved + 0x40), argIn64(a0, scratchMatrix.full()), argIn64(a2, nodeMatrix.full())})) return;
afterMathfMulMatrix3:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix1, {argIn64(a1, scratchMatrix.full()), argIn64(a0, nodeMatrix.full())})) return;
afterMathfCopyMatrix1:
    call.leave(a0, matrix4 + 0x30);
    goto addOffset;
checkSecond:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    scratchMatrix = call.sp() + offsetof(TdAnimTransNodeFrame, tempMatrix);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix2, {argIn64(a1, nodeMatrix.full()), argIn64(a0, scratchMatrix.full())})) return;
    afterMathfCopyMatrix2:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix4, {argIn64(a1, scratchMatrix.full()), argIn64(a0, nodeMatrix.full()), argIn(a2, nodeSavedSaved + 0x80)})) return;
    }
afterMathfMulMatrix4:
    call.leave(a0, matrix4 + 0x30);
addOffset:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a2, nodeSavedSaved + 0x30), argIn64(a1, call.reg64(a0))})) return;
afterMathfAddVector:
    {
        const uint32_t curStackEntry = tdStackHigh - 0x7b40;
        const uint64_t transform = animTransform.full();
        const uint32_t instance = call.read<uint32_t>(curStackEntry + 0x20);
        call.leave(a0, instance);
        call.leave64(a1, transform);
        stackEntry = curStackEntry;
    }
    if (call.callGuest(8, kAnimationClearDirty, kAfterAnimationClearDirty)) return;
afterAnimationClearDirty:
    // type: s2 Matrix4
    matrixX = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m30);
    call.move(a0, sp);
    stackX = call.read<uint32_t>(tdStackHigh - 0x7b40);
    call.move(a1, s0);
    {
        const uint32_t stackY = std::bit_cast<uint32_t>(as<FVector>(stackEntry)->y);
        const uint32_t movedX = bozo::fsub(ctx, stackX, matrixX);
        const uint32_t stackZ = std::bit_cast<uint32_t>(as<FVector>(stackEntry)->z);
        call.write<uint32_t>(tdStackHigh - 0x7b40, movedX);
        const uint32_t matrixY = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m31);
        const uint32_t movedY = bozo::fsub(ctx, stackY, matrixY);
        as<FVector>(stackEntry)->y = std::bit_cast<float>(static_cast<uint32_t>(movedY));
        const uint32_t matrixZ = std::bit_cast<uint32_t>(as<Matrix4>(matrix4)->m32);
        const uint32_t movedZ = bozo::fsub(ctx, stackZ, matrixZ);
        as<FVector>(stackEntry)->z = std::bit_cast<float>(static_cast<uint32_t>(movedZ));
        f[0] = matrixZ;
        f[1] = movedX;
        f[2] = movedY;
        f[3] = movedZ;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    if (call.callGuest(8, kInverseTransform1da1e8, kAfterInverseTransform, {argIn64(a0, nodeMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, stackEntry.full())})) return;
afterInverseTransform:
    {
        headWords = as<animtransform>(nodeSavedSaved)->headWords;
        const uint64_t triggerIdMask = 0xfffcull << 16;
        triggerIdBits = headWords & triggerIdMask;
        call.leave64(v0, triggerIdBits);
        call.leave64(v1, headWords);
    }
    if (triggerIdBits == 0)
    {
        call.leave(v0, as<animtransform>(nodeSavedSaved)->firstChild);
    }
    else
    {
        const uint64_t idShifted = headWords << 14;
        const uint64_t idHigh = static_cast<uint64_t>(static_cast<int64_t>(idShifted) >> 32);
        const uint64_t triggerIdField = idHigh & 0x3fffull;
        call.write<uint16_t>(stackEntry + 0x1a, static_cast<uint32_t>(triggerIdField));
        const uint64_t headWords2 = as<animtransform>(nodeSavedSaved)->headWords;
        const uint64_t kindShifted = headWords2 << 25;
        const uint64_t triggerKindField = static_cast<uint64_t>(static_cast<int64_t>(kindShifted) >> 32);
        call.write<uint8_t>(stackEntry + 0x1e, static_cast<uint32_t>(triggerKindField));
        const uint32_t firstChild = as<animtransform>(nodeSavedSaved)->firstChild;
        call.leave(v0, firstChild);
    }
    {
        const uint32_t childCount = as<animtransform>(nodeSavedSaved)->childCount;
        childCountMinus1 = childCount - 0x1;
        // type: s4 HierHeadRef
        as<HierHeadRef>(hierHeadRef)->head = call.reg(v0);
        call.leave(v1, childCount);
        call.leave(a2, childCountMinus1);
    }
    if (wide(childCountMinus1) != 0)
    {
        {
            const uint64_t position = stackEntry.full();
            const uint32_t node = nodeSavedSaved + 0xd0;
            const uint32_t animInstance = call.read<uint32_t>(static_cast<uint32_t>(position) + 0x20);
            if (call.callGuest(8, kTdPush, kAfterTdPush, {argIn(a0, node), argIn64(a1, position), argIn(a3, animInstance)})) return;
        }
    }
afterTdPush:
    call.leave(v0, 1);
    goto done;
noValues:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x1ef090, 0x1ef0d8u, 0x1ef218u, 0x1ef248u, 0x1ef258u, 0x1ef270u, 0x1ef27cu, 0x1ef29cu, 0x1ef2acu, 0x1ef2bcu, 0x1ef2ccu, 0x1ef308u, 0x1ef318u, 0x1ef374u);

// void tdTraverse(_fvector *point, _tdResult *result): walks the trigger hierarchy from the td stack (tdCurStack,
// tdPop gives the next node into sp; a negative result ends). Each node's opcode (first word & 0x3f) picks a case
// through the table at 0x4f3400 (opcodes 1..25; the rest pop): 1 a sphere group: with children (+8) and the point
// within the sphere (tdSphereTest(+0x10, stack, +0x1c, +0xc)), flag bits 18..31 set the stack's +0x1a/+0x1e, its
// first child +0x20 is next and the others pushed (tdPush(+0x24, stack, n - 1, stack +0x20)); 2 a level of detail
// (tdLodNode); 3 a translate group: the stack point moves by minus +0x10, children +0x1c / +0x20 likewise; 6 a switch:
// the child chosen by byte +8 (+0xc + 4 * byte); 11 a collision trigger (tdColTriggerNode(node, stack, result));
// 17 an animated transform (tdAnimTransNode); 25 a pointer: its +0x28 is pushed (tdPush(+0x2c, stack, +0x28, node)).
// s0 the node, s1/a1 the stack, s4 result, s3 0x4f0000 (the table), s2 0x750000.
TMB_ROUTINE(0x1eec98, "tdTraverse__FP8_fvectorP9_tdResult", calls, none)
{
    uint32_t nextNode2;
    uint32_t childCount2;
    uint32_t nextNode3;
    uint32_t nextNode4;
    uint32_t childCountHalf2;
    uint32_t nextNode5;
    uint32_t nextNode6;
    uint32_t count;
    uint32_t nextNode7;
    uint32_t triggerId1;
    uint32_t triggerId2;
    uint32_t childCountMinus1;
    uint32_t childCountHalfMinus1;
    uint32_t tdTraverseJumps;
    uint64_t triggerIdBits;
    uint64_t triggerIdBits2;
    uint64_t triggerIdBits3;
    uint32_t opcodeInRange;
    uint32_t switchWord;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTdPop = 0x1eeba0, kTdPush = 0x1eec38, kTdSphereTest = 0x1eeed8, kTdLodNode = 0x1eef40, kTdColTriggerNode = 0x1eeff0, kTdAnimTransNode = 0x1ef090, kAfterTdSphereTest = 0x1eed1c, kAfterTdPush1 = 0x1eed6c, kAfterTdLodNode = 0x1eed80, kAfterTdPush2 = 0x1eee10, kAfterTdColTriggerNode = 0x1eee68, kAfterTdAnimTransNode = 0x1eee7c, kAfterTdPush3 = 0x1eeea4, kAfterTdPop = 0x1eeeb0, kNextFromSp = 0x1eecc8, kNextNode = 0x1eeccc, kSphereGroup = 0x1eecfc, kLevelOfDetail = 0x1eed74, kTranslateGroup = 0x1eed90, kSwitchNode = 0x1eee18, kCollisionTrigger = 0x1eee58, kAnimTransform = 0x1eee70, kPointerNode = 0x1eee8c
    };
    const RegVar traversePoint{call, a1}; // a1, role 5
    const RegVar insideSphere{call, v0}; // v0, role 5
    const RegVar stackEntry{call, s1}; // s1, role 1
    const RegVar tdStackPage{call, s2}; // s2, role 1
    const RegVar jumpTablePage{call, s3}; // s3, role 1
    const RegVar currentNode{call, s0}; // s0
    uint32_t curStack = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t tdStackHigh = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t jumpTableHigh = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t node = currentNode; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x70, {{s4, 0x50}, {ra, 0x60}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextFromSp:
        goto nextFromSp;
    case kNextNode:
        goto nextNode;
    case kSphereGroup:
        goto sphereGroup;
    case kAfterTdSphereTest:
        goto afterTdSphereTest;
    case kAfterTdPush1:
        goto afterTdPush1;
    case kLevelOfDetail:
        goto levelOfDetail;
    case kAfterTdLodNode:
        goto afterTdLodNode;
    case kTranslateGroup:
        goto translateGroup;
    case kAfterTdPush2:
        goto afterTdPush2;
    case kSwitchNode:
        goto switchNode;
    case kCollisionTrigger:
        goto collisionTrigger;
    case kAfterTdColTriggerNode:
        goto afterTdColTriggerNode;
    case kAnimTransform:
        goto animTransform;
    case kAfterTdAnimTransNode:
        goto afterTdAnimTransNode;
    case kPointerNode:
        goto pointerNode;
    case kAfterTdPush3:
        goto afterTdPush3;
    case kAfterTdPop:
        goto afterTdPop;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x50}, {ra, 0x60}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    call.move(s4, a1);
    jumpTablePage = 0x4f0000;
    jumpTableHigh = jumpTablePage;
    tdStackPage = 0x750000;
    tdStackHigh = tdStackPage;
    goto afterTdPush3;
nextFromSp:
    nextNode2 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode2;
    node = currentNode;
nextNode:
    {
        const uint32_t opcodeWord = as<hierhead>(node)->word;
        const uint64_t opcode = wide(opcodeWord) & 0x3full;
        const uint32_t opcodeIndex = static_cast<uint32_t>(opcode) - 0x1;
        opcodeInRange = wide(opcodeIndex) < 0x19ull;
        const uint64_t dispatchNode = currentNode.full();
        call.leave(v0, opcodeIndex);
        call.leave(v1, opcodeInRange);
        call.leave64(a2, dispatchNode);
    }
    if (wide(opcodeInRange) == 0)
        goto afterTdPush3;
    {
        const uint32_t jumpOffset = call.reg(v0) << 2;
        const uint32_t jumpTableAt = jumpTableHigh + 0x3400;
        const uint32_t jumpEntryAt = jumpOffset + jumpTableAt;
        tdTraverseJumps = element<&GameConst::tdTraverseJumps>(jumpEntryAt);
        call.leave(v0, jumpEntryAt);
        call.leave(v1, jumpTableAt);
        call.leave(a0, tdTraverseJumps);
    }
    {
        const uint32_t target = tdTraverseJumps;
        if (call.checkpoint(8, target))
            return;
        if (bozo_jump(rdram, ctx, rt, target))
            return;
        switch (target) { case 0x1eecfc: goto sphereGroup; case 0x1eed74: goto levelOfDetail; case 0x1eed90: goto translateGroup; case 0x1eeea4: goto afterTdPush3; case 0x1eee18: goto switchNode; case 0x1eee58: goto collisionTrigger; case 0x1eee70: goto animTransform; case 0x1eee8c: goto pointerNode; default: break; }
        call.jumpGuest(target);
        return;
    }
sphereGroup:
    // type: a2 hiergroup
    childCount2 = as<hiergroup>(call.reg(a2))->childCount;
    call.leave(v0, childCount2);
    stackEntry = tdStackHigh - 0x7b40;
    curStack = stackEntry;
    if (wide(childCount2) == 0)
        goto afterTdPush3;
    f[12] = std::bit_cast<uint32_t>(as<hiergroup>(node)->radius);
    f[13] = std::bit_cast<uint32_t>(as<hiergroup>(node)->radiusSq);
    if (call.callGuest(8, kTdSphereTest, kAfterTdSphereTest, {argIn(a0, node + 0x10), argIn64(a1, stackEntry.full())})) return;
afterTdSphereTest:
    call.leave(a0, tdStackHigh - 0x7b40);
    if (insideSphere.full() == 0)
        goto pop;
    {
        const uint32_t groupWord = as<hiergroup>(node)->word;
        triggerIdBits = wide(groupWord) & 0xfffffffffffc0000ull;
        triggerId1 = groupWord >> 18;
        call.leave64(v0, triggerIdBits);
        call.leave(v1, triggerId1);
    }
    if (triggerIdBits != 0)
    {
        as<TdCurStack>(curStack)->triggerId = std::bit_cast<int16_t>(static_cast<uint16_t>(triggerId1));
        const uint32_t groupWord2 = as<hiergroup>(node)->word;
        const uint32_t triggerKind1 = groupWord2 >> 7;
        as<TdCurStack>(curStack)->triggerKind = std::bit_cast<int8_t>(static_cast<uint8_t>(triggerKind1));
    }
    {
        const uint32_t childCount = as<hiergroup>(node)->childCount;
        const uint32_t firstChild = as<hiergroup>(node)->firstChild;
        childCountMinus1 = childCount - 0x1;
        as<TdTraverseFrame>(call.sp())->nextNode = firstChild;
        call.leave(v0, firstChild);
        call.leave(v1, childCount);
        call.leave(a2, childCountMinus1);
    }
    if (wide(childCountMinus1) == 0)
    {
        if (call.checkpoint(32, kNextFromSp)) return;
        goto nextFromSp;
    }
    {
        const uint64_t tdCurStack = stackEntry.full();
        const uint32_t nodePlus36 = node + 0x24;
        const uint32_t animInst = std::bit_cast<uint32_t>(as<TdCurStack>(static_cast<uint32_t>(tdCurStack))->animInst);
        if (call.callGuest(8, kTdPush, kAfterTdPush1, {argIn(a0, nodePlus36), argIn64(a1, tdCurStack), argIn(a3, animInst)})) return;
    }
afterTdPush1:
    nextNode3 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode3;
    node = currentNode;
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
levelOfDetail:
    if (call.callGuest(8, kTdLodNode, kAfterTdLodNode, {argIn64(a0, call.reg64(a2)), argIn64(a1, call.reg64(sp))})) return;
afterTdLodNode:
    nextNode4 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode4;
    node = currentNode;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, tdStackHigh - 0x7b40);
    goto pop;
translateGroup:
    // type: s0 hiertranslate
    // type: a2 hiertranslate
    childCountHalf2 = as<hiertranslate>(call.reg(a2))->childCountHalf;
    call.leave(v0, childCountHalf2);
    traversePoint = tdStackHigh - 0x7b40;
    if (wide(childCountHalf2) == 0)
        goto afterTdPush3;
    {
        {
            const uint32_t translateX = std::bit_cast<uint32_t>(as<hiertranslate>(node)->x);
            const uint32_t pointX = call.read<uint32_t>(tdStackHigh - 0x7b40);
            const uint32_t pointY = std::bit_cast<uint32_t>(as<FVector>(traversePoint)->y);
            const uint32_t movedX = bozo::fsub(ctx, pointX, translateX);
            const uint32_t pointZ = std::bit_cast<uint32_t>(as<FVector>(traversePoint)->z);
            call.write<uint32_t>(tdStackHigh - 0x7b40, movedX);
            const uint32_t translateY = std::bit_cast<uint32_t>(as<hiertranslate>(node)->y);
            const uint32_t movedY = bozo::fsub(ctx, pointY, translateY);
            as<FVector>(traversePoint)->y = std::bit_cast<float>(static_cast<uint32_t>(movedY));
            const uint32_t translateZ = std::bit_cast<uint32_t>(as<hiertranslate>(node)->z);
            const uint32_t movedZ = bozo::fsub(ctx, pointZ, translateZ);
            as<FVector>(traversePoint)->z = std::bit_cast<float>(static_cast<uint32_t>(movedZ));
            f[0] = translateZ;
            f[1] = movedX;
            f[2] = movedY;
            f[3] = movedZ;
        }
        const uint32_t translateWord = as<hiertranslate>(node)->word;
        triggerIdBits2 = wide(translateWord) & 0xfffffffffffc0000ull;
        triggerId2 = translateWord >> 18;
        call.leave64(v0, triggerIdBits2);
        call.leave(v1, triggerId2);
    }
    if (triggerIdBits2 != 0)
    {
        call.write<uint16_t>(traversePoint + 0x1a, triggerId2);
        const uint32_t translateWord2 = as<hiertranslate>(node)->word;
        const uint32_t triggerKind2 = translateWord2 >> 7;
        call.write<uint8_t>(traversePoint + 0x1e, triggerKind2);
    }
    // type: s0 hiertranslate
    {
        const uint32_t childCountHalf = as<hiertranslate>(node)->childCountHalf;
        const uint32_t firstChild2 = as<hiertranslate>(node)->firstChild;
        childCountHalfMinus1 = childCountHalf - 0x1;
        as<TdTraverseFrame>(call.sp())->nextNode = firstChild2;
        call.leave(v0, firstChild2);
        call.leave(v1, childCountHalf);
        call.leave(a2, childCountHalfMinus1);
    }
    if (wide(childCountHalfMinus1) == 0)
    {
        if (call.checkpoint(32, kNextFromSp)) return;
        goto nextFromSp;
    }
    if (call.callGuest(8, kTdPush, kAfterTdPush2, {argIn(a3, call.read<uint32_t>(traversePoint + 0x20)), argIn(a0, node + 0x20)})) return;
afterTdPush2:
    nextNode5 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode5;
    node = currentNode;
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
switchNode:
    // type: s0 hierswitch
    // type: a2 hierswitch
    {
        switchWord = as<hierswitch>(call.reg(a2))->word;
        triggerIdBits3 = wide(switchWord) & 0xfffffffffffc0000ull;
        call.leave(a0, switchWord);
    }
    {
        const bool c = triggerIdBits3 == 0;
        call.leave(v0, switchWord >> 18);
        if (!c)
        {
            const uint32_t curStackEntry = tdStackHigh - 0x7b40;
            call.write<uint16_t>(curStackEntry + 0x1a, call.reg(v0));
            const uint32_t switchWord2 = as<hierswitch>(node)->word;
            const uint32_t triggerKind3 = switchWord2 >> 7;
            call.write<uint8_t>(curStackEntry + 0x1e, triggerKind3);
            call.leave(a0, curStackEntry);
        }
    }
    // type: s0 hierswitch
    {
        const uint32_t selected = as<hierswitch>(node)->selected;
        const uint32_t hierswitch2 = selected << 2;
        const uint32_t hierswitch3 = node + hierswitch2;
        // type: hierswitch3 hierswitch
        const uint32_t children = as<hierswitch>(hierswitch3)->children[0];
        as<TdTraverseFrame>(call.sp())->nextNode = children;
        call.leave(v0, hierswitch3);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kNextFromSp)) return;
    goto nextFromSp;
collisionTrigger:
    if (call.callGuest(8, kTdColTriggerNode, kAfterTdColTriggerNode, {argIn64(a0, call.reg64(a2)), argIn(a1, tdStackHigh - 0x7b40), argIn64(a2, call.reg64(s4))})) return;
afterTdColTriggerNode:
    call.leave(a0, tdStackHigh - 0x7b40);
    goto pop;
animTransform:
    if (call.callGuest(8, kTdAnimTransNode, kAfterTdAnimTransNode, {argIn64(a0, call.reg64(a2)), argIn64(a1, call.reg64(sp))})) return;
afterTdAnimTransNode:
    nextNode6 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode6;
    node = currentNode;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    call.leave(a0, tdStackHigh - 0x7b40);
    goto pop;
pointerNode:
    // type: a2 HierPointer
    count = as<HierPointer>(call.reg(a2))->count;
    call.leave(a2, count);
    call.move(a3, s0);
    if (wide(count) != 0)
    {
        if (call.callGuest(8, kTdPush, kAfterTdPush3, {argIn(a0, node + 0x2c), argIn(a1, tdStackHigh - 0x7b40)})) return;
    }
afterTdPush3:
    call.leave(a0, tdStackHigh - 0x7b40);
pop:
    if (call.callGuest(8, kTdPop, kAfterTdPop, {argIn64(a1, call.reg64(sp))})) return;
afterTdPop:
    nextNode7 = as<TdTraverseFrame>(call.sp())->nextNode;
    currentNode = nextNode7;
    node = currentNode;
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    return finish();
}
TMB_RESUMES(0x1eec98, 0x1eecc8u, 0x1eecccu, 0x1eecfcu, 0x1eed1cu, 0x1eed6cu, 0x1eed74u, 0x1eed80u, 0x1eed90u, 0x1eee10u, 0x1eee18u, 0x1eee58u, 0x1eee68u, 0x1eee70u, 0x1eee7cu, 0x1eee8cu, 0x1eeea4u, 0x1eeeb0u);
TMB_WAITS(0x1eec98);
