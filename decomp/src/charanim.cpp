// TMB decompilation: charanim, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Skeleton.h"
#include "records/animCharInstance.h"
#include "records/animationOutputBlock.h"
#include "records/animtransform.h"
#include "records/hierhead.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Skeleton;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animationOutputBlock;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hierhead;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/SkinMatrixSlot.h"
#include "records/SkeletonStackEntry.h"
#include "frames/charanim.h"
#include "records/AnimChannelArray.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::SkinMatrixSlot;
using tmb::decomp::element;
using tmb::decomp::records::SkeletonStackEntry;
using namespace tmb::decomp::frames;
using tmb::decomp::records::AnimChannelArray;

// int skeletonPop(_skeletonStack **stackTop, _hierhead **hierHead)
TMB_ROUTINE(0x201750, "skeletonPop__FPP14_skeletonStackPP9_hierhead", leaf, v0)
{
    const int32_t curStackIndex = std::bit_cast<int32_t>(sdata->curStackIndex);
    if (static_cast<int32_t>(curStackIndex) < 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(7, curStackIndex); // a3
    }
    else
    {
        const int32_t childCursor = call.read<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address));
        as<PtrCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address))));
        const int32_t poppedHier = call.read<int32_t>(childCursor);
        const uint16_t value3 = element<&GameData::skelNodeStack>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u);
        as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(poppedHier)));
        const int16_t value4 = std::bit_cast<int16_t>(element<&GameData::skelNodeStack>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u));
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4)))) < 2;
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
        {
            sdata->curStackIndex = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(curStackIndex - 0x1u)));
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, poppedHier); // v1
            call.leave(6, ((curStackIndex << 3) + sym::skelNodeStack.address)); // a2
            call.leave(7, curStackIndex); // a3
            call.leave(8, childCursor); // t0
            call.leave(9, static_cast<uint32_t>(value3)); // t1
        }
        else
        {
            element<&GameData::skelNodeStack>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u) = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(static_cast<uint32_t>(value3) - 0x1u)));
            call.write<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address), static_cast<int32_t>(childCursor + 0x4u));
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, childCursor + 0x4u); // v1
            call.leave(6, ((curStackIndex << 3) + sym::skelNodeStack.address)); // a2
            call.leave(7, curStackIndex); // a3
            call.leave(8, childCursor); // t0
            call.leave(9, static_cast<uint32_t>(value3)); // t1
        }
    }
}

