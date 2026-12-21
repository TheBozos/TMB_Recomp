// TMB decompilation: hiertrav. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HierAlpList.h"
#include "records/TexInfo.h"
using tmb::decomp::records::HierAlpList;
using tmb::decomp::records::TexInfo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/HierChildList.h"
#include "records/animtransform.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
#include "records/hierlod.h"
#include "records/hierobject.h"
#include "records/hierrotate.h"
#include "records/hierscale.h"
#include "records/hierswitch.h"
#include "records/hiertranslate.h"
#include "records/terrainnode.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::HierChildList;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::hierlod;
using tmb::decomp::records::hierobject;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::hierscale;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::terrainnode;
#include "tmb/decomp/routine.h"
#include "records/Vu1DmaPkt.h"
#include "records/HierHeadRef.h"
#include "records/HierStack.h"
#include "records/HierScratchpad.h"
#include "records/HierExtraBlock.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::Vu1DmaPkt;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::HierStack;
using tmb::decomp::records::HierScratchpad;
using tmb::decomp::records::HierExtraBlock;

// void hierTraverseAsm(_hierhead *hierarchy, int view)
// hierTraverseAsm (hand-written assembly): walks a model hierarchy and queues its objects for VU1. a0 = the hierarchy
// (word 0: the root node), a1 = the VU1 context index (scratchpad +0x58). The callee-saved registers, f20..f22 and ra
// are saved in the scratchpad (0x70000000: +0x210 ra, +0x220.. s0..s7, +0x3b0.. f20..f22) and s0 holds the
// scratchpad base all along; s1 is the node stack (scratchpad +0x2000, 0x30 bytes a frame: +0 the VU0 vf4 quadword,
// +0xc the next-child cursor, +0x10 the matrix/flags word s3, +0x14 the children left, +0x18 the bounds word s4,
// +0x1c the fade f20, +0x20 the parent s7), s2 its depth, s5 the current node. Each node's word 0 & 0x3f is its type:
// 0 object (skeletonTraverse when +0x64 is set, then the VU0 bounds test (callms 0x278/0x410); visible objects are
// linked to the alpha list (hierAlpList, pktLinkAlphaObjAsm) or their textures activated (texmActivateTextureAsm, a
// tag per mip level into the packet) and queued with pktAddVu1ObjAsm; with nothing queued yet the VIF1 DMA channel is
// kicked by hand (unless a previous kick is pending, scratchpad +0x2bc, and BC0F, the COP0 DMA condition, is false):
// FlushCache, then D1_QWC = 0, D1_TADR = one of the two chains at scratchpad +0x300/+0x304 (swapped by +0x30c),
// D_STAT = 2 (clear the channel-1 interrupt), D_PCR = 2, D1_CHCR = 0x145 (from memory, chain mode, tag transfer,
// start)), 1 transform (type id 0xbca first calls hierBurnManKludge), 2 LOD (picks the child whose
// distance range holds f[0] and fades between two), 3 translate, 4 matrix (VU0 callms 0x670), 6 / 0x1f switch (child
// by the byte at +8, 4 or 0x14 bytes a slot), 8 hierCtrlNode, 0x11 hierAnimTransNode, 0xd / 0x19 child lists, 5
// hierLightNode and 0x16 hierParticleNode (both after loading the current VU0 matrix into the scratchpad +0x2c0 by
// the in-place subroutine at 0x1d5b48), 0x1e hierScaleNode, 9 hierKillLocator for ids 0x1d4c..0x1d6a. Nodes with
// children push a frame and go on with the first child; the rest pop the stack (kPopStack) for the next sibling; an
// empty stack restores the registers and returns through ra. The inner subroutine (0x1d5b48) is called in place
// with bozo::innerCall and returns through the inner-return switch, as lifted. Hardware: the DMA channel-1 registers
// (0x10009000 CHCR, +0x20 QWC, +0x30 TADR), the DMAC D_STAT 0x1000e010 / D_PCR 0x1000e020, the BC0F wait, the
// VU0 micro calls and the scratchpad, all reproduced in lifted order and width (the 32-bit stores go through
// tmb::decomp::lifted::st, the device path, as lifted).
TMB_ROUTINE(0x1d51e0, "hierTraverseAsm", calls, none)
{
    uint32_t hierScratchpad;
    uint32_t contextBit;
    uint32_t children3;
    uint64_t opcode;
    uint32_t boundsWord;
    uint32_t boundsWord2;
    uint32_t boundsWord3;
    uint32_t hierExtraBlock;
    uint32_t hierExtraBlock2;
    uint64_t savedReturn;
    uint32_t objsDrawn2;
    uint32_t count;
    uint64_t drawFlagBit0;
    uint32_t hierScratchpad3;
    uint32_t vu0BlockOn;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, gp = 28, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierAnimTransNode = 0x1d3ec8, kHierBurnManKludge = 0x1d4188, kHierLightNode = 0x1d4210, kHierKillLocator = 0x1d4390, kHierParticleNode = 0x1d4498, kHierScaleNode = 0x1d45c8, kHierCtrlNode = 0x1d4ab8, kPktAddVu1ObjAsm = 0x1eaae8, kPktLinkAlphaObjAsm = 0x1eaf84, kTexmActivateTextureAsm = 0x1fb9f0, kSkeletonTraverse = 0x2017b8, kFlushCache = 0x223820, kAfterHierKillLocator = 0x1d5318, kAfterHierBurnManKludge = 0x1d5378, kAfterSkeletonTraverse = 0x1d5430, kAfterTexmActivateTextureAsm = 0x1d553c, kAfterPktAddVu1ObjAsm1 = 0x1d55b0, kAfterFlushCache = 0x1d55d8, kAfterPktAddVu1ObjAsm2 = 0x1d56d0, kAfterPktLinkAlphaObjAsm = 0x1d5708, kAfterHierCtrlNode = 0x1d5a6c, kAfterHierAnimTransNode = 0x1d5a84, kAfterHierLightNode = 0x1d5b28, kAfterHierParticleNode = 0x1d5b40, kAfterHierScaleNode = 0x1d5b9c, kNextNode = 0x1d5278, kLinkAlpha = 0x1d552c, kTextureLoop = 0x1d5644, kMipTagLoop = 0x1d5670, kLodLoop = 0x1d5858, kFinish = 0x1d5320, kPopStack = 0x1d5a00, kSetLodFlag = 0x1d5270, kTransformNode = 0x1d5358, kBurnManMatrixLoaded = 0x1d5370, kTransformCull = 0x1d5380, kTransformVisible = 0x1d53cc, kTransformPush = 0x1d53e4, kObjectNode = 0x1d5418, kAlphaList = 0x1d547c, kObjectFlags = 0x1d549c, kObjectDraw = 0x1d54bc, kObjectBounds = 0x1d54fc, kObjectBoundsSaved = 0x1d5508, kObjectQueue = 0x1d551c, kAddVu1Obj = 0x1d554c, kSameContext = 0x1d5590, kQueueObj = 0x1d55a8, kKickDma = 0x1d55d0, kKickDmaTadr = 0x1d5608, kUploadTextures = 0x1d5638, kTexturesQueued = 0x1d568c, kQueueObjTextured = 0x1d56c8, kObjectDone = 0x1d5728, kSwitchNode4 = 0x1d5738, kSwitchNode20 = 0x1d5750, kMatrixNode = 0x1d5770, kMatrixPush = 0x1d57c0, kLodNode = 0x1d5808, kLodRanges = 0x1d5834, kLodPush = 0x1d58c8, kLodNext = 0x1d58ec, kTranslateNode = 0x1d5914, kTranslatePush = 0x1d593c, kListNode19 = 0x1d5988, kListNode13 = 0x1d59c4, kPopNext = 0x1d5a44, kPopDone = 0x1d5a54, kCtrlNode = 0x1d5a5c, kAnimTransNode = 0x1d5a74, kAnimTransPush = 0x1d5ad8, kLightNode = 0x1d5b18, kLightCall = 0x1d5b20, kParticleNode = 0x1d5b30, kParticleCall = 0x1d5b38, kLoadMatrix = 0x1d5b48, kScaleNode = 0x1d5b84, kScalePush = 0x1d5bc4
    };
    const RegVar currentNodeId{call, t6}; // t6, role 1
    const RegVar lodEntryAt{call, t6}; // t6, role 31
    const RegVar drawBits{call, v0}; // v0, role 16
    const RegVar clipFlags{call, v0}; // v0, role 19
    const RegVar matDepthIndex{call, v0}; // v0, role 56
    const RegVar entryQuad{call, v0}; // v0, role 57
    const RegVar fovFlags{call, v1}; // v1, role 7
    const RegVar headRef{call, a0}; // a0, role 0
    const RegVar skeletonAt{call, a0}; // a0, role 6
    const RegVar vu1Ctx{call, a1}; // a1, role 0
    const RegVar selectedChild{call, a1}; // a1, role 24
    const RegVar choiceOffset{call, a1}; // a1, role 25
    const RegVar childTotal{call, a1}; // a1, role 27,31,38,39,42,43
    const RegVar siblingsLeft{call, a1}; // a1, role 32,40,41,53,64
    const RegVar nodeKind{call, a3}; // a3, role 1
    const RegVar childList{call, a3}; // a3, role 32
    const RegVar nodeTag{call, t0}; // t0, role 4
    const RegVar boundsAt{call, t0}; // t0, role 9
    const RegVar objMatDepth{call, t0}; // t0, role 12
    const RegVar curLimit{call, t0}; // t0, role 17
    const RegVar dmaKickedFlag{call, t0}; // t0, role 19
    const RegVar dmaChannel{call, t0}; // t0, role 21,22,25
    const RegVar stackLimit{call, t0}; // t0, role 40,47,48,61,69
    const RegVar animTransMade{call, t0}; // t0, role 56
    const RegVar lodFlagValue{call, t1}; // t1, role 2
    const RegVar visibleBit{call, t1}; // t1, role 8
    const RegVar alpCountNow{call, t1}; // t1, role 12
    const RegVar ctxBits{call, t1}; // t1, role 14
    const RegVar limitNow{call, t1}; // t1, role 16
    const RegVar clearFlag{call, t1}; // t1, role 18
    const RegVar bufferNow{call, t1}; // t1, role 21
    const RegVar pktCursor{call, t1}; // t1, role 30
    const RegVar listLeft{call, t1}; // t1, role 46
    const RegVar scaleChildren{call, t1}; // t1, role 63
    const RegVar groupChildren{call, t2}; // t2, role 5
    const RegVar groupLeft{call, t2}; // t2, role 6
    const RegVar lastBoundsAt{call, t2}; // t2, role 10
    const RegVar chainAddr{call, t2}; // t2, role 17
    const RegVar vu0Block{call, t2}; // t2, role 26
    const RegVar switchChoices{call, t2}; // t2, role 30
    const RegVar limitBits{call, t2}; // t2, role 35
    const RegVar stackEoWord{call, t2}; // t2, role 49
    const RegVar queuedCount{call, t3}; // t3, role 11,12
    const RegVar matrixSlot{call, t3}; // t3, role 31,52,60
    const RegVar vu1SizeNow{call, t4}; // t4, role 8
    const RegVar stackFrameNext{call, t4}; // t4, role 36
    const RegVar vu1Total{call, t5}; // t5, role 13
    const RegVar dmacRegs{call, t7}; // t7, role 13,14
    const RegVar moreLodsFlag{call, t7}; // t7, role 32
    const RegVar fovResult{call, t8}; // t8, role 4
    const RegVar frameMatrixAt{call, t9}; // t9, role 4
    const RegVar dmacPage{call, s6}; // s6, role 4
    const RegVar nodeDrawFlags{call, fp}; // fp, role 1
    const RegVar scratchpadBase{call, s0}; // s0
    const RegVar stackFrame{call, s1}; // s1
    const RegVar nodeDepth{call, s2}; // s2
    const RegVar matrixFlags{call, s3}; // s3
    const RegVar nodeBounds{call, s4}; // s4
    const RegVar currentNode{call, s5}; // s5
    const RegVar parentContext{call, s7}; // s7
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lodDistance = f[0]; // f0, role 26
    uint32_t &objectRadius = f[0]; // f0, role 8,18
    uint32_t &nearOffset = f[9]; // f9, role 26
    uint32_t &rangeSpan = f[10]; // f10, role 26
    uint32_t &rangeFraction = f[10]; // f10, role 27
    uint32_t &rangeNear = f[1]; // f1
    uint32_t &rangeFar = f[2]; // f2
    uint32_t &fullFade = f[5]; // f5
    uint32_t &nodeFade = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    uint32_t innerDepth = 0;
    switch (call.from)
    {
    case 0:
        break;
    case kSetLodFlag:
        goto setLodFlag;
    case kNextNode:
        goto nextNode;
    case kAfterHierKillLocator:
        goto afterHierKillLocator;
    case kFinish:
        goto finish;
    case kTransformNode:
        goto transformNode;
    case kBurnManMatrixLoaded:
        goto burnManMatrixLoaded;
    case kAfterHierBurnManKludge:
        goto afterHierBurnManKludge;
    case kTransformCull:
        goto transformCull;
    case kTransformVisible:
        goto transformVisible;
    case kTransformPush:
        goto transformPush;
    case kObjectNode:
        goto objectNode;
    case kAfterSkeletonTraverse:
        goto afterSkeletonTraverse;
    case kAlphaList:
        goto alphaList;
    case kObjectFlags:
        goto objectFlags;
    case kObjectDraw:
        goto objectDraw;
    case kObjectBounds:
        goto objectBounds;
    case kObjectBoundsSaved:
        goto objectBoundsSaved;
    case kObjectQueue:
        goto objectQueue;
    case kLinkAlpha:
        goto linkAlpha;
    case kAfterTexmActivateTextureAsm:
        goto afterTexmActivateTextureAsm;
    case kAddVu1Obj:
        goto addVu1Obj;
    case kSameContext:
        goto sameContext;
    case kQueueObj:
        goto queueObj;
    case kAfterPktAddVu1ObjAsm1:
        goto afterPktAddVu1ObjAsm1;
    case kKickDma:
        goto kickDma;
    case kAfterFlushCache:
        goto afterFlushCache;
    case kKickDmaTadr:
        goto kickDmaTadr;
    case kUploadTextures:
        goto uploadTextures;
    case kTextureLoop:
        goto textureLoop;
    case kMipTagLoop:
        goto mipTagLoop;
    case kTexturesQueued:
        goto texturesQueued;
    case kQueueObjTextured:
        goto queueObjTextured;
    case kAfterPktAddVu1ObjAsm2:
        goto afterPktAddVu1ObjAsm2;
    case kAfterPktLinkAlphaObjAsm:
        goto afterPktLinkAlphaObjAsm;
    case kObjectDone:
        goto objectDone;
    case kSwitchNode4:
        goto switchNode4;
    case kSwitchNode20:
        goto switchNode20;
    case kMatrixNode:
        goto matrixNode;
    case kMatrixPush:
        goto matrixPush;
    case kLodNode:
        goto lodNode;
    case kLodRanges:
        goto lodRanges;
    case kLodLoop:
        goto lodLoop;
    case kLodPush:
        goto lodPush;
    case kLodNext:
        goto lodNext;
    case kTranslateNode:
        goto translateNode;
    case kTranslatePush:
        goto translatePush;
    case kListNode19:
        goto listNode19;
    case kListNode13:
        goto listNode13;
    case kPopStack:
        goto popStack;
    case kPopNext:
        goto popNext;
    case kPopDone:
        goto popDone;
    case kCtrlNode:
        goto ctrlNode;
    case kAfterHierCtrlNode:
        goto afterHierCtrlNode;
    case kAnimTransNode:
        goto animTransNode;
    case kAfterHierAnimTransNode:
        goto afterHierAnimTransNode;
    case kAnimTransPush:
        goto animTransPush;
    case kLightNode:
        goto lightNode;
    case kLightCall:
        goto lightCall;
    case kAfterHierLightNode:
        goto afterHierLightNode;
    case kParticleNode:
        goto particleNode;
    case kParticleCall:
        goto particleCall;
    case kAfterHierParticleNode:
        goto afterHierParticleNode;
    case kLoadMatrix:
        goto loadMatrix;
    case kScaleNode:
        goto scaleNode;
    case kAfterHierScaleNode:
        goto afterHierScaleNode;
    case kScalePush:
        goto scalePush;
    default:
        return;
    }
    // type: a0 HierHeadRef
    {
        const uint32_t head = as<HierHeadRef>(headRef)->head;
        // type: hierScratchpad2 HierScratchpad
        as<HierScratchpad>(0x70000000u)->savedF20 = f[20];
        as<HierScratchpad>(0x70000000u)->savedF21 = f[21];
        as<HierScratchpad>(0x70000000u)->savedF22 = f[22];
        as<HierScratchpad>(0x70000000u)->savedS5 = currentNode.full();
        zero = 0;
        as<HierScratchpad>(0x70000000u)->savedS0 = scratchpadBase.full();
        as<HierScratchpad>(0x70000000u)->vu1Context = vu1Ctx;
        call.write<uint64_t>(0x70000000u + 0x228, stackFrame.full());
        f[22] = 0x3f800000u;
        call.write<uint64_t>(0x70000000u + 0x230, nodeDepth.full());
        call.write<uint64_t>(0x70000000u + 0x238, matrixFlags.full());
        as<HierScratchpad>(0x70000000u)->savedS4 = nodeBounds.full();
        call.write<uint32_t>(0x70000000u + 0x210, call.reg(ra));
        as<HierScratchpad>(0x70000000u)->counter = 0;
        as<HierScratchpad>(0x70000000u)->limit0 = 0x9990000u;
        const uint32_t defaultGsCtx = as<HierScratchpad>(0x70000000u)->defaultGsCtx;
        as<HierScratchpad>(0x70000000u)->savedS7 = parentContext.full();
        nodeFade = 0u;
        as<HierScratchpad>(0x70000000u)->savedS6 = call.reg64(s6);
        hierExtraBlock = as<HierScratchpad>(0x70000000u)->extraBlock;
        // type: hierExtraBlock HierExtraBlock
        as<HierScratchpad>(0x70000000u)->limit1 = 0;
        call.leave(t0, hierExtraBlock);
        call.leave(t1, 1);
        call.leave(t2, 0x3f800000);
        scratchpadBase = 0x70000000u;
        stackFrame = 0x70002000u;
        nodeDepth = 0x0u;
        matrixFlags = 0x0u;
        nodeBounds = defaultGsCtx;
        currentNode = head;
        parentContext = 0x0u;
    }
    if (wide(hierExtraBlock) != 0)
    {
        lodFlagValue = as<HierExtraBlock>(hierExtraBlock)->lodFlag;
    }
