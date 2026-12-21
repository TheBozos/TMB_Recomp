// TMB decompilation: hierc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/HierAlpList.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::HierAlpList;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/HierLight.h"
#include "records/HierParticleEmitter.h"
#include "records/animCharInstance.h"
#include "records/animationOutputBlock.h"
#include "records/animtransform.h"
#include "records/hierctrl.h"
#include "records/hiergroup.h"
#include "records/hierscale.h"
#include "records/hierswitch.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::HierLight;
using tmb::decomp::records::HierParticleEmitter;
using tmb::decomp::records::animCharInstance;
using tmb::decomp::records::animationOutputBlock;
using tmb::decomp::records::animtransform;
using tmb::decomp::records::hierctrl;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierscale;
using tmb::decomp::records::hierswitch;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/AnimChannelValue.h"
#include "records/HierWorldCtx.h"
#include "records/HierHeadRef.h"
#include "records/terrainnode.h"
#include "records/FVector.h"
#include "frames/hierc.h"
#include "records/HierTableSwitch.h"
#include "records/AnimChannelArray.h"
#include "records/hierobject.h"
#include "records/LensFlare.h"
#include "records/HierScratchpad.h"
#include "records/hiertranslate.h"
#include "records/hierrotate.h"
#include "records/HierStack.h"
#include "records/hierlod.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::AnimChannelValue;
using tmb::decomp::records::HierWorldCtx;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::terrainnode;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HierTableSwitch;
using tmb::decomp::records::AnimChannelArray;
using tmb::decomp::records::hierobject;
using tmb::decomp::records::LensFlare;
using tmb::decomp::records::HierScratchpad;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::hierrotate;
using tmb::decomp::records::HierStack;
using tmb::decomp::records::hierlod;

// void hierSetKlod(float klod)
TMB_ROUTINE(0x1d5058, "hierSetKlod__Ff", leaf, none)
{
    sdata->hierKlod = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
}

// float hierGetKlod(void)
TMB_ROUTINE(0x1d5060, "hierGetKlod__Fv", leaf, f0)
{
    const float hierKlod = std::bit_cast<float>(sdata->hierKlod);
    call.retFloat(hierKlod);
}

// void *hierGetBigBufAddr(void)
TMB_ROUTINE(0x1d5068, "hierGetBigBufAddr__Fv", leaf, v0)
{
    call.ret(0x564a80u);
}

// hierDisableFov()
TMB_ROUTINE(0x1d4e48, "hierDisableFov__Fv", leaf, v0)
{
    sdata->gDisableFov = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    call.ret(1u);
}

// void hierSetCsEpNode(_cs *cs, _hierhead *node)
TMB_ROUTINE(0x1d4ed8, "hierSetCsEpNode__FP3_csP9_hierhead", leaf, none)
{
    const uint32_t hierCsPool = call.arg(0);
    // type: hierCsPool HierCsPool
    const uint32_t hierhead = call.arg(1);
    as<HierCsPool>(hierCsPool)->epNode = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(hierhead)));
}

// _cs *hierCsGetList(void)
TMB_ROUTINE(0x1d4f20, "hierCsGetList__Fv", leaf, v0)
{
    const int32_t csListHead = std::bit_cast<int32_t>(sdata->csListHead);
    call.ret(csListHead);
}

// hierSetTraversalCallback(PFP3_csP11_hierobjectPA3_fP8_fvector_v)
TMB_ROUTINE(0x1d4f40, "hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v", leaf, none)
{
    sdata->gTraversalCallback = static_cast<int32_t>(call.arg(0));
}

// int hierSetCameraVehiclePos(_fvector *position, int view)
TMB_ROUTINE(0x1d5028, "hierSetCameraVehiclePos__FP8_fvectori", leaf, v0)
{
    const uint32_t fvector = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const float posX = as<FVector>(fvector)->x;
    element<&GameData::cameraVehiclePos>(((call.arg(1) << 4) + sym::cameraVehiclePos.address)) = std::bit_cast<uint32_t>(static_cast<float>(posX));
    const float posY = as<FVector>(fvector)->y;
    element<&GameData::cameraVehiclePos>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x4u) = std::bit_cast<uint32_t>(static_cast<float>(posY));
    const float posZ = as<FVector>(fvector)->z;
    element<&GameData::cameraVehiclePos>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x8u) = std::bit_cast<uint32_t>(static_cast<float>(posZ));
    call.ret(sym::cameraVehiclePos.address);
    call.retFloat(posY);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::cameraVehiclePos.address)); // a1
    call.leaveF(0, posY);
    call.leaveF(1, posZ);
}

// void hierSetSwitch(_hierswitch *switchNode, int childIndex): a switch node (type 6 in the low 6 bits of its first
// word) shows its child `child` (+8), when it has more than that many (+0xb).
TMB_ROUTINE(0x1d4ff8, "hierSetSwitch__FP11_hierswitchi", leaf, none)
{
    const uint32_t sw = call.arg(0);
    call.leave(3, 6); // v1
    if (call.reg64(4) == 0)
        return;
    call.leave(2, as<hierswitch>(sw)->word & 0x3f);
    if (call.reg(2) != 6)
        return;
    const uint8_t children = as<hierswitch>(sw)->childCount;
    const bool inRange = static_cast<int64_t>(call.reg64(5)) < children;
    call.leave(2, inRange);
    if (inRange)
        as<hierswitch>(sw)->selected = static_cast<uint8_t>(call.arg(1));
}

// int hierRegisterLocator(unsigned int locator, int fxHandle)
TMB_ROUTINE(0x1d4400, "hierRegisterLocator__FUii", leaf, v0)
{
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.arg(0) - 0x1d4cu))) < 0x20ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0x4c0000u);

        // The registers the original leaves.
        call.leave(3, call.arg(0) - 0x1d4cu); // v1
    }
    else
    {
        element<&GameData::fxToKill>(((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        call.ret(sym::FxToKill.address);

        // The registers the original leaves.
        call.leave(3, ((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address)); // v1
    }
}

// int hierCsPtLightMe(_cs *cs, int lightMe)
TMB_ROUTINE(0x1d4ee0, "hierCsPtLightMe__FP3_csi", leaf, v0)
{
    // type: a0 HierCsPool
    if (call.arg64(0) == 0)
    {
        call.ret(1u);
    }
    else
    {
        // type: a0 HierCsPool
        as<HierCsPool>(call.arg(0))->ptLightMe = 1;
        call.ret(1u);
    }
}

// void hierSetCsDrawMe(_cs *cs, unsigned char drawMe)
TMB_ROUTINE(0x1d4f28, "hierSetCsDrawMe__FP3_csUc", leaf, none)
{
    const uint32_t hierCsPool = call.arg(0);
    // type: hierCsPool HierCsPool
    // type: a0 HierCsPool
    const uint32_t arg1 = call.arg(1);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
    else
    {
        // type: a0 HierCsPool
        as<HierCsPool>(hierCsPool)->drawMe = std::bit_cast<uint8_t>(static_cast<int8_t>(static_cast<int8_t>((call.arg(1) & 0xffu))));

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
}

// _cs *csCreate(void): the next coordinate system from the pool (hierCsPool, 0xa0 bytes each, 800 of them; gNextCs
// counts them out), initialised (hierInitCs); none when they are all used. s0 the new one.
TMB_ROUTINE(0x1d4e58, "csCreate__Fv", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kInitCs = 0x1d4f48, kInitialised = 0x1d4e8c;
    const RegVar csOffset{call, s0}; // s0, role 1
    const RegVar createdCs{call, s0}; // s0, role 2
    auto *ctx = call.ctx;
    if (call.from != kInitialised)
    {
        const int32_t next = std::bit_cast<int32_t>(sdata->gNextCs);
        call.leave(v1, static_cast<uint32_t>(next));
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, next < 800);
        if (next >= 800)
        {
            call.leave(v0, 0);
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        }
        call.leave(v0, sym::hierCsPool);
        csOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(next), 0xa0));
        createdCs = csOffset + sym::hierCsPool;
        if (call.callGuest(8, kInitCs, kInitialised, {argIn64(a0, createdCs.full())}))
            return;
    }
    {
        const uint32_t gNextCs = sdata->gNextCs + 1;
        const uint64_t newCs = createdCs.full();
        sdata->gNextCs = gNextCs;
        call.leave64(v0, newCs);
        call.leave(v1, gNextCs);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4e58, 0x1d4e8cu);

// void hierCsAddToCsList(_cs *cs): the coordinate system put at the head of the list (csListHead, linked by +0x90); a
// null one is reported (printf of the message at 0x4f2a10, tail-jumped to).
TMB_ROUTINE(0x1d4eb8, "hierCsAddToCsList__FP3_cs", calls, none)
{
    const uint32_t hierCsPool = call.arg(0);
    // type: hierCsPool HierCsPool
    enum
    {
        v0 = 2, a0 = 4
    };
    const RegVar oldHead{call, v0}; // v0, role 1
    oldHead = sdata->csListHead;
    const uint32_t cs = hierCsPool;
    if (cs == 0)
    {
        call.leave(a0, 0x4f2a10);
        call.tailGuest(0x21d1c8);
        return;
    }
    sdata->csListHead = cs;
    as<HierCsPool>(cs)->next = oldHead;
}

// int hierGetLastGSCtx(void): lastGsCtx.
TMB_ROUTINE(0x1d28e8, "hierGetLastGSCtx__Fv", leaf, v0)
{
    call.ret(sdata->lastGsCtx);
}
TMB_WAITS(0x1d28e8);

// void hierCharInstNode(_animCharInstance *inst, _hierstack *stack, _hierhead **next): an instance with a hierarchy
// (+0x28) has it pushed: hierPushAsm(inst + 0x2c, stack +0x10 (u16), hierarchy, stack +0x12 (u16), stack +0x18,
// stack +0x1c (float), inst), jumped to.
TMB_ROUTINE(0x1d4118, "hierCharInstNode__FP17_animCharInstanceP10_hierstackPP9_hierhead", calls, none)
{
    uint32_t childCount;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kPush = 0x1d4858;
    const RegVar stackCopy{call, v0}; // v0, role 1
    const RegVar charInst{call, a0}; // a0, role 0
    childCount = as<animCharInstance>(charInst)->childCount;
    call.leave(a2, childCount);
    stackCopy.setFull(call.reg64(a1));
    if (wide(childCount) == 0)
        return;
    const uint32_t stack = stackCopy;
    call.move(t1, a0);
    call.ctx->fu[12] = as<HierStack>(stack)->fade;
    call.jumpGuest(kPush, {argIn(a1, as<HierStack>(stack)->matDepth), argIn(a0, charInst + 0x2c), argIn(a3, as<HierStack>(stack)->eoIndex), argIn(t0, as<HierStack>(stack)->eo)});
}

// void hierTerrainNode(_terrainnode *node, _hierhead **next, _hierstack *stack): the next node (+0xbc) kept in *next;
// a node with more than one entry (+4) has the rest pushed: hierPushAsm(node + 0xc0, stack +0x10 (u16), entries - 1,
// stack +0x12 (u16), stack +0x18, stack +0x1c (float), stack +0x20), jumped to. t2 the stack.
TMB_ROUTINE(0x1d4148, "hierTerrainNode__FP12_terrainnodePP9_hierheadP10_hierstack", calls, none)
{
    uint32_t restCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kPush = 0x1d4858;
    const RegVar terrainNode{call, a0}; // a0, role 0
    const RegVar nextOut{call, a1}; // a1, role 0
    const RegVar stackIn{call, a2}; // a2, role 0
    const RegVar stackSaved{call, t2}; // t2, role 1
    const uint32_t node = terrainNode;
    {
        const uint32_t firstChild = as<terrainnode>(node)->firstChild;
        const uint64_t hierstack = stackIn.full();
        const uint32_t childCount = as<terrainnode>(node)->childCount;
        restCount = childCount - 1;
        // type: a1 HierHeadRef
        as<HierHeadRef>(nextOut)->head = firstChild;
        call.leave(v0, firstChild);
        call.leave(v1, childCount);
        call.leave(a2, restCount);
        stackSaved.setFull(hierstack);
    }
    if (wide(restCount) == 0)
        return;
    const uint32_t stack = stackSaved;
    call.leave(t1, as<HierStack>(stack)->context);
    call.leave(a0, node + 0xc0);
    call.leave(a1, as<HierStack>(stack)->matDepth);
    call.leave(a3, as<HierStack>(stack)->eoIndex);
    call.leave(t0, as<HierStack>(stack)->eo);
    call.ctx->fu[12] = as<HierStack>(stack)->fade;
    call.jumpGuest(kPush);
}

// void hierCsPoolInit(void): the pool's count (gNextCs) and the cs list (csListHead) cleared, the cs list array set
// up (InitCsListArray), g_largeCsList cleared.
TMB_ROUTINE(0x1d4ef8, "hierCsPoolInit__Fv", calls, none)
{
    enum
    {
        ra = 31
    };
    enum : uint32_t
    {
        kInitCsListArray = 0x201d70, kDone = 0x1d4f0c
    };
    if (call.from != kDone)
    {
        sdata->gNextCs = 0;
        call.open64(0x10, {{ra, 0}});
        sdata->csListHead = 0;
        if (call.callGuest(8, kInitCsListArray, kDone))
            return;
    }
    sdata->g_largeCsList = 0;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1d4ef8, 0x1d4f0cu);

// void hierInitCs(_cs *cs): a coordinate system cleared: +0 and +0x90 (the list link) 0, the bytes +0xc..+0xf 0,
// +0x60.. +0x68 0, the bytes +8..+0xb 0x80; its matrix at +0x20 the unit one (mathfUnitMatrix); then +0x94 1.0f,
// +0x10..+0x18 0, +0x70..+0x7c -1, +0x80..+0x8c 1.0f, the bytes +0x9c..+0x9f 0xff. s0 the cs.
TMB_ROUTINE(0x1d4f48, "hierInitCs__FP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUnitMatrix = 0x1db098, kUnit = 0x1d4f98
    };
    constexpr uint32_t kFrame = 0x20, kOne = 0x3f800000;
    const RegVar csIn{call, a0}; // a0, role 0
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kUnit)
    {
        call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t csArg = csIn.full();
            hierCsPool = static_cast<uint32_t>(csArg);
            call.leave(v0, 0x80);
            call.leave64(s0, csArg);
        }
        const uint32_t cs = hierCsPool;
        as<HierCsPool>(cs)->epNode = 0;
        call.leave(a0, cs + 0x20);
        as<HierCsPool>(cs)->drawMe = 0;
        as<HierCsPool>(cs)->collideMe = 0;
        as<HierCsPool>(cs)->viewBits = 0;
        as<HierCsPool>(cs)->ptLightMe = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        as<HierCsPool>(cs)->next = 0;
        as<HierCsPool>(cs)->pitch = 0;
        as<HierCsPool>(cs)->roll = 0;
        as<HierCsPool>(cs)->yaw = 0;
        as<HierCsPool>(cs)->colorA = 0x80;
        as<HierCsPool>(cs)->colorR = 0x80;
        as<HierCsPool>(cs)->colorG = 0x80;
        as<HierCsPool>(cs)->colorB = 0x80;
        if (call.callGuest(8, kUnitMatrix, kUnit))
            return;
    }
    const uint32_t cs = hierCsPool;
    call.leave(at, kOne);
    call.ctx->fu[0] = kOne;
    call.leave(v0, 0xffffffff);
    as<HierCsPool>(cs)->ownerView[3] = 0xff;
    as<HierCsPool>(cs)->otherViewScale = kOne;
    as<HierCsPool>(cs)->positionX = 0;
    as<HierCsPool>(cs)->positionY = 0;
    as<HierCsPool>(cs)->positionZ = 0;
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(cs + 0x70 + 4 * i, 0xffffffff);
    for (uint32_t i = 0; i < 4; ++i)
        call.write<uint32_t>(cs + 0x80 + 4 * i, kOne);
    as<HierCsPool>(cs)->ownerView[0] = 0xff;
    as<HierCsPool>(cs)->ownerView[1] = 0xff;
    as<HierCsPool>(cs)->ownerView[2] = 0xff;
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4f48, 0x1d4f98u);

// void hierKillLocator(int locator, unsigned int *word): the locator's effect (FxToKill[locator]) killed
// (particleKillFx), the word's address kept there instead, and the locator put in the word's bits 18 and up (its low 18
// bits kept). s0 the slot, s1 the word, s2 the locator.
TMB_ROUTINE(0x1d4390, "hierKillLocator", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kKillFx = 0x1e70b0, kKilled = 0x1d43c4
    };
    constexpr uint32_t kFrame = 0x40;
    const RegVar locatorIn{call, a0}; // a0, role 0
    const RegVar wordIn{call, a1}; // a1, role 0
    const RegVar fxSlot{call, s0}; // s0, role 1
    const RegVar locatorWord{call, s1}; // s1, role 1
    const RegVar locatorIndex{call, s2}; // s2, role 1
    uint32_t word2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t slot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t locator = call.reg(s2); // what s2 holds (a resume re-enters here)
    if (call.from != kKilled)
    {
        call.open64(kFrame, {{s2, 0x20}, {s0, 0}, {s1, 0x10}, {ra, 0x30}});
        {
            const uint32_t fxToKillBase = sym::FxToKill;
            const uint64_t locator2 = locatorIn.full();
            const uint32_t slotAt = (static_cast<uint32_t>(locator2) << 2) + sym::FxToKill;
            const uint64_t wordArg = wordIn.full();
            const uint32_t fxToKill = element<&GameData::fxToKill>(slotAt);
            call.leave(v0, fxToKillBase);
            call.leave(a0, fxToKill);
            fxSlot = slotAt;
            slot = fxSlot;
            locatorWord.setFull(wordArg);
            word2Saved = locatorWord;
            locatorIndex.setFull(locator2);
            locator = locatorIndex;
        }
        if (call.callGuest(8, kKillFx, kKilled))
            return;
    }
    {
        const uint32_t wordAt = word2Saved;
        // type: word IntCell
        element<&GameData::fxToKill>(slot) = wordAt;
        const uint32_t taggedValue = (as<IntCell>(wordAt)->value & 0x3ffff) | (locator << 18);
        as<IntCell>(wordAt)->value = taggedValue;
        call.leave(v0, taggedValue);
        call.leave(v1, 0x3ffff);
    }
    call.close64(kFrame, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4390, 0x1d43c4u);

// void hierClearLocatorListForReplay(void): every slot of FxToKill (32) emptied (-1); a slot holding a word's address
// (not below 0x40, not -1) has that word's locator (its bits 18 and up) moved up by 0x1d4c. a0 the slot's value, a1
// the slot, a2 -1, a3 0x3ffff, t0 the end.
TMB_ROUTINE(0x1d4428, "hierClearLocatorListForReplay__Fv", calls, none)
{
    uint32_t moreSlots;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x1d4448;
    const RegVar slotWord{call, a0}; // a0, role 1
    const RegVar smallWord{call, v0}; // v0, role 2
    const RegVar emptySlot{call, a2}; // a2, role 1
    const RegVar locatorMask{call, a3}; // a3, role 1
    const RegVar slotsEndAt{call, t0}; // t0, role 1
    const RegVar slotCursor{call, a1}; // a1
    if (call.from != kNext)
    {
        {
            const uint32_t firstSlot = sym::FxToKill;
            const uint32_t slotsEnd = sym::FxToKill + 0x80;
            const uint32_t firstValue = call.read<uint32_t>(firstSlot);
            call.leave(v0, 0x4c0000);
            slotWord = firstValue;
            slotCursor = firstSlot;
            emptySlot = 0xffffffffu;
            locatorMask = 0x3ffff;
            slotsEndAt = slotsEnd;
        }
    }
    for (;;)
    {
        smallWord = slotWord.full() < 0x40;
        if (smallWord.full() == 0 && slotWord.full() != emptySlot.full())
        {
            {
                const uint32_t wordAt = slotWord;
                // type: word IntCell
                const uint32_t wordValue = call.read<uint32_t>(wordAt);
                const uint32_t movedLocator = ((wordValue >> 18) + 0x1d4c) << 18;
                const uint32_t movedValue = (wordValue & locatorMask) | movedLocator;
                as<IntCell>(wordAt)->value = movedValue;
                call.leave(v1, movedValue);
            }
        }
        {
            call.write<uint32_t>(slotCursor, emptySlot);
            const uint32_t nextSlot = slotCursor + 4;
            moreSlots = static_cast<int32_t>(nextSlot) < static_cast<int32_t>(slotsEndAt);
            call.leave(v0, moreSlots);
            slotCursor = nextSlot;
        }
        if (wide(moreSlots) == 0)
            return;
        call.leave(a0, call.read<uint32_t>(slotCursor));
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1d4428, 0x1d4448u);

// void hierInit(void): farPlaneDist 4096.0f, hierClipRange 5.0f, hierKlod 1.0f; worldCtx's four 0xf0-byte entries
// have their first four words cleared; every FxToKill slot emptied (-1, from the last); gDisableFov cleared; the cs
// pool set up (hierCsPoolInit); then ctxSetUpGSCtx, jumped to.
TMB_ROUTINE(0x1d4c88, "hierInit__Fv", calls, none)
{
    uint32_t moreEntries;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kCsPoolInit = 0x1d4ef8, kSetUpGSCtx = 0x201cd0, kClearCtx = 0x1d4cc0, kClearFx = 0x1d4cf8, kPooled = 0x1d4d1c
    };
    constexpr uint32_t kFrame = 0x10, kFar = 0x45800000, kClip = 0x40a00000, kOne = 0x3f800000;
    const RegVar fxSlotAt{call, v0}; // v0, role 2
    const RegVar ctxEntry{call, v1}; // v1, role 1
    const RegVar fxLeft{call, v1}; // v1, role 4
    const RegVar ctxEnd{call, a0}; // a0, role 1
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kClearCtx:
        goto clearCtx;
    case kClearFx:
        goto clearFx;
    case kPooled:
        goto pooled;
    default:
        break;
    }
    f[2] = kFar;
    call.open64(kFrame, {{ra, 0}});
    f[1] = kClip;
    call.leave(at, kOne);
    f[0] = kOne;
    ctxEntry = sym::worldCtx;
    ctxEnd = sym::worldCtx + 0x3c0;
    sdata->farPlaneDist = f[2];
    sdata->hierClipRange = f[1];
    sdata->hierKlod = f[0];
clearCtx:
    {
        element<&GameData::worldCtx>(ctxEntry + 0x4) = 0;
        element<&GameData::worldCtx>(ctxEntry + 0x8) = 0;
        element<&GameData::worldCtx>(ctxEntry + 0xc) = 0;
        element<&GameData::worldCtx>(ctxEntry) = 0;
        const uint32_t nextEntry = ctxEntry + 0xf0;
        moreEntries = static_cast<int32_t>(nextEntry) < static_cast<int32_t>(ctxEnd);
        call.leave(v0, moreEntries);
        call.leave(v1, nextEntry);
    }
    if (wide(moreEntries) != 0)
    {
        if (call.checkpoint(32, kClearCtx))
            return;
        goto clearCtx;
    }
    call.leave(a0, 0xffffffff);
    fxSlotAt = sym::FxToKill + 0x7c;
    call.leave(v1, 0x1f);
clearFx:
    element<&GameData::fxToKill>(fxSlotAt) = call.reg(a0);
    fxLeft = call.reg(v1) - 1;
    call.leave(v0, fxSlotAt - 4);
    if (static_cast<int64_t>(fxLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kClearFx))
            return;
        goto clearFx;
    }
    sdata->gDisableFov = 0;
    if (call.callGuest(8, kCsPoolInit, kPooled))
        return;
pooled:
    call.close64(kFrame, {{ra, 0}});
    call.jumpGuest(kSetUpGSCtx);
}
TMB_RESUMES(0x1d4c88, 0x1d4cc0u, 0x1d4cf8u, 0x1d4d1cu);
TMB_WAITS(0x1d4c88);

// void hierBurnManKludge(_hiergroup *node, int view, float (*matrix)[4]): the burning man's point: the VU0's eo vector
// (vu0GetEoAsm into sp) through the matrix (the routine at 0x1da298, into sp + 0x10), plus the view's translation
// (viewGetTrans; mathfAddVector), given to particleSetBurningManPoint with the node's bits 7..17 (+0). s0 sp + 0x10,
// s1 the matrix, s2 the view, s3 the node.
TMB_ROUTINE(0x1d4188, "hierBurnManKludge", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetEo = 0x1d5090, kTransform = 0x1da298, kViewGetTrans = 0x1fd1b0, kAddVector = 0x1daef0,
        kSetBurningMan = 0x1e38f0, kGotEo = 0x1d41b4, kTransformed = 0x1d41c8, kGotTrans = 0x1d41d0,
        kAdded = 0x1d41e0, kDone = 0x1d41f4
    };
    constexpr uint32_t kFrame = 0x70;
    const RegVar viewTrans{call, v0}; // v0, role 3
    const RegVar burnNodeIn{call, a0}; // a0, role 0
    const RegVar burnPoint{call, s0}; // s0, role 1
    const RegVar burnNode{call, s3}; // s3, role 1
    uint32_t node = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case kGotEo:
        goto gotEo;
    case kTransformed:
        goto transformed;
    case kGotTrans:
        goto gotTrans;
    case kAdded:
        goto added;
    case kDone:
        goto done;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
    burnNode.setFull(burnNodeIn.full());
    node = burnNode;
    call.move(s2, a1);
    call.move(s1, a2);
    if (call.callGuest(8, kGetEo, kGotEo, {argIn(a0, call.sp())}))
        return;
gotEo:
    burnPoint = call.sp() + 0x10;
    if (call.callGuest(8, kTransform, kTransformed, {argIn64(a0, call.reg64(s1)), argIn64(a2, burnPoint.full()), argIn(a1, call.sp())}))
        return;
transformed:
    if (call.callGuest(8, kViewGetTrans, kGotTrans, {argIn64(a0, call.reg64(s2))}))
        return;
gotTrans:
    if (call.callGuest(8, kAddVector, kAdded, {argIn64(a0, burnPoint.full()), argIn64(a1, burnPoint.full()), argIn64(a2, viewTrans.full())}))
        return;
added:
    if (call.callGuest(8, kSetBurningMan, kDone, {argIn64(a0, burnPoint.full()), argIn(a1, (as<hiergroup>(node)->word >> 7) & 0x7ff)}))
        return;
done:
    call.close64(kFrame, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1d4188, 0x1d41b4u, 0x1d41c8u, 0x1d41d0u, 0x1d41e0u, 0x1d41f4u);
TMB_WAITS(0x1d4188);

// int hierTranslateNode(_hiertranslate *node, _hierstackinfo *info, _hierstack *stack, _hierhead **next): a node with
// children (+8, u16) adds its translation (+0x10; vu0AddTranslateAsm), counts an eo (eoCnt, its low half into stack
// +0x12), its own eo (+4) kept in stack +0x18 when it has one; the first child (+0x1c) into *next, the others pushed
// (hierPushAsm(node + 0x20, stack +0x10 (u16), children - 1, eoCnt, stack +0x18, stack +0x1c (float), stack +0x20)).
// 1 when it had children, else 0. s0 the node, s1 the stack, s2 next.
TMB_ROUTINE(0x1d3d58, "hierTranslateNode__FP14_hiertranslateP14_hierstackinfoP10_hierstackPP9_hierhead", calls, v0)
{
    uint32_t restCount;
    uint32_t childCountHalf;
    uint32_t eo;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kAddTranslate = 0x1d5098, kPush = 0x1d4858, kTranslated = 0x1d3d88, kPushed = 0x1d3dd8
    };
    constexpr uint32_t kFrame = 0x40;
    const RegVar translateIn{call, a0}; // a0, role 0
    const RegVar stackIn{call, a2}; // a2, role 0
    const RegVar nextOut{call, a3}; // a3, role 0
    const RegVar translateNode{call, s0}; // s0, role 1
    uint32_t nodeKeptSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hierstack = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case kTranslated:
        goto translated;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        {
            const uint64_t next = nextOut.full();
            const uint64_t hiertranslate2 = translateIn.full();
            childCountHalf = as<hiertranslate>(static_cast<uint32_t>(hiertranslate2))->childCountHalf;
            const uint64_t stack2 = stackIn.full();
            const uint64_t nodeKept = hiertranslate2;
            const uint64_t stackKept = stack2;
            hierstack = static_cast<uint32_t>(stackKept);
            const uint64_t nextKept = next;
            hierHeadRef = static_cast<uint32_t>(nextKept);
            call.leave(v0, childCountHalf);
            translateNode.setFull(nodeKept);
            nodeKeptSaved = translateNode;
            call.leave64(s1, stackKept);
            call.leave64(s2, nextKept);
        }
    }
    if (wide(childCountHalf) == 0)
        goto done;
    if (call.callGuest(8, kAddTranslate, kTranslated, {argIn(a0, nodeKeptSaved + 0x10)}))
        return;
translated:
    {
        const uint32_t node = nodeKeptSaved, stack = hierstack;
        {
            // type: node hiertranslate
            const uint32_t eoCnt = sdata->eoCnt + 1;
            eo = as<hiertranslate>(node)->eo;
            sdata->eoCnt = eoCnt;
            const uint32_t eoCntHalf = call.read<uint16_t>(sym::eoCnt);
            call.write<uint16_t>(stack + 0x12, static_cast<uint16_t>(eoCntHalf));
            call.leave(v0, eoCnt);
            call.leave(v1, eoCntHalf);
            call.leave(a0, eo);
        }
        if (wide(eo) != 0)
            call.write<uint32_t>(stack + 0x18, eo);
        {
            const uint32_t firstChild = as<hiertranslate>(node)->firstChild;
            const uint32_t childCountHalf2 = as<hiertranslate>(node)->childCountHalf;
            restCount = childCountHalf2 - 1;
            // type: s2 HierHeadRef
            as<HierHeadRef>(hierHeadRef)->head = firstChild;
            call.leave(v0, firstChild);
            call.leave(v1, childCountHalf2);
            call.leave(a2, restCount);
        }
        if (static_cast<int64_t>(wide(restCount)) <= 0)
            goto pushed;
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, node + 0x20);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.leave(a3, sdata->eoCnt);
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3d58, 0x1d3d88u, 0x1d3dd8u);
TMB_WAITS(0x1d3d58);

// int hierRotateNode(_hierrotate *node, _hierstack *stack, _hierhead **next): a node with children (+8, u16) applies its
// rotation (+0x10; vu0HierRotateAsm with stack +0x10 (u16)), counts an eo (eoCnt, its low half into stack +0x12), its
// own eo (+4) kept in stack +0x18 when it has one, stack +0x10 counted up; the first child (+0x50) into *next, the
// others pushed after the VU0 is done (vu0WaitForIt; hierPushAsm(node + 0x54, stack +0x10, children - 1, eoCnt, stack
// +0x18, stack +0x1c (float), stack +0x20)). 1 when it had children, else 0. s0 the stack, s1 the node, s2 the others'
// count, s3 next.
TMB_ROUTINE(0x1d3e00, "hierRotateNode__FP11_hierrotateP10_hierstackPP9_hierhead", calls, v0)
{
    uint32_t nodeEo;
    uint32_t childCountHalf;
    uint32_t restCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRotate = 0x1d47f8, kWaitVu0 = 0x1d5080, kPush = 0x1d4858, kRotated = 0x1d3e38, kWaited = 0x1d3e80,
        kPushed = 0x1d3ea0
    };
    constexpr uint32_t kFrame = 0x50;
    const RegVar rotateIn{call, a0}; // a0, role 0
    const RegVar stackIn{call, a1}; // a1, role 0
    const RegVar nextOut{call, a2}; // a2, role 0
    const RegVar rotateNode{call, s1}; // s1, role 1
    uint32_t nodeKeptSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierstack = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case kRotated:
        goto rotated;
    case kWaited:
        goto waited;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x40}, {s2, 0x20}});
    {
        {
            const uint64_t next = nextOut.full();
            const uint64_t hierrotate2 = rotateIn.full();
            childCountHalf = as<hierrotate>(static_cast<uint32_t>(hierrotate2))->childCountHalf;
            const uint64_t stack2 = stackIn.full();
            const uint64_t stackKept = stack2;
            hierstack = static_cast<uint32_t>(stackKept);
            const uint64_t nodeKept = hierrotate2;
            const uint64_t nextKept = next;
            hierHeadRef = static_cast<uint32_t>(nextKept);
            call.leave(v0, childCountHalf);
            call.leave64(s0, stackKept);
            rotateNode.setFull(nodeKept);
            nodeKeptSaved = rotateNode;
            call.leave64(s3, nextKept);
        }
    }
    if (wide(childCountHalf) == 0)
        goto done;
    if (call.callGuest(8, kRotate, kRotated, {argIn(a1, as<HierStack>(hierstack)->matDepth), argIn(a0, nodeKeptSaved + 0x10)}))
        return;