// void skeletonPush(_hierhead **head, short node, float (*matrix)[3][3]): a node pushed on the skeleton stack
// (curStackIndex moved on first): skelNodeStack's entry (8 bytes) the head, the stack index's low half, the node; the
// matrix copied into animMatStack's entry (64 bytes) by mathfCopyMatrix (jumped to).
TMB_ROUTINE(0x201708, "skeletonPush__FPP9_hierheadsPA3_A3_f", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8;
    {
        const uint32_t index = sdata->curStackIndex + 1;
        sdata->curStackIndex = index;
        const uint32_t entry = (index << 3) + sym::skelNodeStack;
        // type: entry SkeletonStackEntry
        const uint32_t matStackBase = sym::animMatStack;
        const uint32_t matOffset = index << 6;
        const uint32_t stackIndex = call.read<uint16_t>(sym::curStackIndex);
        as<SkeletonStackEntry>(entry)->nodes = static_cast<uint16_t>(call.reg(a1));
        as<SkeletonStackEntry>(entry)->heads = call.reg(a0);
        const uint64_t matrix = call.reg64(a2);
        const uint32_t matEntryAt = (index << 6) + sym::animMatStack;
        as<SkeletonStackEntry>(entry)->stackIndex = static_cast<uint16_t>(stackIndex);
        call.leave(v0, matOffset);
        call.leave(v1, entry);
        call.jumpGuest(kCopyMatrix, {argIn(a0, matEntryAt), argIn64(a1, matrix), argIn(a3, stackIndex), argIn(t0, matStackBase)});
    }
}
// void skeletonTraverse(_hierhead *skel, int set, _animInst *inst): walks the skeleton's nodes with a stack
// (skeletonPush/Pop; curStackIndex = -1, the root an identity matrix in sp), building each joint's matrix in
// animMatStack (64 bytes by the stack index). Opcode 17 joints, when dirty (animationCheckDirty) and weighted
// (+0x10 channel of inst +4, or 1), take their animated channels (+0x12..+0x1c into +0x20..+0x38), are rotated
// (mathfRotMatrixPRH of the negated angles into sp+0x80) between their bind matrices (+0x40, +0x80 by flags 0x10000 /
// 0x20000 of +0xc0) and moved (+0x30); opcode 1 copies the parent, opcode 3 translates by +0x10, opcode 4 multiplies
// by +0x10. Each result is multiplied into the skin's matrix (the node's skin index at skel +8, its pointer from
// inst +0x14 [set]) and the children pushed (child counts at +4, +8).
// fp skel, s4 inst, s3 the channel values, s1 the node, s0 its matrix, s2 sp+0x40, s7 sp+0x90, s5/s6 node indexes.
TMB_ROUTINE(0x2017b8, "skeletonTraverse", calls, none)
{
    uint32_t negAngle02;
    uint32_t negAngle1;
    uint32_t negAngle2;
    uint64_t weightChannel;
    uint64_t angleChannel0;
    uint32_t childCount;
    uint32_t boundsHalf;
    uint32_t boundsHalf2;
    uint32_t boundsHalf3;
    uint32_t poppedNode2;
    uint64_t opcode;
    uint32_t animated;
    uint64_t skinIndex;
    uint64_t skinIndex2;
    uint64_t skinIndex3;
    uint64_t skinIndex4;
    uint64_t flagBit16;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAnimationCheckDirty = 0x1be768, kAnimationClearDirty = 0x1be8c0, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfCopyMatrix = 0x1daff8, kMathfUnitMatrix = 0x1db098, kMathfRotMatrixPRH = 0x1db370, kSkeletonPush = 0x201708, kSkeletonPop = 0x201750, kAfterMathfUnitMatrix1 = 0x201808, kAfterSkeletonPush1 = 0x201818, kAfterAnimationCheckDirty = 0x2018a4, kAfterMathfRotMatrixPRH = 0x201a04, kAfterMathfMulMatrix1 = 0x201a30, kAfterMathfMulMatrix2 = 0x201a40, kAfterMathfMulMatrix3 = 0x201a54, kAfterMathfCopyMatrix1 = 0x201a60, kAfterMathfCopyMatrix2 = 0x201a7c, kAfterMathfMulMatrix4 = 0x201a8c, kAfterMathfAddVector1 = 0x201a9c, kAfterMathfMulMatrix5 = 0x201ac0, kAfterMathfMulMatrix6 = 0x201af8, kAfterAnimationClearDirty = 0x201b04, kAfterMathfCopyMatrix3 = 0x201b38, kAfterMathfMulMatrix7 = 0x201b70, kAfterMathfUnitMatrix2 = 0x201b94, kAfterMathfAddVector2 = 0x201ba4, kAfterMathfMulMatrix8 = 0x201bc0, kAfterMathfMulMatrix9 = 0x201bf8, kAfterMathfMulMatrix10 = 0x201c30, kAfterMathfMulMatrix11 = 0x201c68, kAfterSkeletonPush2 = 0x201c84, kAfterSkeletonPop = 0x201c98, kNextNode = 0x201858
    };
    const RegVar popped{call, v0}; // v0, role 55
    const RegVar channelIndex{call, v1}; // v1, role 9,11,12,14,15,17,18,20,21,23
    const RegVar channelOffset{call, v1}; // v1, role 10,13,16,19,22,24
    const RegVar nodeFlags{call, v1}; // v1, role 27
    const RegVar skinOffset{call, a0}; // a0, role 27,33,41,46
    const RegVar nodeMatrix{call, s0}; // s0, role 3
    const RegVar currentNode{call, s1}; // s1, role 1
    const RegVar jointScratch{call, s2}; // s2, role 1
    const RegVar channels{call, s3}; // s3, role 1
    const RegVar charInst{call, s4}; // s4, role 1
    const RegVar boundAngles{call, s7}; // s7, role 1
    const RegVar skelHeader{call, fp}; // fp, role 1
    const RegVar nodeSlot{call, s6}; // s6
    uint32_t nodeIndex = nodeSlot; // what s6 holds (a resume re-enters here)
    uint32_t instSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t skelSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t node = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t channelValues = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &channelAngle0 = f[0]; // f0, role 5
    uint32_t &channelAngle1 = f[0]; // f0, role 6
    uint32_t &channelAngle2 = f[0]; // f0, role 7
    uint32_t &channelTransX = f[0]; // f0, role 8
    uint32_t &channelTransY = f[0]; // f0, role 9
    uint32_t &channelTransZ = f[0]; // f0, role 10
    uint32_t &nodeAngle1 = f[0]; // f0, role 11
    uint32_t &channelWeight = f[1]; // f1, role 5
    uint32_t &nodeAngle0 = f[1]; // f1, role 7
    uint32_t &nodeAngle2 = f[1]; // f1, role 8
    const auto finish = [&] { call.close64(0x190, {{fp, 0x170}, {s4, 0x130}, {s0, 0xf0}, {s7, 0x160}, {s6, 0x150}, {s5, 0x140}, {s3, 0x120}, {s2, 0x110}, {s1, 0x100}, {ra, 0x180}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfUnitMatrix1:
        goto afterMathfUnitMatrix1;
    case kAfterSkeletonPush1:
        goto afterSkeletonPush1;
    case kNextNode:
        goto nextNode;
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
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfMulMatrix5:
        goto afterMathfMulMatrix5;
    case kAfterMathfMulMatrix6:
        goto afterMathfMulMatrix6;
    case kAfterAnimationClearDirty:
        goto afterAnimationClearDirty;
    case kAfterMathfCopyMatrix3:
        goto afterMathfCopyMatrix3;
    case kAfterMathfMulMatrix7:
        goto afterMathfMulMatrix7;
    case kAfterMathfUnitMatrix2:
        goto afterMathfUnitMatrix2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfMulMatrix8:
        goto afterMathfMulMatrix8;
    case kAfterMathfMulMatrix9:
        goto afterMathfMulMatrix9;
    case kAfterMathfMulMatrix10:
        goto afterMathfMulMatrix10;
    case kAfterMathfMulMatrix11:
        goto afterMathfMulMatrix11;
    case kAfterSkeletonPush2:
        goto afterSkeletonPush2;
    case kAfterSkeletonPop:
        goto afterSkeletonPop;
    default:
        return;
    }
    call.open64(0x190, {{fp, 0x170}, {s4, 0x130}, {s0, 0xf0}, {s7, 0x160}, {s6, 0x150}, {s5, 0x140}, {s3, 0x120}, {s2, 0x110}, {s1, 0x100}, {ra, 0x180}});
    {
        const uint64_t skel = call.reg64(a0);
        const uint64_t inst = call.reg64(a2);
        const uint64_t set = call.reg64(a1);
        const uint64_t matrix = call.reg64(sp);
        sdata->curStackIndex = 0xffffffffu;
        const uint32_t instChannelsAt = static_cast<uint32_t>(inst) + 4;
        call.leave(v0, 0xffffffffu);
        call.leave64(a0, matrix);
        call.leave64(s0, set);
        channels = instChannelsAt;
        channelValues = channels;
        charInst.setFull(inst);
        instSaved = charInst;
        nodeSlot = 0;
        nodeIndex = nodeSlot;
        skelHeader.setFull(skel);
        skelSaved = skelHeader;
    }
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix1)) return;
afterMathfUnitMatrix1:
    if (call.callGuest(8, kSkeletonPush, kAfterSkeletonPush1, {argIn64(a0, skelHeader.full()), argIn(a1, 0), argIn64(a2, call.reg64(sp))})) return;