setLodFlag:
    // type: s0 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->lodFlag = lodFlagValue;
nextNode:
    // type: s0 HierScratchpad
    {
        const uint32_t nodeWord = as<hierhead>(currentNode)->word;
        const uint32_t secondWord = as<hierhead>(currentNode)->word4;
        opcode = wide(nodeWord) & 0x3full;
        const uint32_t nodeId = nodeWord >> 18;
        call.leave(a2, 1);
        nodeKind.setFull(opcode);
        call.leave(t0, nodeWord);
        call.leave(t1, secondWord);
        currentNodeId = nodeId;
    }
    if (opcode == 0)
        goto objectNode;
    call.leave(v0, 2);
    if (nodeKind.full() == call.reg64(a2))
        goto transformNode;
    call.leave(a2, 3);
    if (nodeKind.full() == call.reg64(v0))
        goto lodNode;
    call.leave(v0, 4);
    if (nodeKind.full() == call.reg64(a2))
        goto translateNode;
    call.leave(a2, 6);
    if (nodeKind.full() == call.reg64(v0))
        goto matrixNode;
    call.leave(v0, 8);
    if (nodeKind.full() == call.reg64(a2))
        goto switchNode4;
    call.leave(a2, 0x11);
    if (nodeKind.full() == call.reg64(v0))
        goto ctrlNode;
    call.leave(v0, 0xd);
    if (nodeKind.full() == call.reg64(a2))
        goto animTransNode;
    call.leave(a2, 5);
    if (nodeKind.full() == call.reg64(v0))
        goto listNode13;
    call.leave(v0, 0x1f);
    if (nodeKind.full() == call.reg64(a2))
        goto lightNode;
    call.leave(a2, 0x19);
    if (nodeKind.full() == call.reg64(v0))
        goto switchNode20;
    call.leave(v0, 0x16);
    if (nodeKind.full() == call.reg64(a2))
        goto listNode19;
    call.leave(a2, 0x1e);
    if (nodeKind.full() == call.reg64(v0))
        goto particleNode;
    call.leave(v0, 9);
    if (nodeKind.full() == call.reg64(a2))
        goto scaleNode;
    call.leave(a0, currentNodeId - 0x1d4c);
    if (nodeKind.full() == call.reg64(v0))
    {
        call.leave(v0, currentNodeId - 0x1d6b);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            goto afterHierKillLocator;
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
            goto afterHierKillLocator;
        if (call.callGuest(8, kHierKillLocator, kAfterHierKillLocator, {argIn64(a1, 0 | currentNode.full())})) return;
    }