rotated:
    {
        const uint32_t node = nodeKeptSaved, stack = hierstack;
        {
            // type: node hierrotate
            const uint32_t eoCnt = sdata->eoCnt + 1;
            nodeEo = call.read<uint32_t>(node + 4);
            sdata->eoCnt = eoCnt;
            const uint32_t eoCntHalf = call.read<uint16_t>(sym::eoCnt);
            call.write<uint16_t>(stack + 0x12, static_cast<uint16_t>(eoCntHalf));
            call.leave(v0, eoCnt);
            call.leave(v1, eoCntHalf);
            call.leave(a0, nodeEo);
        }
        if (wide(nodeEo) != 0)
            call.write<uint32_t>(stack + 0x18, nodeEo);
        {
            const uint32_t matDepthUp = call.read<uint16_t>(stack + 0x10) + 1;
            const uint32_t childCountHalf2 = as<hierrotate>(node)->childCountHalf;
            const uint32_t firstChild = as<hierrotate>(node)->firstChild;
            restCount = childCountHalf2 - 1;
            call.write<uint16_t>(stack + 0x10, static_cast<uint16_t>(matDepthUp));
            // type: s3 HierHeadRef
            as<HierHeadRef>(hierHeadRef)->head = firstChild;
            call.leave(v0, matDepthUp);
            call.leave(v1, childCountHalf2);
            call.leave(a0, firstChild);
            call.leave(s2, restCount);
        }
        if (static_cast<int64_t>(wide(restCount)) <= 0)
            goto pushed;
        if (call.callGuest(8, kWaitVu0, kWaited))
            return;
    }
waited:
    {
        const uint32_t stack = hierstack;
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, nodeKeptSaved + 0x54);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.move(a2, s2);
        call.leave(a3, sdata->eoCnt);
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3e00, 0x1d3e38u, 0x1d3e80u, 0x1d3ea0u);

// int hierGroupNode(_hiergroup *node, _hierstack *stack, _hierhead **next, int view): the burning man's group (its
// first word's top 14 bits 0x2f28 << 2) only places the burning man (hierBurnManKludge with the matrix of stack +0x10,
// hierGetMatStackAsm), 0. Otherwise a group with children (+8, u16) and its flag +0xa bit 0 is tested against the view
// (hierFovTest2Asm on +0x10 with stack +0x10; vu0FovTestResAsm unless flag bit 2): when seen, its eo (+4) kept in
// stack +0x18 when it has one, the first child (+0x20) into *next, the others pushed (hierPushAsm(node + 0x24, stack
// +0x10, children - 1, stack +0x12, stack +0x18, stack +0x1c (float), stack +0x20)), 1; else 0. s0 the node, s1 the
// stack, s2 the view, s3 next.
TMB_ROUTINE(0x1d3878, "hierGroupNode__FP10_hiergroupP10_hierstackPP9_hierheadi", calls, v0)
{
    uint32_t boundsWord;
    uint32_t restCount;
    uint32_t burnManGroup;
    uint32_t groupType;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetMatStack = 0x201eec, kBurnMan = 0x1d4188, kFovTest = 0x201ed0, kFovResult = 0x1d4820, kPush = 0x1d4858,
        kGotMatrix = 0x1d38bc, kBurnt = 0x1d38cc, kTested = 0x1d38fc, kSeen = 0x1d3914, kPushed = 0x1d3958
    };
    constexpr uint32_t kFrame = 0x50, kBurnManGroup = 0x2f280000, kTypeMask = 0xfffc0000;
    const RegVar stackMatrix{call, v0}; // v0, role 2
    const RegVar testableBit{call, v0}; // v0, role 6
    const RegVar alwaysBit{call, v0}; // v0, role 9
    const RegVar fovSeen{call, v0}; // v0, role 11
    const RegVar groupIn{call, a0}; // a0, role 0
    const RegVar stackIn{call, a1}; // a1, role 0
    const RegVar nextOut{call, a2}; // a2, role 0
    const RegVar viewIn{call, a3}; // a3, role 0
    const RegVar groupNode{call, s0}; // s0, role 1
    uint32_t nodeKeptSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hierstack = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierHeadRef = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case kGotMatrix:
        goto gotMatrix;
    case kBurnt:
        goto burnt;
    case kTested:
        goto tested;
    case kSeen:
        goto seen;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    {
        {
            burnManGroup = kBurnManGroup;
            const uint64_t next = nextOut.full();
            const uint64_t view = viewIn.full();
            const uint64_t hiergroup2 = groupIn.full();
            const uint32_t typeMask = kTypeMask;
            groupType = as<hiergroup>(static_cast<uint32_t>(hiergroup2))->word & kTypeMask;
            const uint64_t stack2 = stackIn.full();
            const uint64_t nodeKept = hiergroup2;
            const uint64_t stackKept = stack2;
            hierstack = static_cast<uint32_t>(stackKept);
            const uint64_t viewKept = view;
            const uint64_t nextKept = next;
            hierHeadRef = static_cast<uint32_t>(nextKept);
            call.leave(v0, burnManGroup);
            call.leave(v1, groupType);
            call.leave(a0, typeMask);
            groupNode.setFull(nodeKept);
            nodeKeptSaved = groupNode;
            call.leave64(s1, stackKept);
            call.leave64(s2, viewKept);
            call.leave64(s3, nextKept);
        }
    }
    if (wide(groupType) == wide(burnManGroup))
    {
        if (call.callGuest(8, kGetMatStack, kGotMatrix, {argIn(a0, as<HierStack>(hierstack)->matDepth)}))
            return;
    gotMatrix:
        if (call.callGuest(8, kBurnMan, kBurnt, {argIn64(a0, groupNode.full()), argIn64(a1, call.reg64(s2)), argIn64(a2, stackMatrix.full())}))
            return;
    burnt:
        call.leave(v0, 0);
        goto done;
    }
    {
        const uint32_t node = nodeKeptSaved;
        const bool empty = as<hiergroup>(node)->childCount == 0;
        call.leave(v0, 0);
        if (empty)
            goto done;
        testableBit = as<hiergroup>(node)->flags & 1;
        const bool testable = testableBit.full() != 0;
        call.leave(v0, 0);
        if (!testable)
            goto done;
        if (call.callGuest(8, kFovTest, kTested, {argIn(a1, as<HierStack>(hierstack)->matDepth), argIn(a0, node + 0x10)}))
            return;
    }
tested:
    {
        alwaysBit = as<hiergroup>(nodeKeptSaved)->flags & 4;
        const bool always = alwaysBit.full() != 0;
        call.leave(v0, 1);
        if (always)
            goto seen;
        if (call.callGuest(8, kFovResult, kSeen))
            return;
    }
seen:
    {
        const bool hidden = fovSeen.full() == 0;
        call.leave(v0, 0);
        if (hidden)
            goto done;
        const uint32_t node = nodeKeptSaved, stack = hierstack;
        // type: node hiergroup
        boundsWord = as<hiergroup>(node)->boundsWord;
        call.leave(v0, boundsWord);
        if (wide(boundsWord) != 0)
            call.write<uint32_t>(stack + 0x18, boundsWord);
        {
            const uint32_t firstChild = as<hiergroup>(node)->firstChild;
            const uint32_t childCount = as<hiergroup>(node)->childCount;
            restCount = childCount - 1;
            // type: s3 HierHeadRef
            as<HierHeadRef>(hierHeadRef)->head = firstChild;
            call.leave(v0, firstChild);
            call.leave(v1, childCount);
            call.leave(a2, restCount);
        }
        if (static_cast<int64_t>(wide(restCount)) <= 0)
            goto pushed;
        call.leave(t1, call.read<uint32_t>(stack + 0x20));
        call.leave(a0, node + 0x24);
        call.leave(a1, call.read<uint16_t>(stack + 0x10));
        call.leave(a3, call.read<uint16_t>(stack + 0x12));
        call.leave(t0, call.read<uint32_t>(stack + 0x18));
        call.ctx->fu[12] = call.read<uint32_t>(stack + 0x1c);
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
done:
    call.close64(kFrame, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d3878, 0x1d38bcu, 0x1d38ccu, 0x1d38fcu, 0x1d3914u, 0x1d3958u);
TMB_WAITS(0x1d3878);

// int hierLod(_hierlod *lod, float distance, _hierhead **next, _hierstack *stack, _hierstackinfo *info): the first of
// the lod's levels (+4 their count, u16; 16 bytes each from +0x20: its near distance, its far one, its node) whose far
// distance is beyond the given one: its node into *next, the lod's eo (+8) kept in stack +0x18 when it has one. Past
// its near distance (when positive) and with a level after it, the two are blended: t = 1 - (d - near) / (far - near);
// over 0.5 the next level's node goes to *next and this one is pushed with weight 2 * (1 - t), else this one stays and
// the next is pushed with weight 2t (hierPushAsm(level's node address, stack +0x10, 1, stack +0x12, stack +0x18, 1.0f,
// stack +0x20), the weight in stack +0x1c); the last level keeps t in stack +0x1c. 1 when a level was found, else 0.
// a2 the level, a3 the lod, t1 the count, t2 the stack, t3 next, f3 the distance.
TMB_ROUTINE(0x1d4960, "hierLod__FP8_hierlodfPP9_hierheadP10_hierstackP14_hierstackinfo", calls, v0)
{
    uint32_t rangeSpan;
    uint32_t pastNear;
    uint32_t rangeFrac;
    uint32_t fade;
    uint32_t oneMinusFade;
    uint32_t boundsWord;
    uint32_t levelCount;
    uint32_t moreLevels;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, ra = 31
    };
    enum : uint32_t
    {
        kPush = 0x1d4858, kLevel = 0x1d4990, kPushed = 0x1d4a84
    };
    constexpr uint32_t kFrame = 0x10, kOne = 0x3f800000, kHalf = 0x3f000000;
    const RegVar levelEntry{call, v0}; // v0, role 1,3
    const RegVar inRange{call, v0}; // v0, role 5
    const RegVar levelOff2{call, v0}; // v0, role 7
    const RegVar levelNumber{call, v1}; // v1, role 3
    const RegVar lodNodeIn{call, a0}; // a0, role 0
    const RegVar levelOff{call, a0}; // a0, role 1
    const RegVar levelNode{call, a0}; // a0, role 2
    const RegVar nextOut{call, a1}; // a1, role 0
    const RegVar stackIn{call, a2}; // a2, role 0
    const RegVar levelIndex{call, a2}; // a2, role 1
    const RegVar lodNode{call, a3}; // a3, role 1
    const RegVar eoSlot{call, a3}; // a3, role 2
    const RegVar levelsAt{call, t0}; // t0, role 1
    const RegVar stackSaved{call, t2}; // t2, role 1
    const RegVar nextSaved{call, t3}; // t3, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pushWeight = f[0]; // f0, role 5
    uint32_t &nearDist = f[1]; // f1, role 1
    uint32_t &farDist = f[2]; // f2
    uint32_t &distance = f[3]; // f3
    switch (call.from)
    {
    case kLevel:
        goto level;
    case kPushed:
        goto pushed;
    default:
        break;
    }
    call.open64(kFrame, {{ra, 0}});
    {
        const uint64_t hierlod2 = lodNodeIn.full();
        const uint64_t stack2 = stackIn.full();
        distance = f[12];
        const uint64_t next = nextOut.full();
        levelCount = as<hierlod>(static_cast<uint32_t>(hierlod2))->levelCount;
        levelIndex = 0;
        lodNode.setFull(hierlod2);
        call.leave(t1, levelCount);
        stackSaved.setFull(stack2);
        nextSaved.setFull(next);
    }
    if (wide(levelCount) == 0)
        goto none;
    call.leave(v1, lodNode + 0x24);
    levelOff = levelIndex << 4;
level:
    {
        levelEntry = call.reg(v1) + levelOff;
        // type: v0 hierlod 0x24
        farDist = std::bit_cast<uint32_t>(as<hierlod>(levelEntry - 0x24)->levelRangeSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, farDist));
        const bool within = bozo::fcond(ctx);
        levelsAt = lodNode + 0x28;
        if (!within)
            goto nextLevel;
    }
    {
        const uint32_t stack = stackSaved;
        {
            // type: stack HierStack
            // type: a3 hierlod
            boundsWord = as<hierlod>(lodNode)->boundsWord;
            const uint32_t hierlod3 = levelsAt + levelOff;
            // type: hierlod3 hierlod 0x28
            const uint32_t levelHead = as<hierlod>(hierlod3 - 0x28)->levelHead;
            // type: t3 HierHeadRef
            as<HierHeadRef>(nextSaved)->head = levelHead;
            call.leave(v0, hierlod3);
            call.leave(v1, levelHead);
            call.leave(a1, boundsWord);
        }
        if (wide(boundsWord) != 0)
            as<HierStack>(stack)->eo = boundsWord;
        levelEntry = lodNode + levelOff;
        f[0] = 0;
        // type: v0 hierlod
        nearDist = std::bit_cast<uint32_t>(as<hierlod>(levelEntry)->range0Near);
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, nearDist));
        const bool positive = bozo::fcond(ctx);
        call.leave(v0, 1);
        if (!positive)
            goto finish;
        bozo::fcompare(ctx, bozo::ps2f::lt(nearDist, distance));
        const bool past = bozo::fcond(ctx);
        levelNumber = levelIndex + 1;
        if (!past)
            goto finish;
        rangeSpan = bozo::fsub(ctx, farDist, nearDist);
        f[0] = rangeSpan;
        call.leave(at, kOne);
        f[12] = kOne;
        pastNear = bozo::fsub(ctx, distance, nearDist);
        inRange = static_cast<int64_t>(levelNumber.full()) < static_cast<int64_t>(call.reg64(t1));
        rangeFrac = bozo::fdiv(ctx, pastNear, rangeSpan);
        fade = bozo::fsub(ctx, f[12], rangeFrac);
        f[1] = fade;
        if (inRange.full() == 0)
        {
            as<HierStack>(stack)->fade = fade;
            call.leave(v0, 1);
            goto finish;
        }
        call.leave(at, kHalf);
        f[0] = kHalf;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        const bool nearer = bozo::fcond(ctx);
        levelOff2 = levelNumber << 4;
        if (nearer)
        {
            {
                oneMinusFade = bozo::fsub(ctx, f[12], f[1]);
                const uint32_t hierlod4 = levelsAt + levelOff2;
                const uint32_t levelAt = levelOff + lodNode;
                // type: hierlod4 hierlod 0x28
                const uint32_t levelHead2 = as<hierlod>(hierlod4 - 0x28)->levelHead;
                const uint32_t levelNodeAt = levelAt + 0x28;
                f[0] = bozo::fadd(ctx, oneMinusFade, oneMinusFade);
                const uint32_t context = as<HierStack>(stack)->context;
                const uint32_t matDepth = as<HierStack>(stack)->matDepth;
                const uint32_t eoIndex = as<HierStack>(stack)->eoIndex;
                const uint32_t eo = as<HierStack>(stack)->eo;
                // type: t3 HierHeadRef
                as<HierHeadRef>(nextSaved)->head = levelHead2;
                call.leave(v0, hierlod4);
                call.leave(v1, levelHead2);
                levelNode = levelNodeAt;
                call.leave(a1, matDepth);
                call.leave(a2, 1);
                eoSlot = eoIndex;
                call.leave(t0, eo);
                call.leave(t1, context);
            }
        }
        else
        {
            {
                pushWeight = bozo::fadd(ctx, f[1], f[1]);
                const uint32_t levelBase = levelNode + eoSlot;
                const uint32_t context2 = as<HierStack>(stack)->context;
                const uint32_t nextNodeAt = levelBase + 0x38;
                const uint32_t matDepth2 = as<HierStack>(stack)->matDepth;
                const uint32_t eoIndex2 = as<HierStack>(stack)->eoIndex;
                const uint32_t eo2 = as<HierStack>(stack)->eo;
                call.leave(a0, nextNodeAt);
                call.leave(a1, matDepth2);
                call.leave(a2, 1);
                call.leave(a3, eoIndex2);
                call.leave(t0, eo2);
                call.leave(t1, context2);
            }
        }
        as<HierStack>(stack)->fade = pushWeight;
        if (call.callGuest(8, kPush, kPushed))
            return;
    }
pushed:
    call.leave(v0, 1);
    goto finish;
nextLevel:
    {
        const uint32_t nextIndex = call.reg(a2) + 1;
        moreLevels = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(t1));
        const uint32_t levelOffset = nextIndex << 4;
        call.leave(v0, moreLevels);
        call.leave(a0, levelOffset);
        call.leave(a2, nextIndex);
    }
    if (wide(moreLevels) != 0)
    {
        if (call.checkpoint(32, kLevel))
            return;
        goto level;
    }
none:
    call.leave(v0, 0);
finish:
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x1d4960, 0x1d4990u, 0x1d4a84u);
TMB_WAITS(0x1d4960);

// void hierParticleNode(HierParticleEmitter *emitter, int view, float (*matrix)[4]): an emitter whose fx is made
// (bit 36 of its doubleword at +0x58) only follows, when bit 32 is set: the matrix copied into +0x60
// (mathfCopyMatrix), its position (+0xa0) the VU0's eo vector (vu0GetEoAsm) through the matrix (the routine at
// 0x1da298) plus the view's translation (viewGetTrans; mathfAddVector). Otherwise its fx is made at the eo vector plus
// its offset (+0x10) through the matrix plus the view's translation (particleCreateModeledFx), the fx registered as the
// locator in bits 18..31 of its first doubleword (hierRegisterLocator), and bit 36 set. s0 sp + 0x10, s1 the emitter,
// s2 the matrix, s3 the view, s4 bit 36.
TMB_ROUTINE(0x1d4498, "hierParticleNode", calls, none)
{
    uint64_t fxMade;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyMatrix = 0x1daff8, kGetEo = 0x1d5090, kTransform = 0x1da298, kViewGetTrans = 0x1fd1b0,
        kAddVector = 0x1daef0, kCreateFx = 0x1e6980, kRegisterLocator = 0x1d4400,
        kCopied = 0x1d44f4, kFollowEo = 0x1d4500, kFollowTransformed = 0x1d4514, kFollowTrans = 0x1d451c,
        kFollowed = 0x1d452c, kGotEo = 0x1d453c, kOffset = 0x1d454c, kTransformed = 0x1d4560, kGotTrans = 0x1d4568,
        kPlaced = 0x1d4578, kCreated = 0x1d4584, kRegistered = 0x1d459c
    };
    constexpr uint32_t kFrame = 0x80;
    constexpr uint64_t kMade = 1ull << 36, kFollows = 1ull << 32;
    const RegVar followsView{call, v0}; // v0, role 2
    const RegVar viewTrans{call, v0}; // v0, role 6,11
    const RegVar createdFx{call, v0}; // v0, role 13
    const RegVar newFlags{call, v0}; // v0, role 15
    const RegVar emitterFlags{call, v1}; // v1, role 1
    const RegVar emitterNode{call, a0}; // a0, role 0
    const RegVar viewIn{call, a1}; // a1, role 0
    const RegVar matrixIn{call, a2}; // a2, role 0
    const RegVar fxPosition{call, s0}; // s0, role 1,2
    const RegVar particleEmitter{call, s1}; // s1, role 1
    const RegVar nodeMatrix{call, s2}; // s2, role 1
    const RegVar nodeView{call, s3}; // s3, role 1
    uint32_t emitter = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case kCopied:
        goto copied;
    case kFollowEo:
        goto followEo;
    case kFollowTransformed:
        goto followTransformed;
    case kFollowTrans:
        goto followTrans;
    case kFollowed:
        goto done;
    case kGotEo:
        goto gotEo;
    case kOffset:
        goto offset;
    case kTransformed:
        goto transformed;
    case kGotTrans:
        goto gotTrans;
    case kPlaced:
        goto placed;
    case kCreated:
        goto created;
    case kRegistered:
        goto registered;
    default:
        break;
    }
    {
        call.open64(kFrame, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x70}, {s0, 0x20}});
        {
            const uint64_t madeBit = kMade;
            const uint64_t view = viewIn.full();
            const uint64_t hierParticleEmitter = emitterNode.full();
            const uint64_t flags = as<HierParticleEmitter>(static_cast<uint32_t>(hierParticleEmitter))->flags;
            fxMade = flags & madeBit;
            const uint64_t matrix = matrixIn.full();
            call.leave64(v0, fxMade);
            emitterFlags.setFull(flags);
            particleEmitter.setFull(hierParticleEmitter);
            emitter = particleEmitter;
            nodeMatrix.setFull(matrix);
            nodeView.setFull(view);
            call.leave64(s4, madeBit);
        }
        if (fxMade == 0)
            goto create;
        followsView.setFull(emitterFlags.full() & kFollows);
        if (followsView.full() == 0)
            goto done;
        if (call.callGuest(8, kCopyMatrix, kCopied, {argIn(a0, emitter + 0x60), argIn64(a1, nodeMatrix.full())}))
            return;
    }
copied:
    call.leave(s1, emitter + 0xa0);
    emitter = call.reg(s1);
    if (call.callGuest(8, kGetEo, kFollowEo, {argIn(a0, call.sp())}))
        return;
followEo:
    fxPosition = call.sp() + 0x10;
    if (call.callGuest(8, kTransform, kFollowTransformed, {argIn64(a0, nodeMatrix.full()), argIn(a1, call.sp()), argIn64(a2, fxPosition.full())}))
        return;
followTransformed:
    if (call.callGuest(8, kViewGetTrans, kFollowTrans, {argIn64(a0, nodeView.full())}))
        return;
followTrans:
    if (call.callGuest(8, kAddVector, kFollowed, {argIn64(a0, call.reg64(s1)), argIn64(a1, fxPosition.full()), argIn64(a2, viewTrans.full())}))
        return;
    goto done;
create:
    if (call.callGuest(8, kGetEo, kGotEo, {argIn(a0, call.sp())}))
        return;
gotEo:
    if (call.callGuest(8, kAddVector, kOffset, {argIn(a0, call.sp()), argIn(a1, call.sp()), argIn(a2, emitter + 0x10)}))
        return;
offset:
    fxPosition = call.sp() + 0x10;
    if (call.callGuest(8, kTransform, kTransformed, {argIn64(a0, nodeMatrix.full()), argIn(a1, call.sp()), argIn64(a2, fxPosition.full())}))
        return;
transformed:
    if (call.callGuest(8, kViewGetTrans, kGotTrans, {argIn64(a0, nodeView.full())}))
        return;
gotTrans:
    if (call.callGuest(8, kAddVector, kPlaced, {argIn64(a2, viewTrans.full()), argIn64(a0, fxPosition.full()), argIn64(a1, fxPosition.full())}))
        return;
placed:
    if (call.callGuest(8, kCreateFx, kCreated, {argIn64(a0, fxPosition.full()), argIn64(a1, call.reg64(s1))}))
        return;
created:
    if (call.callGuest(8, kRegisterLocator, kRegistered, {argIn64(a1, createdFx.full()), argIn64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.read<uint64_t>(emitter) << 14) >> 32) & 0x3fff)}))
        return;
registered:
    newFlags.setFull(as<HierParticleEmitter>(emitter)->flags | call.reg64(s4));
    as<HierParticleEmitter>(emitter)->flags = newFlags.full();
done:
    call.close64(kFrame, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1d4498, 0x1d44f4u, 0x1d4500u, 0x1d4514u, 0x1d451cu, 0x1d452cu, 0x1d453cu, 0x1d454cu, 0x1d4560u, 0x1d4568u, 0x1d4578u, 0x1d4584u, 0x1d459cu);
TMB_WAITS(0x1d4498);