afterSkeletonPush1:
    {
        const uint32_t anglesPtr = call.sp() + offsetof(SkeletonTraverseFrame, negAngle0);
        const uint32_t skinIndexBase5 = skelSaved + 8;
        as<SkeletonTraverseFrame>(call.sp())->anglesPtr = anglesPtr;
        as<SkeletonTraverseFrame>(call.sp())->skinIndexBase = skinIndexBase5;
        const uint32_t setOffset5 = call.reg(s0) << 2;
        const uint32_t rootPosition = call.sp() + offsetof(SkeletonTraverseFrame, rootMatrixPosition);
        const uint32_t poppedEntryPtr = call.sp() + offsetof(SkeletonTraverseFrame, poppedEntry);
        const uint32_t poppedNodePtr = call.sp() + offsetof(SkeletonTraverseFrame, poppedNode);
        as<SkeletonTraverseFrame>(call.sp())->setOffset = setOffset5;
        const uint32_t boundRotationAt = call.sp() + offsetof(SkeletonTraverseFrame, boundRotation);
        const uint32_t jointMatrixAt = call.sp() + offsetof(SkeletonTraverseFrame, jointMatrix);
        as<SkeletonTraverseFrame>(call.sp())->rootPosition = rootPosition;
        as<SkeletonTraverseFrame>(call.sp())->poppedEntryPtr = poppedEntryPtr;
        as<SkeletonTraverseFrame>(call.sp())->poppedNodePtr = poppedNodePtr;
        call.leave(v0, poppedEntryPtr);
        call.leave(v1, poppedNodePtr);
        call.leave(a0, rootPosition);
        call.leave(s0, setOffset5);
        jointScratch = jointMatrixAt;
        call.leave(s5, 1);
        boundAngles = boundRotationAt;
    }
    goto pop;