afterHierKillLocator:
    // type: s0 HierScratchpad
    goto popStack;
finish:
    // type: s0 HierScratchpad
    {
        savedReturn = call.read<uint64_t>(scratchpadBase + 0x210);
        hierScratchpad3 = 0x70000000u;
        // type: hierScratchpad3 HierScratchpad
        const uint64_t savedS1 = call.read<uint64_t>(scratchpadBase + 0x228);
        const uint64_t savedS2 = call.read<uint64_t>(scratchpadBase + 0x230);
        const uint64_t savedS3 = call.read<uint64_t>(scratchpadBase + 0x238);
        const uint64_t savedS4 = as<HierScratchpad>(scratchpadBase)->savedS4;
        const uint64_t savedS5 = as<HierScratchpad>(scratchpadBase)->savedS5;
        const uint64_t savedS6 = as<HierScratchpad>(hierScratchpad3)->savedS6;
        const uint64_t savedS0 = as<HierScratchpad>(hierScratchpad3)->savedS0;
        f[20] = as<HierScratchpad>(hierScratchpad3)->savedF20;
        f[21] = as<HierScratchpad>(hierScratchpad3)->savedF21;
        f[22] = as<HierScratchpad>(hierScratchpad3)->savedF22;
        call.leave(v0, hierScratchpad3);
        scratchpadBase.setFull(savedS0);
        stackFrame.setFull(savedS1);
        nodeDepth.setFull(savedS2);
        matrixFlags.setFull(savedS3);
        nodeBounds.setFull(savedS4);
        currentNode.setFull(savedS5);
        call.leave64(s6, savedS6);
        call.leave64(ra, savedReturn);
    }
    {
        const uint32_t target = static_cast<uint32_t>(savedReturn);
        parentContext.setFull(as<HierScratchpad>(hierScratchpad3)->savedS7);
        if (innerDepth)
        {
            switch (target)
            {
            case kBurnManMatrixLoaded:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kBurnManMatrixLoaded))
                    return;
                goto burnManMatrixLoaded;
            case kLightCall:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kLightCall))
                    return;
                goto lightCall;
            case kParticleCall:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kParticleCall))
                    return;
                goto particleCall;
            default:
                break;
            }
        }
        if (recursed && target != 0x1d5370 && target != 0x1d5b20 && target != 0x1d5b38 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
transformNode:
    // type: s0 HierScratchpad
    nodeTag = call.reg(t0) >> 18;
    call.leave(t6, 0xbca);
    {
        const bool c = nodeTag.full() != 0xbcaull;
        call.leave(t0, as<hiergroup>(currentNode)->childInfo);
        if (c)
            goto transformCull;
    }
    call.leave(ra, 0x1d5370);
    call.leave(a1, as<HierScratchpad>(scratchpadBase)->vu1Context);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1d5370);
    goto loadMatrix;
burnManMatrixLoaded:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kHierBurnManKludge, kAfterHierBurnManKludge, {argIn(a0, currentNode + 0)})) return;
afterHierBurnManKludge:
    // type: s0 HierScratchpad
    call.leave(t0, as<hiergroup>(currentNode)->childInfo);
transformCull:
    // type: s0 HierScratchpad
    call.leave64(t3, matrixFlags.full() & 0xffffull);
    call.leave(t5, 0xc);
    call.leave(t1, call.reg(t0) >> 16);
    call.leave64(t5, bozo::mult(ctx->hi, ctx->lo, 0xcu, call.reg(t3)));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5390))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x10), &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5394))
        ctx->vi[10] = call.reg(t5) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5398))
    {
        ctx->pc = 0x1d5398;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x278);
    }
    groupChildren.setFull(call.reg64(t0) & 0xffffull);
    call.leave64(t4, call.reg64(t1) & 0x1ull);
    boundsAt = as<hiergroup>(currentNode)->boundsWord;
    if (groupChildren.full() == 0)
        goto popStack;
    call.leave(t3, currentNode + 0x24);
    if (call.reg64(t4) == 0)
        goto popStack;
    currentNode = as<hiergroup>(currentNode)->firstChild;
    groupLeft = groupChildren - 0x1;
    visibleBit.setFull(call.reg64(t1) & 0x4ull);
    call.leave(t5, nodeBounds + 0);
    if (boundsAt.full() != 0)
    {
        call.leave(t5, boundsAt + 0);
    }