// void hierLightNode(_hierhead *node, int view, float m[4][4]): a light node with both bits 32 and 33 of its flags
// (its first doubleword) set adds a lens flare (while lensFlareListIndex is under 74) at lensFlareListPtr (0x30
// bytes, then the pointer and index stepped): its position (+0) the view's translation (viewGetTrans) plus m times
// (the eye offset (vu0GetEoAsm, at sp) plus node + 0x10) (mathfMulTransVec, at sp + 0x10); the direction normalized
// at sp + 0x20; +0x18 and +0x1c: with flag bit 39 nothing, with bit 35 minus the dot of that direction with m times
// node + 0x20 (sp + 0x30) and node + 0x3c, else 1 and 0; +0x10 cleared then its byte from node + 4, +0x20..+0x28
// node + 0x30..+0x38, +0x2c node + 8, +0xc the flags' bits 7..17. s1 node, s2 view then sp + 0x20,
// s3 m, s0 sp + 0x10 then sp + 0x30.
TMB_ROUTINE(0x1d4210, "hierLightNode", calls, none)
{
    uint32_t extraB;
    uint32_t lensFlareListPtr2;
    uint32_t lensFlareListPtr3;
    uint64_t lightBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetEoAsm = 0x1d5090, kAddVector = 0x1daef0, kMulTransVec = 0x1da298, kGetTrans = 0x1fd1b0,
        kNormalize = 0x1da778, kDotProduct = 0x1da710, kEye = 0x1d4260, kOffset = 0x1d4270, kMoved = 0x1d4284,
        kTrans = 0x1d428c, kPlaced = 0x1d429c, kDirection = 0x1d42ac, kTurned = 0x1d42e8, kDotted = 0x1d42f4
    };
    constexpr uint64_t kLight = 0x300000000ull, kNoFacing = 0x8000000000ull, kFacing = 0x800000000ull;
    constexpr uint32_t kMaxFlares = 74, kFlareSize = 0x30, kOne = 0x3f800000;
    const RegVar flareRoom{call, v0}; // v0, role 2
    const RegVar viewTrans{call, v0}; // v0, role 6
    const RegVar noFacing{call, v0}; // v0, role 9
    const RegVar facingFlag{call, v0}; // v0, role 10
    const RegVar lightNodeIn{call, a0}; // a0, role 0
    const RegVar flareAt{call, a0}; // a0, role 10
    const RegVar lightViewIn{call, a1}; // a1, role 0
    const RegVar matrixIn{call, a2}; // a2, role 0
    const RegVar lightPosition{call, s0}; // s0, role 1
    const RegVar lightDirection{call, s0}; // s0, role 2
    const RegVar lightNode{call, s1}; // s1, role 1
    const RegVar lightView{call, s2}; // s2, role 1
    const RegVar unitPosition{call, s2}; // s2, role 2
    const RegVar nodeMatrix{call, s3}; // s3, role 1
    uint32_t hierLightSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &lightRed = f[0]; // f0, role 12
    uint32_t &lightBlue = f[0]; // f0, role 13
    uint32_t &lightFlareSize = f[0]; // f0, role 14
    uint32_t &lightGreen = f[1]; // f1, role 9
    const auto close = [&] { call.close64(0x90, {{ra, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x90, {{s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {ra, 0x80}, {s0, 0x40}});
        {
            const uint64_t lightMask = kLight;
            const uint64_t matrixArg = matrixIn.full();
            const uint64_t hierLight = lightNodeIn.full();
            lightBits = as<HierLight>(static_cast<uint32_t>(hierLight))->flags & kLight;
            const uint64_t view = lightViewIn.full();
            call.leave64(v0, lightBits);
            call.leave64(v1, lightMask);
            lightNode.setFull(hierLight);
            hierLightSaved = lightNode;
            lightView.setFull(view);
            nodeMatrix.setFull(matrixArg);
        }
        if (lightBits != kLight)
            return close();
        flareRoom = std::bit_cast<int32_t>(sdata->lensFlareListIndex) < static_cast<int32_t>(kMaxFlares) ? 1 : 0;
        if (flareRoom.full() == 0)
            return close();
        if (call.callGuest(8, kGetEoAsm, kEye, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kEye:
        if (call.callGuest(8, kAddVector, kOffset, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp)), argIn(a2, hierLightSaved + 0x10)}))
            return;
        [[fallthrough]];
    case kOffset:
        lightPosition = call.sp() + 0x10;
        if (call.callGuest(8, kMulTransVec, kMoved, {argIn64(a0, nodeMatrix.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, lightPosition.full())}))
            return;
        [[fallthrough]];
    case kMoved:
        if (call.callGuest(8, kGetTrans, kTrans, {argIn64(a0, lightView.full())}))
            return;
        [[fallthrough]];
    case kTrans:
        if (call.callGuest(8, kAddVector, kPlaced, {argIn(a0, sdata->lensFlareListPtr), argIn64(a2, viewTrans.full()), argIn64(a1, lightPosition.full())}))
            return;
        [[fallthrough]];
    case kPlaced:
        unitPosition = call.sp() + 0x20;
        if (call.callGuest(8, kNormalize, kDirection, {argIn64(a1, lightPosition.full()), argIn64(a0, unitPosition.full())}))
            return;
        [[fallthrough]];
    case kDirection:
    {
        const uint64_t flags = as<HierLight>(hierLightSaved)->flags;
        call.leave64(v1, flags);
        noFacing.setFull(flags & kNoFacing);
        lensFlareListPtr2 = sdata->lensFlareListPtr;
        call.leave(a0, lensFlareListPtr2);
        if (noFacing.full() != 0)
            break;
        facingFlag.setFull(flags & kFacing);
        lightDirection = call.sp() + 0x30;
        if (facingFlag.full() == 0)
        {
            call.leave(at, kOne);
            f[0] = kOne;
            // type: a0 LensFlare
            as<LensFlare>(lensFlareListPtr2)->extraB = 0;
            as<LensFlare>(lensFlareListPtr2)->extraA = f[0];
            break;
        }
        if (call.callGuest(8, kMulTransVec, kTurned, {argIn64(a0, nodeMatrix.full()), argIn(a1, hierLightSaved + 0x20), argIn64(a2, lightDirection.full())}))
            return;
        [[fallthrough]];
    }
    case kTurned:
        if (call.callGuest(8, kDotProduct, kDotted, {argIn64(a0, unitPosition.full()), argIn64(a1, lightDirection.full())}))
            return;
        [[fallthrough]];
    case kDotted:
        f[0] ^= 0x80000000u;
        lensFlareListPtr3 = sdata->lensFlareListPtr;
        flareAt = lensFlareListPtr3;
        // type: a0 LensFlare
        as<LensFlare>(lensFlareListPtr3)->extraA = f[0];
        extraB = std::bit_cast<uint32_t>(as<HierLight>(hierLightSaved)->facingBias);
        f[0] = extraB;
        as<LensFlare>(lensFlareListPtr3)->extraB = extraB;
        break;
    default:
        return;
    }
    // The rest of the flare.
    {
        const uint32_t node = hierLightSaved, flare = flareAt;
        call.write<uint32_t>(flare + 0x10, 0);
        lightRed = std::bit_cast<uint32_t>(as<HierLight>(node)->colorR);
        call.write<uint32_t>(flare + 0x20, lightRed);
        lightGreen = std::bit_cast<uint32_t>(as<HierLight>(node)->colorG);
        call.write<uint32_t>(flare + 0x24, lightGreen);
        lightBlue = std::bit_cast<uint32_t>(as<HierLight>(node)->colorB);
        call.write<uint32_t>(flare + 0x28, lightBlue);
        const uint64_t flags = as<HierLight>(node)->flags;
        lightFlareSize = std::bit_cast<uint32_t>(as<HierLight>(node)->flareSize);
        const uint64_t flagBits = static_cast<uint64_t>(static_cast<int64_t>(flags << 25) >> 32) & 0x7ff;
        call.write<uint32_t>(flare + 0x2c, lightFlareSize);
        call.write<uint32_t>(flare + 0xc, static_cast<uint32_t>(flagBits));
        const uint32_t flareByte = as<HierLight>(node)->flareByte;
        call.write<uint8_t>(flare + 0x10, static_cast<uint8_t>(flareByte));
        const uint32_t lensFlareListPtr = sdata->lensFlareListPtr + kFlareSize;
        const uint32_t lensFlareListIndex = sdata->lensFlareListIndex + 1;
        sdata->lensFlareListPtr = lensFlareListPtr;
        sdata->lensFlareListIndex = lensFlareListIndex;
        call.leave(v0, lensFlareListIndex);
        call.leave(v1, flareByte);
        call.leave(a0, lensFlareListPtr);
    }
    close();
}
TMB_RESUMES(0x1d4210, 0x1d4260u, 0x1d4270u, 0x1d4284u, 0x1d428cu, 0x1d429cu, 0x1d42acu, 0x1d42e8u, 0x1d42f4u);
TMB_WAITS(0x1d4210);

// void *hierAnimTransNode(_animtransform *node, _animCharInstance *instance, int *matrixMade)
// float (*hierAnimTransNode(_animtransform *node, _animCharInstance *instance, int *made))[4]: an animated transform
// node's matrix: after animationCheckDirty(instance, node), with the instance's channel values (instance + 4, a
// pointer to floats) and a nonzero weight (the value at the node's signed index +0x10; 1 for -1), the matrix
// (+0xc4's 0x40-byte slot of the instance's +0xc) is built when the node's +0xc0 halfword is set: each channel index
// +0x12..+0x1c that is not negative copies its value to the node (+0x20, +0x24, +0x28, +0x30, +0x34, +0x38); the
// rotation by the negated angles +0x20..+0x28 (mathfRotMatrixPRH, the angles at sp); with flag 0x10000 of +0xc0 the
// node's +0x40 matrix times it, with 0x20000 that times the node's +0x80 (mathfMulMatrix, mathfCopyMatrix through
// sp + 0x10); the translation +0x30 added to its fourth row (mathfAddVector). *made is 1 and the matrix returned;
// with a zero weight or no instance, *made is 0 and 0 returned. s1 node, s2 instance then the matrix, s0 the values
// pointer (instance + 4) then sp + 0x10, s3 made.
TMB_ROUTINE(0x1d3ec8, "hierAnimTransNode", calls, v0)
{
    uint32_t weightChannel;
    uint64_t instance;
    uint32_t animated;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCheckDirty = 0x1be768, kRotMatrixPRH = 0x1db370, kMulMatrix = 0x1da318, kCopyMatrix = 0x1daff8,
        kAddVector = 0x1daef0, kChecked = 0x1d3f04, kRotated = 0x1d4040, kPre = 0x1d4070, kBoth = 0x1d4080,
        kPreOnly = 0x1d4098, kPreCopied = 0x1d40a4, kCopied = 0x1d40c4, kPost = 0x1d40d4, kMoved = 0x1d40e4
    };
    constexpr uint64_t kPreMultiply = 0x10000, kPostMultiply = 0x20000;
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar valuesPtr{call, v0}; // v0, role 1
    const RegVar postMultiply{call, v0}; // v0, role 12
    const RegVar channelOffset{call, v1}; // v1, role 4
    const RegVar transNodeAt{call, a0}; // a0, role 1
    const RegVar animInstance{call, a1}; // a1, role 0
    const RegVar matrixDone{call, a2}; // a2, role 0
    const RegVar valuesBlock{call, s0}; // s0, role 2
    const RegVar workMatrixAt{call, s0}; // s0, role 3
    const RegVar transNode{call, s1}; // s1, role 1
    const RegVar charInstance{call, s2}; // s2, role 1
    const RegVar nodeMatrix{call, s2}; // s2, role 2
    const RegVar madeOut{call, s3}; // s3, role 1
    uint32_t node64Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t intCell = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &channelValue = f[0]; // f0, role 3
    uint32_t &firstAngle = f[2]; // f2
    const auto close = [&] { call.close64(0xa0, {{ra, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}}); };
    const auto translate = [&] { call.leave(a0, call.reg(s2) + 0x30); };
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s2, 0x70}, {s1, 0x60}, {s0, 0x50}, {s3, 0x80}, {ra, 0x90}});
        // type: a2 IntCell
        {
            instance = animInstance.full();
            const uint64_t node64 = transNodeAt.full();
            const uint32_t valuesAt = static_cast<uint32_t>(instance) + 4;
            const uint64_t matrixMade = matrixDone.full();
            valuesPtr = valuesAt;
            call.leave(s0, 0);
            transNode.setFull(node64);
            node64Saved = transNode;
            charInstance.setFull(instance);
            madeOut.setFull(matrixMade);
            intCell = madeOut;
        }
        if (instance != 0)
            valuesBlock.setFull(valuesPtr.full());
        if (call.callGuest(8, kCheckDirty, kChecked, {argIn64(a0, charInstance.full()), argIn64(a1, transNode.full())}))
            return;
        [[fallthrough]];
    case kChecked:
    {
        const uint32_t node = node64Saved;
        weightChannel = static_cast<uint32_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<animtransform>(node)->weightChannel)));
        call.leave(a0, weightChannel);
        call.leave(v0, 0xffffffff);
        if (wide(weightChannel) != 0xffffffffffffffffull)
        {
            {
                const uint32_t values = as<animationOutputBlock>(valuesBlock)->values;
                const uint32_t animChannelValue = (weightChannel << 2) + values;
                // type: animChannelValue AnimChannelValue
                f[1] = std::bit_cast<uint32_t>(as<AnimChannelValue>(animChannelValue)->value);
                call.leave(v0, animChannelValue);
                call.leave(v1, values);
            }
        }
        else
        {
            call.leave(at, kOne);
            f[1] = kOne;
        }
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
        if (bozo::fcond(ctx) || valuesBlock.full() == 0)
        {
            as<IntCell>(intCell)->value = 0;
            call.leave(v0, 0);
            return close();
        }
        {
            const uint32_t matrixOffset = as<animtransform>(node)->matrixIndex << 6;
            const uint32_t matrices = as<animCharInstance>(charInstance)->matrices;
            animated = as<animtransform>(node)->animated;
            const uint32_t matrixAt = matrices + matrixOffset;
            call.leave(v0, matrixOffset);
            call.leave(v1, animated);
            call.leave(a0, matrices);
            nodeMatrix = matrixAt;
        }
        if (wide(animated) == 0)
            goto made;
        static constexpr struct
        {
            uint32_t index, value;
        } kChannels[] = {{0x12, 0x20}, {0x14, 0x24}, {0x16, 0x28}, {0x18, 0x30}, {0x1a, 0x34}, {0x1c, 0x38}};
        for (const auto &k : kChannels)
        {
            const int32_t index = call.read<int16_t>(node + k.index);
            channelOffset = static_cast<uint32_t>(index) << 2;
            if (index < 0)
                continue;
            {
                const uint32_t values2 = as<animationOutputBlock>(valuesBlock)->values;
                const uint32_t animChannelArray = channelOffset + values2;
                // type: animChannelArray AnimChannelArray
                channelValue = std::bit_cast<uint32_t>(as<AnimChannelArray>(animChannelArray)->value);
                call.write<uint32_t>(node + k.value, channelValue);
                call.leave(v0, values2);
                call.leave(v1, animChannelArray);
            }
        }
        firstAngle = std::bit_cast<uint32_t>(as<animtransform>(node)->angle0);
        call.move(a0, s2);
        f[1] = std::bit_cast<uint32_t>(as<animtransform>(node)->angle1);
        call.move(a1, sp);
        f[0] = std::bit_cast<uint32_t>(as<animtransform>(node)->angle2);
        firstAngle ^= 0x80000000u;
        f[1] ^= 0x80000000u;
        f[0] ^= 0x80000000u;
        as<HierAnimTransNodeFrame>(call.sp())->angle0 = firstAngle;
        as<HierAnimTransNodeFrame>(call.sp())->angle1 = f[1];
        as<HierAnimTransNodeFrame>(call.sp())->angle2 = f[0];
        if (call.callGuest(8, kRotMatrixPRH, kRotated))
            return;
        [[fallthrough]];
    }
    case kRotated:
    {
        const uint64_t flags = as<animtransform>(node64Saved)->flags;
        call.leave64(v1, flags);
        workMatrixAt = call.sp() + offsetof(HierAnimTransNodeFrame, workMatrix);
        if (flags & kPreMultiply)
        {
            // sp + 0x10 = node + 0x40 times the rotation.
            call.leave64(v0, flags & kPostMultiply);
            call.leave(a1, node64Saved + 0x40);
            call.move(a0, s0);
            call.move(a2, s2);
            if (flags & kPostMultiply)
            {
                if (call.callGuest(8, kMulMatrix, kPre))
                    return;
                goto pre;
            }
            if (call.callGuest(8, kMulMatrix, kPreOnly))
                return;
            goto preOnly;
        }
        postMultiply.setFull(flags & kPostMultiply);
        if (postMultiply.full() == 0)
            goto post;
        if (call.callGuest(8, kCopyMatrix, kCopied, {argIn64(a1, nodeMatrix.full()), argIn64(a0, workMatrixAt.full())}))
            return;
        goto copied;
    }
    case kPre:
        goto pre;
    case kBoth:
        goto both;
    case kPreOnly:
        goto preOnly;
    case kPreCopied:
        goto preCopied;
    case kCopied:
        goto copied;
    case kPost:
        goto post;
    case kMoved:
        goto made;
    default:
        return;
    }
pre: // the matrix = sp + 0x10 times node + 0x80
    if (call.callGuest(8, kMulMatrix, kBoth, {argIn64(a1, workMatrixAt.full()), argIn64(a0, nodeMatrix.full()), argIn(a2, node64Saved + 0x80)}))
        return;
both:
    translate();
    goto add;
preOnly: // the matrix = sp + 0x10
    if (call.callGuest(8, kCopyMatrix, kPreCopied, {argIn64(a1, workMatrixAt.full()), argIn64(a0, nodeMatrix.full())}))
        return;
preCopied:
    translate();
    goto add;
copied: // the matrix = its copy at sp + 0x10 times node + 0x80
    if (call.callGuest(8, kMulMatrix, kPost, {argIn64(a1, workMatrixAt.full()), argIn64(a0, nodeMatrix.full()), argIn(a2, node64Saved + 0x80)}))
        return;
post:
    translate();
add:
    if (call.callGuest(8, kAddVector, kMoved, {argIn(a2, node64Saved + 0x30), argIn64(a1, call.reg64(a0))}))
        return;
made:
    call.leave(v1, 1);
    call.move(v0, s2);
    as<IntCell>(intCell)->value = 1;
    close();
}
TMB_RESUMES(0x1d3ec8, 0x1d3f04u, 0x1d4040u, 0x1d4070u, 0x1d4080u, 0x1d4098u, 0x1d40a4u, 0x1d40c4u, 0x1d40d4u, 0x1d40e4u);
// void vu0HierRotateAsm(float m[3][3][4]?, int entry): starts a rotation node's transform on VU0: the quad at
// m + 0x30 (the translation) to vf5, the three rows at m, m + 0x10, m + 0x20 to vf1-vf3, vi10 = entry * 12 (the
// entry's quadword in VU0 memory; the product in v0 and LO/HI), then microprogram 0x670. m = m as the original
// leaves it. Every VU0 instruction goes through the native-instruction hook first, its fallback after.
TMB_ROUTINE(0x1d47f8, "vu0HierRotateAsm__FPA3_A3_fi", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, m = 6
    };
    const RegVar entryQuad{call, v0}; // v0, role 6
    const RegVar slotIndex{call, a1}; // a1, role 0
    const RegVar rotMatrix{call, m}; // m
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.move(m, a0);
    call.leave(v0, 0xc); // 12 quadwords a matrix-stack entry
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4804))
        tmb::decomp::lifted::ld128(call, (rotMatrix + 0x30), &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4808))
        tmb::decomp::lifted::ld128(call, rotMatrix, &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d480c))
        tmb::decomp::lifted::ld128(call, (rotMatrix + 0x10), &vf[2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4810))
        tmb::decomp::lifted::ld128(call, (rotMatrix + 0x20), &vf[3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4814))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d481c))
    {
        ctx->pc = 0x1d481c;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x670);
    }
    return;
}

// int vu0FovTestResAsm(void): the field-of-view test's result from VU0 (hierFovTest2Asm's microprogram): vi5 + 1 when
// vi2 is 0, else 0. v0 = vi2 and v1 = vi5 are read through the native-instruction hooks. Resumable at the return of
// the "else 0" branch.
TMB_ROUTINE(0x1d4820, "vu0FovTestResAsm__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3
    };
    enum : uint32_t
    {
        kAtReturnZero = 0x1d4838
    };
    const RegVar fovFlags{call, v0}; // v0, role 1
    const RegVar clipFlags{call, v1}; // v1, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kAtReturnZero:
        goto atReturnZero;
    default:
        return;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4820))
        fovFlags.setFull(ctx->vi[2] & 0xFFFFu);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4824))
        clipFlags.setFull(ctx->vi[5] & 0xFFFFu);
    {
        const bool c = fovFlags.full() != 0;
        call.leave(v0, 0);
        if (!c)
        {
            call.leave(v0, clipFlags + 1);
            return;
        }
    }
atReturnZero:
    return;
}
TMB_RESUMES(0x1d4820, 0x1d4838u);

// void vu0MulEoForTerObj(float m[4][4]): loads a terrain object's matrix into VU0: rows 0-2 to vf1-vf3 and row 3
// (the translation, m + 0x30) to vf6, each through the native-instruction hook.
TMB_ROUTINE(0x1d4840, "vu0MulEoForTerObj__FPA3_f", leaf, none)
{
    enum
    {
        a0 = 4
    };
    const RegVar objectMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4840))
        tmb::decomp::lifted::ld128(call, objectMatrix, &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4844))
        tmb::decomp::lifted::ld128(call, (objectMatrix + 0x10), &vf[2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4848))
        tmb::decomp::lifted::ld128(call, (objectMatrix + 0x20), &vf[3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4850))
        tmb::decomp::lifted::ld128(call, (objectMatrix + 0x30), &vf[6]);
    return;
}

// void hierPushAsm(_hierhead **children, int a1, unsigned count, unsigned eoCnt, unsigned *eo, float f,
// _animCharInstance *inst): pushes an entry on the hierarchy stack in the scratchpad (0x70000000: +0x30 the next free
// entry, +0x34 the depth). The entry (0x30 bytes): +0 the VU0 eo vector vf4 (sq, through the native-instruction
// hook), +0xc children, +0x10 a1 (u16), +0x12 eoCnt (u16), +0x14 count, +0x18 eo, +0x1c f (its bits), +0x20 inst.
// Then depth + 1 and the free entry moves up 0x30. Registers as the original leaves them: a3 = 0x70000000, t0 the
// entry, t1 the next free entry, t2 the new depth, t3 = eoCnt, v1 = eo, v0 = inst, t4 = f's bits.
TMB_ROUTINE(0x1d4858, "hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance", leaf, none)
{
    uint32_t newEntry;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kStack = 0x70000000u, kFree = 0x30, kDepth = 0x34, kEntrySize = 0x30
    };
    const RegVar animInst{call, v0}; // v0, role 2
    const RegVar eoValue{call, v1}; // v1, role 2
    const RegVar childList{call, a0}; // a0, role 1
    const RegVar matDepthIn{call, a1}; // a1, role 1
    const RegVar childCount{call, a2}; // a2, role 1
    const RegVar freeEntry{call, t1}; // t1, role 2
    const RegVar depthAfter{call, t2}; // t2, role 2
    const RegVar eoCount{call, t3}; // t3, role 2
    const RegVar fadeValue{call, t4}; // t4, role 2
    R5900Context *const ctx = call.ctx;
    // The arguments moved out of the registers the stack's work reuses: eoCnt (a3), eo (t0), inst (t1), f (f12).
    call.move(t3, a3);
    call.move(v1, t0);
    call.move(v0, t1);
    call.leave(t4, ctx->fu[12]);
    {
        const uint32_t stackBase = kStack;
        const uint32_t oldDepth = call.read<uint32_t>(kStack + kDepth);
        newEntry = call.read<uint32_t>(kStack + kFree); // the new entry
        const uint32_t newDepth = oldDepth + 1;
        const uint32_t nextFree = newEntry + kEntrySize;
        call.leave(a3, stackBase);
        call.leave(t0, newEntry);
        call.leave(t1, nextFree);
        call.leave(t2, newDepth);
    }
    const uint32_t entry = newEntry;
    // type: entry HierStack
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d487cu))
        tmb::decomp::lifted::st128(call, entry, &ctx->vu0_vf[4]); // the eo vector
    as<HierStack>(entry)->matDepth = static_cast<uint16_t>(matDepthIn);
    as<HierStack>(entry)->eoIndex = static_cast<uint16_t>(eoCount); // eoCnt
    as<HierStack>(entry)->count = childCount; // count
    as<HierStack>(entry)->eo = eoValue; // eo
    as<HierStack>(entry)->children = childList; // children
    as<HierStack>(entry)->fade = fadeValue; // f
    as<HierStack>(entry)->context = animInst; // inst
    call.write<uint32_t>(kStack + kDepth, depthAfter);
    call.write<uint32_t>(kStack + kFree, freeEntry);
}

// int hierPop(_hierstackinfo *info, _hierhead **next): takes the next node from the hierarchy stack's top entry (info
// +0x30 the entry past the top, +0x34 the depth; entries of 0x30 bytes, laid out as hierPushAsm writes them). An
// empty stack (depth <= 0): the top moves down one entry and the depth becomes depth - 1. Else *next = *entry->children
// (+0xc), the entry's eo vector (+0) back into vf4 (hook first), its +0x10, +0x12 (u16), +0x18, +0x1c, +0x20 copied to
// info's, its count (+0x14) less one; while children remain the cursor steps to the next (+4), else the entry is
// popped (top = entry, depth - 1). Returns info's depth (+0x34) as it is now.
TMB_ROUTINE(0x1d48b0, "hierPop__FP14_hierstackinfoPP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, entry = 6, info = 7, children = 8
    };
    enum : uint32_t
    {
        kNextChild = 0x1d491c, kEmpty = 0x1d4928, kSetDepth = 0x1d4930, kReturnDepth = 0x1d4934
    };
    const RegVar stackTopAt{call, v0}; // v0, role 1
    const RegVar firstChild{call, v0}; // v0, role 2
    const RegVar savedMatDepth{call, v0}; // v0, role 4
    const RegVar savedEoIndex{call, v0}; // v0, role 5
    const RegVar stackDepth{call, v0}; // v0, role 6
    const RegVar nextChildAt{call, v0}; // v0, role 8
    const RegVar depthNow{call, v1}; // v1, role 1
    const RegVar childrenLeft{call, v1}; // v1, role 3,4
    const RegVar savedFade{call, a0}; // a0, role 2
    const RegVar headOut{call, a1}; // a1, role 0
    const RegVar savedCtx{call, a1}; // a1, role 2
    const RegVar topEntry{call, entry}; // entry
    const RegVar stackInfo{call, info}; // info
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &entryWeight = f[0]; // f0, role 2
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kNextChild:
        goto nextChild;
    case kEmpty:
        goto empty;
    case kSetDepth:
        goto setDepth;
    case kReturnDepth:
        goto returnDepth;
    default:
        return;
    }
    call.move(info, a0);
    stackTopAt = call.read<uint32_t>(stackInfo + 0x30);
    depthNow = call.read<uint32_t>(stackInfo + 0x34);
    topEntry = stackTopAt - 0x30; // the top entry
    if (static_cast<int64_t>(depthNow.full()) > 0)
    {
        call.leave(children, call.read<uint32_t>(topEntry + 0xc));
        firstChild = call.read<uint32_t>(call.reg(children));
        // type: a1 HierHeadRef
        as<HierHeadRef>(headOut)->head = firstChild;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d48d0))
            tmb::decomp::lifted::ld128(call, topEntry, &vf[4]);
        savedMatDepth = call.read<uint16_t>((topEntry + 0x10));
        childrenLeft = call.read<uint32_t>(topEntry + 0x14);
        call.write<uint16_t>(stackInfo + 0x10, savedMatDepth);
        savedCtx = call.read<uint32_t>(topEntry + 0x18);
        childrenLeft = childrenLeft - 0x1;
        savedEoIndex = call.read<uint16_t>((topEntry + 0x12));
        entryWeight = call.read<uint32_t>(topEntry + 0x1c);
        savedFade = call.read<uint32_t>(topEntry + 0x20);
        call.write<uint16_t>(stackInfo + 0x12, savedEoIndex);
        call.write<uint32_t>(stackInfo + 0x18, savedCtx);
        call.write<uint32_t>(stackInfo + 0x1c, entryWeight);
        call.write<uint32_t>(stackInfo + 0x20, savedFade);
        call.write<uint32_t>(topEntry + 0x14, childrenLeft);
        if (childrenLeft.full() == 0)
        {
            stackDepth = call.read<uint32_t>(stackInfo + 0x34);
            call.write<uint32_t>(stackInfo + 0x30, topEntry);
            call.leave(v0, stackDepth - 0x1);
            goto setDepth;
        }
    nextChild:
        nextChildAt = call.reg(children) + 4;
        call.write<uint32_t>(topEntry + 0xc, nextChildAt);
        call.leave(v0, call.read<uint32_t>(stackInfo + 0x34));
        return;
    }
empty:
    call.leave(v0, childrenLeft - 0x1);
    call.write<uint32_t>(stackInfo + 0x30, topEntry);
setDepth:
    call.write<uint32_t>(stackInfo + 0x34, call.reg(v0));
returnDepth:
    call.leave(v0, call.read<uint32_t>(stackInfo + 0x34));
    return;
}
TMB_RESUMES(0x1d48b0, 0x1d491cu, 0x1d4928u, 0x1d4930u, 0x1d4934u);

// void hierLodEC(QwData *p, QwData *out): the squared distance used for a level-of-detail pick: vf3 = p + vf4 (the
// eo translation; xyz), vf5 = vf3 * vf3 (xyz), vf6.x = vf5.x + vf5.y + vf5.z; vf6 stored at out. Each VU0 instruction
// through the native-instruction hook first.
TMB_ROUTINE(0x1d4940, "hierLodEC__FP6QwDataT0", leaf, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    const RegVar eoIn{call, a0}; // a0, role 0
    const RegVar eoOut{call, a1}; // a1, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4940))
        tmb::decomp::lifted::ld128(call, eoIn, &vf[1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4944))
        bozo::vu0::add(ctx, vf[3], vf[1], vf[4], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4948))
        bozo::vu0::mul(ctx, vf[5], vf[3], vf[3], 14);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d494c))
        bozo::vu0::add(ctx, vf[6], vf[5], bozo::vu0::bc(vf[5], 1), 8);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4950))
        bozo::vu0::add(ctx, vf[6], vf[6], bozo::vu0::bc(vf[5], 2), 8);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4958))
        tmb::decomp::lifted::st128(call, eoOut, &vf[6]);
    return;
}

// void vu0GetNearRangeAsm(QwData *out): *out = vf30 (the near-range vector the microprograms keep), through the hook.
TMB_ROUTINE(0x1d5078, "vu0GetNearRangeAsm__FP6QwData", leaf, none)
{
    enum
    {
        a0 = 4
    };
    const RegVar rangeOut{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d507c))
        tmb::decomp::lifted::st128(call, rangeOut, &vf[30]);
    return;
}

// int vu0WaitForIt(void): v0 = vi10 (cfc2 with the interlock: waits for the running microprogram), through the hook.
TMB_ROUTINE(0x1d5080, "vu0WaitForIt__Fv", leaf, none)
{
    enum
    {
        v0 = 2
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5080))
        call.leave64(v0, ctx->vi[10] & 0xFFFFu);
    return;
}

// void vu0GetEoAsm(QwData *out): *out = vf4 (the eo vector), through the hook.
TMB_ROUTINE(0x1d5090, "vu0GetEoAsm__FP6QwData", leaf, none)
{
    enum
    {
        a0 = 4
    };
    const RegVar eoOut{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5094))
        tmb::decomp::lifted::st128(call, eoOut, &vf[4]);
    return;
}
TMB_WAITS(0x1d5090);

// void vu0AddTranslateAsm(QwData *translation): vf1 = *t; vf4.xyz += vf1.xyz (the eo vector moved by a translation),
// each through the hook.
TMB_ROUTINE(0x1d5098, "vu0AddTranslateAsm__FP6QwData", leaf, none)
{
    enum
    {
        a0 = 4
    };
    const RegVar translateData{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5098))
        tmb::decomp::lifted::ld128(call, translateData, &vf[1]);
    /* vnop */
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d50a4))
        bozo::vu0::add(ctx, vf[4], vf[1], vf[4], 14);
    return;
}
TMB_WAITS(0x1d5098);

// void vu0LoadEoAsm(QwData *eyeObject): vf4 = *eo (the eo vector), through the hook.
TMB_ROUTINE(0x1d50a8, "vu0LoadEoAsm__FP6QwData", leaf, none)
{
    enum
    {
        a0 = 4
    };
    const RegVar eoData{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d50ac))
        tmb::decomp::lifted::ld128(call, eoData, &vf[4]);
    return;
}
TMB_WAITS(0x1d50a8);