nextNode:
    {
        const uint32_t nodeHeader = as<hierhead>(node)->word;
        opcode = wide(nodeHeader) & 0x3full;
        const uint32_t opcodeBelow4 = opcode < 0x4ull;
        call.leave(v0, opcodeBelow4);
        call.leave(v1, 3);
        call.leave64(a0, opcode);
    }
    if (opcode == 3ull)
        goto translateNode;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            {
                const bool c = call.reg64(a0) == 1ull;
                call.leave(a0, as<SkeletonTraverseFrame>(call.sp())->poppedEntryPtr);
                if (c)
                    goto copyParent;
            }
             goto popNext;
        }
    }
    {
        const bool c = call.reg64(a0) == 4ull;
        call.leave(v0, 0x11);
        if (c)
            goto multiplyNode;
    }
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, as<SkeletonTraverseFrame>(call.sp())->poppedEntryPtr);
        if (c)
            goto popNext;
    }
    if (call.callGuest(8, kAnimationCheckDirty, kAfterAnimationCheckDirty, {argIn64(a0, charInst.full()), argIn64(a1, call.reg64(s1))})) return;
afterAnimationCheckDirty:
    weightChannel = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->weightChannel)));
    call.leave64(v0, weightChannel);
    if (static_cast<int64_t>(weightChannel) >= 0)
    {
        call.leave(v1, as<animationOutputBlock>(channelValues)->values);
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[1] = 0x3f800000u;
         goto checkWeight;
    }
    {
        const uint32_t animChannelArray = call.reg(v0) << 2;
        const uint32_t animChannelArray2 = animChannelArray + call.reg(v1);
        // type: animChannelArray2 AnimChannelArray
        channelWeight = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray2)->value);
        call.leave(v0, animChannelArray2);
    }