transformVisible:
    // type: s0 HierScratchpad
    frameMatrixAt = stackFrame + 0x30;
    if (visibleBit.full() == 0)
    {
        /* no caches, no pipeline to drain */
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d53d8))
            fovResult.setFull(ctx->vi[2] & 0xFFFFu);
        if (fovResult.full() != 0)
            goto popStack;
    }
transformPush:
    // type: t9 HierStack
    // type: s0 HierScratchpad
    nodeBounds = call.reg(t5) + 0;
    if (static_cast<int64_t>(groupLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        call.write<uint32_t>(frameMatrixAt + 0x10, matrixFlags);
        const uint32_t hierStack = stackFrame + 0x30;
        // type: hierStack HierStack
        as<HierStack>(frameMatrixAt)->eo = nodeBounds;
        const uint32_t stackDepth = nodeDepth + 1;
        as<HierStack>(hierStack)->count = groupLeft;
        as<HierStack>(hierStack)->fade = nodeFade;
        stackFrame = hierStack;
        nodeDepth = stackDepth;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5404))
        tmb::decomp::lifted::st128(call, stackFrame, &vf[4]);
    as<HierStack>(stackFrame)->context = parentContext;
    as<HierStack>(stackFrame)->children = call.reg(t3);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
objectNode:
    // type: s0 HierScratchpad
    skeletonAt = as<hierobject>(currentNode)->skeleton;
    call.move(a2, s7);
    as<HierScratchpad>(scratchpadBase)->savedFp = call.reg64(fp);
    if (skeletonAt.full() != 0)
    {
        if (call.callGuest(8, kSkeletonTraverse, kAfterSkeletonTraverse, {argIn(a1, as<hierobject>(currentNode)->skeletonSet)})) return;
    }
afterSkeletonTraverse:
    // type: s0 HierScratchpad
    objMatDepth.setFull(matrixFlags.full() & 0xffffull);
    call.leave(t5, 0xc);
    as<HierScratchpad>(scratchpadBase)->savedSp = call.reg64(sp);
    call.leave64(t5, bozo::mult(ctx->hi, ctx->lo, 0xcu, objMatDepth));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5440))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x10), &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5444))
        ctx->vi[10] = call.reg(t5) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5448))
    {
        ctx->pc = 0x1d5448;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x278);
    }
    nodeDrawFlags.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(currentNode)->drawFlags))));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5450))
        call.leave(sp, 0 + 0);
    as<HierScratchpad>(scratchpadBase)->savedGp = call.reg64(gp);
    drawBits.setFull(nodeDrawFlags.full() & 0xc000ull);
    call.leave(gp, scratchpadBase + 0x300);
    if (drawBits.full() != 0)
    {
        alpCountNow = as<HierScratchpad>(scratchpadBase)->alpCount;
        if (static_cast<int64_t>(nodeDrawFlags.full()) >= 0)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, nodeFade));
            if (!bozo::fcond(ctx))
                goto objectFlags;
        }
    alphaList:
        // type: s0 HierScratchpad
        call.leave(sp, as<HierScratchpad>(scratchpadBase)->alphaPkt[0].cursor);
        {
            const uint32_t alpListOffset = alpCountNow << 4;
            const uint32_t alphaPktPointer = scratchpadBase + 0x290;
            const uint32_t hierAlpList2 = alpListOffset + sym::hierAlpList.address;
            as<HierAlpList>(hierAlpList2)->packetSlots = call.sp();
            call.leave(gp, alphaPktPointer);
        }
    }
objectFlags:
    // type: s0 HierScratchpad
    {
        const uint32_t vu1Context = as<HierScratchpad>(scratchpadBase)->vu1Context;
        hierExtraBlock2 = as<HierScratchpad>(scratchpadBase)->extraBlock;
        // type: hierExtraBlock2 HierExtraBlock
        contextBit = 1u << (vu1Context & 31u);
        const uint64_t vu1Size = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierobject>(currentNode)->vu1Size)));
        call.leave(v0, vu1Context);
        call.leave(t1, contextBit);
        call.leave(t3, hierExtraBlock2);
        vu1SizeNow.setFull(vu1Size);
    }
    if (wide(hierExtraBlock2) != 0)
    {
        const uint32_t contextMask = as<HierExtraBlock>(hierExtraBlock2)->contextMask;
        const uint64_t contextBits = wide(contextMask) | wide(contextBit);
        call.leave(v0, contextMask);
        ctxBits.setFull(contextBits);
    }
objectDraw:
    // type: s0 HierScratchpad
    {
        const uint32_t vu1Size2 = as<HierScratchpad>(scratchpadBase)->vu1Size;
        const uint32_t textureIdsAt = currentNode + 0x50;
        const uint32_t lastBounds = as<HierScratchpad>(scratchpadBase)->lastBounds;
        const uint32_t vu1SizeTotal = vu1Size2 + vu1SizeNow;
        const uint32_t lightCount = std::bit_cast<uint16_t>(as<hierobject>(currentNode)->lightCount);
        const uint32_t objectDataAt = currentNode + 0x70;
        const uint64_t textureIds = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&hierobject::textureIds>(textureIdsAt))));
        const uint32_t alphaPktAt = call.reg(gp) + 0;
        const uint32_t texActivateArg = as<HierScratchpad>(scratchpadBase)->texActivateArg;
        drawFlagBit0 = nodeDrawFlags.full() & 0x1ull;
        call.leave64(a0, textureIds);
        call.leave(a1, objectDataAt);
        call.leave(a2, alphaPktAt);
        call.leave(a3, texActivateArg);
        lastBoundsAt = lastBounds;
        vu1Total = vu1SizeTotal;
        call.leave(t6, lightCount);
        call.leave(t7, textureIdsAt);
        call.leave64(t8, drawFlagBit0);
    }
    if (drawFlagBit0 != 0)
    {
        call.leave(s6, 2);
    }
    else
    {
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d54ec))
            fovFlags.setFull(ctx->vi[2] & 0xFFFFu);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d54f0))
            clipFlags.setFull(ctx->vi[5] & 0xFFFFu);
        call.leave(s6, clipFlags + 1);
        if (fovFlags.full() != 0)
            goto objectDone;
    }
objectBounds:
    // type: t3 HierExtraBlock
    // type: s0 HierScratchpad
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d54fc))
    {
        ctx->pc = 0x1d54fc;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x410);
    }
    if (call.reg64(t3) != 0)
    {
        as<HierExtraBlock>(call.reg(t3))->contextMask = ctxBits;
    }
objectBoundsSaved:
    // type: s0 HierScratchpad
    if (call.reg64(sp) == 0)
    {
        if (lastBoundsAt.full() == nodeBounds.full())
        {
            nodeBounds = 0 + 0;
            goto objectQueue;
        }
        as<HierScratchpad>(scratchpadBase)->lastBounds = nodeBounds;
    }
objectQueue:
    // type: s0 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->vu1Size = vu1Total;
    if (call.reg64(sp) != 0)
        goto uploadTextures;
    call.move(t0, t7);
    call.move(gp, t6);
linkAlpha:
    // type: s0 HierScratchpad
    call.leave(t0, call.reg(t0) + 2);
    if (static_cast<int64_t>(call.reg64(gp)) > 0)
    {
        if (call.callGuest(8, kTexmActivateTextureAsm, kAfterTexmActivateTextureAsm, {argIn(a3, as<HierScratchpad>(scratchpadBase)->texActivateArg)})) return;
    afterTexmActivateTextureAsm:
        // type: s0 HierScratchpad
        call.leave(a1, call.reg(a1) + 0x30);
        call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&hierobject::textureIds>(call.reg(t0))))));
        call.leave(gp, BZ_GP(sym::fb0Packet + 0x4cf));
        if (call.checkpoint(32, kLinkAlpha)) return;
        goto linkAlpha;
    }