// void hierCtrlNode(_hierctrl *node, _hierhead **next, int entry): a control node picks one of two branches by BSP
// tests: with all of its tests passing *next = node +4, else node +8 (when not null). p = -eo (the VU0 eo vector vf4,
// stored through the native-instruction hook at sp and negated into sp +0x10). Tests: node +0xc (u8) of them, BSP
// trees at node +0x10 (a word each), the kind at node +0xe (u8, re-read each round). Kind 0: bspPointTest(tree, p)
// must give 0x200. Else a segment: the matrix of stack entry `entry` (hierGetMatStackAsm) times world +0x20 plus
// the camera vehicle's position (mathfMulVec(m, sp +0x50, sp +0x60)), plus p, into sp +0x50; bspVecTest(tree, p,
// sp +0x50, sp +0x20) must leave the 64-bit word at sp +0x48, masked 0x0000ffff0000ffff, at 1 << 33. The loop stops at
// the first failure. node node, next next, entry entry, index the test index, passed "all passed", trees node +0x10, point p, segmentEnd sp +0x50.
TMB_ROUTINE(0x1d4ab8, "hierCtrlNode", calls, none)
{
    uint32_t eoX;
    uint32_t eoY;
    uint32_t eoZ;
    uint32_t pointX2;
    uint32_t pointY;
    uint32_t pointZ;
    uint32_t worldCtx3;
    uint32_t cameraVehiclePos3;
    uint32_t turnedX2;
    uint32_t pointX3;
    uint32_t pointY2;
    uint32_t segmentEndX2;
    uint32_t turnedY;
    uint32_t pointZ2;
    uint32_t turnedZ;
    uint32_t segmentEndY;
    uint32_t segmentEndZ;
    uint32_t world;
    uint32_t gCameraVehicle;
    uint64_t bitsDiffer;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, segmentEnd = 16, node = 17, index = 18, passed = 19, point = 20, trees = 21, entry = 22, next = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulVec = 0x1da1e8, kBspVecTest = 0x201310, kBspPointTest = 0x2015c8, kHierGetMatStackAsm = 0x201eec, kAfterGetMat = 0x1d4b48, kAfterMulVec = 0x1d4b94, kAfterBspVecTest = 0x1d4be0, kAfterBspPointTest = 0x1d4c18, kNextTest = 0x1d4b38, kPointTest = 0x1d4c08, kTestDone = 0x1d4c20, kPick = 0x1d4c3c, kFailed = 0x1d4c4c, kSetNext = 0x1d4c50, kEnd = 0x1d4c58
    };
    const RegVar chosenNext{call, a0}; // a0, role 12
    const RegVar testCount{call, v0}; // v0, role 2,16
    const RegVar moreTests{call, v0}; // v0, role 3,17
    const RegVar treeOffset{call, v0}; // v0, role 8
    const RegVar treeEntry{call, v0}; // v0, role 9,12
    const RegVar pointSide{call, v0}; // v0, role 13
    const RegVar sideFlipped{call, v0}; // v0, role 14
    const RegVar nextIndex{call, v0}; // v0, role 15
    const RegVar testIndex{call, index}; // index
    const RegVar ctrlNode{call, node}; // node
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    const auto finish = [&] { call.close64(0x100, {{next, 0xe0}, {entry, 0xd0}, {passed, 0xa0}, {index, 0x90}, {node, 0x80}, {ra, 0xf0}, {trees, 0xc0}, {point, 0xb0}, {segmentEnd, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextTest:
        goto nextTest;
    case kAfterGetMat:
        goto afterGetMat;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterBspVecTest:
        goto afterBspVecTest;
    case kPointTest:
        goto pointTest;
    case kAfterBspPointTest:
        goto afterBspPointTest;
    case kTestDone:
        goto testDone;
    case kPick:
        goto pick;
    case kFailed:
        goto failed;
    case kSetNext:
        goto setNext;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.open64(0x100, {{next, 0xe0}, {entry, 0xd0}, {passed, 0xa0}, {index, 0x90}, {node, 0x80}, {ra, 0xf0}, {trees, 0xc0}, {point, 0xb0}, {segmentEnd, 0x70}});
    call.move(next, a1);
    call.move(entry, a2);
    call.leave(passed, 1);
    testIndex = 0;
    call.move(node, a0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4af4))
        tmb::decomp::lifted::st128(call, call.sp(), &vf[4]);
    eoX = as<HierCtrlNodeFrame>(call.sp())->eoX;
    eoY = as<HierCtrlNodeFrame>(call.sp())->eoY;
    eoZ = as<HierCtrlNodeFrame>(call.sp())->eoZ;
    pointX2 = eoX ^ 0x80000000;
    f[0] = pointX2;
    pointY = eoY ^ 0x80000000;
    f[1] = pointY;
    testCount = call.read<uint8_t>((ctrlNode + 0xc));
    pointZ = eoZ ^ 0x80000000;
    f[2] = pointZ;
    as<HierCtrlNodeFrame>(call.sp())->pointX = pointX2;
    moreTests = testIndex.full() < testCount.full();
    as<HierCtrlNodeFrame>(call.sp())->pointY = pointY;
    as<HierCtrlNodeFrame>(call.sp())->pointZ = pointZ;
    if (moreTests.full() == 0)
        goto pick;
    call.leave(trees, ctrlNode + 0x10);
    call.leave(point, call.sp() + offsetof(HierCtrlNodeFrame, pointX));
    call.leave(v0, call.read<uint8_t>((ctrlNode + 0xe)));
nextTest:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, testIndex << 2);
        if (c)
            goto pointTest;
    }
    call.move(a0, entry);
    if (call.callGuest(8, kHierGetMatStackAsm, kAfterGetMat)) return;
afterGetMat:
    world = sdata->world;
    call.leave(a3, world);
    call.leave(segmentEnd, call.sp() + offsetof(HierCtrlNodeFrame, segmentEndX));
    gCameraVehicle = sdata->gCameraVehicle;
    call.leave(v1, gCameraVehicle);
    call.move(a0, v0);
    worldCtx3 = element<&GameData::worldCtx>(world + 0x20);
    call.move(a1, segmentEnd);
    cameraVehiclePos3 = element<&GameData::cameraVehiclePos>(gCameraVehicle);
    call.leave(a2, call.sp() + offsetof(HierCtrlNodeFrame, turnedX));
    {
        const uint32_t segEndX = bozo::fadd(ctx, worldCtx3, cameraVehiclePos3);
        as<HierCtrlNodeFrame>(call.sp())->segmentEndX = segEndX;
        const uint32_t cameraVehiclePos = element<&GameData::cameraVehiclePos>(gCameraVehicle + 0x4);
        const uint32_t worldCtx = element<&GameData::worldCtx>(world + 0x24);
        const uint32_t segEndY = bozo::fadd(ctx, worldCtx, cameraVehiclePos);
        as<HierCtrlNodeFrame>(call.sp())->segmentEndY = segEndY;
        const uint32_t worldCtx2 = element<&GameData::worldCtx>(world + 0x28);
        const uint32_t cameraVehiclePos2 = element<&GameData::cameraVehiclePos>(gCameraVehicle + 0x8);
        const uint32_t segEndZ = bozo::fadd(ctx, worldCtx2, cameraVehiclePos2);
        as<HierCtrlNodeFrame>(call.sp())->segmentEndZ = segEndZ;
        f[0] = cameraVehiclePos2;
        f[1] = segEndZ;
    }
    if (call.callGuest(8, kMathfMulVec, kAfterMulVec)) return;
afterMulVec:
    turnedX2 = as<HierCtrlNodeFrame>(call.sp())->turnedX;
    treeOffset = testIndex << 2;
    pointX3 = as<HierCtrlNodeFrame>(call.sp())->pointX;
    treeEntry = call.reg(trees) + treeOffset;
    pointY2 = as<HierCtrlNodeFrame>(call.sp())->pointY;
    call.move(a2, segmentEnd);
    segmentEndX2 = bozo::fadd(ctx, pointX3, turnedX2);
    f[3] = segmentEndX2;
    turnedY = as<HierCtrlNodeFrame>(call.sp())->turnedY;
    f[4] = turnedY;
    pointZ2 = as<HierCtrlNodeFrame>(call.sp())->pointZ;
    call.move(a1, point);
    turnedZ = as<HierCtrlNodeFrame>(call.sp())->turnedZ;
    f[2] = turnedZ;
    segmentEndY = bozo::fadd(ctx, pointY2, turnedY);
    f[1] = segmentEndY;
    call.leave(a0, as<hierctrl>(treeEntry - 0x10)->bspTrees);
    call.leave(a3, call.sp() + offsetof(HierCtrlNodeFrame, bspVecResult));
    segmentEndZ = bozo::fadd(ctx, pointZ2, turnedZ);
    f[0] = segmentEndZ;
    as<HierCtrlNodeFrame>(call.sp())->segmentEndX = segmentEndX2;
    as<HierCtrlNodeFrame>(call.sp())->segmentEndY = segmentEndY;
    as<HierCtrlNodeFrame>(call.sp())->segmentEndZ = segmentEndZ;
    if (call.callGuest(8, kBspVecTest, kAfterBspVecTest)) return;
afterBspVecTest:
    {
        const uint64_t bspVecBits = as<HierCtrlNodeFrame>(call.sp())->bspVecBits;
        const uint64_t highHalfMask = 0xffffull << 32;
        const uint64_t bitsMask = highHalfMask | 0xffffull;
        const uint64_t wantedBits = 0x8000ull << 26;
        const uint64_t maskedBits = bspVecBits & bitsMask;
        bitsDiffer = maskedBits ^ wantedBits;
        call.leave64(v0, bitsDiffer);
        call.leave64(v1, bitsMask);
        call.leave64(a0, wantedBits);
    }
    if (bitsDiffer != 0)
        call.leave64(passed, 0);
    goto testDone;
pointTest:
    call.move(a1, point);
    treeEntry = call.reg(trees) + call.reg(v0);
    if (call.callGuest(8, kBspPointTest, kAfterBspPointTest, {argIn(a0, as<hierctrl>(treeEntry - 0x10)->bspTrees)})) return;
afterBspPointTest:
    sideFlipped.setFull(pointSide.full() ^ 0x200ull);
    if (sideFlipped.full() != 0)
        call.leave64(passed, 0);
testDone:
    nextIndex = testIndex + 1;
    testIndex.setFull(nextIndex.full() & 0xffull);
    if (call.reg64(passed) == 0)
        goto failed;
    testCount = call.read<uint8_t>((ctrlNode + 0xc));
    moreTests = testIndex.full() < testCount.full();
    if (moreTests.full() != 0)
    {
        call.leave(v0, call.read<uint8_t>((ctrlNode + 0xe)));
        if (call.checkpoint(32, kNextTest)) return;
        goto nextTest;
    }
pick:
    if (call.reg64(passed) == 0)
    {
        call.leave(a0, call.read<uint32_t>(ctrlNode + 8));
        goto setNext;
    }
    call.leave(a0, as<hierctrl>(ctrlNode)->passNext);
    goto setNext;
failed:
    chosenNext = as<hierctrl>(ctrlNode)->failNext;
setNext:
    if (chosenNext.full() != 0)
    {
        call.write<uint32_t>(call.reg(next), chosenNext);
    }
end:
    return finish();
}
TMB_RESUMES(0x1d4ab8, 0x1d4b38u, 0x1d4b48u, 0x1d4b94u, 0x1d4be0u, 0x1d4c08u, 0x1d4c18u, 0x1d4c20u, 0x1d4c3cu, 0x1d4c4cu, 0x1d4c50u, 0x1d4c58u);
TMB_WAITS(0x1d4ab8);
// void hier2p(int view): the second hierarchy pass of a view: fog, lights, VU1 packets, then traverses the world's
// trees and the collision-space objects into them and builds the alpha-sorted list's textures.
// - gCameraVehicle = &cameraVehiclePos[view] (16 bytes each); eoCnt and lastGsCtx = 0; scratchpad (0x70000000)
//   +0x2b8, +0x2b4, +0x6c, +0x68 = 0.
// - Fog: in a rear view fogAdjust(0.4); else with 3 views or more fogAdjust(0.8); then fogUpdate(view).
//   particleGetLensFlareInfo(&lensFlareListPtr, &lensFlareListIndex, view); with plightIsActive(),
//   plightClosestPts(view).
// - Packets: pktInitVu1Dma(spr +0x300, hierObjPkt2, hierObjPkt2) for the objects and (spr +0x290, hierAlphaPkt2, same) for
//   the alpha packets, pktInitReverseAlphaOT(spr +0x290, hierAlphaBins2, lastAlpEntry2), pktCacheForAsm(spr),
//   texmCacheForAsm(spr). hier2ndDmaPtr = spr +0x308; world = worldCtx + 0xf0 * view.
// - hierCacheForAsm(world, plightGetParaLight(), fogGetFarClipRange(), hierKlod); spr +0xe0 = ctxGetDefaultGSCtx(),
//   +0x9c = plightIsActive(), firstDmaObj = 1, spr +0x70 = 1, +0x38 = 0 (two syncs, no-ops here).
// - The world's trees: for each of world +4, +8, +0xc that is set with a non-zero first word, spr +0x38 = it,
//   hierCsUpdateAsm(it), hierTraverseAsm(it, view). Then the root (world +0): with it set, spr +0x38 = 0, VU0
//   microprogram 0x5a8 started (vcallms, through the native-instruction hook) and hierTraverseAsm(root, view).
// - Collision-space objects (hierCsGetList(), linked by +0x90): each with byte +0xc and word +0 set gets
//   hierCsUpdateAsm(obj); spr +0x64 = 1.0 when the object's byte +0x9c + view is view (its own view), else its
//   +0x94; spr +0x38 = obj; its view bits (byte +0xe) lose bit (1 << view); hierTraverseAsm(obj, view).
// - Alpha list (with spr +0x68 entries, spr +0x6c only re-reads it): for each entry of hierAlpList (16 bytes: +0 the
//   object, +4 its 0x30-byte texture records, +8 its 16-byte packet slots, +0xc a texture override) and each of its
//   object's +0x5a textures k: the packet's slot (sp +8 = +8 + 16k), then texmGetTextureAddrs(the override, or the
//   object's halfword +0x50 + 2k, +4 + 0x30k, sp). Then pktAttachAlphaOT(spr +0x290, spr +0x300).
// - Fog back: rear view fogAdjust(2.5), 3 views or more fogAdjust(1.25); particleSetLensFlareNumEntries(
//   lensFlareListIndex, view); texmRestoreCache(spr).
// Registers: view (view); s0 the para light, then the object; s2 ~(1 << view), then the entry index + 1; s3 16 * the
// entry; s4 0x4c0000 (hierAlpList's base, t0 + 0xa78 the list); f20 1.0 (saved at sp +0x80).
TMB_ROUTINE(0x1d29b0, "hier2p__Fi", calls, none)
{
    uint32_t epNode;
    uint32_t world4;
    uint32_t epNode2;
    uint32_t world5;
    uint32_t epNode3;
    uint32_t world6;
    uint32_t next;
    uint32_t epNode4;
    uint32_t next2;
    uint32_t next3;
    uint32_t textureRecords2;
    uint32_t object;
    uint64_t savedS0;
    uint32_t hierAlpList2;
    uint32_t hierAlpList5;
    uint64_t csListFirst;
    uint32_t alpCount;
    uint32_t lightCount;
    uint32_t queuedObjs;
    uint32_t textureOverrideId;
    uint32_t moreTextures;
    uint32_t world;
    uint32_t worldCtx2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, view = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogUpdate = 0x1c3850, kFogGetFarClipRange = 0x1c3cc8, kFogAdjust = 0x1c3da8, kHierCsGetList = 0x1d4f20, kHierTraverseAsm = 0x1d51e0, kParticleGetLensFlareInfo = 0x1dfc10, kParticleSetLensFlareNumEntries = 0x1dfc58, kPktInitVu1Dma = 0x1e9ad8, kPktInitReverseAlphaOT = 0x1ea710, kPktAttachAlphaOT = 0x1ea760, kPktCacheForAsm = 0x1ea778, kPlightIsActive = 0x1eb170, kPlightGetParaLight = 0x1eb318, kPlightClosestPts = 0x1ebf88, kTexmGetTextureAddrs = 0x1f90b0, kTexmCacheForAsm = 0x1fa7f0, kTexmRestoreCache = 0x1fa820, kViewGetNumViews = 0x1fdb80, kViewIsRearView = 0x1fdb90, kCtxGetDefaultGSCtx = 0x201d60, kHierCsUpdateAsm = 0x201e98, kHierCacheForAsm = 0x2020e4, kAfterViewIsRearView1 = 0x1d2a18, kAfterFogRear = 0x1d2a2c, kAfterViewGetNumViews1 = 0x1d2a3c, kFogReady = 0x1d2a54, kAfterFogUpdate = 0x1d2a5c, kAfterParticleGetLensFlareInfo = 0x1d2a6c, kAfterPlightIsActive1 = 0x1d2a74, kAfterPlightClosestPts = 0x1d2a84, kAfterOpaqueDma = 0x1d2a9c, kAfterAlphaDma = 0x1d2ab4, kAfterPktInitReverseAlphaOT = 0x1d2ad0, kAfterPktCacheForAsm = 0x1d2ad8, kAfterTexmCacheForAsm = 0x1d2ae0, kAfterPlightGetParaLight = 0x1d2b08, kAfterFogGetFarClipRange = 0x1d2b10, kAfterHierCacheForAsm = 0x1d2b24, kAfterCtxGetDefaultGSCtx = 0x1d2b2c, kAfterPlightIsActive2 = 0x1d2b3c, kAfterTree1Update = 0x1d2b90, kAfterTree1 = 0x1d2ba0, kAfterTree2Update = 0x1d2bcc, kAfterTree2 = 0x1d2bdc, kAfterTree3Update = 0x1d2c08, kAfterTree3 = 0x1d2c18, kCsObjects = 0x1d2c3c, kAfterHierCsGetList = 0x1d2c44, kAfterObjectUpdate = 0x1d2c84, kAfterObject = 0x1d2ccc, kAfterOverrideTexture = 0x1d2d84, kAfterObjectTexture = 0x1d2db8, kFogBack = 0x1d2e18, kAfterViewIsRearView2 = 0x1d2e20, kAfterFogBackRear = 0x1d2e38, kAfterViewGetNumViews2 = 0x1d2e48, kAfterFogBackViews = 0x1d2e64, kAfterParticleSetLensFlareNumEntries = 0x1d2e70, kAfterTexmRestoreCache = 0x1d2e78, kNextCsObject = 0x1d2c68, kNextTexture = 0x1d2d48, kNextAlphaEntry = 0x1d2d20, kNotRearView = 0x1d2a34, kPackets = 0x1d2a88, kTree2 = 0x1d2ba8, kTree3 = 0x1d2be4, kRoot = 0x1d2c20, kObjectLod = 0x1d2ca4, kTraverseObject = 0x1d2cac, kObjectLinked = 0x1d2cd0, kAlphaList = 0x1d2cd8, kAlphaCount = 0x1d2d00, kAlphaEntries = 0x1d2d08, kObjectTexture = 0x1d2d8c, kTextureDone = 0x1d2dbc, kEmptyEntry = 0x1d2df0, kEntryDone = 0x1d2df8, kAttachAlpha = 0x1d2e04, kFogBackViews = 0x1d2e40, kLensFlares = 0x1d2e68
    };
    const RegVar entryByteOffset{call, a2}; // a2, role 30
    const RegVar cameraPosBase{call, v0}; // v0, role 1
    const RegVar isRearView{call, v0}; // v0, role 2,57
    const RegVar viewCount{call, v0}; // v0, role 4,59
    const RegVar fewViews{call, v0}; // v0, role 5,60
    const RegVar lightActive{call, v0}; // v0, role 9,21
    const RegVar defaultCtx{call, v0}; // v0, role 20
    const RegVar viewBitMask{call, v0}; // v0, role 40
    const RegVar csViewAt{call, v0}; // v0, role 44
    const RegVar moreEntries{call, v0}; // v0, role 55
    const RegVar viewOffset{call, v1}; // v1, role 1
    const RegVar treeCs{call, v1}; // v1, role 25,30
    const RegVar skyCsAt{call, v1}; // v1, role 26,31
    const RegVar csView{call, v1}; // v1, role 40
    const RegVar worldOffset{call, a0}; // a0, role 18
    const RegVar worldAt{call, a0}; // a0, role 25
    const RegVar packetPage{call, a1}; // a1, role 11
    const RegVar textureOffset{call, a1}; // a1, role 41,45
    const RegVar alphaTotal{call, a3}; // a3, role 30
    const RegVar alpListOwner{call, t0}; // t0, role 34
    const RegVar paraLight{call, s0}; // s0, role 1
    const RegVar csObject{call, s0}; // s0, role 2,3,4,5
    const RegVar viewMask{call, s2}; // s2, role 1
    const RegVar nextEntryNumber{call, s2}; // s2, role 2,3
    const RegVar viewIndex{call, view}; // view
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewIsRearView1:
        goto afterViewIsRearView1;
    case kAfterFogRear:
        goto afterFogRear;
    case kNotRearView:
        goto notRearView;
    case kAfterViewGetNumViews1:
        goto afterViewGetNumViews1;
    case kFogReady:
        goto fogReady;
    case kAfterFogUpdate:
        goto afterFogUpdate;
    case kAfterParticleGetLensFlareInfo:
        goto afterParticleGetLensFlareInfo;
    case kAfterPlightIsActive1:
        goto afterPlightIsActive1;
    case kAfterPlightClosestPts:
        goto afterPlightClosestPts;
    case kPackets:
        goto packets;
    case kAfterOpaqueDma:
        goto afterOpaqueDma;
    case kAfterAlphaDma:
        goto afterAlphaDma;
    case kAfterPktInitReverseAlphaOT:
        goto afterPktInitReverseAlphaOT;
    case kAfterPktCacheForAsm:
        goto afterPktCacheForAsm;
    case kAfterTexmCacheForAsm:
        goto afterTexmCacheForAsm;
    case kAfterPlightGetParaLight:
        goto afterPlightGetParaLight;
    case kAfterFogGetFarClipRange:
        goto afterFogGetFarClipRange;
    case kAfterHierCacheForAsm:
        goto afterHierCacheForAsm;
    case kAfterCtxGetDefaultGSCtx:
        goto afterCtxGetDefaultGSCtx;
    case kAfterPlightIsActive2:
        goto afterPlightIsActive2;
    case kAfterTree1Update:
        goto afterTree1Update;
    case kAfterTree1:
        goto afterTree1;
    case kTree2:
        goto tree2;
    case kAfterTree2Update:
        goto afterTree2Update;
    case kAfterTree2:
        goto afterTree2;
    case kTree3:
        goto tree3;
    case kAfterTree3Update:
        goto afterTree3Update;
    case kAfterTree3:
        goto afterTree3;
    case kRoot:
        goto root;
    case kCsObjects:
        goto csObjects;
    case kAfterHierCsGetList:
        goto afterHierCsGetList;
    case kNextCsObject:
        goto nextCsObject;
    case kAfterObjectUpdate:
        goto afterObjectUpdate;
    case kObjectLod:
        goto objectLod;
    case kTraverseObject:
        goto traverseObject;
    case kAfterObject:
        goto afterObject;
    case kObjectLinked:
        goto objectLinked;
    case kAlphaList:
        goto alphaList;
    case kAlphaCount:
        goto alphaCount;
    case kAlphaEntries:
        goto alphaEntries;
    case kNextAlphaEntry:
        goto nextAlphaEntry;
    case kNextTexture:
        goto nextTexture;
    case kAfterOverrideTexture:
        goto afterOverrideTexture;
    case kObjectTexture:
        goto objectTexture;
    case kAfterObjectTexture:
        goto afterObjectTexture;
    case kTextureDone:
        goto textureDone;
    case kEmptyEntry:
        goto emptyEntry;
    case kEntryDone:
        goto entryDone;
    case kAttachAlpha:
        goto attachAlpha;
    case kFogBack:
        goto fogBack;
    case kAfterViewIsRearView2:
        goto afterViewIsRearView2;
    case kAfterFogBackRear:
        goto afterFogBackRear;
    case kFogBackViews:
        goto fogBackViews;
    case kAfterViewGetNumViews2:
        goto afterViewGetNumViews2;
    case kAfterFogBackViews:
        goto afterFogBackViews;
    case kLensFlares:
        goto lensFlares;
    case kAfterParticleSetLensFlareNumEntries:
        goto afterParticleSetLensFlareNumEntries;
    case kAfterTexmRestoreCache:
        goto afterTexmRestoreCache;
    default:
        return;
    }
    call.open64(0x90, {{view, 0x30}, {ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        cameraPosBase = sym::cameraVehiclePos.address;
    }
    call.move(view, a0);
    viewOffset = viewIndex << 4;
    {
        const uint32_t gCameraVehicle = viewOffset + cameraPosBase;
        as<Hier2pFrame>(call.sp())->savedF20 = f[20];
        sdata->eoCnt = 0;
        sdata->gCameraVehicle = gCameraVehicle;
        sdata->lastGsCtx = 0;
        // type: hierScratchpad4 HierScratchpad
        as<HierScratchpad>(0x70000000u)->vu1Size = 0;
        // type: hierScratchpad7 HierScratchpad
        as<HierScratchpad>(0x70000000u)->objsDrawn = 0;
        // type: hierScratchpad8 HierScratchpad
        as<HierScratchpad>(0x70000000u)->queuedObjs = 0;
        // type: hierScratchpad9 HierScratchpad
        as<HierScratchpad>(0x70000000u)->alpCount = 0;
        call.leave(at, 0x70000000u);
        call.leave(v1, gCameraVehicle);
    }
    if (call.callGuest(8, kViewIsRearView, kAfterViewIsRearView1)) return;
afterViewIsRearView1:
    if (isRearView.full() != 0)
    {
        f[12] = 0x3ecccccdu; // 0.4f
        if (call.callGuest(8, kFogAdjust, kAfterFogRear)) return;
    afterFogRear:
    }
    else
    {
    notRearView:
        if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews1)) return;
    afterViewGetNumViews1:
        fewViews = static_cast<int64_t>(viewCount.full()) < 3;
        if (fewViews.full() == 0)
        {
            f[12] = 0x3f4ccccdu; // 0.8f
            if (call.callGuest(8, kFogAdjust, kFogReady)) return;
        }
    }
fogReady:
    call.move(a0, view);
    if (call.callGuest(8, kFogUpdate, kAfterFogUpdate)) return;
afterFogUpdate:
    call.leave(a0, sym::lensFlareListPtr);
    call.leave(a1, sym::lensFlareListIndex);
    call.move(a2, view);
    if (call.callGuest(8, kParticleGetLensFlareInfo, kAfterParticleGetLensFlareInfo)) return;
afterParticleGetLensFlareInfo:
    if (call.callGuest(8, kPlightIsActive, kAfterPlightIsActive1)) return;
afterPlightIsActive1:
    call.leave(a1, 0x5f0000);
    if (lightActive.full() != 0)
    {
        call.move(a0, view);
        if (call.callGuest(8, kPlightClosestPts, kAfterPlightClosestPts)) return;
    afterPlightClosestPts:
        packetPage = 0x5f0000;
    }
packets:
    {
        const uint32_t objPktBase = packetPage - 0x3580; // hierObjPkt2
        if (call.callGuest(8, kPktInitVu1Dma, kAfterOpaqueDma, {argIn64(a0, 0x70000300ull), argIn(a1, objPktBase), argIn(a2, objPktBase)})) return;
    }
afterOpaqueDma:
    {
        if (call.callGuest(8, kPktInitVu1Dma, kAfterAlphaDma, {argIn64(a0, 0x70000290ull), argIn(a1, sym::hierAlphaPkt2.address), argIn(a2, sym::hierAlphaPkt2.address)})) return;
    }
afterAlphaDma:
    {
        if (call.callGuest(8, kPktInitReverseAlphaOT, kAfterPktInitReverseAlphaOT, {argIn64(a0, 0x70000290ull), argIn(a1, sym::hierAlphaBins2.address), argIn(a2, sym::lastAlpEntry2.address)})) return;
    }
afterPktInitReverseAlphaOT:
    if (call.callGuest(8, kPktCacheForAsm, kAfterPktCacheForAsm, {argIn(a0, 0x70000000)})) return;
afterPktCacheForAsm:
    if (call.callGuest(8, kTexmCacheForAsm, kAfterTexmCacheForAsm, {argIn(a0, 0x70000000)})) return;
afterTexmCacheForAsm:
    call.leave(a0, 0xf0);
    call.leave(v1, 0x4a0000);
    worldOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex, 0xf0u));
    {
        const uint32_t worldCtxBase = sym::worldCtx.address; // worldCtx
        // type: hierScratchpad15 HierScratchpad
        const uint32_t hier2ndDmaPtr = as<HierScratchpad>(0x70000000u)->objPkt[0].cursor;
        sdata->hier2ndDmaPtr = hier2ndDmaPtr;
        const uint32_t world3 = worldOffset + worldCtxBase;
        sdata->world = world3;
        call.leave(v0, hier2ndDmaPtr);
        call.leave(v1, worldCtxBase);
        if (call.callGuest(8, kPlightGetParaLight, kAfterPlightGetParaLight, {argIn(a0, world3)})) return;
    }
afterPlightGetParaLight:
    paraLight.setFull(call.reg64(v0));
    hierCsPool = paraLight;
    if (call.callGuest(8, kFogGetFarClipRange, kAfterFogGetFarClipRange)) return;
afterFogGetFarClipRange:
    f[13] = sdata->hierKlod;
    call.move(a1, s0);
    call.leave(a0, sdata->world);
    f[12] = f[0];
    if (call.callGuest(8, kHierCacheForAsm, kAfterHierCacheForAsm)) return;
afterHierCacheForAsm:
    if (call.callGuest(8, kCtxGetDefaultGSCtx, kAfterCtxGetDefaultGSCtx)) return;
afterCtxGetDefaultGSCtx:
    call.leave(at, 0x70000000); // the scratchpad
    // type: at HierScratchpad
    as<HierScratchpad>(0x70000000u)->defaultGsCtx = defaultCtx;
    if (call.callGuest(8, kPlightIsActive, kAfterPlightIsActive2)) return;
afterPlightIsActive2:
    {
        // type: hierScratchpad10 HierScratchpad
        as<HierScratchpad>(0x70000000u)->vu0BlockOn = lightActive;
        sdata->firstDmaObj = 1u;
        // type: hierScratchpad11 HierScratchpad
        as<HierScratchpad>(0x70000000u)->clear70 = 1u;
        // type: hierScratchpad12 HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = 0;
        call.leave(at, 0x70000000u);
        call.leave(v1, 1);
    }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    {
        world = sdata->world;
        worldCtx2 = element<&GameData::worldCtx>(world + 0x4);
        call.leave(v1, worldCtx2);
        worldAt = world;
    }
    if (wide(worldCtx2) == 0)
    {
        treeCs = element<&GameData::worldCtx>(world + 0x8);
    }
    else
    {
        epNode = as<HierCsPool>(treeCs)->epNode;
        call.leave(v0, epNode);
        if (wide(epNode) == 0)
        {
            // type: a0 HierWorldCtx
            skyCsAt = as<HierWorldCtx>(world)->skyCs1;
            goto tree2;
        }
        {
            // type: hierScratchpad13 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = skyCsAt;
            const uint32_t worldCtx3 = element<&GameData::worldCtx>(worldAt + 0x4);
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kAfterTree1Update, {argIn(a0, worldCtx3)})) return;
        }
    afterTree1Update:
        world4 = sdata->world;
        call.leave(v0, world4);
        call.move(a1, view);
        call.leave(a0, element<&GameData::worldCtx>(world4 + 0x4));
        if (call.callGuest(8, kHierTraverseAsm, kAfterTree1)) return;
    afterTree1:
        {
            const uint32_t world2 = sdata->world;
            const uint32_t worldCtx4 = element<&GameData::worldCtx>(world2 + 0x8);
            call.leave(v1, worldCtx4);
            call.leave(a0, world2);
        }
    }
tree2:
    if (call.reg64(v1) == 0)
    {
        treeCs = element<&GameData::worldCtx>(call.reg(a0) + 0xc);
    }
    else
    {
        epNode2 = as<HierCsPool>(treeCs)->epNode;
        call.leave(v0, epNode2);
        if (wide(epNode2) == 0)
        {
            skyCsAt = element<&GameData::worldCtx>(call.reg(a0) + 0xc);
            goto tree3;
        }
        {
            // type: hierScratchpad14 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = skyCsAt;
            // type: a0 HierWorldCtx
            const uint32_t skyCs1 = as<HierWorldCtx>(call.reg(a0))->skyCs1;
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kAfterTree2Update, {argIn(a0, skyCs1)})) return;
        }
    afterTree2Update:
        world5 = sdata->world;
        call.leave(v0, world5);
        call.move(a1, view);
        // type: v0 HierWorldCtx
        if (call.callGuest(8, kHierTraverseAsm, kAfterTree2, {argIn(a0, as<HierWorldCtx>(world5)->skyCs1)})) return;
    afterTree2:
        {
            const uint32_t hierWorldCtx = sdata->world;
            // type: hierWorldCtx HierWorldCtx
            const uint32_t skyCs2 = as<HierWorldCtx>(hierWorldCtx)->skyCs2;
            call.leave(v1, skyCs2);
            call.leave(a0, hierWorldCtx);
        }
    }
tree3:
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, element<&GameData::worldCtx>(call.reg(a0)));
    }
    else
    {
        epNode3 = as<HierCsPool>(call.reg(v1))->epNode;
        call.leave(v0, epNode3);
        if (wide(epNode3) == 0)
        {
            call.leave(v0, element<&GameData::worldCtx>(call.reg(a0)));
            goto root;
        }
        {
            // type: hierScratchpad5 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = call.reg(v1);
            // type: a0 HierWorldCtx
            const uint32_t skyCs22 = as<HierWorldCtx>(call.reg(a0))->skyCs2;
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kAfterTree3Update, {argIn(a0, skyCs22)})) return;
        }
    afterTree3Update:
        world6 = sdata->world;
        call.leave(v0, world6);
        call.move(a1, view);
        // type: v0 HierWorldCtx
        if (call.callGuest(8, kHierTraverseAsm, kAfterTree3, {argIn(a0, as<HierWorldCtx>(world6)->skyCs2)})) return;
    afterTree3:
        {
            const uint32_t hierWorldCtx2 = sdata->world;
            // type: hierWorldCtx2 HierWorldCtx
            const uint32_t root2 = as<HierWorldCtx>(hierWorldCtx2)->root;
            call.leave(v0, root2);
            call.leave(a0, hierWorldCtx2);
        }
    }
root:
    if (call.reg64(v0) != 0)
    {
        call.leave(at, 0x70000000); // the scratchpad
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = 0;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2c30))
        {
            ctx->pc = 0x1d2c30;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x5a8);
        }
        call.move(a1, view);
        if (call.callGuest(8, kHierTraverseAsm, kCsObjects)) return;
    }
csObjects:
    if (call.callGuest(8, kHierCsGetList, kAfterHierCsGetList)) return;
afterHierCsGetList:
    {
        csListFirst = call.reg64(v0);
        hierCsPool = static_cast<uint32_t>(csListFirst);
        call.leave(v0, 1);
        csObject.setFull(csListFirst);
    }
    if (csListFirst == 0)
        goto alphaList;
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = 0x3f800000u;
    viewBitMask = call.reg(v0) << (viewIndex & 31u);
    viewMask.setFull(~(0 | viewBitMask.full()));
    call.leave(v0, as<HierCsPool>(hierCsPool)->drawMe);
nextCsObject:
    if (call.reg64(v0) == 0)
    {
        // type: s0 HierCsPool
        next = as<HierCsPool>(hierCsPool)->next;
        csObject = next;
        hierCsPool = csObject;
        goto objectLinked;
    }
    // type: s0 HierCsPool
    epNode4 = as<HierCsPool>(hierCsPool)->epNode;
    call.leave(v0, epNode4);
    if (wide(epNode4) == 0)
    {
        next2 = as<HierCsPool>(hierCsPool)->next;
        csObject = next2;
        hierCsPool = csObject;
        goto objectLinked;
    }
    if (call.callGuest(8, kHierCsUpdateAsm, kAfterObjectUpdate, {argIn64(a0, csObject.full())})) return;
afterObjectUpdate:
    csViewAt = hierCsPool + viewIndex;
    csView.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(csViewAt + 0x9c))));
    if (csView.full() != viewIndex.full())
    {
        // type: s0 HierCsPool
        f[0] = as<HierCsPool>(hierCsPool)->otherViewScale;
    }
    else
    {
        call.leave(at, 0x70000000); // the scratchpad
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->klod = f[20];
        goto traverseObject;
    }
objectLod:
    // type: at HierScratchpad
    as<HierScratchpad>(0x70000000u)->klod = f[0];
traverseObject:
    {
        // type: hierScratchpad6 HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = hierCsPool;
        const uint64_t hierarchy = csObject.full();
        call.leave(at, 0x70000000u);
        call.leave64(a0, hierarchy);
    }
    call.move(a1, view);
    {
        const uint32_t viewBits = as<HierCsPool>(hierCsPool)->viewBits;
        const uint64_t viewBits2 = wide(viewBits) & viewMask.full();
        // type: s0 HierCsPool
        as<HierCsPool>(hierCsPool)->viewBits = static_cast<uint32_t>(viewBits2);
        call.leave64(v0, viewBits2);
    }
    if (call.callGuest(8, kHierTraverseAsm, kAfterObject)) return;
afterObject:
    // type: s0 HierCsPool
    next3 = as<HierCsPool>(hierCsPool)->next;
    csObject = next3;
    hierCsPool = csObject;
objectLinked:
    if (csObject.full() != 0)
    {
        // type: s0 HierCsPool
        call.leave(v0, as<HierCsPool>(hierCsPool)->drawMe);
        if (call.checkpoint(32, kNextCsObject)) return;
        goto nextCsObject;
    }
alphaList:
    {
        // type: hierScratchpad16 HierScratchpad
        queuedObjs = as<HierScratchpad>(0x70000000u)->queuedObjs;
        call.leave(v0, queuedObjs);
    }
    if (wide(queuedObjs) == 0)
    {
        {
            // type: hierScratchpad HierScratchpad
            alpCount = as<HierScratchpad>(0x70000000u)->alpCount;
            call.leave(a3, alpCount);
        }
        if (wide(alpCount) == 0)
            goto fogBack;
    }
    else
    {
    alphaCount:
        {
            // type: hierScratchpad2 HierScratchpad
            const uint32_t alpCount2 = as<HierScratchpad>(0x70000000u)->alpCount;
            alphaTotal = alpCount2;
        }
    }
alphaEntries:
    if (alphaTotal.full() == 0)
        goto fogBack;
    call.leave(a1, 0);
    if (alphaTotal.full() == 0)
        goto attachAlpha;
    call.leave(s4, 0x4c0000); // + 0xa78: hierAlpList
    call.move(t0, s4);