checkWeight:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(channelWeight, 0u));
    call.leave(a0, as<SkeletonTraverseFrame>(call.sp())->poppedEntryPtr);
    if (bozo::fcond(ctx))
        goto popNext;
    {
        const uint32_t matrixIndex = as<animtransform>(node)->matrixIndex;
        const uint32_t matrices = as<animCharInstance>(instSaved)->matrices;
        const uint32_t matrixOffset = matrixIndex << 6;
        animated = as<animtransform>(node)->animated;
        const uint32_t matrixAt = matrices + matrixOffset;
        call.leave(v0, matrixOffset);
        call.leave(v1, animated);
        call.leave(a0, matrices);
        nodeMatrix = matrixAt;
    }
    if (wide(animated) == 0)
        goto afterMathfAddVector1;
    angleChannel0 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->angleChannel0)));
    call.leave64(v1, angleChannel0);
    if (static_cast<int64_t>(angleChannel0) < 0)
    {
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->angleChannel1))));
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray3 = channelOffset + values;
            // type: animChannelArray3 AnimChannelArray
            channelAngle0 = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray3)->value);
            as<animtransform>(node)->angle0 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle0));
            call.leave(v0, values);
        }
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->angleChannel1))));
    }
    if (static_cast<int64_t>(channelIndex.full()) < 0)
    {
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->angleChannel2))));
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values2 = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray4 = channelOffset + values2;
            // type: animChannelArray4 AnimChannelArray
            channelAngle1 = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray4)->value);
            as<animtransform>(node)->angle1 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle1));
            call.leave(v0, values2);
        }
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->angleChannel2))));
    }
    if (static_cast<int64_t>(channelIndex.full()) < 0)
    {
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel0))));
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values3 = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray5 = channelOffset + values3;
            // type: animChannelArray5 AnimChannelArray
            channelAngle2 = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray5)->value);
            as<animtransform>(node)->angle2 = std::bit_cast<float>(static_cast<uint32_t>(channelAngle2));
            call.leave(v0, values3);
        }
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel0))));
    }
    if (static_cast<int64_t>(channelIndex.full()) < 0)
    {
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel1))));
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values4 = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray6 = channelOffset + values4;
            // type: animChannelArray6 AnimChannelArray
            channelTransX = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray6)->value);
            as<animtransform>(node)->translationX = std::bit_cast<float>(static_cast<uint32_t>(channelTransX));
            call.leave(v0, values4);
        }
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel1))));
    }
    if (static_cast<int64_t>(channelIndex.full()) < 0)
    {
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel2))));
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values5 = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray7 = channelOffset + values5;
            // type: animChannelArray7 AnimChannelArray
            channelTransY = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray7)->value);
            as<animtransform>(node)->translationY = std::bit_cast<float>(static_cast<uint32_t>(channelTransY));
            call.leave(v0, values5);
        }
        channelIndex.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->moveChannel2))));
    }
    if (static_cast<int64_t>(channelIndex.full()) < 0)
    {
        f[1] = std::bit_cast<uint32_t>(as<animtransform>(node)->angle0);
    }
    else
    {
        channelOffset = channelIndex << 2;
        if (channels.full() != 0)
        {
            const uint32_t values6 = as<animationOutputBlock>(channelValues)->values;
            const uint32_t animChannelArray8 = channelOffset + values6;
            // type: animChannelArray8 AnimChannelArray
            channelTransZ = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray8)->value);
            as<animtransform>(node)->translationZ = std::bit_cast<float>(static_cast<uint32_t>(channelTransZ));
            call.leave(v0, values6);
            call.leave(v1, animChannelArray8);
        }
        nodeAngle0 = std::bit_cast<uint32_t>(as<animtransform>(node)->angle0);
    }
    call.move(a0, s0);
    call.leave(a1, as<SkeletonTraverseFrame>(call.sp())->anglesPtr);
    negAngle02 = nodeAngle0 ^ 0x80000000;
    as<SkeletonTraverseFrame>(call.sp())->negAngle0 = negAngle02;
    nodeAngle1 = std::bit_cast<uint32_t>(as<animtransform>(node)->angle1);
    negAngle1 = nodeAngle1 ^ 0x80000000;
    f[0] = negAngle1;
    as<SkeletonTraverseFrame>(call.sp())->negAngle1 = negAngle1;
    nodeAngle2 = std::bit_cast<uint32_t>(as<animtransform>(node)->angle2);
    negAngle2 = nodeAngle2 ^ 0x80000000;
    f[1] = negAngle2;
    as<SkeletonTraverseFrame>(call.sp())->negAngle2 = negAngle2;
    if (call.callGuest(8, kMathfRotMatrixPRH, kAfterMathfRotMatrixPRH)) return;
afterMathfRotMatrixPRH:
    {
        const uint64_t flags = as<animtransform>(node)->flags;
        flagBit16 = flags & 0x10000ull;
        nodeFlags.setFull(flags);
    }
    {
        const bool c = flagBit16 == 0;
        call.leave(v0, 0x20000);
        if (c)
            goto checkSecondBind;
    }
    call.leave64(v0, nodeFlags.full() & call.reg64(v0));
    call.move(a0, s7);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix1, {argIn(a1, node + 0x40), argIn64(a2, nodeMatrix.full())})) return;
    afterMathfMulMatrix1:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix2, {argIn64(a0, nodeMatrix.full()), argIn64(a1, boundAngles.full()), argIn(a2, node + 0x80)})) return;
    afterMathfMulMatrix2:
        call.leave(a0, nodeMatrix + 0x30);
        goto translate;
    }
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix3, {argIn(a1, node + 0x40), argIn64(a2, nodeMatrix.full())})) return;
afterMathfMulMatrix3:
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix1, {argIn64(a0, nodeMatrix.full()), argIn64(a1, boundAngles.full())})) return;
afterMathfCopyMatrix1:
    call.leave(a0, nodeMatrix + 0x30);
    goto translate;
checkSecondBind:
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.move(a0, s7);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix2, {argIn64(a1, nodeMatrix.full())})) return;
    afterMathfCopyMatrix2:
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix4, {argIn64(a0, nodeMatrix.full()), argIn64(a1, boundAngles.full()), argIn(a2, node + 0x80)})) return;
    }
afterMathfMulMatrix4:
    call.leave(a0, nodeMatrix + 0x30);