addVu1Obj:
    // type: s0 HierScratchpad
    {
        hierScratchpad = 0x70000000u;
        // type: hierScratchpad HierScratchpad
        const uint32_t matrixLimit = matrixFlags >> 16;
        vu0BlockOn = as<HierScratchpad>(hierScratchpad)->vu0BlockOn;
        const uint32_t vu1PktArg = call.reg(a2) + 0;
        const uint32_t queuedObjs = as<HierScratchpad>(hierScratchpad)->queuedObjs;
        call.leave(a0, vu1PktArg);
        limitNow = matrixLimit;
        call.leave(t2, vu0BlockOn);
        queuedCount = queuedObjs;
        scratchpadBase = hierScratchpad;
    }
    if (wide(vu0BlockOn) != 0)
    {
        {
            objectRadius = std::bit_cast<uint32_t>(as<hierobject>(currentNode)->radius);
            rangeNear = 0x457a0000u;
            const uint32_t t5Value2 = call.read<uint32_t>(hierScratchpad + 0x60);
            call.leave(t4, 0x457a0000);
            call.leave(t5, t5Value2);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(objectRadius, 0x457a0000u));
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5578))
            ctx->vi[14] = (ctx->vi[0] + 0u) & 0xFFFFu;
        if (!bozo::fcond(ctx))
            goto sameContext;
        if (call.reg64(t5) == 0)
            goto sameContext;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d558c))
        {
            ctx->pc = 0x1d558c;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x808);
        }
    }
sameContext:
    // type: s0 HierScratchpad
    curLimit = as<HierScratchpad>(scratchpadBase)->limit0;
    queuedCount = queuedCount + 1;
    if (curLimit.full() == limitNow.full())
    {
        call.leave(a3, 0 + 0);
    }
    else
    {
        call.leave(a3, 1);
        as<HierScratchpad>(scratchpadBase)->limit0 = limitNow;
    }
queueObj:
    // type: s0 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->queuedObjs = queuedCount;
    if (call.callGuest(8, kPktAddVu1ObjAsm, kAfterPktAddVu1ObjAsm1)) return;
afterPktAddVu1ObjAsm1:
    // type: s0 HierScratchpad
    clearFlag = as<HierScratchpad>(scratchpadBase)->clear70;
    dmacPage = 0x10000000;
    dmaKickedFlag = as<HierScratchpad>(scratchpadBase)->dmaKicked;
    if (clearFlag.full() != 0)
        goto afterPktLinkAlphaObjAsm;
    as<HierScratchpad>(scratchpadBase)->dmaKicked = scratchpadBase;
    if (dmaKickedFlag.full() != 0)
    {
        if (!(bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d55c8) || bozo_cop0_condition(call.ctx, call.rt))) // BC0F: DMA busy
            goto afterPktLinkAlphaObjAsm;
    }
kickDma:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kFlushCache, kAfterFlushCache, {argIn(a0, 0)})) return;
afterFlushCache:
    // type: s0 HierScratchpad
    {
        as<HierScratchpad>(scratchpadBase)->queuedObjs = 0;
        const uint32_t objBufferIndex = as<HierScratchpad>(scratchpadBase)->objPkt[0].bufferIndex;
        const uint64_t dmaChannelBase = dmacPage.full() | 0x9000ull;
        const uint32_t buffer0 = as<HierScratchpad>(scratchpadBase)->objPkt[0].buffers[0];
        const uint32_t nextBufferIndex = wide(objBufferIndex) < 0x1ull;
        const uint32_t buffer1 = as<HierScratchpad>(scratchpadBase)->objPkt[0].buffers[1];
        const uint32_t buffer0Copy = buffer0 + 0;
        dmaChannel.setFull(dmaChannelBase);
        call.leave(t1, objBufferIndex);
        call.leave(t2, buffer0);
        call.leave(t3, buffer1);
        call.leave(t4, nextBufferIndex);
        call.leave(t5, buffer0Copy);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d55fc))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaChannel + 0x20), 0); // D1_QWC 0x10009020
    if (bufferNow.full() != 0)
    {
        chainAddr = call.reg(t3) + 0;
        call.leave(t3, call.reg(t5) + 0);
    }
kickDmaTadr:
    // type: s0 HierScratchpad
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5608))
        tmb::decomp::lifted::st<uint32_t>(call, (dmaChannel + 0x30), chainAddr); // D1_TADR 0x10009030
    {
        as<HierScratchpad>(scratchpadBase)->objPkt[0].cursor = call.reg(t3);
        const uint64_t dmacBase = 0xe000ull | dmacPage.full();
        as<HierScratchpad>(scratchpadBase)->objPkt[0].bufferIndex = call.reg(t4);
        dmacRegs.setFull(dmacBase);
        call.leave(t8, 2);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5620))
        tmb::decomp::lifted::st<uint32_t>(call, (dmacRegs + 0x10), call.reg(t8)); // D_STAT 0x1000e010
    call.leave(t9, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5628))
        tmb::decomp::lifted::st<uint32_t>(call, (dmacRegs + 0x20), call.reg(t8)); // D_PCR 0x1000e020
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5634))
        tmb::decomp::lifted::st<uint32_t>(call, dmaChannel, call.reg(t9)); // D1_CHCR 0x10009000
    goto afterPktLinkAlphaObjAsm;
uploadTextures:
    // type: s0 HierScratchpad
    // type: a2 Vu1DmaPkt
    call.leaveCopy(t0, 0);
    call.leave(t1, as<Vu1DmaPkt>(call.reg(a2))->cursor);
    call.leave(t0, 0x10000000);
textureLoop:
    // type: s0 HierScratchpad
    call.leave(a0, call.reg(a0) << 4);
    if (static_cast<int64_t>(call.reg64(t6)) > 0)
    {
        call.leave(t6, call.reg(t6) - 0x1);
        call.leave(a0, call.reg(a0) + call.reg(a3));
        tmb::decomp::lifted::st128(call, call.reg(t1), &call.ctx->r[t0]);
        {
            const uint32_t vramWord = as<TexInfo>(call.reg(a0))->vramWord;
            const uint32_t nextTagAt = call.reg(t1) + 0x10;
            const uint32_t nextTextureIdAt = call.reg(t7) + 2;
            const uint32_t mipBits = vramWord >> 25;
            const uint64_t textureIds2 = std::bit_cast<uint16_t>(element<&hierobject::textureIds>(nextTextureIdAt));
            const uint64_t mipCount = wide(mipBits) & 0x7ull;
            call.leave64(a0, textureIds2);
            call.leave(t1, nextTagAt);
            call.leave64(t2, mipCount);
            call.leave(t7, nextTextureIdAt);
        }
        while (true)
        {
    mipTagLoop:
            // type: s0 HierScratchpad
            if (call.reg64(t2) == 0) { if (call.checkpoint(32, kTextureLoop)) { return; } goto textureLoop; }
            tmb::decomp::lifted::st128(call, call.reg(t1), &call.ctx->r[t0]);
            pktCursor = call.reg(t1) + 0x10;
            call.leave(t2, call.reg(t2) - 0x1);
            if (call.checkpoint(32, kMipTagLoop)) return;
        }
    }
texturesQueued:
    // type: s0 HierScratchpad
    // type: a2 Vu1DmaPkt
    vu0Block = as<HierScratchpad>(scratchpadBase)->vu0BlockOn;
    call.move(a0, a2);
    as<Vu1DmaPkt>(call.reg(a2))->cursor = pktCursor;
    if (vu0Block.full() != 0)
    {
        {
            objectRadius = std::bit_cast<uint32_t>(as<hierobject>(currentNode)->radius);
            rangeNear = 0x457a0000u;
            const uint32_t t5Value4 = call.read<uint32_t>(scratchpadBase + 0x60);
            call.leave(t4, 0x457a0000);
            call.leave(t5, t5Value4);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(objectRadius, 0x457a0000u));
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d56b0))
            ctx->vi[14] = (ctx->vi[0] + 0u) & 0xFFFFu;
        if (!bozo::fcond(ctx))
            goto queueObjTextured;
        if (call.reg64(t5) == 0)
            goto queueObjTextured;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d56c4))
        {
            ctx->pc = 0x1d56c4;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x808);
        }
    }
queueObjTextured:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kPktAddVu1ObjAsm, kAfterPktAddVu1ObjAsm2, {argIn(a3, 1)})) return;
afterPktAddVu1ObjAsm2:
    // type: s0 HierScratchpad
    {
        const uint32_t alpCount = as<HierScratchpad>(scratchpadBase)->alpCount;
        const uint32_t alpListOffset2 = alpCount << 4;
        const uint32_t hierAlpList = alpListOffset2 + sym::hierAlpList.address;
        as<HierAlpList>(hierAlpList)->object = currentNode;
        const uint64_t stackPointer = call.reg64(sp);
        const uint32_t alpCount2 = alpCount + 1;
        as<HierAlpList>(hierAlpList)->textureOverride = 0;
        as<HierScratchpad>(scratchpadBase)->alpCount = alpCount2;
        as<HierAlpList>(hierAlpList)->textureRecords = call.reg(v0);
        call.leave64(a1, stackPointer);
        call.leave(t0, hierAlpList);
        call.leave(t1, sym::hierAlpList.address);
        call.leave(s6, alpCount2);
    }
    if (call.callGuest(8, kPktLinkAlphaObjAsm, kAfterPktLinkAlphaObjAsm)) return;