nextAlphaEntry:
    {
        {
            const uint32_t entryOffset = call.reg(a1) << 4;
            const uint32_t alpListBase = call.reg(t0) + 0xa78;
            const uint32_t hierAlpList4 = entryOffset + alpListBase;
            const uint32_t hierobject2 = as<HierAlpList>(hierAlpList4)->object;
            // type: hierobject2 hierobject
            lightCount = std::bit_cast<uint16_t>(as<hierobject>(hierobject2)->lightCount);
            const uint32_t entryLightCount = lightCount;
            hierCsPool = 0u;
            call.leave(v0, hierAlpList4);
            call.leave(v1, hierobject2);
            call.leave(a0, entryLightCount);
            entryByteOffset = entryOffset;
            call.leave(s0, 0);
            call.leave(s3, entryOffset);
        }
    }
    if (wide(lightCount) != 0)
    {
        nextEntryNumber = call.reg(a1) + 1;
        call.leave(t0, call.reg(t0) + 0xa78);
        while (true)
        {
    nextTexture:
            {
                const uint32_t slotOffset = hierCsPool << 4;
                hierAlpList5 = call.reg(t0) + entryByteOffset;
                hierAlpList2 = entryByteOffset + call.reg(t0);
                const uint32_t packetSlots = as<HierAlpList>(hierAlpList5)->packetSlots;
                // type: hierAlpList2 HierAlpList
                textureOverrideId = as<HierAlpList>(hierAlpList2)->textureOverrideId;
                const uint32_t packetSlot = packetSlots + slotOffset;
                as<Hier2pFrame>(call.sp())->packetSlot = packetSlot;
                call.leave(v0, hierAlpList5);
                call.leave(v1, packetSlot);
                call.leave(a0, textureOverrideId);
                call.leave(a1, slotOffset);
                call.leave(a3, hierAlpList2);
            }
            if (wide(textureOverrideId) != 0)
            {
                call.leave(a1, 0x30);
                // type: v0 HierAlpList
                textureRecords2 = as<HierAlpList>(hierAlpList5)->textureRecords;
                call.leave(v1, textureRecords2);
                textureOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hierCsPool, 0x30u));
                call.leave(a0, as<HierAlpList>(hierAlpList2)->textureOverrideId);
                call.move(a2, sp);
                call.leave(a1, textureRecords2 + textureOffset);
                if (call.callGuest(8, kTexmGetTextureAddrs, kAfterOverrideTexture)) return;
            afterOverrideTexture:
                call.move(t0, s4);
            }
            else
            {
            objectTexture:
                call.leave(a1, 0x30);
                object = as<HierAlpList>(call.reg(a3))->object;
                call.leave(a3, object);
                textureOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hierCsPool, 0x30u));
                {
                    const uint32_t hierAlpList6 = call.reg(t0) + call.reg(a2);
                    const uint32_t textureIdOffset = hierCsPool << 1;
                    const uint32_t textureRecords = as<HierAlpList>(hierAlpList6)->textureRecords;
                    const uint32_t hierobject3 = object + textureIdOffset;
                    const uint64_t pkt = call.reg64(sp);
                    // type: hierobject3 hierobject
                    const uint32_t textureIds = std::bit_cast<uint16_t>(as<hierobject>(hierobject3)->textureIds[0]);
                    const uint32_t regs = textureRecords + textureOffset;
                    call.leave(v0, hierAlpList6);
                    call.leave(v1, textureIdOffset);
                    if (call.callGuest(8, kTexmGetTextureAddrs, kAfterObjectTexture, {argIn(a0, textureIds), argIn(a1, regs), argIn64(a2, pkt), argIn(a3, hierobject3), argIn(t0, textureRecords)})) return;
                }
            afterObjectTexture:
                alpListOwner.setFull(call.reg64(s4));
            }
        textureDone:
            {
                {
                    const uint64_t entryOffsetSaved = call.reg64(s3);
                    const uint32_t alpListBase2 = alpListOwner + 0xa78;
                    const uint32_t textureIndexUp = hierCsPool + 1;
                    const uint32_t hierAlpList3 = static_cast<uint32_t>(entryOffsetSaved) + alpListBase2;
                    const uint32_t hierobject4 = as<HierAlpList>(hierAlpList3)->object;
                    // type: hierobject4 hierobject
                    const uint32_t lightCount2 = std::bit_cast<uint16_t>(as<hierobject>(hierobject4)->lightCount);
                    moreTextures = static_cast<int64_t>(wide(textureIndexUp)) < static_cast<int64_t>(wide(lightCount2));
                    const uint32_t alpListBase3 = alpListOwner + 0xa78;
                    const uint32_t moreTexturesLeft = moreTextures;
                    const uint64_t entryOffsetLeft = entryOffsetSaved;
                    hierCsPool = textureIndexUp;
                    call.leave(v0, hierAlpList3);
                    call.leave(v1, moreTexturesLeft);
                    call.leave(a0, hierobject4);
                    call.leave64(a2, entryOffsetLeft);
                    call.leave(t0, alpListBase3);
                    call.leave(s0, textureIndexUp);
                }
            }
            if (wide(moreTextures) == 0)
                break;
            if (call.checkpoint(32, kNextTexture)) return;
        }
        {
            // type: hierScratchpad3 HierScratchpad
            const uint32_t alpCount3 = as<HierScratchpad>(0x70000000u)->alpCount;
            const uint64_t nextEntryIndex = nextEntryNumber.full();
            call.leave64(a1, nextEntryIndex);
            call.leave(a3, alpCount3);
        }
    }
    else
    {
    emptyEntry:
        nextEntryNumber = call.reg(a1) + 1;
        call.move(a1, s2);
    }
entryDone:
    moreEntries = call.reg64(a1) < call.reg64(a3);
    call.move(t0, s4);
    if (moreEntries.full() != 0)
    {
        if (call.checkpoint(32, kNextAlphaEntry)) return;
        goto nextAlphaEntry;
    }
attachAlpha:
    {
        if (call.callGuest(8, kPktAttachAlphaOT, kFogBack, {argIn64(a0, 0x70000290ull), argIn64(a1, 0x70000300ull)})) return;
    }
fogBack:
    call.move(a0, view);
    if (call.callGuest(8, kViewIsRearView, kAfterViewIsRearView2)) return;
afterViewIsRearView2:
    if (isRearView.full() != 0)
    {
        call.leave(at, 0x40200000); // 2.5f
        f[12] = 0x40200000u;
        if (call.callGuest(8, kFogAdjust, kAfterFogBackRear)) return;
    afterFogBackRear:
        call.leave(a0, sdata->lensFlareListIndex);
    }
    else
    {
    fogBackViews:
        if (call.callGuest(8, kViewGetNumViews, kAfterViewGetNumViews2)) return;
    afterViewGetNumViews2:
        fewViews = static_cast<int64_t>(viewCount.full()) < 3;
        if (fewViews.full() != 0)
        {
            call.leave(a0, sdata->lensFlareListIndex);
            goto lensFlares;
        }
        call.leave(at, 0x3fa00000); // 1.25f
        f[12] = 0x3fa00000u;
        if (call.callGuest(8, kFogAdjust, kAfterFogBackViews)) return;
    afterFogBackViews:
        call.leave(a0, sdata->lensFlareListIndex);
    }
lensFlares:
    call.move(a1, view);
    if (call.callGuest(8, kParticleSetLensFlareNumEntries, kAfterParticleSetLensFlareNumEntries)) return;
afterParticleSetLensFlareNumEntries:
    if (call.callGuest(8, kTexmRestoreCache, kAfterTexmRestoreCache, {argIn(a0, 0x70000000)})) return;
afterTexmRestoreCache:
    call.leave64(ra, as<Hier2pFrame>(call.sp())->savedRa);
    call.leave64(s4, as<Hier2pFrame>(call.sp())->savedS4);
    call.leave64(s3, as<Hier2pFrame>(call.sp())->savedS3);
    call.leave64(s2, as<Hier2pFrame>(call.sp())->savedS2);
    viewIndex.setFull(as<Hier2pFrame>(call.sp())->savedView);
    savedS0 = as<Hier2pFrame>(call.sp())->savedS0;
    call.leave64(s0, savedS0);
    hierCsPool = call.reg(s0);
    f[20] = as<Hier2pFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1d29b0, 0x1d2a18u, 0x1d2a2cu, 0x1d2a34u, 0x1d2a3cu, 0x1d2a54u, 0x1d2a5cu, 0x1d2a6cu, 0x1d2a74u, 0x1d2a84u, 0x1d2a88u, 0x1d2a9cu, 0x1d2ab4u, 0x1d2ad0u, 0x1d2ad8u, 0x1d2ae0u, 0x1d2b08u, 0x1d2b10u, 0x1d2b24u, 0x1d2b2cu, 0x1d2b3cu, 0x1d2b90u, 0x1d2ba0u, 0x1d2ba8u, 0x1d2bccu, 0x1d2bdcu, 0x1d2be4u, 0x1d2c08u, 0x1d2c18u, 0x1d2c20u, 0x1d2c3cu, 0x1d2c44u, 0x1d2c68u, 0x1d2c84u, 0x1d2ca4u, 0x1d2cacu, 0x1d2cccu, 0x1d2cd0u, 0x1d2cd8u, 0x1d2d00u, 0x1d2d08u, 0x1d2d20u, 0x1d2d48u, 0x1d2d84u, 0x1d2d8cu, 0x1d2db8u, 0x1d2dbcu, 0x1d2df0u, 0x1d2df8u, 0x1d2e04u, 0x1d2e18u, 0x1d2e20u, 0x1d2e38u, 0x1d2e40u, 0x1d2e48u, 0x1d2e64u, 0x1d2e68u, 0x1d2e70u, 0x1d2e78u);
TMB_WAITS(0x1d29b0);
// void hierSetVu1Regs(void): sets the VU1 registers up for the hierarchy renderer by sending two small VIF packets
// built in the scratchpad (0x70000000): FlushCache(0), sceGsSyncPath(0, 0); the packet (two quadwords, scratchpad +0
// .. +0x1c, stored in the original's order): STROW (0x30000000) with the row (0, 0, 0x1000, 0x1000), STMASK
// (0x20000000) with the mask 0x50505050, NOP; VIF1 DMA (channel 1, normal mode, each store behind its
// native-instruction hook, device path): D1_QWC = 2, D1_MADR = 0xf0000000 (the scratchpad, SPR bit set), D_STAT = 2
// (channel 1's done bit cleared), D1_CHCR = 0x101 (to the device, start); sceGsSyncPath(0, 0); the packet's +0x14 and
// +0 words rewritten (0x20000000, 0x30000000) and the same two quadwords sent to VIF0 (channel 0): D0_QWC = 2,
// D0_MADR = 0xf0000000, D_STAT = 1, D0_CHCR = 0x101; then the frame is released and sceGsSyncPath(0, 0) tail-called.
// s0 = the scratchpad, s1 = D_STAT's address (0x1000e010), s2 = 2, s3 = 0x101, s4 = 0xf0000000, s5 = 0x20000000, s6 =
// 0x30000000. Frame 0x80.
TMB_ROUTINE(0x1d4d28, "hierSetVu1Regs__Fv", calls, none)
{
    uint64_t vifMask;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, spr = 16, dStat = 17, qwc = 18, chcr = 19, sprAddress = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kFlushed = 0x1d4d70, kSynced = 0x1d4d80, kVif1Sent = 0x1d4de0
    };
    const RegVar chcrReg{call, v0}; // v0, role 8,14,15
    const RegVar madrReg{call, v1}; // v1, role 5,11,12
    const RegVar qwcReg{call, a0}; // a0, role 5,13
    const RegVar statValue{call, a0}; // a0, role 16
    const RegVar stmaskCode{call, s5}; // s5, role 1
    const RegVar strowCode{call, s6}; // s6, role 1
    const RegVar scratchpadBase{call, spr}; // spr
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x80, {{s6, 0x60}, {s5, 0x50}, {sprAddress, 0x40}, {chcr, 0x30}, {qwc, 0x20}, {dStat, 0x10}, {spr, 0}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kVif1Sent:
        goto vif1Sent;
    default:
        return;
    }
    call.open64(0x80, {{s6, 0x60}, {s5, 0x50}, {sprAddress, 0x40}, {chcr, 0x30}, {qwc, 0x20}, {dStat, 0x10}, {spr, 0}, {ra, 0x70}});
    call.leave(a0, 0);
    strowCode = 0x30000000;
    stmaskCode = 0x20000000;
    call.leave(sprAddress, 0xf0000000);
    call.leave(chcr, 0x101);
    call.leave(qwc, 2);
    call.leave(dStat, 0x10000000);
    scratchpadBase = 0x70000000;
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave64(dStat, call.reg64(dStat) | 0xe010ull);
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        vifMask = 0x50505050ull;
        call.leave64(v0, vifMask);
        call.leave(a0, 0x10000000);
        call.leave(a1, 0x1000);
    }
    call.write<uint32_t>(scratchpadBase + 0x10, 0x1000u);
    qwcReg.setFull(0x10000000ull | 0x9020ull);
    call.write<uint32_t>(scratchpadBase + 0x18, static_cast<uint32_t>(vifMask));
    call.leave(v1, 0x10000000);
    call.write<uint32_t>(scratchpadBase, strowCode);
    call.leave64(v1, 0x10000000ull | 0x9010ull);
    call.write<uint32_t>(scratchpadBase + 0xc, 0x1000u);
    call.leave(v0, 0x10000000);
    call.write<uint32_t>(scratchpadBase + 0x14, stmaskCode);
    call.leave64(v0, 0x10000000ull | 0x9000ull);
    call.write<uint32_t>(scratchpadBase + 4, 0);
    call.write<uint32_t>(scratchpadBase + 8, 0);
    call.write<uint32_t>(scratchpadBase + 0x1c, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4dc4))
        tmb::decomp::lifted::st<uint32_t>(call, qwcReg, call.reg(qwc)); // D1_QWC
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4dc8))
        tmb::decomp::lifted::st<uint32_t>(call, madrReg, call.reg(sprAddress)); // D1_MADR
    call.leave(a0, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4dd0))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(dStat), call.reg(qwc)); // D_STAT
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4dd4))
        tmb::decomp::lifted::st<uint32_t>(call, chcrReg, call.reg(chcr)); // D1_CHCR
    if (call.callGuest(8, kSceGsSyncPath, kVif1Sent, {argIn(a1, 0)})) return;
vif1Sent:
    call.leave(a0, 0x10000000);
    call.write<uint32_t>(scratchpadBase + 0x14, stmaskCode);
    call.write<uint32_t>(scratchpadBase, strowCode);
    qwcReg.setFull(0x10000000ull | 0x8020ull);
    call.leave(v1, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4df4))
        tmb::decomp::lifted::st<uint32_t>(call, qwcReg, call.reg(qwc)); // D0_QWC
    madrReg.setFull(madrReg.full() | 0x8010ull);
    call.leave(a0, 1);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4e00))
        tmb::decomp::lifted::st<uint32_t>(call, madrReg, call.reg(sprAddress)); // D0_MADR
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4e08))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(dStat), statValue); // D_STAT
    chcrReg.setFull(chcrReg.full() | 0x8000ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d4e10))
        tmb::decomp::lifted::st<uint32_t>(call, chcrReg, call.reg(chcr)); // D0_CHCR
    call.leave(a0, 0);
    call.leave(a1, 0);
    finish();
    call.tailGuest(0x203c18); // sceGsSyncPath(0, 0)
    return;
}
TMB_RESUMES(0x1d4d28, 0x1d4d70u, 0x1d4d80u, 0x1d4de0u);
TMB_WAITS(0x1d4d28);

// void hierScaleNode(_hierscale *node, int depth): applies a scale node to the hierarchy's matrix stacks. Nothing when
// node +8 (halfword, "has scale") is 0. A scale matrix S = diag(node +0x20, +0x24, +0x28) (mathfUnitMatrix, then the
// diagonal); the eye offset (vu0GetEoAsm into sp +0x40) becomes (eo + node +0x10) / scale, per component
// (vu0LoadEoAsm). The model matrix: M[depth + 1] = S x M[depth] (hierGetMatStackAsm, mathfMulMatrix3x3,
// hierPutMatStackAsm). With node +0xc set the view matrices (fov, fov1, light direction) are copied to depth + 1
// unchanged; else each is multiplied by S (the light direction by the inverse scale, 1 / s per axis) and its columns
// normalised (mathfNormalizeColumns) before being stored at depth + 1. s1 = node, s2 = depth, s3 = depth + 1, s0 the
// work matrix (sp +0x40 for the eye offset, then sp +0x50), f20 = 1.0. Frame 0xf0, f20 at sp +0xe0.
TMB_ROUTINE(0x1d45c8, "hierScaleNode", calls, none)
{
    uint32_t scaleX;
    uint32_t scaleY;
    uint32_t scaleZ;
    uint32_t keepViews;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, node = 17, depth = 18, nextDepth = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVu0GetEoAsm = 0x1d5090, kVu0LoadEoAsm = 0x1d50a8, kMathfMulMatrix3x3 = 0x1da428, kMathfNormalizeColumns = 0x1da840, kMathfUnitMatrix = 0x1db098, kHierGetMatStackAsm = 0x201eec, kHierGetFovMatAsm = 0x201f28, kHierGetFov1MatAsm = 0x201f64, kHierGetLightDirMatAsm = 0x201fa0, kHierPutMatStackAsm = 0x201fdc, kHierPutFovMatAsm = 0x202018, kHierPutFov1MatAsm = 0x202054, kHierPutLightDirMatAsm = 0x202090, kUnit = 0x1d4604, kHaveEo = 0x1d462c, kEoScaled = 0x1d4688, kHaveModel = 0x1d4694, kModelScaled = 0x1d46a4, kModelStored = 0x1d46b0, kFovCopyGot = 0x1d46c4, kFovCopied = 0x1d46d0, kFov1CopyGot = 0x1d46d8, kFov1Copied = 0x1d46e4, kLightCopyGot = 0x1d46ec, kLightCopied = 0x1d46f8, kHaveFov = 0x1d4708, kFovScaled = 0x1d4718, kFovNormalised = 0x1d4720, kFovStored = 0x1d472c, kHaveFov1 = 0x1d4734, kFov1Scaled = 0x1d4744, kFov1Normalised = 0x1d474c, kFov1Stored = 0x1d4758, kHaveLight = 0x1d4784, kLightScaled = 0x1d4794, kLightNormalised = 0x1d479c, kDone = 0x1d47a8, kScaleViews = 0x1d4700, kEpilogue = 0x1d47ac
    };
    const RegVar stackMatrix{call, v0}; // v0, role 5,15,19,23
    const RegVar eyeOffsetAt{call, s0}; // s0, role 1
    const RegVar workMatrixAt{call, s0}; // s0, role 2
    const RegVar scaleNode{call, node}; // node
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &nodeScaleZ = f[0]; // f0, role 23
    uint32_t &nodeScaleX = f[8]; // f8, role 3
    uint32_t &one = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kUnit:
        goto unit;
    case kHaveEo:
        goto haveEo;
    case kEoScaled:
        goto eoScaled;
    case kHaveModel:
        goto haveModel;
    case kModelScaled:
        goto modelScaled;
    case kModelStored:
        goto modelStored;
    case kFovCopyGot:
        goto fovCopyGot;
    case kFovCopied:
        goto fovCopied;
    case kFov1CopyGot:
        goto fov1CopyGot;
    case kFov1Copied:
        goto fov1Copied;
    case kLightCopyGot:
        goto lightCopyGot;
    case kLightCopied:
        goto lightCopied;
    case kScaleViews:
        goto scaleViews;
    case kHaveFov:
        goto haveFov;
    case kFovScaled:
        goto fovScaled;
    case kFovNormalised:
        goto fovNormalised;
    case kFovStored:
        goto fovStored;
    case kHaveFov1:
        goto haveFov1;
    case kFov1Scaled:
        goto fov1Scaled;
    case kFov1Normalised:
        goto fov1Normalised;
    case kFov1Stored:
        goto fov1Stored;
    case kHaveLight:
        goto haveLight;
    case kLightScaled:
        goto lightScaled;
    case kLightNormalised:
        goto lightNormalised;
    case kDone:
        goto done;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0xf0, {{depth, 0xb0}, {node, 0xa0}, {ra, 0xd0}, {nextDepth, 0xc0}, {s0, 0x90}});
    call.move(node, a0);
    as<HierScaleNodeFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, call.read<uint16_t>((scaleNode + 8)));
    call.move(depth, a1);
    if (call.reg64(v0) != 0)
    {
        {
            one = 0x3f800000u;
            const uint64_t matrix = call.reg64(sp);
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfUnitMatrix, kUnit, {argIn64(a0, matrix)})) return;
        }
    unit:
        call.leave(nextDepth, call.reg(depth) + 1);
        scaleX = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleX);
        f[2] = scaleX;
        eyeOffsetAt = call.sp() + offsetof(HierScaleNodeFrame, eyeOffsetX);
        scaleY = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleY);
        f[1] = scaleY;
        call.move(a0, s0);
        scaleZ = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleZ);
        f[0] = scaleZ;
        as<HierScaleNodeFrame>(call.sp())->scaleX = scaleX;
        as<HierScaleNodeFrame>(call.sp())->scaleY = scaleY;
        as<HierScaleNodeFrame>(call.sp())->scaleZ = scaleZ;
        if (call.callGuest(8, kVu0GetEoAsm, kHaveEo)) return;
    haveEo:
        nodeScaleX = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleX);
        call.move(a0, s0);
        {
            const uint32_t eyeScaleY = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleY);
            const uint32_t eyeScaleZ = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleZ);
            const uint32_t invScaleX = bozo::fdiv(ctx, one, nodeScaleX);
            const uint32_t invScaleY = bozo::fdiv(ctx, one, eyeScaleY);
            const uint32_t nodeOffsetX = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->offsetX);
            const uint32_t invScaleZ = bozo::fdiv(ctx, one, eyeScaleZ);
            const uint32_t nodeOffsetY = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->offsetY);
            const uint32_t nodeOffsetZ = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->offsetZ);
            const uint32_t eyeOffsetX2 = as<HierScaleNodeFrame>(call.sp())->eyeOffsetX;
            const uint32_t eyeOffsetY = as<HierScaleNodeFrame>(call.sp())->eyeOffsetY;
            const uint32_t eyeOffsetZ = as<HierScaleNodeFrame>(call.sp())->eyeOffsetZ;
            const uint32_t eyeSumX = bozo::fadd(ctx, eyeOffsetX2, nodeOffsetX);
            const uint32_t eyeSumY = bozo::fadd(ctx, eyeOffsetY, nodeOffsetY);
            const uint32_t eyeSumZ = bozo::fadd(ctx, eyeOffsetZ, nodeOffsetZ);
            const uint32_t scaledEyeX = bozo::fmul(ctx, eyeSumX, invScaleX);
            const uint32_t scaledEyeY = bozo::fmul(ctx, eyeSumY, invScaleY);
            const uint32_t scaledEyeZ = bozo::fmul(ctx, eyeSumZ, invScaleZ);
            as<HierScaleNodeFrame>(call.sp())->eyeOffsetX = scaledEyeX;
            as<HierScaleNodeFrame>(call.sp())->eyeOffsetY = scaledEyeY;
            as<HierScaleNodeFrame>(call.sp())->eyeOffsetZ = scaledEyeZ;
            f[0] = scaledEyeY;
            f[1] = scaledEyeZ;
            f[2] = scaledEyeX;
            f[3] = nodeOffsetX;
            f[4] = nodeOffsetY;
            f[5] = nodeOffsetZ;
            f[6] = invScaleY;
            f[7] = invScaleZ;
            f[8] = invScaleX;
        }
        if (call.callGuest(8, kVu0LoadEoAsm, kEoScaled)) return;
    eoScaled:
        workMatrixAt = call.sp() + offsetof(HierScaleNodeFrame, workMatrix);
        call.move(a0, depth);
        if (call.callGuest(8, kHierGetMatStackAsm, kHaveModel)) return;
    haveModel:
        if (call.callGuest(8, kMathfMulMatrix3x3, kModelScaled, {argIn64(a2, stackMatrix.full()), argIn64(a0, workMatrixAt.full()), argIn64(a1, call.reg64(sp))})) return;
    modelScaled:
        call.move(a0, s0);
        call.move(a1, nextDepth);
        if (call.callGuest(8, kHierPutMatStackAsm, kModelStored)) return;
    modelStored:
        keepViews = as<hierscale>(scaleNode)->keepViews;
        call.leave(v0, keepViews);
        if (wide(keepViews) != 0)
        {
            call.move(a0, depth);
            if (call.callGuest(8, kHierGetFovMatAsm, kFovCopyGot)) return;
        fovCopyGot:
            call.move(a0, v0);
            call.move(a1, nextDepth);
            if (call.callGuest(8, kHierPutFovMatAsm, kFovCopied)) return;
        fovCopied:
            call.move(a0, depth);
            if (call.callGuest(8, kHierGetFov1MatAsm, kFov1CopyGot)) return;
        fov1CopyGot:
            call.move(a0, v0);
            call.move(a1, nextDepth);
            if (call.callGuest(8, kHierPutFov1MatAsm, kFov1Copied)) return;
        fov1Copied:
            call.move(a0, depth);
            if (call.callGuest(8, kHierGetLightDirMatAsm, kLightCopyGot)) return;
        lightCopyGot:
            call.move(a0, v0);
            call.move(a1, nextDepth);
            if (call.callGuest(8, kHierPutLightDirMatAsm, kLightCopied)) return;
        lightCopied:
            call.leave64(ra, as<HierScaleNodeFrame>(call.sp())->savedRa);
            goto epilogue;
        }
    scaleViews:
        call.move(a0, depth);
        if (call.callGuest(8, kHierGetFovMatAsm, kHaveFov)) return;
    haveFov:
        if (call.callGuest(8, kMathfMulMatrix3x3, kFovScaled, {argIn64(a2, stackMatrix.full()), argIn64(a0, workMatrixAt.full()), argIn64(a1, call.reg64(sp))})) return;
    fovScaled:
        if (call.callGuest(8, kMathfNormalizeColumns, kFovNormalised, {argIn64(a0, workMatrixAt.full())})) return;
    fovNormalised:
        call.move(a0, s0);
        call.move(a1, nextDepth);
        if (call.callGuest(8, kHierPutFovMatAsm, kFovStored)) return;
    fovStored:
        call.move(a0, depth);
        if (call.callGuest(8, kHierGetFov1MatAsm, kHaveFov1)) return;
    haveFov1:
        if (call.callGuest(8, kMathfMulMatrix3x3, kFov1Scaled, {argIn64(a2, stackMatrix.full()), argIn64(a0, workMatrixAt.full()), argIn64(a1, call.reg64(sp))})) return;
    fov1Scaled:
        if (call.callGuest(8, kMathfNormalizeColumns, kFov1Normalised, {argIn64(a0, workMatrixAt.full())})) return;
    fov1Normalised:
        call.move(a0, s0);
        call.move(a1, nextDepth);
        if (call.callGuest(8, kHierPutFov1MatAsm, kFov1Stored)) return;
    fov1Stored:
        nodeScaleZ = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleZ);
        call.move(a0, depth);
        {
            const uint32_t lightScaleX = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleX);
            const uint32_t lightScaleY = std::bit_cast<uint32_t>(as<hierscale>(scaleNode)->scaleY);
            const uint32_t lightInvZ = bozo::fdiv(ctx, one, nodeScaleZ);
            const uint32_t lightInvX = bozo::fdiv(ctx, one, lightScaleX);
            const uint32_t lightInvY = bozo::fdiv(ctx, one, lightScaleY);
            as<HierScaleNodeFrame>(call.sp())->scaleZ = lightInvZ;
            as<HierScaleNodeFrame>(call.sp())->scaleX = lightInvX;
            as<HierScaleNodeFrame>(call.sp())->scaleY = lightInvY;
            f[0] = lightInvZ;
            f[1] = lightInvX;
            f[2] = lightInvY;
        }
        if (call.callGuest(8, kHierGetLightDirMatAsm, kHaveLight)) return;
    haveLight:
        if (call.callGuest(8, kMathfMulMatrix3x3, kLightScaled, {argIn64(a2, stackMatrix.full()), argIn64(a0, workMatrixAt.full()), argIn64(a1, call.reg64(sp))})) return;
    lightScaled:
        if (call.callGuest(8, kMathfNormalizeColumns, kLightNormalised, {argIn64(a0, workMatrixAt.full())})) return;
    lightNormalised:
        call.move(a0, s0);
        call.move(a1, nextDepth);
        if (call.callGuest(8, kHierPutLightDirMatAsm, kDone)) return;
    }
done:
    call.leave64(ra, as<HierScaleNodeFrame>(call.sp())->savedRa);
epilogue:
    call.leave64(nextDepth, as<HierScaleNodeFrame>(call.sp())->savedNextDepth);
    call.leave64(depth, as<HierScaleNodeFrame>(call.sp())->savedDepth);
    scaleNode.setFull(as<HierScaleNodeFrame>(call.sp())->savedNode);
    call.leave64(s0, as<HierScaleNodeFrame>(call.sp())->savedS0);
    f[20] = as<HierScaleNodeFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1d45c8, 0x1d4604u, 0x1d462cu, 0x1d4688u, 0x1d4694u, 0x1d46a4u, 0x1d46b0u, 0x1d46c4u, 0x1d46d0u, 0x1d46d8u, 0x1d46e4u, 0x1d46ecu, 0x1d46f8u, 0x1d4700u, 0x1d4708u, 0x1d4718u, 0x1d4720u, 0x1d472cu, 0x1d4734u, 0x1d4744u, 0x1d474cu, 0x1d4758u, 0x1d4784u, 0x1d4794u, 0x1d479cu, 0x1d47a8u, 0x1d47acu);
TMB_WAITS(0x1d45c8);