translate:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a2, node + 0x30), argIn64(a1, call.reg64(a0))})) return;
afterMathfAddVector1:
    {
        const uint32_t poppedEntry2 = as<SkeletonTraverseFrame>(call.sp())->poppedEntry;
        const uint64_t lhs6 = nodeMatrix.full();
        const uint64_t skelNodeStack = static_cast<uint64_t>(static_cast<int16_t>(element<&GameData::skelNodeStack>(poppedEntry2 + 0x4)));
        // animMatStack;
        const uint64_t jointDest = jointScratch.full();
        const uint32_t stackMatOffset = static_cast<uint32_t>(skelNodeStack) << 6;
        const uint32_t rhs = stackMatOffset + sym::animMatStack.address;
        call.leave(v0, poppedEntry2);
        call.leave(v1, sym::animMatStack.address);
        call.leave64(a0, jointDest);
        call.leave64(a1, lhs6);
        call.leave(a2, rhs);
        call.leave64(s0, skelNodeStack);
    }
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix5)) return;
afterMathfMulMatrix5:
    {
        const uint32_t skinIndexBase = as<SkeletonTraverseFrame>(call.sp())->skinIndexBase;
        const uint32_t skeleton2 = skinIndexBase + nodeIndex;
        skinIndex = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Skeleton>(skeleton2 - 0x8)->skinIndex)));
        call.leave(v0, skeleton2);
        call.leave(v1, skinIndexBase);
    }
    {
        const bool c = static_cast<int64_t>(skinIndex) < 0;
        skinOffset = static_cast<uint32_t>(skinIndex) << 6;
        if (!c)
        {
            {
                const uint32_t skins = as<animCharInstance>(instSaved)->skins;
                const uint32_t setOffset = as<SkeletonTraverseFrame>(call.sp())->setOffset;
                const uint64_t rhs4 = jointScratch.full();
                const uint32_t bindMatrices = as<Skeleton>(skelSaved)->bindMatrices;
                const uint32_t skinMatrixSlot = setOffset + skins;
                // type: skinMatrixSlot SkinMatrixSlot
                const uint32_t matrices2 = as<SkinMatrixSlot>(skinMatrixSlot)->matrices;
                const uint32_t lhs = bindMatrices + skinOffset;
                const uint32_t skinMatrix = matrices2 + skinOffset;
                call.leave(v0, matrices2);
                call.leave(v1, setOffset);
                if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix6, {argIn(a0, skinMatrix), argIn(a1, lhs), argIn64(a2, rhs4)})) return;
            }
        }
    }
afterMathfMulMatrix6:
    if (call.callGuest(8, kAnimationClearDirty, kAfterAnimationClearDirty, {argIn64(a0, charInst.full()), argIn64(a1, call.reg64(s1))})) return;
afterAnimationClearDirty:
    childCount = as<animtransform>(node)->childCount;
    call.leave(v0, childCount);
    call.leave(a0, node + 0xcc);
    if (wide(childCount) == 0)
        goto afterSkeletonPush2;
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->childCountLow))));
    goto push;
copyParent:
    {
        const uint32_t poppedEntry3 = as<SkeletonTraverseFrame>(call.sp())->poppedEntry;
        // type: poppedEntry3 GameData 0x2ad0b0
        // animMatStack;
        const uint64_t skelNodeStack2 = static_cast<uint64_t>(static_cast<int16_t>(element<&GameData::skelNodeStack>(poppedEntry3 + 0x4)));
        const uint64_t destination = jointScratch.full();
        const uint32_t stackMatOffset2 = static_cast<uint32_t>(skelNodeStack2) << 6;
        const uint32_t source = stackMatOffset2 + sym::animMatStack.address;
        call.leave(v0, poppedEntry3);
        call.leave(v1, sym::animMatStack.address);
        call.leave64(a0, destination);
        call.leave(a1, source);
        call.leave64(s0, skelNodeStack2);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix3)) return;