afterPktLinkAlphaObjAsm:
    // type: s0 HierScratchpad
    {
        const uint32_t objsDrawn = as<HierScratchpad>(scratchpadBase)->objsDrawn;
        const uint64_t savedFp = as<HierScratchpad>(scratchpadBase)->savedFp;
        objsDrawn2 = objsDrawn + 1;
        const uint64_t savedGp = as<HierScratchpad>(scratchpadBase)->savedGp;
        call.leave(t0, objsDrawn2);
        call.leave64(gp, savedGp);
        call.leave64(fp, savedFp);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5718))
        call.leave64(sp, as<HierScratchpad>(scratchpadBase)->savedSp);
    as<HierScratchpad>(scratchpadBase)->objsDrawn = objsDrawn2;
    goto popStack;
objectDone:
    // type: s0 HierScratchpad
    call.leave64(fp, as<HierScratchpad>(scratchpadBase)->savedFp);
    call.leave64(gp, as<HierScratchpad>(scratchpadBase)->savedGp);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5734))
        call.leave64(sp, as<HierScratchpad>(scratchpadBase)->savedSp);
    goto popStack;
switchNode4:
    // type: s0 HierScratchpad
    {
        const uint64_t selected = static_cast<uint64_t>(static_cast<int8_t>(as<hierswitch>(currentNode)->selected));
        const uint32_t childrenAt = currentNode + 0xc;
        const uint32_t childOffset = static_cast<uint32_t>(selected) << 2;
        const uint32_t hierswitch2 = childOffset + childrenAt;
        const uint32_t children = element<&hierswitch::children>(hierswitch2);
        call.leave(a1, hierswitch2);
        call.leave(t2, childrenAt);
        currentNode = children;
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
switchNode20:
    // type: s0 HierScratchpad
    selectedChild.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<hierswitch>(currentNode)->selected)));
    call.leave(t0, 0x14);
    switchChoices = currentNode + 0xc;
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, selectedChild, 0x14u));
    {
        const uint32_t hierswitch3 = choiceOffset + switchChoices;
        const uint32_t children2 = element<&hierswitch::children>(hierswitch3);
        call.leave(a1, hierswitch3);
        currentNode = children2;
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
matrixNode:
    // type: s0 HierScratchpad
    childTotal = as<hierrotate>(currentNode)->childCount;
    call.leave64(t3, matrixFlags.full() & 0xffffull);
    call.leave(t6, 0xc);
    if (childTotal.full() == 0)
        goto popStack;
    call.leave64(t7, bozo::mult(ctx->hi, ctx->lo, call.reg(t6), call.reg(t3)));
    call.leave(t4, currentNode + 0x54);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5788))
        ctx->vi[10] = call.reg(t7) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d578c))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x40), &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5790))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x10), &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5794))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x20), &vf[2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5798))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x30), &vf[3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d579c))
    {
        ctx->pc = 0x1d579c;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x670);
    }
    {
        const uint32_t limit1 = as<HierScratchpad>(scratchpadBase)->limit1;
        const uint32_t childrenLeft = childTotal - 0x1;
        const uint32_t newLimit = limit1 + 1;
        const uint32_t nextMatrix = call.reg(t3) + 1;
        const uint32_t limitHigh = newLimit << 16;
        siblingsLeft = childrenLeft;
        stackLimit = newLimit;
        limitBits = limitHigh;
        matrixSlot = nextMatrix;
    }
    if (call.reg64(t1) != 0)
    {
        nodeBounds = call.reg(t1) + 0;
    }
matrixPush:
    // type: s0 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->limit1 = stackLimit;
    matrixFlags.setFull(limitBits.full() | matrixSlot.full());
    currentNode = as<hierrotate>(currentNode)->firstChild;
    if (static_cast<int64_t>(siblingsLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        as<HierStack>(stackFrame + 0x30)->eo = nodeBounds;
        const uint32_t stackDepth2 = nodeDepth + 1;
        call.write<uint32_t>(stackFrame + 0x40, matrixFlags);
        const uint32_t hierStack2 = stackFrame + 0x30;
        // type: hierStack2 HierStack
        as<HierStack>(hierStack2)->context = parentContext;
        as<HierStack>(hierStack2)->count = siblingsLeft;
        as<HierStack>(hierStack2)->fade = nodeFade;
        stackFrame = hierStack2;
        nodeDepth = stackDepth2;
    }
    /* no caches, no pipeline to drain */
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d57f8))
        call.leaveQuad(t1, &vf[4]);
    tmb::decomp::lifted::st128(call, stackFrame, &call.ctx->r[t1]);
    as<HierStack>(stackFrame)->children = call.reg(t4);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
lodNode:
    // type: s0 HierScratchpad
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5808))
        tmb::decomp::lifted::ld128(call, (scratchpadBase + 0x60), &vf[8]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d580c))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x10), &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5810))
    {
        ctx->pc = 0x1d5810;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x3a8);
    }
    {
        boundsWord = as<hierlod>(currentNode)->boundsWord;
        f[4] = 0x3f000000u;
        const uint32_t eoCopy = nodeBounds + 0;
        call.leave(a1, boundsWord);
        call.leave(t0, 0x3f000000);
        call.leave(t2, 0x3f800000);
        call.leave(t4, eoCopy);
    }
    if (wide(boundsWord) != 0)
    {
        call.leave(t4, boundsWord + 0);
    }
lodRanges:
    // type: s0 HierScratchpad
    rangeFar = std::bit_cast<uint32_t>(as<hierlod>(currentNode)->levelRangeSq);
    fullFade = call.reg(t2);
    if (static_cast<int64_t>(call.reg64(t1)) <= 0)
        goto popStack;
    call.leave(t5, as<hierlod>(currentNode)->levelHead);
    rangeNear = std::bit_cast<uint32_t>(as<hierlod>(currentNode)->range0Near);
    call.leave(t2, 0 + 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d584c))
        call.leaveQuad(v0, &vf[6]);
    lodEntryAt = currentNode + 0x20;
    lodDistance = call.reg(v0);
lodLoop:
    // type: s0 HierScratchpad
    bozo::fcompare(ctx, bozo::ps2f::lt(lodDistance, rangeFar));
    currentNode = call.reg(t5) + 0;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(rangeNear, zero));
        nodeBounds = call.reg(t4) + 0;
        call.leave(t3, call.reg(t2) + 1);
        if (bozo::fcond(ctx)) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
        bozo::fcompare(ctx, bozo::ps2f::le(lodDistance, rangeNear));
        call.leave(v0, static_cast<int64_t>(call.reg64(t3)) < static_cast<int64_t>(call.reg64(t1)));
        if (bozo::fcond(ctx)) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
        nearOffset = bozo::fsub(ctx, lodDistance, rangeNear);
        call.leave(a3, lodEntryAt + 0x18);
        rangeSpan = bozo::fsub(ctx, rangeFar, rangeNear);
        call.leave(t7, lodEntryAt + 0x18);
        rangeFraction = bozo::fdiv(ctx, nearOffset, rangeSpan);
        call.leave(a2, 1);
        nodeFade = bozo::fsub(ctx, fullFade, rangeFraction);
        bozo::fcompare(ctx, bozo::ps2f::le(nodeFade, f[4]));
        if (call.reg64(v0) == 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
        stackFrame = stackFrame + 0x30;
        // type: s1 HierStack
        call.write<uint32_t>(stackFrame + 0x10, matrixFlags);
        if (!bozo::fcond(ctx))
        {
            nodeFade = bozo::fsub(ctx, fullFade, nodeFade);
            currentNode = as<hierlod>(call.reg(t7) - 0x38)->range1Child;
            call.leave(a3, lodEntryAt + 8);
        }
    lodPush:
        // type: s1 HierStack
        // type: s0 HierScratchpad
        nodeFade = bozo::fadd(ctx, nodeFade, nodeFade);
        as<HierStack>(stackFrame)->eo = nodeBounds;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d58d0))
            tmb::decomp::lifted::st128(call, stackFrame, &vf[4]);
        as<HierStack>(stackFrame)->fade = fullFade;
        nodeDepth = nodeDepth + 1;
        as<HierStack>(stackFrame)->count = call.reg(a2);
        as<HierStack>(stackFrame)->context = parentContext;
        as<HierStack>(stackFrame)->children = childList;
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
lodNext:
    // type: s0 HierScratchpad
    {
        const uint32_t hierlod2 = call.reg(t6) + 0x10;
        const uint32_t lodIndex = call.reg(t2) + 1;
        const uint32_t moreLods = static_cast<int64_t>(wide(lodIndex)) < static_cast<int64_t>(call.reg64(t1));
        rangeNear = std::bit_cast<uint32_t>(as<hierlod>(hierlod2 - 0x30)->range1Near);
        const uint32_t range1Child = as<hierlod>(hierlod2 - 0x30)->range1Child;
        rangeFar = std::bit_cast<uint32_t>(as<hierlod>(hierlod2 - 0x30)->range1Far);
        call.leave(t2, lodIndex);
        call.leave(t5, range1Child);
        call.leave(t6, hierlod2);
        moreLodsFlag = moreLods;
    }
    if (moreLodsFlag.full() != 0) { if (call.checkpoint(32, kLodLoop)) { return; } goto lodLoop; }
    goto popStack;