// void hierTraverse(_hierhead **root, int flags): walks a hierarchy depth-first with an explicit stack, dispatching
// each node on its type. The traversal state lives in the scratchpad (0x70000000): +0x10 the matrix-stack depth
// (halfword), +0x12 the eye-offset count, +0x18 the current GS context, +0x1c a float, +0x20 the animation state,
// +0x30 the node stack (hierStack), +0x34 its depth. hierInitCntsAsm(); hierPushAsm(root, 0, 1, 0,
// ctxGetDefaultGSCtx(), 0, 0.0). Loop: the next node (sp +0x10, filled by the handlers and hierPop) and its type
// (word 0 & 0x3f); types below 0x20 go through the jump table at 0x4f2990 (unknown targets back to the guest, as the
// lifted code's dispatch does): object (hierObjectNode(node, spr, spr, sp +0x10, flags)), group, LOD
// (hierLodEC(node + 0x10, sp) then hierLod(node, sp +0x10, spr, spr, dist)), translate, scale (node +8 set:
// hierScaleNode(node, depth), eoCnt++ into spr +0x12, node +4 as the context, depth + 1, then the children (node
// +0x2c, node +8 - 1 more) pushed with hierPushAsm(node + 0x30, depth, n, eo, ctx, anim, f)), rotate, light
// (hierLightNode(node, flags, the matrix at depth)), animated translate (hierAnimTransNode(node, anim, sp +0x14); with
// a result, vu0HierRotateAsm(it, depth), eoCnt++, animationClearDirty(anim, node), node +8 as the context, depth +
// 1, the children node +0xcc / node +4 - 1 more pushed after vu0WaitForIt), switch nodes (child [node +8 byte] at
// node +0xc + 4 * i, or + 0x14 * i), control (hierCtrlNode(node, sp +0x10, depth)), terrain, character instance and
// particle (hierParticleNode(node, flags, the matrix at depth)) nodes. A handler returning 0 (or a leaf) pops
// (hierPop(spr, sp +0x10)); a negative pop result ends the walk. s0 = the node, s1 its copy, s2 = sp +0x10 (the next
// node), s4 = sp +0x14, s3 = flags, s5 the jump table's page (0x4f0000). Frame 0x90.
TMB_ROUTINE(0x1d34a8, "hierTraverse__FPP9_hierheadi", calls, none)
{
    uint32_t childCount3;
    uint32_t animResult2;
    uint32_t boundsWord;
    uint32_t choice;
    uint32_t handler;
    uint32_t childCount;
    uint32_t isTableType;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, nextNode = 18, flags = 19, animResult = 20, tablePage = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationClearDirty = 0x1be8c0, kHierGroupNode = 0x1d3878, kHierObjectNode = 0x1d3978, kHierTranslateNode = 0x1d3d58, kHierRotateNode = 0x1d3e00, kHierAnimTransNode = 0x1d3ec8, kHierCharInstNode = 0x1d4118, kHierTerrainNode = 0x1d4148, kHierLightNode = 0x1d4210, kHierParticleNode = 0x1d4498, kHierScaleNode = 0x1d45c8, kVu0HierRotateAsm = 0x1d47f8, kHierPushAsm = 0x1d4858, kHierPop = 0x1d48b0, kHierLodEC = 0x1d4940, kHierLod = 0x1d4960, kHierCtrlNode = 0x1d4ab8, kVu0WaitForIt = 0x1d5080, kCtxGetDefaultGSCtx = 0x201d60, kHierInitCntsAsm = 0x201eb8, kHierGetMatStackAsm = 0x201eec, kCountsReady = 0x1d34e8, kHaveCtx = 0x1d34f0, kRootPushed = 0x1d3510, kObjectDone = 0x1d3568, kGroupDone = 0x1d3584, kLodDistance = 0x1d35a0, kLodDone = 0x1d35b8, kTranslateDone = 0x1d35dc, kScaled = 0x1d3608, kRotateDone = 0x1d3684, kLightMatrix = 0x1d36a4, kLightDone = 0x1d36b4, kAnimTransDone = 0x1d36d0, kAnimRotated = 0x1d36f0, kAnimClean = 0x1d3718, kVu0Idle = 0x1d3760, kChildrenPushed = 0x1d3798, kCtrlDone = 0x1d37e8, kTerrainDone = 0x1d3800, kCharInstDone = 0x1d3818, kParticleMatrix = 0x1d3830, kParticleDone = 0x1d3840, kPopped = 0x1d384c, kNode = 0x1d3524, kNextNode = 0x1d3520, kObject = 0x1d3550, kGroup = 0x1d3570, kLod = 0x1d3594, kTranslate = 0x1d35c8, kScale = 0x1d35ec, kScaleChildren = 0x1d3634, kRotate = 0x1d3674, kLight = 0x1d3694, kAnimTrans = 0x1d36bc, kAnimChildren = 0x1d372c, kPushChildren = 0x1d3778, kSwitchNode = 0x1d37a0, kSwitchNode20 = 0x1d37b8, kCtrl = 0x1d37d4, kTerrain = 0x1d37f0, kCharInst = 0x1d3808, kParticle = 0x1d3820, kPop = 0x1d3844
    };
    const RegVar stackBase{call, v0}; // v0, role 1
    const RegVar kindOffset{call, v0}; // v0, role 6
    const RegVar keepWalking{call, v0}; // v0, role 10,12,13,18
    const RegVar popResult{call, v0}; // v0, role 38
    const RegVar kindTable{call, v1}; // v1, role 6
    const RegVar choiceOffset{call, a0}; // a0, role 42
    const RegVar childrenLeft{call, a2}; // a2, role 15
    const RegVar rootHead{call, s0}; // s0, role 1
    const RegVar curNode{call, s0}; // s0, role 2,3,4,5,6,9,10,11,12
    const RegVar heldNode{call, s1}; // s1, role 1
    uint32_t nodeCopySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x90, {{tablePage, 0x70}, {animResult, 0x60}, {flags, 0x50}, {nextNode, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCountsReady:
        goto countsReady;
    case kHaveCtx:
        goto haveCtx;
    case kRootPushed:
        goto rootPushed;
    case kNextNode:
        goto nextNode;
    case kNode:
        goto node;
    case kObject:
        goto object;
    case kObjectDone:
        goto objectDone;
    case kGroup:
        goto group;
    case kGroupDone:
        goto groupDone;
    case kLod:
        goto lod;
    case kLodDistance:
        goto lodDistance;
    case kLodDone:
        goto lodDone;
    case kTranslate:
        goto translate;
    case kTranslateDone:
        goto translateDone;
    case kScale:
        goto scale;
    case kScaled:
        goto scaled;
    case kScaleChildren:
        goto scaleChildren;
    case kRotate:
        goto rotate;
    case kRotateDone:
        goto rotateDone;
    case kLight:
        goto light;
    case kLightMatrix:
        goto lightMatrix;
    case kLightDone:
        goto lightDone;
    case kAnimTrans:
        goto animTrans;
    case kAnimTransDone:
        goto animTransDone;
    case kAnimRotated:
        goto animRotated;
    case kAnimClean:
        goto animClean;
    case kAnimChildren:
        goto animChildren;
    case kVu0Idle:
        goto vu0Idle;
    case kPushChildren:
        goto pushChildren;
    case kChildrenPushed:
        goto childrenPushed;
    case kSwitchNode:
        goto switchNode;
    case kSwitchNode20:
        goto switchNode20;
    case kCtrl:
        goto ctrl;
    case kCtrlDone:
        goto ctrlDone;
    case kTerrain:
        goto terrain;
    case kTerrainDone:
        goto terrainDone;
    case kCharInst:
        goto charInst;
    case kCharInstDone:
        goto charInstDone;
    case kParticle:
        goto particle;
    case kParticleMatrix:
        goto particleMatrix;
    case kParticleDone:
        goto particleDone;
    case kPop:
        goto pop;
    case kPopped:
        goto popped;
    default:
        return;
    }
    call.open64(0x90, {{tablePage, 0x70}, {animResult, 0x60}, {flags, 0x50}, {nextNode, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x80}});
    {
        stackBase = sym::hierStack.address;
        call.leave(v1, 0x70000000);
    }
    call.move(flags, a1);
    rootHead.setFull(call.reg64(a0));
    // type: v1 HierScratchpad
    as<HierScratchpad>(0x70000000u)->stackTop = stackBase;
    as<HierScratchpad>(0x70000000u)->stackDepth = 0;
    if (call.callGuest(8, kHierInitCntsAsm, kCountsReady)) return;
countsReady:
    call.leave(tablePage, 0x4f0000);
    if (call.callGuest(8, kCtxGetDefaultGSCtx, kHaveCtx)) return;
haveCtx:
    f[12] = 0;
    if (call.callGuest(8, kHierPushAsm, kRootPushed, {argIn64(a0, rootHead.full()), argIn64(t0, call.reg64(v0)), argIn(a1, 0), argIn(a2, 1), argIn(a3, 0), argIn(t1, 0)})) return;
rootPushed:
    call.leave(nextNode, call.sp() + offsetof(HierTraverseFrame, nextNode));
    call.leave(animResult, call.sp() + offsetof(HierTraverseFrame, animResult));
    goto particleDone;
nextNode:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
node:
    {
        const uint32_t typeWord = as<animtransform>(curNode)->word;
        const uint64_t nodeType = wide(typeWord) & 0x3full;
        isTableType = nodeType < 0x20ull;
        const uint64_t nodeCopy = curNode.full();
        call.leave64(v0, nodeType);
        call.leave(v1, isTableType);
        heldNode.setFull(nodeCopy);
        nodeCopySaved = heldNode;
    }
    if (wide(isTableType) == 0)
        goto particleDone;
    kindOffset = call.reg(v0) << 2;
    kindTable = call.reg(tablePage) + 0x2990;
    {
        const uint32_t tableEntry = kindOffset + kindTable;
        handler = call.read<uint32_t>(tableEntry);
        call.leave(v0, tableEntry);
        call.leave(a0, handler);
    }
    {
        const uint32_t target = handler;
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        switch (target)
        {
        case kObject:
            goto object;
        case kGroup:
            goto group;
        case kLod:
            goto lod;
        case kTranslate:
            goto translate;
        case kRotate:
            goto rotate;
        case kLight:
            goto light;
        case kSwitchNode:
            goto switchNode;
        case kParticleDone:
            goto particleDone;
        case kCtrl:
            goto ctrl;
        case kTerrain:
            goto terrain;
        case kAnimTrans:
            goto animTrans;
        case kParticle:
            goto particle;
        case kCharInst:
            goto charInst;
        case kScale:
            goto scale;
        case kSwitchNode20:
            goto switchNode20;
        default:
            break;
        }
        call.jumpGuest(target);
        return;
    }
object:
    call.move(a0, s0);
    call.leave(a1, 0x70000000);
    call.leave(a2, 0x70000000);
    call.move(a3, nextNode);
    call.move(t0, flags);
    if (call.callGuest(8, kHierObjectNode, kObjectDone)) return;
objectDone:
    call.leave(a0, 0x70000000);
    goto pop;
group:
    call.move(a0, s0);
    call.leave(a1, 0x70000000);
    call.move(a2, nextNode);
    call.move(a3, flags);
    if (call.callGuest(8, kHierGroupNode, kGroupDone)) return;
groupDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (keepWalking.full() != 0) { if (call.checkpoint(32, kNode)) { return; } goto node; }
    call.leave(a0, 0x70000000);
    goto pop;
lod:
    if (call.callGuest(8, kHierLodEC, kLodDistance, {argIn(a0, curNode + 0x10), argIn64(a1, call.reg64(sp))})) return;
lodDistance:
    f[12] = as<HierTraverseFrame>(call.sp())->lodDistance;
    call.move(a0, s0);
    call.move(a1, nextNode);
    call.leave(a2, 0x70000000);
    call.leave(a3, 0x70000000);
    if (call.callGuest(8, kHierLod, kLodDone)) return;
lodDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (keepWalking.full() != 0) { if (call.checkpoint(32, kNode)) { return; } goto node; }
    call.leave(a0, 0x70000000);
    goto pop;
translate:
    call.move(a0, s0);
    call.leave(a1, 0x70000000);
    call.leave(a2, 0x70000000);
    call.move(a3, nextNode);
    if (call.callGuest(8, kHierTranslateNode, kTranslateDone)) return;
translateDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (keepWalking.full() != 0) { if (call.checkpoint(32, kNode)) { return; } goto node; }
    call.leave(a0, 0x70000000);
    goto pop;
scale:
    // type: s0 hierscale
    childCount3 = std::bit_cast<uint16_t>(as<hierscale>(curNode)->childCount);
    call.leave(v0, childCount3);
    call.leave(a0, 0x70000000);
    if (wide(childCount3) == 0)
        goto pop;
    {
        // type: hierScratchpad4 HierScratchpad
        const uint32_t matDepth = as<HierScratchpad>(0x70000000u)->matDepth;
        const uint64_t node3 = heldNode.full();
        if (call.callGuest(8, kHierScaleNode, kScaled, {argIn64(a0, node3), argIn(a1, matDepth)})) return;
    }
scaled:
    {
        const uint32_t eoCnt = sdata->eoCnt;
        childCount = as<animtransform>(nodeCopySaved)->childCount;
        const uint32_t eoCnt3 = eoCnt + 1;
        sdata->eoCnt = eoCnt3;
        const uint32_t eoIndex4 = call.read<uint16_t>(sym::eoCnt);
        // type: hierScratchpad12 HierScratchpad
        as<HierScratchpad>(0x70000000u)->eoIndex = eoIndex4;
        call.leave(at, 0x70000000u);
        call.leave(v0, eoCnt3);
        call.leave(v1, eoIndex4);
        call.leave(a0, childCount);
    }
    if (wide(childCount) != 0)
    {
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->gsContext = childCount;
    }
scaleChildren:
    {
        // type: hierScratchpad19 HierScratchpad
        const uint32_t matDepth2 = as<HierScratchpad>(0x70000000u)->matDepth;
        const uint32_t boundsHalf = as<animtransform>(nodeCopySaved)->boundsHalf;
        const uint32_t word2c = as<animtransform>(nodeCopySaved)->word2c;
        const uint32_t matDepth10 = matDepth2 + 1;
        // type: hierScratchpad13 HierScratchpad
        as<HierScratchpad>(0x70000000u)->matDepth = matDepth10;
        const uint32_t boundsHalfMinus1 = boundsHalf - 0x1;
        as<HierTraverseFrame>(call.sp())->nextNode = word2c;
        call.leave(at, 0x70000000u);
        call.leave(v0, matDepth10);
        call.leave(v1, boundsHalf);
        call.leave(a0, word2c);
        childrenLeft = boundsHalfMinus1;
    }
    if (static_cast<int64_t>(childrenLeft.full()) <= 0) { if (call.checkpoint(32, kNextNode)) { return; } goto nextNode; }
    {
        // type: hierScratchpad5 HierScratchpad
        const uint32_t matDepth3 = as<HierScratchpad>(0x70000000u)->matDepth;
        // type: hierScratchpad10 HierScratchpad
        const uint32_t eoIndex = as<HierScratchpad>(0x70000000u)->eoIndex;
        const uint32_t scaleChildrenAt = nodeCopySaved + 0x30;
        call.leave(a0, scaleChildrenAt);
        call.leave(a1, matDepth3);
        call.leave(a3, eoIndex);
    }
    goto pushChildren;
rotate:
    call.move(a0, s0);
    call.leave(a1, 0x70000000);
    call.move(a2, nextNode);
    if (call.callGuest(8, kHierRotateNode, kRotateDone)) return;
rotateDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (keepWalking.full() != 0) { if (call.checkpoint(32, kNode)) { return; } goto node; }
    call.leave(a0, 0x70000000);
    goto pop;
light:
    {
        // type: hierScratchpad HierScratchpad
        const uint32_t matDepth4 = as<HierScratchpad>(0x70000000u)->matDepth;
        call.leave(a0, matDepth4);
    }
    if (call.callGuest(8, kHierGetMatStackAsm, kLightMatrix))
        return;
lightMatrix:
    call.move(a0, s0);
    call.move(a2, v0);
    call.move(a1, flags);
    if (call.callGuest(8, kHierLightNode, kLightDone)) return;
lightDone:
    call.leave(a0, 0x70000000);
    goto pop;
animTrans:
    {
        // type: hierScratchpad6 HierScratchpad
        const uint32_t animState = as<HierScratchpad>(0x70000000u)->animState;
        const uint64_t node4 = curNode.full();
        call.leave64(a0, node4);
        call.leave(a1, animState);
    }
    call.move(a2, animResult);
    if (call.callGuest(8, kHierAnimTransNode, kAnimTransDone)) return;
animTransDone:
    call.move(a0, v0);
    animResult2 = as<HierTraverseFrame>(call.sp())->animResult;
    call.leave(v0, animResult2);
    if (wide(animResult2) == 0)
    {
        call.leave(a0, 0x70000000);
        goto pop;
    }
    {
        // type: hierScratchpad7 HierScratchpad
        const uint32_t matDepth5 = as<HierScratchpad>(0x70000000u)->matDepth;
        call.leave(a1, matDepth5);
    }
    if (call.callGuest(8, kVu0HierRotateAsm, kAnimRotated))
        return;
animRotated:
    {
        const uint32_t eoCnt2 = sdata->eoCnt;
        // type: hierScratchpad2 HierScratchpad
        const uint32_t animState2 = as<HierScratchpad>(0x70000000u)->animState;
        const uint32_t eoCnt4 = eoCnt2 + 1;
        sdata->eoCnt = eoCnt4;
        const uint32_t eoIndex3 = call.read<uint16_t>(sym::eoCnt);
        // type: hierScratchpad14 HierScratchpad
        as<HierScratchpad>(0x70000000u)->eoIndex = eoIndex3;
        const uint64_t transform = heldNode.full();
        call.leave(at, 0x70000000u);
        call.leave(v0, eoIndex3);
        call.leave(v1, eoCnt4);
        if (call.callGuest(8, kAnimationClearDirty, kAnimClean, {argIn(a0, animState2), argIn64(a1, transform)})) return;
    }
animClean:
    boundsWord = as<animtransform>(nodeCopySaved)->boundsWord;
    call.leave(v0, boundsWord);
    if (wide(boundsWord) != 0)
    {
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->gsContext = boundsWord;
    }
animChildren:
    {
        // type: hierScratchpad20 HierScratchpad
        const uint32_t matDepth6 = as<HierScratchpad>(0x70000000u)->matDepth;
        const uint32_t firstChild = as<animtransform>(nodeCopySaved)->firstChild;
        const uint32_t childCount2 = as<animtransform>(nodeCopySaved)->childCount;
        const uint32_t matDepth11 = matDepth6 + 1;
        as<HierTraverseFrame>(call.sp())->nextNode = firstChild;
        const uint32_t childCount2Minus1 = childCount2 - 0x1;
        // type: hierScratchpad15 HierScratchpad
        as<HierScratchpad>(0x70000000u)->matDepth = matDepth11;
        call.leave(at, 0x70000000u);
        call.leave(v0, matDepth11);
        call.leave(v1, firstChild);
        call.leave(a0, childCount2);
        call.leave(s0, childCount2Minus1);
    }
    if (static_cast<int64_t>(call.reg64(s0)) <= 0) { call.leave(s0, as<HierTraverseFrame>(call.sp())->nextNode); if (call.checkpoint(32, kNode)) { return; } goto node; }
    if (call.callGuest(8, kVu0WaitForIt, kVu0Idle))
        return;
vu0Idle:
    {
        // type: hierScratchpad8 HierScratchpad
        const uint32_t matDepth7 = as<HierScratchpad>(0x70000000u)->matDepth;
        const uint32_t animChildrenAt = nodeCopySaved + 0xd0;
        // type: hierScratchpad11 HierScratchpad
        const uint32_t eoIndex2 = as<HierScratchpad>(0x70000000u)->eoIndex;
        const uint64_t restCount = call.reg64(s0);
        call.leave(a0, animChildrenAt);
        call.leave(a1, matDepth7);
        call.leave64(a2, restCount);
        call.leave(a3, eoIndex2);
    }
pushChildren:
    {
        // type: hierScratchpad17 HierScratchpad
        const uint32_t gsContext = as<HierScratchpad>(0x70000000u)->gsContext;
        // type: hierScratchpad16 HierScratchpad
        f[12] = as<HierScratchpad>(0x70000000u)->fade;
        // type: hierScratchpad18 HierScratchpad
        const uint32_t animState3 = as<HierScratchpad>(0x70000000u)->animState;
        call.leave(at, 0x70000000u);
        call.leave(t0, gsContext);
        call.leave(t1, animState3);
    }
    if (call.callGuest(8, kHierPushAsm, kChildrenPushed))
        return;
childrenPushed:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
switchNode:
    // type: s0 hierswitch
    {
        const uint32_t selected = as<hierswitch>(curNode)->selected;
        const uint32_t hierswitch2 = selected << 2;
        const uint32_t hierswitch3 = curNode + hierswitch2;
        // type: hierswitch3 hierswitch
        const uint32_t children = as<hierswitch>(hierswitch3)->children[0];
        as<HierTraverseFrame>(call.sp())->nextNode = children;
        call.leave(v0, hierswitch3);
        call.leave(v1, children);
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
switchNode20:
    // type: s0 HierTableSwitch
    choice = as<HierTableSwitch>(curNode)->choice;
    call.leave(v0, choice);
    call.leave(v1, 0x14);
    choiceOffset.setFull(bozo::mult(ctx->hi, ctx->lo, choice, 0x14u));
    {
        const uint32_t hierTableSwitch = choiceOffset + curNode;
        // type: hierTableSwitch HierTableSwitch
        const uint32_t child = as<HierTableSwitch>(hierTableSwitch)->child;
        as<HierTraverseFrame>(call.sp())->nextNode = child;
        call.leave(v0, hierTableSwitch);
        call.leave(a0, child);
    }
    if (call.checkpoint(32, kNextNode)) return;
    goto nextNode;
ctrl:
    {
        // type: hierScratchpad9 HierScratchpad
        const uint32_t matDepth8 = as<HierScratchpad>(0x70000000u)->matDepth;
        const uint64_t node2 = curNode.full();
        call.leave64(a0, node2);
        call.leave(a2, matDepth8);
    }
    call.move(a1, nextNode);
    if (call.callGuest(8, kHierCtrlNode, kCtrlDone)) return;
ctrlDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
terrain:
    call.move(a0, s0);
    call.move(a1, nextNode);
    call.leave(a2, 0x70000000);
    if (call.callGuest(8, kHierTerrainNode, kTerrainDone)) return;
terrainDone:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (call.checkpoint(32, kNode)) return;
    goto node;
charInst:
    call.move(a0, s0);
    call.leave(a1, 0x70000000);
    call.move(a2, nextNode);
    if (call.callGuest(8, kHierCharInstNode, kCharInstDone)) return;
charInstDone:
    call.leave(a0, 0x70000000);
    goto pop;
particle:
    {
        // type: hierScratchpad3 HierScratchpad
        const uint32_t matDepth9 = as<HierScratchpad>(0x70000000u)->matDepth;
        call.leave(a0, matDepth9);
    }
    if (call.callGuest(8, kHierGetMatStackAsm, kParticleMatrix))
        return;
particleMatrix:
    call.move(a0, s0);
    call.move(a2, v0);
    call.move(a1, flags);
    if (call.callGuest(8, kHierParticleNode, kParticleDone)) return;
particleDone:
    call.leave(a0, 0x70000000);
pop:
    call.move(a1, nextNode);
    if (call.callGuest(8, kHierPop, kPopped)) return;
popped:
    curNode = as<HierTraverseFrame>(call.sp())->nextNode;
    if (static_cast<int64_t>(popResult.full()) >= 0) { if (call.checkpoint(32, kNode)) { return; } goto node; }
    return finish();
}
TMB_RESUMES(0x1d34a8, 0x1d34e8u, 0x1d34f0u, 0x1d3510u, 0x1d3520u, 0x1d3524u, 0x1d3550u, 0x1d3568u, 0x1d3570u, 0x1d3584u, 0x1d3594u, 0x1d35a0u, 0x1d35b8u, 0x1d35c8u, 0x1d35dcu, 0x1d35ecu, 0x1d3608u, 0x1d3634u, 0x1d3674u, 0x1d3684u, 0x1d3694u, 0x1d36a4u, 0x1d36b4u, 0x1d36bcu, 0x1d36d0u, 0x1d36f0u, 0x1d3718u, 0x1d372cu, 0x1d3760u, 0x1d3778u, 0x1d3798u, 0x1d37a0u, 0x1d37b8u, 0x1d37d4u, 0x1d37e8u, 0x1d37f0u, 0x1d3800u, 0x1d3808u, 0x1d3818u, 0x1d3820u, 0x1d3830u, 0x1d3840u, 0x1d3844u, 0x1d384cu);
TMB_WAITS(0x1d34a8);

// void hierObjectNode(_hierobject *obj, _hierstackinfo *info, _hierstack *stack, _hierhead **next, int bit): draws an
// object node. With a skeleton (obj +0x64): skeletonTraverse(obj +0x64, obj +0x68, stack +0x20). hierFovTest2Asm(obj
// + 0x10 (its bounds, kept at sp +0x20), depth = stack +0x10). Its flags (obj +8, doubleword): bit 47 forces the
// alpha path, bit 46 makes it alpha when stack +0x1c > 0. Alpha: the packet is the alpha one (s5 = scratchpad
// +0x290) and the alpha list entry hierAlpList[spr +0x68] (16 bytes) gets +8 = spr +0x298 (s6, the current alpha
// packet); opaque: s5 = scratchpad +0x300, s6 = 0. Visibility s0 = 2 when flags bit 32 is set (always visible), else
// vu0FovTestResAsm(); vu0GetNearRangeAsm(sp). Visible: info +0x38's byte +0xe gets bit
// `bit`, info +0x3c = the visibility; hierMulEoForObjAsm(depth); the textures (obj +0x5a of them, ids at obj +0x50):
// opaque: texmGetTextureAddrs(id, obj + 0x70 + 0x30 * i, packet); alpha: a placeholder each, plus one per mip level
// (pktAddPlaceHolderTex, texmGetMipLevels). With point lights (plightIsActive): vu0GetEoAsm(sp +0x10),
// plightInObject(hierGetMatStackAsm(depth), bounds, sp +0x10, world + 0x20, info +0x38, obj +0x1c). The GS context
// (stack +0x18): alpha always passes it; opaque only when it changed (lastGsCtx), else 0. Alpha: pktAddVu1Obj(packet,
// ctx, obj, 1), the list entry +4 = its result, pktLinkAlphaObj(packet, s6, near range), the entry +0 = obj, +0xc =
// 0, spr +0x68++. Opaque: spr +0x6c++ (objects since the last flush), pktAddVu1Obj(packet, ctx, obj, stack +0x12 !=
// info +0x4c); the first object after a frame start (firstDmaObj) only clears that flag; else after 11 objects, once
// hierCheckVifComplete() says VIF1 is idle: spr +0x6c = 0, FlushCache(0) and the packet goes out over VIF1 DMA
// (channel 1, chain mode, each store behind its native-instruction hook, device path): D1_QWC = 0,
// pktFlushVu1Objs(packet) gives the chain, D1_TADR = it, D_STAT = 2, D_PCR = 2 (channel 1's interrupt enabled),
// D1_CHCR = 0x145; info +0x4c = stack +0x12. Either way spr +0x2b4 (objects drawn) ++. s4 = obj, fp = info, s7 =
// stack, s1 = bit then a mip count, s5 the packet, s6 the alpha packet, s0 the visibility then a counter, s2/s3 the
// texture index / ids. Frame 0xd0.
TMB_ROUTINE(0x1d3978, "hierObjectNode__FP11_hierobjectP14_hierstackinfoP10_hierstackPP9_hierheadi", calls, none)
{
    uint32_t world;
    uint32_t firstDmaObj;
    uint32_t alpCount;
    uint32_t queuedObjs;
    uint32_t queuedObjs2Below11;
    uint64_t forcesAlpha;
    uint64_t fadesAlpha;
    uint64_t alwaysVisible;
    uint32_t alpEntryOffset;
    uint32_t hierAlpList;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, obj = 20, packet = 21, alphaPacket = 22, stack = 23, sp = 29, info = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierCheckVifComplete = 0x1d47c8, kVu0FovTestResAsm = 0x1d4820, kVu0GetNearRangeAsm = 0x1d5078, kVu0GetEoAsm = 0x1d5090, kPktAddVu1Obj = 0x1e9bc0, kPktAddPlaceHolderTex = 0x1ea608, kPktFlushVu1Objs = 0x1ea628, kPktLinkAlphaObj = 0x1ea658, kPlightIsActive = 0x1eb170, kPlightInObject = 0x1eb328, kTexmGetTextureAddrs = 0x1f90b0, kTexmGetMipLevels = 0x1f9a10, kSkeletonTraverse = 0x2017b8, kHierFovTest2Asm = 0x201ed0, kHierGetMatStackAsm = 0x201eec, kHierMulEoForObjAsm = 0x2020cc, kFlushCache = 0x223820, kSkeletonDone = 0x1d39c8, kFovTested = 0x1d39dc, kHaveVisibility = 0x1d3a7c, kHaveNearRange = 0x1d3a88, kEoMultiplied = 0x1d3ab8, kTextureAdded = 0x1d3afc, kPlaceholderAdded = 0x1d3b30, kHaveMips = 0x1d3b40, kMipPlaceholderAdded = 0x1d3b58, kLightsKnown = 0x1d3b84, kHaveEo = 0x1d3b94, kHaveMatrix = 0x1d3b9c, kLightsDone = 0x1d3bbc, kAlphaAdded = 0x1d3bf0, kAlphaLinked = 0x1d3c1c, kOpaqueAdded = 0x1d3c70, kVifChecked = 0x1d3ca0, kFlushed = 0x1d3cb8, kHaveChain = 0x1d3cd0, kTextureLoop = 0x1d3ad8, kMipLoop = 0x1d3b50, kPlaceholderLoop = 0x1d3b28, kAlpha = 0x1d3a24, kOpaqueNoAlpha = 0x1d3a58, kOpaque = 0x1d3a5c, kVisibility = 0x1d3a60, kNearRange = 0x1d3a80, kVisible = 0x1d3aac, kAlphaTextures = 0x1d3b14, kNoMips = 0x1d3b6c, kNextTexture = 0x1d3b70, kLights = 0x1d3b7c, kOpaqueCtx = 0x1d3bcc, kAddObject = 0x1d3bdc, kAddOpaque = 0x1d3c44, kFlushCheck = 0x1d3c84, kSetLastDepth = 0x1d3d0c, kCount = 0x1d3d10, kEpilogue = 0x1d3d28
    };
    const RegVar boundsAt{call, v0}; // v0, role 2
    const RegVar alpList{call, v0}; // v0, role 6
    const RegVar alpEntry{call, v0}; // v0, role 7
    const RegVar textureCount{call, v0}; // v0, role 14,19
    const RegVar idOffset{call, v0}; // v0, role 16
    const RegVar lightActive{call, v0}; // v0, role 29
    const RegVar lastCtx{call, v0}; // v0, role 33
    const RegVar vifDone{call, v0}; // v0, role 42
    const RegVar qwcReg{call, v0}; // v0, role 46
    const RegVar chainAddr{call, v0}; // v0, role 48
    const RegVar pcrReg{call, v0}; // v0, role 51,52
    const RegVar chcrValue{call, v0}; // v0, role 54
    const RegVar stackDepth{call, v0}; // v0, role 56
    const RegVar objectFlags{call, v1}; // v1, role 3
    const RegVar alpOffset{call, v1}; // v1, role 5
    const RegVar alpEntryAt{call, v1}; // v1, role 21
    const RegVar curDepth{call, v1}; // v1, role 24
    const RegVar tadrReg{call, v1}; // v1, role 31
    const RegVar chcrReg{call, v1}; // v1, role 35,36
    const RegVar viewCs{call, a0}; // a0, role 6
    const RegVar statReg{call, a0}; // a0, role 33,34
    const RegVar textureOffset{call, a1}; // a1, role 7,8
    const RegVar objCtx{call, a1}; // a1, role 20
    const RegVar lastDepth{call, a3}; // a3, role 18
    const RegVar visibleState{call, s0}; // s0, role 2
    const RegVar mipIndex{call, s0}; // s0, role 3,4
    const RegVar eyeOffsetAt{call, s0}; // s0, role 5
    const RegVar alpListBase{call, s0}; // s0, role 6
    const RegVar viewNumber{call, s1}; // s1, role 1
    const RegVar mipCount{call, s1}; // s1, role 2
    const RegVar textureIdList{call, s3}; // s3, role 1,2
    const RegVar stackInfo{call, info}; // info
    const RegVar hierObject{call, obj}; // obj
    const RegVar textureIndex{call, s2}; // s2
    const RegVar hierStack{call, stack}; // stack
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &stackWeight = f[1]; // f1, role 3
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kSkeletonDone:
        goto skeletonDone;
    case kFovTested:
        goto fovTested;
    case kAlpha:
        goto alpha;
    case kOpaqueNoAlpha:
        goto opaqueNoAlpha;
    case kOpaque:
        goto opaque;
    case kVisibility:
        goto visibility;
    case kHaveVisibility:
        goto haveVisibility;
    case kNearRange:
        goto nearRange;
    case kHaveNearRange:
        goto haveNearRange;
    case kVisible:
        goto visible;
    case kEoMultiplied:
        goto eoMultiplied;
    case kTextureLoop:
        goto textureLoop;
    case kTextureAdded:
        goto textureAdded;
    case kAlphaTextures:
        goto alphaTextures;
    case kPlaceholderLoop:
        goto placeholderLoop;
    case kPlaceholderAdded:
        goto placeholderAdded;
    case kHaveMips:
        goto haveMips;
    case kMipLoop:
        goto mipLoop;
    case kMipPlaceholderAdded:
        goto mipPlaceholderAdded;
    case kNoMips:
        goto noMips;
    case kNextTexture:
        goto nextTexture;
    case kLights:
        goto lights;
    case kLightsKnown:
        goto lightsKnown;
    case kHaveEo:
        goto haveEo;
    case kHaveMatrix:
        goto haveMatrix;
    case kLightsDone:
        goto lightsDone;
    case kOpaqueCtx:
        goto opaqueCtx;
    case kAddObject:
        goto addObject;
    case kAlphaAdded:
        goto alphaAdded;
    case kAlphaLinked:
        goto alphaLinked;
    case kAddOpaque:
        goto addOpaque;
    case kOpaqueAdded:
        goto opaqueAdded;
    case kFlushCheck:
        goto flushCheck;
    case kVifChecked:
        goto vifChecked;
    case kFlushed:
        goto flushed;
    case kHaveChain:
        goto haveChain;
    case kSetLastDepth:
        goto setLastDepth;
    case kCount:
        goto count;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0xd0, {{info, 0xb0}, {stack, 0xa0}, {obj, 0x70}, {s1, 0x40}, {ra, 0xc0}, {alphaPacket, 0x90}, {packet, 0x80}, {s3, 0x60}, {s2, 0x50}, {s0, 0x30}});
    call.move(info, a1);
    call.move(stack, a2);
    call.move(obj, a0);
    call.leave(a0, call.read<uint32_t>(hierObject + 0x64));
    viewNumber.setFull(call.reg64(t0));
    if (call.reg64(a0) != 0)
    {
        if (call.callGuest(8, kSkeletonTraverse, kSkeletonDone, {argIn(a1, call.read<uint32_t>(hierObject + 0x68)), argIn(a2, call.read<uint32_t>(hierStack + 0x20))})) return;
    }