afterMathfCopyMatrix3:
    {
        const uint32_t skinIndexBase2 = as<SkeletonTraverseFrame>(call.sp())->skinIndexBase;
        const uint32_t skeleton3 = skinIndexBase2 + nodeIndex;
        // type: skeleton3 Skeleton 0x8
        skinIndex2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Skeleton>(skeleton3 - 0x8)->skinIndex)));
        call.leave(v0, skeleton3);
        call.leave(v1, skinIndexBase2);
    }
    {
        const bool c = static_cast<int64_t>(skinIndex2) < 0;
        skinOffset = static_cast<uint32_t>(skinIndex2) << 6;
        if (!c)
        {
            {
                const uint32_t skins2 = as<animCharInstance>(instSaved)->skins;
                const uint32_t setOffset2 = as<SkeletonTraverseFrame>(call.sp())->setOffset;
                const uint64_t rhs5 = jointScratch.full();
                const uint32_t bindMatrices2 = as<Skeleton>(skelSaved)->bindMatrices;
                const uint32_t skinMatrixSlot2 = setOffset2 + skins2;
                // type: skinMatrixSlot2 SkinMatrixSlot
                const uint32_t matrices3 = as<SkinMatrixSlot>(skinMatrixSlot2)->matrices;
                const uint32_t lhs2 = bindMatrices2 + skinOffset;
                const uint32_t skinMatrix2 = matrices3 + skinOffset;
                call.leave(v0, matrices3);
                call.leave(v1, setOffset2);
                if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix7, {argIn(a0, skinMatrix2), argIn(a1, lhs2), argIn64(a2, rhs5)})) return;
            }
        }
    }
afterMathfMulMatrix7:
    boundsHalf = as<animtransform>(node)->boundsHalf;
    {
        const bool c = wide(boundsHalf) == 0;
        call.leave(a1, boundsHalf << 16);
        if (c)
            goto afterSkeletonPush2;
    }
    call.leave(a0, node + 0x20);
    goto pushChildren;
translateNode:
    {
        const uint32_t poppedEntry4 = as<SkeletonTraverseFrame>(call.sp())->poppedEntry;
        const uint64_t matrix2 = call.reg64(sp);
        const uint64_t skelNodeStack3 = static_cast<uint64_t>(static_cast<int16_t>(element<&GameData::skelNodeStack>(poppedEntry4 + 0x4)));
        call.leave(v0, poppedEntry4);
        call.leave64(a0, matrix2);
        call.leave64(s0, skelNodeStack3);
    }
    if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix2)) return;
afterMathfUnitMatrix2:
    call.leave(a0, as<SkeletonTraverseFrame>(call.sp())->rootPosition);
    call.leave(a2, node + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
afterMathfAddVector2:
    {
        const uint32_t stackMatOffset3 = call.reg(s0) << 6;
        // animMatStack;
        const uint64_t lhs3 = call.reg64(sp);
        const uint32_t rhs2 = stackMatOffset3 + sym::animMatStack.address;
        const uint64_t jointDest2 = jointScratch.full();
        call.leave(v0, stackMatOffset3);
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix8, {argIn64(a0, jointDest2), argIn64(a1, lhs3), argIn(a2, rhs2)})) return;
    }
afterMathfMulMatrix8:
    {
        const uint32_t skinIndexBase3 = as<SkeletonTraverseFrame>(call.sp())->skinIndexBase;
        const uint32_t skeleton4 = skinIndexBase3 + nodeIndex;
        skinIndex3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Skeleton>(skeleton4 - 0x8)->skinIndex)));
        call.leave(v0, skeleton4);
        call.leave(v1, skinIndexBase3);
    }
    {
        const bool c = static_cast<int64_t>(skinIndex3) < 0;
        skinOffset = static_cast<uint32_t>(skinIndex3) << 6;
        if (!c)
        {
            {
                const uint32_t skins3 = as<animCharInstance>(instSaved)->skins;
                const uint32_t setOffset3 = as<SkeletonTraverseFrame>(call.sp())->setOffset;
                const uint64_t rhs6 = jointScratch.full();
                const uint32_t bindMatrices3 = as<Skeleton>(skelSaved)->bindMatrices;
                const uint32_t skinMatrixSlot3 = setOffset3 + skins3;
                // type: skinMatrixSlot3 SkinMatrixSlot
                const uint32_t matrices4 = as<SkinMatrixSlot>(skinMatrixSlot3)->matrices;
                const uint32_t lhs4 = bindMatrices3 + skinOffset;
                const uint32_t skinMatrix3 = matrices4 + skinOffset;
                call.leave(v0, matrices4);
                call.leave(v1, setOffset3);
                if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix9, {argIn(a0, skinMatrix3), argIn(a1, lhs4), argIn64(a2, rhs6)})) return;
            }
        }
    }
afterMathfMulMatrix9:
    boundsHalf2 = as<animtransform>(node)->boundsHalf;
    {
        const bool c = wide(boundsHalf2) == 0;
        call.leave(a1, boundsHalf2 << 16);
        if (c)
            goto afterSkeletonPush2;
    }
    call.leave(a0, node + 0x1c);
    goto pushChildren;