translateNode:
    // type: s0 HierScratchpad
    childTotal = as<hiertranslate>(currentNode)->childCount;
    call.leave(t3, currentNode + 0x20);
    call.leave(t0, as<HierScratchpad>(scratchpadBase)->limit1);
    if (childTotal.full() == 0)
        goto popStack;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5924))
        tmb::decomp::lifted::ld128(call, (currentNode + 0x10), &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5928))
        bozo::vu0::add(ctx, vf[4], vf[1], vf[4], 14);
    stackLimit = stackLimit + 1;
    if (call.reg64(t1) != 0)
    {
        nodeBounds = call.reg(t1) + 0;
    }
translatePush:
    // type: s0 HierScratchpad
    {
        const uint32_t limitHigh2 = stackLimit << 16;
        const uint64_t matrixIndex = matrixFlags.full() & 0xffffull;
        const uint32_t firstChild = as<hiertranslate>(currentNode)->firstChild;
        const uint32_t childrenLeft2 = childTotal - 0x1;
        const uint64_t matrixState = matrixIndex | wide(limitHigh2);
        const uint32_t nextStackAt = stackFrame + 0x30;
        as<HierScratchpad>(scratchpadBase)->limit1 = stackLimit;
        siblingsLeft = childrenLeft2;
        call.leave(t2, limitHigh2);
        stackFrameNext = nextStackAt;
        matrixFlags.setFull(matrixState);
        currentNode = firstChild;
    }
    if (static_cast<int64_t>(siblingsLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    as<HierStack>(stackFrameNext)->eo = nodeBounds;
    nodeDepth = nodeDepth + 1;
    as<HierStack>(stackFrameNext)->fade = nodeFade;
    stackFrame = stackFrameNext + 0;
    // type: s1 HierStack
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d596c))
        tmb::decomp::lifted::st128(call, stackFrame, &vf[4]);
    as<HierStack>(stackFrame)->count = siblingsLeft;
    call.write<uint32_t>(stackFrame + 0x10, matrixFlags);
    as<HierStack>(stackFrame)->context = parentContext;
    as<HierStack>(stackFrame)->children = call.reg(t3);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
listNode19:
    // type: s0 HierScratchpad
    childTotal = as<HierChildList>(currentNode)->childCount;
    call.leave(t4, currentNode + 0x2c);
    if (childTotal.full() == 0)
        goto popStack;
    as<HierStack>(stackFrame + 0x30)->eo = nodeBounds;
    nodeDepth = nodeDepth + 1;
    call.write<uint32_t>(stackFrame + 0x40, matrixFlags);
    stackFrame = stackFrame + 0x30;
    // type: s1 HierStack
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d59a8))
        tmb::decomp::lifted::st128(call, stackFrame, &vf[4]);
    as<HierStack>(stackFrame)->context = currentNode;
    as<HierStack>(stackFrame)->fade = nodeFade;
    as<HierStack>(stackFrame)->count = childTotal;
    as<HierStack>(stackFrame)->children = call.reg(t4);
    goto popStack;
listNode13:
    // type: s0 HierScratchpad
    listLeft = call.reg(t1) - 0x1;
    call.leave(t3, currentNode + 0xc0);
    currentNode = as<terrainnode>(currentNode)->firstChild;
    if (static_cast<int64_t>(listLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        const uint32_t hierStack3 = stackFrame + 0x30;
        // type: hierStack3 HierStack
        call.write<uint32_t>(hierStack3 + 0x10, matrixFlags);
        as<HierStack>(hierStack3)->eo = nodeBounds;
        const uint32_t stackDepth3 = nodeDepth + 1;
        as<HierStack>(hierStack3)->count = listLeft;
        as<HierStack>(hierStack3)->fade = nodeFade;
        stackFrame = hierStack3;
        nodeDepth = stackDepth3;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d59ec))
        tmb::decomp::lifted::st128(call, stackFrame, &vf[4]);
    as<HierStack>(stackFrame)->context = parentContext;
    as<HierStack>(stackFrame)->children = call.reg(t3);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
popStack:
    // type: s1 HierStack
    // type: s0 HierScratchpad
    call.leave64(t2, call.read<uint64_t>(stackFrame + 0x18));
    if (static_cast<int64_t>(nodeDepth.full()) > 0)
    {
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5a08))
            tmb::decomp::lifted::ld128(call, stackFrame, &vf[4]);
        {
            const uint64_t stackMatrixState = call.read<uint64_t>(stackFrame + 0x10);
            const uint64_t stackFade = stackEoWord.full() >> 32;
            const uint32_t hierHeadRef = as<HierStack>(stackFrame)->children;
            const uint64_t stackCount = stackMatrixState >> 32;
            // type: hierHeadRef HierHeadRef
            const uint32_t head2 = as<HierHeadRef>(hierHeadRef)->head;
            count = static_cast<uint32_t>(stackCount) - 0x1;
            const uint32_t context = as<HierStack>(stackFrame)->context;
            children3 = hierHeadRef + 4;
            nodeFade = static_cast<uint32_t>(stackFade);
            call.leave(t0, count);
            call.leave64(t3, stackFade);
            call.leave(t4, children3);
            matrixFlags.setFull(stackMatrixState);
            currentNode = head2;
            parentContext = context;
        }
        if (static_cast<int64_t>(wide(count)) > 0)
        {
            as<HierStack>(stackFrame)->children = children3;
            nodeBounds = 0 + stackEoWord;
            as<HierStack>(stackFrame)->count = count;
            if (call.checkpoint(32, kNextNode)) return;
            goto nextNode;
        }
    popNext:
        // type: s0 HierScratchpad
        nodeDepth = nodeDepth - 0x1;
        nodeBounds = 0 + stackEoWord;
        stackFrame = stackFrame - 0x30;
        if (call.checkpoint(32, kNextNode)) return;
        goto nextNode;
    }
popDone:
    // type: s0 HierScratchpad
    nodeDepth = nodeDepth - 0x1;
    if (call.checkpoint(32, kFinish)) return;
    goto finish;
ctrlNode:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kHierCtrlNode, kAfterHierCtrlNode, {argIn(a0, currentNode + 0), argIn(a1, scratchpadBase + 0x5c), argIn64(a2, matrixFlags.full() & 0xffffull)})) return;
afterHierCtrlNode:
    // type: s0 HierScratchpad
    currentNode = as<HierScratchpad>(scratchpadBase)->ctrlNext;
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
animTransNode:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kHierAnimTransNode, kAfterHierAnimTransNode, {argIn(a0, currentNode + 0), argIn(a1, parentContext + 0), argIn(a2, scratchpadBase + 0x98)})) return;
afterHierAnimTransNode:
    // type: s0 HierScratchpad
    animTransMade = as<HierScratchpad>(scratchpadBase)->animTransOut;
    call.leave64(t3, matrixFlags.full() & 0xffffull);
    call.leave(t6, 0xc);
    if (animTransMade.full() == 0) { if (call.checkpoint(32, kPopStack)) { return; } goto popStack; }
    call.leave(a1, as<animtransform>(currentNode)->childCount);
    call.leave64(t7, bozo::mult(ctx->hi, ctx->lo, call.reg(t6), call.reg(t3)));
    call.leave(t4, currentNode + 0xd0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5aa0))
        ctx->vi[10] = call.reg(t7) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5aa4))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x30), &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5aa8))
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5aac))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x10), &vf[2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5ab0))
        tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x20), &vf[3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5ab4))
    {
        ctx->pc = 0x1d5ab4;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x670);
    }
    {
        const uint32_t limit12 = as<HierScratchpad>(scratchpadBase)->limit1;
        const uint32_t childrenLeft3 = call.reg(a1) - 0x1;
        boundsWord2 = as<animtransform>(currentNode)->boundsWord;
        const uint32_t newLimit2 = limit12 + 1;
        const uint32_t nextMatrix2 = call.reg(t3) + 1;
        const uint32_t limitHigh3 = newLimit2 << 16;
        siblingsLeft = childrenLeft3;
        stackLimit = newLimit2;
        call.leave(t1, boundsWord2);
        call.leave(t2, limitHigh3);
        matrixSlot = nextMatrix2;
    }
    if (wide(boundsWord2) != 0)
    {
        nodeBounds = boundsWord2 + 0;
    }