skeletonDone:
    boundsAt = hierObject + 0x10;
    as<HierObjectNodeFrame>(call.sp())->bounds = boundsAt;
    if (call.callGuest(8, kHierFovTest2Asm, kFovTested, {argIn64(a0, boundsAt.full()), argIn(a1, call.read<uint16_t>((hierStack + 0x10)))})) return;
fovTested:
    objectFlags.setFull(call.read<uint64_t>(hierObject + 8));
    {
        const uint64_t forceAlphaBit = 0x8000ull << 32;
        forcesAlpha = objectFlags.full() & forceAlphaBit;
        call.leave64(v0, forcesAlpha);
    }
    if (forcesAlpha == 0)
    {
        {
            const uint64_t fadeAlphaBit = 0x8000ull << 31;
            fadesAlpha = objectFlags.full() & fadeAlphaBit;
            call.leave64(v0, fadesAlpha);
        }
        call.leave(packet, 0x70000000);
        if (fadesAlpha == 0)
            goto opaqueNoAlpha;
        stackWeight = call.read<uint32_t>(hierStack + 0x1c);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, stackWeight));
        call.leave(alphaPacket, 0);
        if (!bozo::fcond(ctx))
            goto opaque;
    }
alpha:
    {
        // type: hierScratchpad9 HierScratchpad
        alpCount = as<HierScratchpad>(0x70000000u)->alpCount;
        alpList = sym::hierAlpList.address;
        call.leave(v1, alpCount);
    }
    call.leave(alphaPacket, 0x70000000);
    call.leave(alphaPacket, call.read<uint32_t>(call.reg(alphaPacket) + 0x298));
    alpOffset = alpCount << 4;
    call.leave(packet, 0x70000000);
    alpEntry = alpList + alpOffset;
    call.leave64(packet, call.reg64(packet) | 0x290ull);
    // type: v0 HierAlpList
    as<HierAlpList>(alpEntry)->packetSlots = call.reg(alphaPacket);
    call.leave64(v1, call.read<uint64_t>(hierObject + 8));
    goto visibility;
opaqueNoAlpha:
    call.leave(alphaPacket, 0);
opaque:
    call.leave64(packet, call.reg64(packet) | 0x300ull);
visibility:
    {
        const uint64_t alwaysVisibleBit = 0x8000ull << 17;
        alwaysVisible = call.reg64(v1) & alwaysVisibleBit;
        call.leave64(v0, alwaysVisible);
        call.leave(s0, 2);
    }
    if (alwaysVisible == 0)
    {
        if (call.callGuest(8, kVu0FovTestResAsm, kHaveVisibility))
            return;
    haveVisibility:
        visibleState.setFull(call.reg64(v0));
    }
nearRange:
    if (call.callGuest(8, kVu0GetNearRangeAsm, kHaveNearRange, {argIn64(a0, call.reg64(sp))})) return;
haveNearRange:
    call.leave64(ra, as<HierObjectNodeFrame>(call.sp())->savedRa);
    if (visibleState.full() == 0)
        goto epilogue;
    viewCs = call.read<uint32_t>(stackInfo + 0x38);
    call.leave(v0, 1);
    if (viewCs.full() != 0)
    {
        const uint32_t viewBits = as<HierCsPool>(viewCs)->viewBits;
        const uint32_t viewBit = 1u << (viewNumber & 31u);
        const uint64_t viewBits2 = wide(viewBits) | wide(viewBit);
        // type: a0 HierCsPool
        as<HierCsPool>(viewCs)->viewBits = static_cast<uint32_t>(viewBits2);
        call.leave(v0, viewBit);
        call.leave64(v1, viewBits2);
    }
visible:
    call.write<uint32_t>(stackInfo + 0x3c, visibleState);
    if (call.callGuest(8, kHierMulEoForObjAsm, kEoMultiplied, {argIn(a0, call.read<uint16_t>((hierStack + 0x10)))})) return;
eoMultiplied:
    textureCount = call.read<uint16_t>((hierObject + 0x5a));
    if (call.reg64(alphaPacket) != 0)
        goto alphaTextures;
    call.leave(v0, static_cast<int64_t>(call.reg64(alphaPacket)) < static_cast<int64_t>(textureCount.full()));
    textureIndex = 0;
    if (call.reg64(v0) == 0)
        goto lights;
    textureIdList = hierObject + 0x50;
    call.leave(a1, 0x30);
textureLoop:
    // type: s3 hierobject 0x50
    idOffset = textureIndex << 1;
    textureOffset.setFull(bozo::mult(ctx->hi, ctx->lo, textureIndex, call.reg(a1)));
    {
        const uint32_t textureIdAt = textureIdList + idOffset;
        const uint32_t textureIds = std::bit_cast<uint16_t>(element<&hierobject::textureIds>(textureIdAt));
        call.leave(v0, textureIdAt);
        call.leave(a0, textureIds);
    }
    call.move(a2, packet);
    textureIndex = textureIndex + 1;
    textureOffset = textureOffset + 0x70;
    call.leave(a1, hierObject + textureOffset);
    if (call.callGuest(8, kTexmGetTextureAddrs, kTextureAdded)) return;
textureAdded:
    textureCount = call.read<uint16_t>((hierObject + 0x5a));
    call.leave(v0, static_cast<int64_t>(textureIndex.full()) < static_cast<int64_t>(textureCount.full()));
    call.leave(a1, 0x30);
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kTextureLoop)) { return; } goto textureLoop; }
    goto lights;
alphaTextures:
    textureIndex = 0;
    if (call.reg64(v0) == 0)
        goto lights;
    textureIdList = hierObject + 0x50;
    call.move(a0, packet);
placeholderLoop:
    mipIndex = 0;
    if (call.callGuest(8, kPktAddPlaceHolderTex, kPlaceholderAdded)) return;
placeholderAdded:
    // type: s3 hierobject 0x50
    {
        const uint32_t textureIdOffset = textureIndex << 1;
        const uint32_t mipTextureIdAt = textureIdList + textureIdOffset;
        const uint32_t textureIds2 = std::bit_cast<uint16_t>(element<&hierobject::textureIds>(mipTextureIdAt));
        call.leave(v0, mipTextureIdAt);
        if (call.callGuest(8, kTexmGetMipLevels, kHaveMips, {argIn(a0, textureIds2)})) return;
    }
haveMips:
    mipCount.setFull(call.reg64(v0));
    textureIndex = textureIndex + 1;
    if (static_cast<int64_t>(mipCount.full()) <= 0)
        goto noMips;
    call.move(a0, packet);
mipLoop:
    mipIndex = mipIndex + 1;
    if (call.callGuest(8, kPktAddPlaceHolderTex, kMipPlaceholderAdded)) return;
mipPlaceholderAdded:
    call.leave(v0, static_cast<int64_t>(mipIndex.full()) < static_cast<int64_t>(mipCount.full()));
    call.move(a0, packet);
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kMipLoop)) { return; } goto mipLoop; }
    call.leave(v0, call.read<uint16_t>((hierObject + 0x5a)));
    goto nextTexture;
noMips:
    call.leave(v0, call.read<uint16_t>((hierObject + 0x5a)));
nextTexture:
    call.leave(v0, static_cast<int64_t>(textureIndex.full()) < static_cast<int64_t>(call.reg64(v0)));
    call.move(a0, packet);
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kPlaceholderLoop)) { return; } goto placeholderLoop; }
lights:
    if (call.callGuest(8, kPlightIsActive, kLightsKnown))
        return;
lightsKnown:
    eyeOffsetAt = call.sp() + offsetof(HierObjectNodeFrame, eyeOffset);
    if (lightActive.full() != 0)
    {
        if (call.callGuest(8, kVu0GetEoAsm, kHaveEo, {argIn64(a0, eyeOffsetAt.full())})) return;
    haveEo:
        if (call.callGuest(8, kHierGetMatStackAsm, kHaveMatrix, {argIn(a0, call.read<uint16_t>((hierStack + 0x10)))})) return;
    haveMatrix:
        world = sdata->world;
        call.leave(a3, world);
        call.move(a0, v0);
        f[12] = call.read<uint32_t>(hierObject + 0x1c);
        if (call.callGuest(8, kPlightInObject, kLightsDone, {argIn64(a2, eyeOffsetAt.full()), argIn(a1, as<HierObjectNodeFrame>(call.sp())->bounds), argIn(a3, world + 0x20), argIn(t0, call.read<uint32_t>(stackInfo + 0x38))})) return;
    }
lightsDone:
    lastCtx = sdata->lastGsCtx;
    if (call.reg64(alphaPacket) != 0)
    {
        call.leave(a1, call.read<uint32_t>(hierStack + 0x18));
    }
    else
    {
    opaqueCtx:
        objCtx = call.read<uint32_t>(hierStack + 0x18);
        if (lastCtx.full() == objCtx.full())
        {
            call.leave(a1, 0);
            goto addObject;
        }
        sdata->lastGsCtx = call.reg(a1);
    }
addObject:
    call.move(a0, packet);
    if (call.reg64(alphaPacket) != 0)
    {
        call.move(a2, obj);
        call.leave(a3, 1);
        if (call.callGuest(8, kPktAddVu1Obj, kAlphaAdded)) return;
    alphaAdded:
        {
            // type: hierScratchpad10 HierScratchpad
            const uint32_t alpCount2 = as<HierScratchpad>(0x70000000u)->alpCount;
            f[12] = as<HierObjectNodeFrame>(call.sp())->nearRange;
            alpEntryOffset = alpCount2 << 4;
            call.leave(v1, alpEntryOffset);
            alpListBase = sym::hierAlpList.address;
        }
        call.move(a0, packet);
        alpEntryAt = alpListBase + alpEntryOffset;
        call.move(a1, alphaPacket);
        // type: v1 HierAlpList
        as<HierAlpList>(alpEntryAt)->textureRecords = call.reg(v0);
        if (call.callGuest(8, kPktLinkAlphaObj, kAlphaLinked)) return;
    alphaLinked:
        {
            // type: hierScratchpad5 HierScratchpad
            const uint32_t alpCount3 = as<HierScratchpad>(0x70000000u)->alpCount;
            const uint32_t alpEntryOffset2 = alpCount3 << 4;
            hierAlpList = alpEntryOffset2 + alpListBase;
            const uint32_t alpCount4 = alpCount3 + 1;
            // type: hierScratchpad HierScratchpad
            as<HierScratchpad>(0x70000000u)->alpCount = alpCount4;
            call.leave(at, 0x70000000u);
            call.leave(v0, alpCount4);
            call.leave(v1, hierAlpList);
        }
        // type: v1 HierAlpList
        as<HierAlpList>(hierAlpList)->object = hierObject;
        as<HierAlpList>(hierAlpList)->textureOverrideId = 0;
    }
    else
    {
    addOpaque:
        {
            // type: hierScratchpad6 HierScratchpad
            queuedObjs = as<HierScratchpad>(0x70000000u)->queuedObjs;
            call.leave(v0, queuedObjs);
        }
        call.move(a2, obj);
        curDepth = call.read<uint16_t>((hierStack + 0x12));
        {
            const uint32_t queuedObjs3 = queuedObjs + 1;
            // type: hierScratchpad2 HierScratchpad
            as<HierScratchpad>(0x70000000u)->queuedObjs = queuedObjs3;
            call.leave(at, 0x70000000u);
            call.leave(v0, queuedObjs3);
        }
        lastDepth = call.read<uint32_t>(stackInfo + 0x4c);
        {
            const uint64_t depthChanged = lastDepth.full() ^ curDepth.full();
            const uint32_t matrices = 0 < depthChanged;
            if (call.callGuest(8, kPktAddVu1Obj, kOpaqueAdded, {argIn(a3, matrices)})) return;
        }
    opaqueAdded:
        firstDmaObj = sdata->firstDmaObj;
        call.leave(v1, firstDmaObj);
        call.leave(v0, 0);
        if (wide(firstDmaObj) != 0)
        {
            sdata->firstDmaObj = 0;
        }
        else
        {
        flushCheck:
            {
                // type: hierScratchpad7 HierScratchpad
                const uint32_t queuedObjs2 = as<HierScratchpad>(0x70000000u)->queuedObjs;
                queuedObjs2Below11 = wide(queuedObjs2) < 0xbull;
            }
            {
                const bool c = wide(queuedObjs2Below11) != 0;
                call.leave(v0, 1);
                if (!c)
                {
                    if (call.callGuest(8, kHierCheckVifComplete, kVifChecked))
                        return;
                }
            }
        }
    vifChecked:
        if (vifDone.full() != 0)
        {
            call.leave(v0, call.read<uint16_t>((hierStack + 0x12)));
        }
        else
        {
            {
                // type: hierScratchpad3 HierScratchpad
                as<HierScratchpad>(0x70000000u)->queuedObjs = 0;
                call.leave(at, 0x70000000u);
                if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
            }
        flushed:
            call.leave(v0, 0x10000000);
            call.move(a0, packet);
            qwcReg.setFull(0x10000000ull | 0x9020ull);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3cc4))
                tmb::decomp::lifted::st<uint32_t>(call, qwcReg, 0); // D1_QWC
            if (call.callGuest(8, kPktFlushVu1Objs, kHaveChain))
                return;
        haveChain:
            {
                tadrReg.setFull(0x10009030ull);
                call.leave(a0, 0x10000000);
                call.leave(a1, 2);
            }
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3ce0))
                tmb::decomp::lifted::st<uint32_t>(call, tadrReg, chainAddr); // D1_TADR
            statReg.setFull(statReg.full() | 0xe010ull);
            call.leave(v0, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3cec))
                tmb::decomp::lifted::st<uint32_t>(call, statReg, call.reg(a1)); // D_STAT
            pcrReg.setFull(pcrReg.full() | 0xe020ull);
            call.leave(v1, 0x10000000);
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3cf8))
                tmb::decomp::lifted::st<uint32_t>(call, pcrReg, call.reg(a1)); // D_PCR
            chcrReg.setFull(chcrReg.full() | 0x9000ull);
            chcrValue = 0x145;
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3d04))
                tmb::decomp::lifted::st<uint32_t>(call, chcrReg, chcrValue); // D1_CHCR
            stackDepth = call.read<uint16_t>((hierStack + 0x12));
        }
    setLastDepth:
        call.write<uint32_t>(stackInfo + 0x4c, stackDepth);
    }
count:
    {
        // type: hierScratchpad8 HierScratchpad
        const uint32_t objsDrawn = as<HierScratchpad>(0x70000000u)->objsDrawn;
        const uint32_t objsDrawn2 = objsDrawn + 1;
        // type: hierScratchpad4 HierScratchpad
        as<HierScratchpad>(0x70000000u)->objsDrawn = objsDrawn2;
        const uint64_t savedRa = as<HierObjectNodeFrame>(call.sp())->savedRa;
        call.leave(at, 0x70000000u);
        call.leave(v0, objsDrawn2);
        call.leave64(ra, savedRa);
    }
epilogue:
    call.close64(0xd0, {{info, 0xb0}, {stack, 0xa0}, {alphaPacket, 0x90}, {packet, 0x80}, {obj, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    return;
}
TMB_RESUMES(0x1d3978, 0x1d39c8u, 0x1d39dcu, 0x1d3a24u, 0x1d3a58u, 0x1d3a5cu, 0x1d3a60u, 0x1d3a7cu, 0x1d3a80u, 0x1d3a88u, 0x1d3aacu, 0x1d3ab8u, 0x1d3ad8u, 0x1d3afcu, 0x1d3b14u, 0x1d3b28u, 0x1d3b30u, 0x1d3b40u, 0x1d3b50u, 0x1d3b58u, 0x1d3b6cu, 0x1d3b70u, 0x1d3b7cu, 0x1d3b84u, 0x1d3b94u, 0x1d3b9cu, 0x1d3bbcu, 0x1d3bccu, 0x1d3bdcu, 0x1d3bf0u, 0x1d3c1cu, 0x1d3c44u, 0x1d3c70u, 0x1d3c84u, 0x1d3ca0u, 0x1d3cb8u, 0x1d3cd0u, 0x1d3d0cu, 0x1d3d10u, 0x1d3d28u);
TMB_WAITS(0x1d3978);
// void hier2pFlushDma(void): restarts the VIF1 DMA channel on the 2nd hier packet. objsInPacket = objsInAlphaPacket =
// 0; DisableDmac(1); FlushCache(0); sceGsSyncPath(0, 0). Then the channel (D1, the VIF1 path) is set going on the
// fixed tag chain at 0x230090: D1_QWC = 0, D1_TADR = 0x230090 & 0x0fffffff, D_STAT = 2 (the channel 1 interrupt
// status cleared), D1_CHCR = 0x145 (start, chain mode, tag transfer); sceGsSyncPath(0, 0) waits for it, and the same
// three writes start hier2ndDmaPtr's chain. Each device write goes through its native-instruction hook first (the
// port may take it), else to the register (tmb::decomp::lifted::st, the runtime's device path). s3 D1_QWC, s1
// D1_TADR, s0 D1_CHCR, s2 the CHCR value.
TMB_ROUTINE(0x1d28f0, "hier2pFlushDma__Fv", calls, none)
{
    enum : uint32_t
    {
        kChainStart = 0x145,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kD1Qwc = 0x10009020, kD1Tadr = 0x10009030, kDStat = 0x1000e010, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kDisableDmac = 0x2240f8, kDmacOff = 0x1d292c, kFlushed = 0x1d293c, kSynced = 0x1d2948, kSecondSynced = 0x1d2984
    };
    const RegVar addrMask{call, v0}; // v0, role 5
    const RegVar chainTag{call, v1}; // v1, role 5,6,13
    const RegVar d1ChcrAt{call, s0}; // s0, role 2
    const RegVar d1TadrAt{call, s1}; // s1, role 1
    const RegVar chcrValue{call, s2}; // s2, role 1
    const RegVar d1QwcAt{call, s3}; // s3, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDmacOff:
        goto dmacOff;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kSecondSynced:
        goto secondSynced;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    sdata->objsInPacket = 0;
    call.leave(a0, 1);
    d1QwcAt = kD1Qwc;
    d1TadrAt = kD1Tadr;
    sdata->objsInAlphaPacket = 0;
    call.leave(s0, 0x10000000);
    if (call.callGuest(8, kDisableDmac, kDmacOff)) return;
dmacOff:
    d1ChcrAt.setFull(call.reg64(s0) | 0x9000ull); // kD1Chcr
    call.leave(a0, 0);
    chcrValue = kChainStart;
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        call.leave64(v0, 0xfffffffull);
        call.leave(v1, 0x230090u);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2958))
        tmb::decomp::lifted::st<uint32_t>(call, d1QwcAt, 0); // kD1Qwc
    chainTag.setFull(chainTag.full() & addrMask.full());
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2960))
        tmb::decomp::lifted::st<uint32_t>(call, d1TadrAt, chainTag); // kD1Tadr
    call.leave(v0, kDStat);
    call.leave(v1, 2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2970))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v1));
    call.leave(a0, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2978))
        tmb::decomp::lifted::st<uint32_t>(call, d1ChcrAt, chcrValue); // kD1Chcr
    if (call.callGuest(8, kSceGsSyncPath, kSecondSynced, {argIn(a1, 0)})) return;
secondSynced:
    call.leave(v1, sdata->hier2ndDmaPtr);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2988))
        tmb::decomp::lifted::st<uint32_t>(call, d1QwcAt, 0); // kD1Qwc
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d298c))
        tmb::decomp::lifted::st<uint32_t>(call, d1TadrAt, chainTag); // kD1Tadr
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2990))
        tmb::decomp::lifted::st<uint32_t>(call, d1ChcrAt, chcrValue); // kD1Chcr
    return finish();
}
TMB_RESUMES(0x1d28f0, 0x1d292cu, 0x1d293cu, 0x1d2948u, 0x1d2984u);
TMB_PORT_ORIGINAL(0x1d28f0);
TMB_WAITS(0x1d28f0);

// void hier(int view): draws the view's world (hierarchy) objects into the VU1 packets. DisableDmac(1);
// gCameraVehicle = &cameraVehiclePos[view] (16 bytes each); eoCnt = lastGsCtx = 0; scratchpad words +0x2b8, +0x2b4,
// +0x6c, +0x68 = 0; objsInPacket = objsInAlphaPacket = 0. Fog: a rear view uses fogAdjust(0.4), else fewer than 3
// views fogAdjust(0.8); fogUpdate(view); particleGetLensFlareInfo(&lensFlareListPtr, &lensFlareListIndex, view);
// with a point light active plightClosestPts(view). FlushCache(0), sceGsSyncPath(0, 0), then the VIF1 channel (D1)
// is started on the tag chain at 0x230090 (D1_QWC 0, D1_TADR, D_STAT 2, D1_CHCR 0x145), sceGsSyncPath(0, 0), and the
// VIF0 channel (D0) on the chain at 0x234060 (D0_QWC 0, D0_TADR, D_STAT 1, D0_CHCR 0x145); each device write through
// its native-instruction hook first. The packets set up in the scratchpad: pktInitVu1Dma(sp+0x300, hierObjPkt,
// hierObjPkt + 0x44000), pktInitVu1Dma(sp+0x290, hierAlphaPkt, hierAlphaPkt), pktInitReverseAlphaOT(sp+0x290,
// hierAlphaBins, lastAlpEntry); pktCacheForAsm, texmCacheForAsm (scratchpad). world = &worldCtx[view] (0xf0 each);
// hierCacheForAsm(world, plightGetParaLight(), f12 = fogGetFarClipRange(), f13 hierKlod); scratchpad +0xe0 =
// ctxGetDefaultGSCtx(), +0x9c = plightIsActive(); firstDmaObj = 1.
// The world's three object trees (+4, +8, +0xc), each when set and its first word not 0: scratchpad +0x38 = it,
// hierCsUpdateAsm(it), hierTraverseAsm(it, view). The root (+0): with its first word set, the VU0 microprogram 0x5a8
// runs (vcallms, through its hook) and hierTraverseAsm(root, view). Then the list of hierCsGetList(): each node
// (next at +0x90) whose +0xc byte and first word are set: hierCsUpdateAsm(node); scratchpad +0x64 = 1.0 when its
// view byte (+0x9c + view) is this view, else its +0x94 float; +0x38 = node; its +0xe byte loses the view's bit;
// hierTraverseAsm(node, view). objsInPacket / objsInAlphaPacket = scratchpad +0x6c / +0x68. With alpha objects, each
// alpha bin (dmaVu1's list at +0xa78, 16 bytes each, its record's +0x5a count) has each of its textures' addresses
// fetched (texmGetTextureAddrs(id, rec + 0x30 * k, sp), id from the +0xc / +0x50 halfwords), then the alpha OT is
// attached (pktAttachAlphaOT(sp+0x290, sp+0x300)). With any objects: dmaVu1 (+0x0..+0x14) = scratchpad
// +0x300..+0x314; FlushCache(0); then hierCheckVifComplete() 0 (done) flushes the queue (hierFlushObjQ), else
// EnableDmac(1). Fog back: rear view fogAdjust(2.5), fewer than 3 views fogAdjust(1.25);
// particleSetLensFlareNumEntries(lensFlareListIndex, view); texmRestoreCache(scratchpad). f20 saved at sp+0x90.
// s4 view, s0 / s1 / s2 / s3 per part (DMA register addresses, then the node, the bin), s5 dmaVu1's page.
TMB_ROUTINE(0x1d2ea0, "hier__Fi", calls, none)
{
    uint32_t epNode;
    uint32_t epNode2;
    uint32_t epNode3;
    uint32_t epNode4;
    uint32_t textureRecords2;
    uint32_t object;
    uint32_t alpCount;
    uint32_t hierAlpList;
    uint32_t hierAlpList3;
    uint32_t lightCount;
    uint32_t queuedObjs;
    uint32_t textureOverrideId;
    uint32_t moreBins;
    uint64_t ownerView;
    uint32_t moreTextures;
    uint32_t world;
    uint32_t worldCtx2;
    enum : uint32_t
    {
        kTraverseRootProgram = 0x5a8,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kD0Chcr = 0x10008000, kD0Qwc = 0x10008020, kD0Tadr = 0x10008030, kD1Chcr = 0x10009000, kD1Qwc = 0x10009020, kD1Tadr = 0x10009030, kDStat = 0x1000e010, kFogUpdate = 0x1c3850, kFogGetFarClipRange = 0x1c3cc8, kFogAdjust = 0x1c3da8, kHierCheckVifComplete = 0x1d47c8, kHierCsGetList = 0x1d4f20, kHierFlushObjQ = 0x1d50b0, kHierTraverseAsm = 0x1d51e0, kParticleGetLensFlareInfo = 0x1dfc10, kParticleSetLensFlareNumEntries = 0x1dfc58, kPktInitVu1Dma = 0x1e9ad8, kPktInitReverseAlphaOT = 0x1ea710, kPktAttachAlphaOT = 0x1ea760, kPktCacheForAsm = 0x1ea778, kPlightIsActive = 0x1eb170, kPlightGetParaLight = 0x1eb318, kPlightClosestPts = 0x1ebf88, kTexmGetTextureAddrs = 0x1f90b0, kTexmCacheForAsm = 0x1fa7f0, kTexmRestoreCache = 0x1fa820, kViewGetNumViews = 0x1fdb80, kViewIsRearView = 0x1fdb90, kCtxGetDefaultGSCtx = 0x201d60, kHierCsUpdateAsm = 0x201e98, kHierCacheForAsm = 0x2020e4, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kDisableDmac = 0x2240f8, kEnableDmac = 0x224160, kDmacOff = 0x1d2ed0, kRearViewChecked = 0x1d2f1c, kRearFog = 0x1d2f30, kGotViews = 0x1d2f40, kFogSet = 0x1d2f58, kFogUpdated = 0x1d2f60, kGotFlares = 0x1d2f70, kLightChecked = 0x1d2f78, kLightPoints = 0x1d2f88, kFlushed = 0x1d2f94, kSynced = 0x1d2fa4, kVif1Started = 0x1d2ff4, kObjPacket = 0x1d3048, kAlphaPacket = 0x1d3060, kAlphaOT = 0x1d307c, kPktCached = 0x1d3084, kTexmCached = 0x1d308c, kGotParaLight = 0x1d30a8, kGotFarClip = 0x1d30b0, kHierCached = 0x1d30c4, kGotGsCtx = 0x1d30cc, kLightFlag = 0x1d30dc, kTree1Updated = 0x1d3124, kTree1Drawn = 0x1d3134, kTree2Updated = 0x1d3160, kTree2Drawn = 0x1d3170, kTree3Updated = 0x1d319c, kTree3Drawn = 0x1d31ac, kRootDrawn = 0x1d31d0, kGotList = 0x1d31d8, kNodeUpdated = 0x1d3214, kNodeDrawn = 0x1d325c, kGotTexture = 0x1d330c, kGotTextureById = 0x1d3340, kKick = 0x1d33a4, kKickFlushed = 0x1d33f8, kVifChecked = 0x1d3400, kQueueFlushed = 0x1d3410, kFogBack = 0x1d3420, kRearViewChecked2 = 0x1d3428, kRearFogBack = 0x1d3440, kGotViews2 = 0x1d3450, kFogBackSet = 0x1d346c, kFlaresSet = 0x1d3478, kRestored = 0x1d3480, kNode = 0x1d31f8, kTexture = 0x1d32d0, kBin = 0x1d32a8, kNotRearView = 0x1d2f38, kFlush = 0x1d2f8c, kTree2 = 0x1d313c, kTree3 = 0x1d3178, kRoot = 0x1d31b4, kNodeOtherView = 0x1d3234, kNodeDraw = 0x1d323c, kNextNode = 0x1d3260, kCounts = 0x1d3268, kAlpha = 0x1d328c, kTextureById = 0x1d3314, kNextTexture = 0x1d3344, kEmptyBin = 0x1d3370, kNextBin = 0x1d3378, kNoBins = 0x1d3390, kAttachOT = 0x1d3394, kEnable = 0x1d3418, kNotRearView2 = 0x1d3448, kFlareCount = 0x1d3470
    };
    const RegVar binByteOffset{call, a2}; // a2, role 43
    const RegVar alphaListPage{call, a3}; // a3, role 41,47
    const RegVar alpListsAt{call, t0}; // t0, role 41
    const RegVar isRearView{call, v0}; // v0, role 3,81
    const RegVar viewCount{call, v0}; // v0, role 5,83
    const RegVar fewViews{call, v0}; // v0, role 6,84
    const RegVar lightActive{call, v0}; // v0, role 10,39
    const RegVar dmaBase{call, v0}; // v0, role 18,23
    const RegVar defaultCtx{call, v0}; // v0, role 38
    const RegVar alphaObjCount{call, v0}; // v0, role 73
    const RegVar vifDone{call, v0}; // v0, role 78
    const RegVar dmaRegBase{call, v1}; // v1, role 14,25
    const RegVar worldOffset{call, v1}; // v1, role 34
    const RegVar alphaCount{call, v1}; // v1, role 51
    const RegVar chainTag{call, a0}; // a0, role 16,17,24,25
    const RegVar scratchpad{call, a0}; // a0, role 29
    const RegVar worldAt{call, a0}; // a0, role 41
    const RegVar treeCs{call, a1}; // a1, role 35,40
    const RegVar skyCsAt{call, a1}; // a1, role 36,41
    const RegVar textureOffset{call, a1}; // a1, role 54,58
    const RegVar dmaRegs{call, s0}; // s0, role 1
    const RegVar dStatAt{call, s0}; // s0, role 2
    const RegVar paraLight{call, s0}; // s0, role 3
    const RegVar csObject{call, s0}; // s0, role 4,5,6,7
    const RegVar textureIndex{call, s0}; // s0, role 8,9
    const RegVar physMask{call, s1}; // s1, role 2
    const RegVar viewMask{call, s1}; // s1, role 3
    const RegVar nextBinNumber{call, s1}; // s1, role 4,5
    const RegVar chainChcr{call, s2}; // s2, role 1
    const RegVar alpBinOffset{call, s2}; // s2, role 2
    const RegVar alpPage{call, s3}; // s3, role 2
    const RegVar dmaVu1Page{call, s5}; // s5, role 1,2
    const RegVar viewIndex{call, s4}; // s4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kDmacOff:
        goto dmacOff;
    case kRearViewChecked:
        goto rearViewChecked;
    case kRearFog:
        goto rearFog;
    case kNotRearView:
        goto notRearView;
    case kGotViews:
        goto gotViews;
    case kFogSet:
        goto fogSet;
    case kFogUpdated:
        goto fogUpdated;
    case kGotFlares:
        goto gotFlares;
    case kLightChecked:
        goto lightChecked;
    case kLightPoints:
        goto lightPoints;
    case kFlush:
        goto flush;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kVif1Started:
        goto vif1Started;
    case kObjPacket:
        goto objPacket;
    case kAlphaPacket:
        goto alphaPacket;
    case kAlphaOT:
        goto alphaOT;
    case kPktCached:
        goto pktCached;
    case kTexmCached:
        goto texmCached;
    case kGotParaLight:
        goto gotParaLight;
    case kGotFarClip:
        goto gotFarClip;
    case kHierCached:
        goto hierCached;
    case kGotGsCtx:
        goto gotGsCtx;
    case kLightFlag:
        goto lightFlag;
    case kTree1Updated:
        goto tree1Updated;
    case kTree1Drawn:
        goto tree1Drawn;
    case kTree2:
        goto tree2;
    case kTree2Updated:
        goto tree2Updated;
    case kTree2Drawn:
        goto tree2Drawn;
    case kTree3:
        goto tree3;
    case kTree3Updated:
        goto tree3Updated;
    case kTree3Drawn:
        goto tree3Drawn;
    case kRoot:
        goto root;
    case kRootDrawn:
        goto rootDrawn;
    case kGotList:
        goto gotList;
    case kNode:
        goto node;
    case kNodeUpdated:
        goto nodeUpdated;
    case kNodeOtherView:
        goto nodeOtherView;
    case kNodeDraw:
        goto nodeDraw;
    case kNodeDrawn:
        goto nodeDrawn;
    case kNextNode:
        goto nextNode;
    case kCounts:
        goto counts;
    case kAlpha:
        goto alpha;
    case kBin:
        goto bin;
    case kTexture:
        goto texture;
    case kGotTexture:
        goto gotTexture;
    case kTextureById:
        goto textureById;
    case kGotTextureById:
        goto gotTextureById;
    case kNextTexture:
        goto nextTexture;
    case kEmptyBin:
        goto emptyBin;
    case kNextBin:
        goto nextBin;
    case kNoBins:
        goto noBins;
    case kAttachOT:
        goto attachOT;
    case kKick:
        goto kick;
    case kKickFlushed:
        goto kickFlushed;
    case kVifChecked:
        goto vifChecked;
    case kQueueFlushed:
        goto queueFlushed;
    case kEnable:
        goto enable;
    case kFogBack:
        goto fogBack;
    case kRearViewChecked2:
        goto rearViewChecked2;
    case kRearFogBack:
        goto rearFogBack;
    case kNotRearView2:
        goto notRearView2;
    case kGotViews2:
        goto gotViews2;
    case kFogBackSet:
        goto fogBackSet;
    case kFlareCount:
        goto flareCount;
    case kFlaresSet:
        goto flaresSet;
    case kRestored:
        goto restored;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x60}, {ra, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    call.move(s4, a0);
    call.leave(a0, 1);
    as<HierFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kDisableDmac, kDmacOff)) return;