multiplyNode:
    {
        const uint32_t poppedEntry5 = as<SkeletonTraverseFrame>(call.sp())->poppedEntry;
        // animMatStack;
        const uint32_t nodePlus16 = node + 0x10;
        const uint64_t skelNodeStack4 = static_cast<uint64_t>(static_cast<int16_t>(element<&GameData::skelNodeStack>(poppedEntry5 + 0x4)));
        const uint64_t jointDest3 = jointScratch.full();
        const uint32_t stackMatOffset4 = static_cast<uint32_t>(skelNodeStack4) << 6;
        const uint32_t rhs3 = stackMatOffset4 + sym::animMatStack.address;
        call.leave(v0, poppedEntry5);
        call.leave(v1, sym::animMatStack.address);
        call.leave64(a0, jointDest3);
        call.leave(a1, nodePlus16);
        call.leave(a2, rhs3);
        call.leave64(s0, skelNodeStack4);
    }
    if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix10)) return;
afterMathfMulMatrix10:
    {
        const uint32_t skinIndexBase4 = as<SkeletonTraverseFrame>(call.sp())->skinIndexBase;
        const uint32_t skeleton = skinIndexBase4 + nodeIndex;
        skinIndex4 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Skeleton>(skeleton - 0x8)->skinIndex)));
        call.leave(v0, skeleton);
        call.leave(v1, skinIndexBase4);
    }
    {
        const bool c = static_cast<int64_t>(skinIndex4) < 0;
        skinOffset = static_cast<uint32_t>(skinIndex4) << 6;
        if (!c)
        {
            {
                const uint32_t skins4 = as<animCharInstance>(instSaved)->skins;
                const uint32_t setOffset4 = as<SkeletonTraverseFrame>(call.sp())->setOffset;
                const uint64_t rhs7 = jointScratch.full();
                const uint32_t bindMatrices4 = as<Skeleton>(skelSaved)->bindMatrices;
                const uint32_t skinMatrixSlot4 = setOffset4 + skins4;
                // type: skinMatrixSlot4 SkinMatrixSlot
                const uint32_t matrices5 = as<SkinMatrixSlot>(skinMatrixSlot4)->matrices;
                const uint32_t lhs5 = bindMatrices4 + skinOffset;
                const uint32_t skinMatrix4 = matrices5 + skinOffset;
                call.leave(v0, matrices5);
                call.leave(v1, setOffset4);
                if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix11, {argIn(a0, skinMatrix4), argIn(a1, lhs5), argIn64(a2, rhs7)})) return;
            }
        }
    }
afterMathfMulMatrix11:
    boundsHalf3 = as<animtransform>(node)->boundsHalf;
    {
        const bool c = wide(boundsHalf3) == 0;
        call.leave(a1, boundsHalf3 << 16);
        if (c)
            goto afterSkeletonPush2;
    }
    call.leave(a0, node + 0x50);
pushChildren:
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 16));
push:
    if (call.callGuest(8, kSkeletonPush, kAfterSkeletonPush2, {argIn64(a2, jointScratch.full())})) return;
afterSkeletonPush2:
    call.move(s6, s5);
    nodeIndex = nodeSlot;
    call.leave(s5, call.reg(s5) + 1);
pop:
    call.leave(a0, as<SkeletonTraverseFrame>(call.sp())->poppedEntryPtr);
popNext:
    if (call.callGuest(8, kSkeletonPop, kAfterSkeletonPop, {argIn(a1, as<SkeletonTraverseFrame>(call.sp())->poppedNodePtr)})) return;
afterSkeletonPop:
    poppedNode2 = as<SkeletonTraverseFrame>(call.sp())->poppedNode;
    currentNode = poppedNode2;
    node = currentNode;
    if (popped.full() != 0)
    {
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
    return finish();
}
TMB_RESUMES(0x2017b8, 0x201808u, 0x201818u, 0x201858u, 0x2018a4u, 0x201a04u, 0x201a30u, 0x201a40u, 0x201a54u, 0x201a60u, 0x201a7cu, 0x201a8cu, 0x201a9cu, 0x201ac0u, 0x201af8u, 0x201b04u, 0x201b38u, 0x201b70u, 0x201b94u, 0x201ba4u, 0x201bc0u, 0x201bf8u, 0x201c30u, 0x201c68u, 0x201c84u, 0x201c98u);