animTransPush:
    // type: s0 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->limit1 = stackLimit;
    matrixFlags.setFull(call.reg64(t2) | matrixSlot.full());
    currentNode = as<animtransform>(currentNode)->firstChild;
    if (static_cast<int64_t>(siblingsLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        as<HierStack>(stackFrame + 0x30)->eo = nodeBounds;
        const uint32_t stackDepth4 = nodeDepth + 1;
        call.write<uint32_t>(stackFrame + 0x40, matrixFlags);
        const uint32_t hierStack4 = stackFrame + 0x30;
        // type: hierStack4 HierStack
        as<HierStack>(hierStack4)->count = siblingsLeft;
        as<HierStack>(hierStack4)->fade = nodeFade;
        as<HierStack>(hierStack4)->context = parentContext;
        stackFrame = hierStack4;
        nodeDepth = stackDepth4;
    }
    /* no caches, no pipeline to drain */
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b08))
        call.leaveQuad(t1, &vf[4]);
    tmb::decomp::lifted::st128(call, stackFrame, &call.ctx->r[t1]);
    as<HierStack>(stackFrame)->children = call.reg(t4);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
lightNode:
    // type: s0 HierScratchpad
    call.leave(ra, 0x1d5b20);
    call.leave(a1, as<HierScratchpad>(scratchpadBase)->vu1Context);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1d5b20);
    goto loadMatrix;
lightCall:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kHierLightNode, kAfterHierLightNode, {argIn(a0, currentNode + 0)})) return;
afterHierLightNode:
    // type: s0 HierScratchpad
    if (call.checkpoint(32, kPopStack)) return;
    goto popStack;
particleNode:
    // type: s0 HierScratchpad
    call.leave(ra, 0x1d5b38);
    call.leave(a1, as<HierScratchpad>(scratchpadBase)->vu1Context);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1d5b38);
    goto loadMatrix;
particleCall:
    // type: s0 HierScratchpad
    if (call.callGuest(8, kHierParticleNode, kAfterHierParticleNode, {argIn(a0, currentNode + 0)})) return;
afterHierParticleNode:
    // type: s0 HierScratchpad
    if (call.checkpoint(32, kPopStack)) return;
    goto popStack;
loadMatrix:
    // type: s0 HierScratchpad
    matDepthIndex.setFull(matrixFlags.full() & 0xffffull);
    call.leave(v1, 0xc);
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, matDepthIndex, 0xcu));
    call.leave(v1, 0x3b);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b58))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b5c))
        ctx->vi[11] = 0x3bu & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b60))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b64))
    {
        bozo::vu0::lq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b68))
    {
        bozo::vu0::lq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b6c))
    {
        bozo::vu0::lq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b70))
        tmb::decomp::lifted::st128(call, (scratchpadBase + 0x2c0), &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b74))
        tmb::decomp::lifted::st128(call, (scratchpadBase + 0x2d0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5b78))
        tmb::decomp::lifted::st128(call, (scratchpadBase + 0x2e0), &vf[12]);
    {
        const uint32_t target = call.reg(ra);
        call.leave(a2, scratchpadBase + 0x2c0);
        if (innerDepth)
        {
            switch (target)
            {
            case kBurnManMatrixLoaded:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kBurnManMatrixLoaded))
                    return;
                goto burnManMatrixLoaded;
            case kLightCall:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kLightCall))
                    return;
                goto lightCall;
            case kParticleCall:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kParticleCall))
                    return;
                goto particleCall;
            default:
                break;
            }
        }
        if (recursed && target != 0x1d5370 && target != 0x1d5b20 && target != 0x1d5b38 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
scaleNode:
    // type: s0 HierScratchpad
    scaleChildren.setFull(static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierscale>(currentNode)->childCount))));
    call.leave(a0, currentNode + 0);
    call.leave64(a1, matrixFlags.full() & 0xffffull);
    if (scaleChildren.full() == 0) { if (call.checkpoint(32, kPopStack)) { return; } goto popStack; }
    if (call.callGuest(8, kHierScaleNode, kAfterHierScaleNode))
        return;
afterHierScaleNode:
    // type: s0 HierScratchpad
    {
        const uint64_t childCount = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<hierscale>(currentNode)->childCount)));
        const uint64_t matrixIndex2 = matrixFlags.full() & 0xffffull;
        const uint32_t limit13 = as<HierScratchpad>(scratchpadBase)->limit1;
        const uint32_t childrenAt2 = currentNode + 0x30;
        boundsWord3 = as<hierscale>(currentNode)->boundsWord;
        const uint32_t newLimit3 = limit13 + 1;
        const uint32_t childCountMinus1 = static_cast<uint32_t>(childCount) - 0x1;
        const uint32_t nextMatrix3 = static_cast<uint32_t>(matrixIndex2) + 1;
        siblingsLeft = childCountMinus1;
        stackLimit = newLimit3;
        call.leave(t1, boundsWord3);
        matrixSlot = nextMatrix3;
        call.leave(t4, childrenAt2);
    }
    if (wide(boundsWord3) != 0)
    {
        nodeBounds = boundsWord3 + 0;
    }
scalePush:
    // type: s0 HierScratchpad
    {
        const uint32_t limitHigh4 = stackLimit << 16;
        as<HierScratchpad>(scratchpadBase)->limit1 = stackLimit;
        const uint64_t matrixState2 = wide(limitHigh4) | matrixSlot.full();
        const uint32_t firstChild2 = as<hierscale>(currentNode)->firstChild;
        call.leave(t2, limitHigh4);
        matrixFlags.setFull(matrixState2);
        currentNode = firstChild2;
    }
    if (static_cast<int64_t>(siblingsLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        as<HierStack>(stackFrame + 0x30)->eo = nodeBounds;
        const uint32_t stackDepth5 = nodeDepth + 1;
        call.write<uint32_t>(stackFrame + 0x40, matrixFlags);
        const uint32_t hierStack5 = stackFrame + 0x30;
        // type: hierStack5 HierStack
        as<HierStack>(hierStack5)->count = siblingsLeft;
        as<HierStack>(hierStack5)->fade = nodeFade;
        as<HierStack>(hierStack5)->context = parentContext;
        stackFrame = hierStack5;
        nodeDepth = stackDepth5;
    }
    tmb::decomp::lifted::st128(call, stackFrame, &call.ctx->r[t1]);
    as<HierStack>(stackFrame)->children = call.reg(t4);
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
}
TMB_RESUMES(0x1d51e0, 0x1d5270u, 0x1d5278u, 0x1d5318u, 0x1d5320u, 0x1d5358u, 0x1d5370u, 0x1d5378u, 0x1d5380u, 0x1d53ccu, 0x1d53e4u, 0x1d5418u, 0x1d5430u, 0x1d547cu, 0x1d549cu, 0x1d54bcu, 0x1d54fcu, 0x1d5508u, 0x1d551cu, 0x1d552cu, 0x1d553cu, 0x1d554cu, 0x1d5590u, 0x1d55a8u, 0x1d55b0u, 0x1d55d0u, 0x1d55d8u, 0x1d5608u, 0x1d5638u, 0x1d5644u, 0x1d5670u, 0x1d568cu, 0x1d56c8u, 0x1d56d0u, 0x1d5708u, 0x1d5728u, 0x1d5738u, 0x1d5750u, 0x1d5770u, 0x1d57c0u, 0x1d5808u, 0x1d5834u, 0x1d5858u, 0x1d58c8u, 0x1d58ecu, 0x1d5914u, 0x1d593cu, 0x1d5988u, 0x1d59c4u, 0x1d5a00u, 0x1d5a44u, 0x1d5a54u, 0x1d5a5cu, 0x1d5a6cu, 0x1d5a74u, 0x1d5a84u, 0x1d5ad8u, 0x1d5b18u, 0x1d5b20u, 0x1d5b28u, 0x1d5b30u, 0x1d5b38u, 0x1d5b40u, 0x1d5b48u, 0x1d5b84u, 0x1d5b9cu, 0x1d5bc4u);
TMB_WAITS(0x1d51e0);