dmacOff:
    {
        const uint32_t viewOffset = viewIndex << 4;
        sdata->eoCnt = 0;
        const uint32_t gCameraVehicle = viewOffset + sym::cameraVehiclePos.address;
        sdata->lastGsCtx = 0;
        sdata->gCameraVehicle = gCameraVehicle;
        const uint64_t view = viewIndex.full();
        // type: hierScratchpad4 HierScratchpad
        as<HierScratchpad>(0x70000000u)->vu1Size = 0;
        // type: hierScratchpad6 HierScratchpad
        as<HierScratchpad>(0x70000000u)->objsDrawn = 0;
        // type: hierScratchpad7 HierScratchpad
        as<HierScratchpad>(0x70000000u)->queuedObjs = 0;
        // type: hierScratchpad8 HierScratchpad
        as<HierScratchpad>(0x70000000u)->alpCount = 0;
        sdata->objsInPacket = 0;
        sdata->objsInAlphaPacket = 0;
        call.leave(at, 0x70000000u);
        call.leave(v0, gCameraVehicle);
        call.leave(v1, sym::cameraVehiclePos.address);
        if (call.callGuest(8, kViewIsRearView, kRearViewChecked, {argIn64(a0, view)})) return;
    }
rearViewChecked:
    if (isRearView.full() != 0)
    {
        f[12] = 0x3ecccccdu; // 0.4f
         if (call.callGuest(8, kFogAdjust, kRearFog)) return;
    rearFog:
         goto fogSet;
    }
notRearView:
     if (call.callGuest(8, kViewGetNumViews, kGotViews)) return;
gotViews:
    fewViews = static_cast<int64_t>(viewCount.full()) < 3;
    if (fewViews.full() == 0)
    {
        f[12] = 0x3f4ccccdu; // 0.8f
         if (call.callGuest(8, kFogAdjust, kFogSet)) return;
    }
fogSet:
    if (call.callGuest(8, kFogUpdate, kFogUpdated, {argIn64(a0, viewIndex.full())})) return;
fogUpdated:
    if (call.callGuest(8, kParticleGetLensFlareInfo, kGotFlares, {argIn(a0, sym::lensFlareListPtr), argIn(a1, sym::lensFlareListIndex), argIn64(a2, viewIndex.full())})) return;
gotFlares:
     if (call.callGuest(8, kPlightIsActive, kLightChecked)) return;
lightChecked:
    if (lightActive.full() == 0)
    {
        call.leave(a0, 0);
    }
    else
    {
        if (call.callGuest(8, kPlightClosestPts, kLightPoints, {argIn64(a0, viewIndex.full())})) return;
    lightPoints:
        call.leave(a0, 0);
    }
flush:
    call.leave(s1, 0xfff0000);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    physMask.setFull(call.reg64(s1) | 0xffffull);
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    {
        const uint32_t d1QwcAddr = kD1Qwc;
        call.leave(v0, d1QwcAddr);
        call.leave(v1, 0x10000000);
        call.leave(a0, 0x230090u);
        dmaRegs = 0x10000000;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2fbc))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Qwc, 0);
    chainTag.setFull(chainTag.full() & physMask.full());
    call.leave64(v1, dmaRegBase.full() | 0x9030ull); // kD1Tadr
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2fc8))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Tadr, chainTag);
    dStatAt.setFull(dmaRegs.full() | 0xe010ull); // kDStat
    call.leave(v1, 2);
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2fd8))
        tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v1));
    call.leave64(v0, dmaBase.full() | 0x9000ull); // kD1Chcr
    chainChcr = 0x145; // D1_CHCR / D0_CHCR: start, chain mode, tag transfer
    call.leave(a0, 0);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d2fe8))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Chcr, chainChcr);
    if (call.callGuest(8, kSceGsSyncPath, kVif1Started, {argIn(a1, 0)})) return;
vif1Started:
    {
        const uint32_t d0QwcAddr = kD0Qwc;
        call.leave(v0, 0x10000000);
        call.leave(v1, d0QwcAddr);
        call.leave(a0, 0x234060u);
        call.leave(s3, 1);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d300c))
        tmb::decomp::lifted::st<uint32_t>(call, kD0Qwc, 0);
    chainTag.setFull(chainTag.full() & physMask.full());
    call.leave64(v0, dmaBase.full() | 0x8030ull); // kD0Tadr
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3018))
        tmb::decomp::lifted::st<uint32_t>(call, kD0Tadr, chainTag);
    call.leave(v1, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3020))
        tmb::decomp::lifted::st<uint32_t>(call, dStatAt, call.reg(s3)); // kDStat
    call.leave64(v1, dmaRegBase.full() | 0x8000ull); // kD0Chcr
    call.leave(a1, 0x560000);
    call.leave(a2, 0x5b0000);
    call.leave(a0, 0x70000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d3034))
        tmb::decomp::lifted::st<uint32_t>(call, kD0Chcr, chainChcr);
    call.leave(a1, call.reg(a1) + 0x4a80); // hierObjPkt
    call.leave(a2, call.reg(a2) - 0x7580); // hierObjPkt+0x44000
    if (call.callGuest(8, kPktInitVu1Dma, kObjPacket, {argIn64(a0, scratchpad.full() | 0x300ull)})) return;
objPacket:
    {
        if (call.callGuest(8, kPktInitVu1Dma, kAlphaPacket, {argIn64(a0, 0x70000290ull), argIn(a1, sym::hierAlphaPkt.address), argIn(a2, sym::hierAlphaPkt.address)})) return;
    }
alphaPacket:
    {
        if (call.callGuest(8, kPktInitReverseAlphaOT, kAlphaOT, {argIn64(a0, 0x70000290ull), argIn(a1, sym::hierAlphaBins.address), argIn(a2, sym::lastAlpEntry.address)})) return;
    }
alphaOT:
    if (call.callGuest(8, kPktCacheForAsm, kPktCached, {argIn(a0, 0x70000000)})) return;
pktCached:
    if (call.callGuest(8, kTexmCacheForAsm, kTexmCached, {argIn(a0, 0x70000000)})) return;
texmCached:
    call.leave(v1, 0xf0);
    call.leave(v0, 0x4a0000);
    worldOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex, 0xf0u));
    {
        const uint32_t worldCtxBase = sym::worldCtx.address; // worldCtx
        const uint32_t world4 = worldOffset + worldCtxBase;
        sdata->world = world4;
        call.leave(v0, worldCtxBase);
        if (call.callGuest(8, kPlightGetParaLight, kGotParaLight, {argIn(a0, world4)})) return;
    }
gotParaLight:
    paraLight.setFull(call.reg64(v0));
    if (call.callGuest(8, kFogGetFarClipRange, kGotFarClip)) return;
gotFarClip:
    f[13] = sdata->hierKlod;
    call.move(a1, s0);
    call.leave(a0, sdata->world);
    f[12] = f[0];
    if (call.callGuest(8, kHierCacheForAsm, kHierCached)) return;
hierCached:
     if (call.callGuest(8, kCtxGetDefaultGSCtx, kGotGsCtx)) return;
gotGsCtx:
    call.leave(at, 0x70000000); // 1.58456e+29f
    // type: at HierScratchpad
    as<HierScratchpad>(0x70000000u)->defaultGsCtx = defaultCtx;
     if (call.callGuest(8, kPlightIsActive, kLightFlag)) return;
lightFlag:
    {
        // type: hierScratchpad9 HierScratchpad
        as<HierScratchpad>(0x70000000u)->vu0BlockOn = lightActive;
        sdata->firstDmaObj = call.reg(s3);
        // type: hierScratchpad10 HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = 0;
        call.leave(at, 0x70000000u);
    }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    {
        world = sdata->world;
        worldCtx2 = element<&GameData::worldCtx>(world + 0x4);
        worldAt = world;
        call.leave(a1, worldCtx2);
    }
    if (wide(worldCtx2) == 0)
    {
        treeCs = element<&GameData::worldCtx>(world + 0x8);
    }
    else
    {
        epNode = as<HierCsPool>(treeCs)->epNode;
        call.leave(v0, epNode);
        if (wide(epNode) == 0)
        {
            // type: a0 HierWorldCtx
            skyCsAt = as<HierWorldCtx>(world)->skyCs1;
            goto tree2;
        }
        {
            // type: hierScratchpad11 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = skyCsAt;
            const uint32_t worldCtx3 = element<&GameData::worldCtx>(worldAt + 0x4);
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kTree1Updated, {argIn(a0, worldCtx3)})) return;
        }
    tree1Updated:
        {
            const uint32_t world2 = sdata->world;
            const uint64_t view2 = viewIndex.full();
            const uint32_t worldCtx4 = element<&GameData::worldCtx>(world2 + 0x4);
            call.leave(v0, world2);
            if (call.callGuest(8, kHierTraverseAsm, kTree1Drawn, {argIn(a0, worldCtx4), argIn64(a1, view2)})) return;
        }
    tree1Drawn:
        {
            const uint32_t world3 = sdata->world;
            const uint32_t worldCtx5 = element<&GameData::worldCtx>(world3 + 0x8);
            call.leave(a0, world3);
            call.leave(a1, worldCtx5);
        }
    }
tree2:
    if (call.reg64(a1) == 0)
    {
        treeCs = element<&GameData::worldCtx>(call.reg(a0) + 0xc);
    }
    else
    {
        epNode2 = as<HierCsPool>(treeCs)->epNode;
        call.leave(v0, epNode2);
        if (wide(epNode2) == 0)
        {
            skyCsAt = element<&GameData::worldCtx>(call.reg(a0) + 0xc);
            goto tree3;
        }
        {
            // type: hierScratchpad12 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = skyCsAt;
            // type: a0 HierWorldCtx
            const uint32_t skyCs1 = as<HierWorldCtx>(call.reg(a0))->skyCs1;
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kTree2Updated, {argIn(a0, skyCs1)})) return;
        }
    tree2Updated:
        {
            const uint32_t hierWorldCtx = sdata->world;
            const uint64_t view3 = viewIndex.full();
            // type: hierWorldCtx HierWorldCtx
            const uint32_t skyCs12 = as<HierWorldCtx>(hierWorldCtx)->skyCs1;
            call.leave(v0, hierWorldCtx);
            if (call.callGuest(8, kHierTraverseAsm, kTree2Drawn, {argIn(a0, skyCs12), argIn64(a1, view3)})) return;
        }
    tree2Drawn:
        {
            const uint32_t hierWorldCtx2 = sdata->world;
            // type: hierWorldCtx2 HierWorldCtx
            const uint32_t skyCs2 = as<HierWorldCtx>(hierWorldCtx2)->skyCs2;
            call.leave(a0, hierWorldCtx2);
            call.leave(a1, skyCs2);
        }
    }
tree3:
    if (call.reg64(a1) == 0)
    {
        call.leave(v0, element<&GameData::worldCtx>(call.reg(a0)));
    }
    else
    {
        epNode3 = as<HierCsPool>(call.reg(a1))->epNode;
        call.leave(v0, epNode3);
        if (wide(epNode3) == 0)
        {
            call.leave(v0, element<&GameData::worldCtx>(call.reg(a0)));
            goto root;
        }
        {
            // type: hierScratchpad13 HierScratchpad
            as<HierScratchpad>(0x70000000u)->extraBlock = call.reg(a1);
            // type: a0 HierWorldCtx
            const uint32_t skyCs22 = as<HierWorldCtx>(call.reg(a0))->skyCs2;
            call.leave(at, 0x70000000u);
            if (call.callGuest(8, kHierCsUpdateAsm, kTree3Updated, {argIn(a0, skyCs22)})) return;
        }
    tree3Updated:
        {
            const uint32_t hierWorldCtx3 = sdata->world;
            const uint64_t view4 = viewIndex.full();
            // type: hierWorldCtx3 HierWorldCtx
            const uint32_t skyCs23 = as<HierWorldCtx>(hierWorldCtx3)->skyCs2;
            call.leave(v0, hierWorldCtx3);
            if (call.callGuest(8, kHierTraverseAsm, kTree3Drawn, {argIn(a0, skyCs23), argIn64(a1, view4)})) return;
        }
    tree3Drawn:
        {
            const uint32_t hierWorldCtx4 = sdata->world;
            // type: hierWorldCtx4 HierWorldCtx
            const uint32_t root2 = as<HierWorldCtx>(hierWorldCtx4)->root;
            call.leave(v0, root2);
            call.leave(a0, hierWorldCtx4);
        }
    }
root:
    if (call.reg64(v0) != 0)
    {
        call.leave(at, 0x70000000); // 1.58456e+29f
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = 0;
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d31c4))
        {
            ctx->pc = 0x1d31c4;
            bozo_vu0_callms(call.ram, call.ctx, call.rt, kTraverseRootProgram);
        }
        if (call.callGuest(8, kHierTraverseAsm, kRootDrawn, {argIn64(a1, viewIndex.full())})) return;
    }
rootDrawn:
     if (call.callGuest(8, kHierCsGetList, kGotList)) return;
gotList:
    csObject.setFull(call.reg64(v0));
    call.leave(v0, 1);
    if (csObject.full() == 0)
        goto counts;
    {
        f[20] = 0x3f800000u;
        const uint32_t viewBit = call.reg(v0) << (viewIndex & 31u);
        const uint64_t otherViewsMask = ~(0 | wide(viewBit));
        const uint32_t drawMe = as<HierCsPool>(csObject)->drawMe;
        call.leave(at, 0x3f800000);
        call.leave(v0, drawMe);
        viewMask.setFull(otherViewsMask);
    }
node:
    if (call.reg64(v0) == 0)
    {
        csObject = as<HierCsPool>(csObject)->next;
        goto nextNode;
    }
    // type: s0 HierCsPool
    epNode4 = as<HierCsPool>(csObject)->epNode;
    call.leave(v0, epNode4);
    if (wide(epNode4) == 0)
    {
        csObject = as<HierCsPool>(csObject)->next;
        goto nextNode;
    }
    if (call.callGuest(8, kHierCsUpdateAsm, kNodeUpdated, {argIn64(a0, csObject.full())})) return;
nodeUpdated:
    // type: s0 HierCsPool
    {
        const uint32_t ownerViewAt = csObject + viewIndex;
        ownerView = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(ownerViewAt + 0x9c)));
        call.leave(v0, ownerViewAt);
        call.leave64(v1, ownerView);
    }
    if (ownerView != viewIndex.full())
    {
        // type: s0 HierCsPool
        f[0] = as<HierCsPool>(csObject)->otherViewScale;
    }
    else
    {
        call.leave(at, 0x70000000); // 1.58456e+29f
        // type: at HierScratchpad
        as<HierScratchpad>(0x70000000u)->klod = f[20];
         goto nodeDraw;
    }
nodeOtherView:
    // type: at HierScratchpad
    as<HierScratchpad>(0x70000000u)->klod = f[0];
nodeDraw:
    {
        // type: hierScratchpad5 HierScratchpad
        as<HierScratchpad>(0x70000000u)->extraBlock = csObject;
        const uint64_t hierarchy = csObject.full();
        const uint64_t view5 = viewIndex.full();
        const uint32_t viewBits = as<HierCsPool>(csObject)->viewBits;
        const uint64_t viewBits2 = wide(viewBits) & viewMask.full();
        // type: s0 HierCsPool
        as<HierCsPool>(csObject)->viewBits = static_cast<uint32_t>(viewBits2);
        call.leave(at, 0x70000000u);
        call.leave64(v0, viewBits2);
        if (call.callGuest(8, kHierTraverseAsm, kNodeDrawn, {argIn64(a0, hierarchy), argIn64(a1, view5)})) return;
    }
nodeDrawn:
    // type: s0 HierCsPool
    csObject = as<HierCsPool>(csObject)->next;
nextNode:
    if (csObject.full() != 0)
    {
        // type: s0 HierCsPool
        call.leave(v0, as<HierCsPool>(csObject)->drawMe);
        if (call.checkpoint(32, kNode)) return;
        goto node;
    }
counts:
    {
        // type: hierScratchpad16 HierScratchpad
        queuedObjs = as<HierScratchpad>(0x70000000u)->queuedObjs;
        // type: hierScratchpad17 HierScratchpad
        alpCount = as<HierScratchpad>(0x70000000u)->alpCount;
        sdata->objsInPacket = queuedObjs;
        sdata->objsInAlphaPacket = alpCount;
        call.leave(v0, queuedObjs);
        alphaCount = alpCount;
    }
    if (wide(queuedObjs) == 0)
    {
        if (wide(alpCount) == 0)
            goto fogBack;
    }
alpha:
    dmaVu1Page = 0x4c0000;
    if (alphaCount.full() == 0)
        goto kick;
    call.leave(a1, 0);
    if (alphaCount.full() == 0)
        goto noBins;
    alpPage = 0x4c0000;
    dmaVu1Page = 0x4c0000;
    alphaListPage.setFull(call.reg64(s3));
bin:
    {
        const uint32_t binOffset = call.reg(a1) << 4;
        const uint32_t alpListBase = alphaListPage + 0xa78;
        const uint32_t hierAlpList2 = binOffset + alpListBase;
        const uint32_t hierobject2 = as<HierAlpList>(hierAlpList2)->object;
        // type: hierobject2 hierobject
        lightCount = std::bit_cast<uint16_t>(as<hierobject>(hierobject2)->lightCount);
        call.leave(v0, hierAlpList2);
        call.leave(v1, hierobject2);
        call.leave(a0, lightCount);
        binByteOffset = binOffset;
        textureIndex = 0;
        alpBinOffset = binOffset;
    }
    if (wide(lightCount) != 0)
    {
        nextBinNumber = call.reg(a1) + 1;
        alpListsAt = alphaListPage + 0xa78;
        while (true)
        {
    texture:
            {
                const uint32_t slotOffset = textureIndex << 4;
                hierAlpList3 = alpListsAt + binByteOffset;
                hierAlpList = binByteOffset + alpListsAt;
                const uint32_t packetSlots = as<HierAlpList>(hierAlpList3)->packetSlots;
                // type: hierAlpList HierAlpList
                textureOverrideId = as<HierAlpList>(hierAlpList)->textureOverrideId;
                const uint32_t packetSlot = packetSlots + slotOffset;
                as<HierFrame>(call.sp())->packetSlot = packetSlot;
                call.leave(v0, hierAlpList3);
                call.leave(v1, packetSlot);
                call.leave(a0, textureOverrideId);
                call.leave(a1, slotOffset);
                call.leave(a3, hierAlpList);
            }
            if (wide(textureOverrideId) != 0)
            {
                call.leave(a1, 0x30);
                // type: v0 HierAlpList
                textureRecords2 = as<HierAlpList>(hierAlpList3)->textureRecords;
                call.leave(v1, textureRecords2);
                textureOffset.setFull(bozo::mult(ctx->hi, ctx->lo, textureIndex, 0x30u));
                call.leave(a0, as<HierAlpList>(hierAlpList)->textureOverrideId);
                call.move(a2, sp);
                call.leave(a1, textureRecords2 + textureOffset);
                if (call.callGuest(8, kTexmGetTextureAddrs, kGotTexture)) return;
            gotTexture:
                call.move(a3, s3);
            }
            else
            {
            textureById:
                call.leave(a1, 0x30);
                object = as<HierAlpList>(call.reg(a3))->object;
                call.leave(a3, object);
                textureOffset.setFull(bozo::mult(ctx->hi, ctx->lo, textureIndex, 0x30u));
                {
                    const uint32_t hierAlpList4 = call.reg(t0) + call.reg(a2);
                    const uint32_t textureIdOffset = textureIndex << 1;
                    const uint32_t textureRecords = as<HierAlpList>(hierAlpList4)->textureRecords;
                    const uint32_t hierobject3 = object + textureIdOffset;
                    const uint64_t pkt2 = call.reg64(sp);
                    // type: hierobject3 hierobject
                    const uint32_t textureIds = std::bit_cast<uint16_t>(as<hierobject>(hierobject3)->textureIds[0]);
                    const uint32_t regs = textureRecords + textureOffset;
                    call.leave(v0, hierAlpList4);
                    call.leave(v1, textureIdOffset);
                    if (call.callGuest(8, kTexmGetTextureAddrs, kGotTextureById, {argIn(a0, textureIds), argIn(a1, regs), argIn64(a2, pkt2), argIn(a3, hierobject3), argIn(t0, textureRecords)})) return;
                }
            gotTextureById:
                alphaListPage.setFull(call.reg64(s3));
            }
        nextTexture:
            {
                const uint64_t binOffsetSaved = alpBinOffset.full();
                const uint32_t alpListBase2 = alphaListPage + 0xa78;
                const uint32_t textureIndexUp = textureIndex + 1;
                const uint32_t hierAlpList5 = static_cast<uint32_t>(binOffsetSaved) + alpListBase2;
                const uint32_t hierobject4 = as<HierAlpList>(hierAlpList5)->object;
                // type: hierobject4 hierobject
                const uint32_t lightCount2 = std::bit_cast<uint16_t>(as<hierobject>(hierobject4)->lightCount);
                moreTextures = static_cast<int64_t>(wide(textureIndexUp)) < static_cast<int64_t>(wide(lightCount2));
                const uint32_t alpListBase3 = alphaListPage + 0xa78;
                call.leave(v0, hierAlpList5);
                call.leave(v1, moreTextures);
                call.leave(a0, hierobject4);
                call.leave64(a2, binOffsetSaved);
                call.leave(t0, alpListBase3);
                textureIndex = textureIndexUp;
            }
            if (wide(moreTextures) == 0)
                break;
            if (call.checkpoint(32, kTexture)) return;
        }
        call.leave(v0, sdata->objsInAlphaPacket);
    }
    else
    {
    emptyBin:
        nextBinNumber = call.reg(a1) + 1;
        alphaObjCount = sdata->objsInAlphaPacket;
    }
nextBin:
    {
        const uint64_t nextBinIndex = nextBinNumber.full();
        moreBins = nextBinIndex < alphaObjCount.full();
        const uint64_t alpListPage = alpPage.full();
        call.leave(v0, moreBins);
        call.leave64(a1, nextBinIndex);
        call.leave64(a3, alpListPage);
    }
    if (wide(moreBins) != 0)
    {
        if (call.checkpoint(32, kBin)) return;
        goto bin;
    }
    call.leave(a0, 0x70000000);
    goto attachOT;
noBins:
    call.leave(a0, 0x70000000);
attachOT:
    {
        const uint64_t pkt = call.reg64(a0) | 0x290ull;
        if (call.callGuest(8, kPktAttachAlphaOT, kKick, {argIn64(a0, pkt), argIn64(a1, 0x70000300ull)})) return;
    }
kick:
    {
        // type: hierScratchpad14 HierScratchpad
        const uint32_t dmaVu14 = as<HierScratchpad>(0x70000000u)->objPkt[0].buffers[0];
        const uint32_t dmaVu1At = dmaVu1Page + 0x9e0;
        // type: hierScratchpad15 HierScratchpad
        const uint32_t dmaVu15 = as<HierScratchpad>(0x70000000u)->objPkt[0].buffers[1];
        // type: hierScratchpad HierScratchpad
        const uint32_t dmaVu1 = as<HierScratchpad>(0x70000000u)->objPkt[0].cursor;
        // type: hierScratchpad3 HierScratchpad
        const uint32_t dmaVu13 = as<HierScratchpad>(0x70000000u)->objPkt[0].alphaOT;
        // type: hierScratchpad2 HierScratchpad
        const uint32_t dmaVu12 = as<HierScratchpad>(0x70000000u)->objPkt[0].bufferIndex;
        // type: hierScratchpad18 HierScratchpad
        const uint32_t dmaVu16 = as<HierScratchpad>(0x70000000u)->objPkt[0].alphaHeads;
        element<&GameData::dmaVu1>(dmaVu1Page + 0x9e0) = dmaVu14;
        element<&GameData::dmaVu1>(dmaVu1At + 0x14) = dmaVu16;
        element<&GameData::dmaVu1>(dmaVu1At + 0x4) = dmaVu15;
        element<&GameData::dmaVu1>(dmaVu1At + 0x8) = dmaVu1;
        element<&GameData::dmaVu1>(dmaVu1At + 0xc) = dmaVu12;
        element<&GameData::dmaVu1>(dmaVu1At + 0x10) = dmaVu13;
        call.leave(v0, dmaVu1At);
        call.leave(v1, dmaVu16);
        if (call.callGuest(8, kFlushCache, kKickFlushed, {argIn(a0, 0), argIn(a1, dmaVu1), argIn(a2, dmaVu12), argIn(a3, dmaVu13), argIn(t0, dmaVu14), argIn(t1, dmaVu15)})) return;
    }
kickFlushed:
     if (call.callGuest(8, kHierCheckVifComplete, kVifChecked)) return;
vifChecked:
    if (vifDone.full() == 0)
    {
         if (call.callGuest(8, kHierFlushObjQ, kQueueFlushed)) return;
    queueFlushed:
         goto fogBack;
    }
enable:
    if (call.callGuest(8, kEnableDmac, kFogBack, {argIn(a0, 1)})) return;
fogBack:
    if (call.callGuest(8, kViewIsRearView, kRearViewChecked2, {argIn64(a0, viewIndex.full())})) return;
rearViewChecked2:
    if (isRearView.full() != 0)
    {
        call.leave(at, 0x40200000); // 2.5f
        f[12] = 0x40200000u;
         if (call.callGuest(8, kFogAdjust, kRearFogBack)) return;
    rearFogBack:
        call.leave(a0, sdata->lensFlareListIndex);
    }
    else
    {
    notRearView2:
         if (call.callGuest(8, kViewGetNumViews, kGotViews2)) return;
    gotViews2:
        fewViews = static_cast<int64_t>(viewCount.full()) < 3;
        if (fewViews.full() != 0)
        {
            call.leave(a0, sdata->lensFlareListIndex);
            goto flareCount;
        }
        call.leave(at, 0x3fa00000); // 1.25f
        f[12] = 0x3fa00000u;
         if (call.callGuest(8, kFogAdjust, kFogBackSet)) return;
    fogBackSet:
        call.leave(a0, sdata->lensFlareListIndex);
    }
flareCount:
    if (call.callGuest(8, kParticleSetLensFlareNumEntries, kFlaresSet, {argIn64(a1, viewIndex.full())})) return;
flaresSet:
    if (call.callGuest(8, kTexmRestoreCache, kRestored, {argIn(a0, 0x70000000)})) return;
restored:
    call.leave64(ra, as<HierFrame>(call.sp())->savedRa);
    call.leave64(s5, as<HierFrame>(call.sp())->savedS5);
    viewIndex.setFull(as<HierFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HierFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HierFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HierFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HierFrame>(call.sp())->savedS0);
    f[20] = as<HierFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1d2ea0, 0x1d2ed0u, 0x1d2f1cu, 0x1d2f30u, 0x1d2f38u, 0x1d2f40u, 0x1d2f58u, 0x1d2f60u, 0x1d2f70u, 0x1d2f78u, 0x1d2f88u, 0x1d2f8cu, 0x1d2f94u, 0x1d2fa4u, 0x1d2ff4u, 0x1d3048u, 0x1d3060u, 0x1d307cu, 0x1d3084u, 0x1d308cu, 0x1d30a8u, 0x1d30b0u, 0x1d30c4u, 0x1d30ccu, 0x1d30dcu, 0x1d3124u, 0x1d3134u, 0x1d313cu, 0x1d3160u, 0x1d3170u, 0x1d3178u, 0x1d319cu, 0x1d31acu, 0x1d31b4u, 0x1d31d0u, 0x1d31d8u, 0x1d31f8u, 0x1d3214u, 0x1d3234u, 0x1d323cu, 0x1d325cu, 0x1d3260u, 0x1d3268u, 0x1d328cu, 0x1d32a8u, 0x1d32d0u, 0x1d330cu, 0x1d3314u, 0x1d3340u, 0x1d3344u, 0x1d3370u, 0x1d3378u, 0x1d3390u, 0x1d3394u, 0x1d33a4u, 0x1d33f8u, 0x1d3400u, 0x1d3410u, 0x1d3418u, 0x1d3420u, 0x1d3428u, 0x1d3440u, 0x1d3448u, 0x1d3450u, 0x1d346cu, 0x1d3470u, 0x1d3478u, 0x1d3480u);
TMB_PORT_ORIGINAL(0x1d2ea0);
TMB_WAITS(0x1d2ea0);

// int hierCheckVifComplete(void): 0 when the COP0 condition (CPCOND0: the DMA channels' state, bc0t) is set, else 1.
// The bc0t at 0x1d47cc goes through its native-instruction hook first. v0 1, then 0 when the condition is clear; the
// result is v0 < 1.
TMB_ROUTINE(0x1d47c8, "hierCheckVifComplete__Fv", leaf, none)
{
    enum
    {
        v0 = 2
    };
    enum : uint32_t
    {
        kDone = 0x1d47dc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    call.leave(v0, 1);
    if (!(bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d47cc) || bozo_cop0_condition(call.ctx, call.rt)))
    {
        call.leave(v0, 0);
    }
done:
    call.leave(v0, call.reg64(v0) < 0x1ull);
    return;
}
TMB_RESUMES(0x1d47c8, 0x1d47dcu);
TMB_PORT_ORIGINAL(0x1d47c8);

// void hierWaitForVif1(void): spins on bc0f until the COP0 condition (CPCOND0) is set: each round the branch's
// native-instruction hook (0x1d47e8) or the condition, else a checkpoint at the routine's own entry (no resume
// label: the thread comes back in at the top).
TMB_ROUTINE(0x1d47e8, "hierWaitForVif1__Fv", calls, none)
{
    constexpr uint32_t kSelf = 0x1d47e8;
    while (!(bozo_native_instruction(call.ram, call.ctx, call.rt, kSelf) || bozo_cop0_condition(call.ctx, call.rt)))
        if (call.checkpoint(32, kSelf))
            return;
}
TMB_PORT_ORIGINAL(0x1d47e8);
