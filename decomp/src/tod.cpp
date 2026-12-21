// TMB decompilation: tod, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/ResetObj.h"
using tmb::decomp::records::ResetObj;
#include "records/GameData.h"
using tmb::decomp::records::GameData;
#include "records/HierHeadRef.h"
#include "records/hiergroup.h"
#include "records/hierhead.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::HierHeadRef;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierhead;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/FloatCell.h"
#include "records/Vu1Constants.h"
#include "records/hierobject.h"
#include "records/TodSkyChildSlot.h"
#include "records/TodSky.h"
#include "records/LinkNode.h"
#include "frames/tod.h"
#include "records/TodSave13.h"
#include "records/TodSave12.h"
#include "records/TodSave11.h"
#include "records/TodSave10.h"
#include "records/ResetTodSlot.h"
#include "records/TodInfo14.h"
#include "records/CTODLinkList.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::FloatCell;
using tmb::decomp::records::Vu1Constants;
using tmb::decomp::element;
using tmb::decomp::records::hierobject;
using tmb::decomp::records::TodSkyChildSlot;
using tmb::decomp::records::TodSky;
using tmb::decomp::records::LinkNode;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TodSave13;
using tmb::decomp::records::TodSave12;
using tmb::decomp::records::TodSave11;
using tmb::decomp::records::TodSave10;
using tmb::decomp::records::ResetTodSlot;
using tmb::decomp::records::TodInfo14;
using tmb::decomp::records::CTODLinkList;

// void todDisable(void)
TMB_ROUTINE(0x1f8438, "todDisable__Fv", leaf, none)
{
    sdata->todTimeOfDayOn = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    sdata->todSetTimeOfDay = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// float todGetAmbient(float *red, float *green, float *blue)
TMB_ROUTINE(0x1f8448, "todGetAmbient__FPfT0T0", leaf, f0)
{
    const float todAmbientRed = std::bit_cast<float>(sdata->todAmbientRed);
    as<FloatCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<float>(todAmbientRed));
    const float todAmbientGreen = std::bit_cast<float>(sdata->todAmbientGreen);
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(todAmbientGreen));
    const float todAmbientBlue = std::bit_cast<float>(sdata->todAmbientBlue);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(todAmbientBlue));
    call.retFloat(todAmbientBlue);

    // The registers the original leaves.
    call.leaveF(1, todAmbientGreen);
}

// CTODLinkList::GetNumEntries()
TMB_ROUTINE(0x1f87c0, "GetNumEntries__12CTODLinkList", leaf, v0)
{
    const uint32_t cTODLinkList = call.arg(0);
    const int32_t entryCount = as<CTODLinkList>(cTODLinkList)->count;
    call.ret(entryCount);
}

// FindNodeByTime__12CTODLinkListf
TMB_ROUTINE(0x1f87c8, "FindNodeByTime__12CTODLinkListf", leaf, v0)
{
    call.ret(0u);
}

// ClearNode__12CTODLinkListP9_LinkNode
TMB_ROUTINE(0x1f8810, "ClearNode__12CTODLinkListP9_LinkNode", leaf, v0)
{
    const uint32_t linkNode = call.arg(1);
    as<LinkNode>(linkNode)->todInfo = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<LinkNode>(linkNode)->linkC = -1;
    as<LinkNode>(linkNode)->state = -1;
    as<LinkNode>(linkNode)->link4 = -1;
    as<LinkNode>(linkNode)->link8 = -1;
    call.ret(sym::o_heap_size.address);
}

// todSetCurrentTOD(float)
TMB_ROUTINE(0x1f8428, "todSetCurrentTOD__Ff", leaf, v0)
{
    sdata->hour = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    call.ret(1u);
}

// DeleteEntry__12CTODLinkListi
TMB_ROUTINE(0x1f87b8, "DeleteEntry__12CTODLinkListi", leaf, none)
{

}

// CTODLinkList::SortList()
TMB_ROUTINE(0x1f8808, "SortList__12CTODLinkList", leaf, none)
{

}

// float todGetCurrentTOD(void): the time of day (todTimeOfDay) while time of day runs (todActive), else -1.
TMB_ROUTINE(0x1f83f8, "todGetCurrentTOD__Fv", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, ra = 31
    };
    constexpr uint32_t kTodActive = 0x1f7c00, kAsked = 0x1f8408, kMinusOne = 0xbf800000;
    const RegVar todActive{call, v0}; // v0, role 1
    if (call.from != kAsked)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    call.leave(at, kMinusOne);
    call.ctx->fu[0] = todActive.full() != 0 ? sdata->todTimeOfDay : kMinusOne;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1f83f8, 0x1f8408u);

// ---- Hand-written from the lifted routines (drafts w) ------------------------------------------------------------
namespace
{
    enum : uint32_t
    {
        drw_kCosf = 0x2138b0, drw_kBuiltinDelete = 0x21ac58, drw_kTodLinkListCtor = 0x1f8698,
        drw_kTodLinkListDtor = 0x1f8728, drw_kClearNode = 0x1f8810, drw_kFindFreeNode = 0x1f87d0,
    };
    constexpr uint32_t drw_kTodHalfPi = 0x4fa844; // the float pi / 2 todCalculateValue reads (gp - 0x462c)
    constexpr uint32_t drw_kTodSkySize = 0x70;    // a todSky record
    constexpr int drw_kTodNodes = 12;             // CTODLinkList: its nodes, 0x14 bytes each from +0xc
}

// void todInitStats(void): nothing.
TMB_ROUTINE(0x1f7080, "todInitStats__Fv", leaf, none)
{
}
TMB_WAITS(0x1f7080);

// void todSetPlightsActive(int which, int on): s_todPlightsEnabled[which] = on.
TMB_ROUTINE(0x1f8680, "todSetPlightsActive__Fii", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    const uint32_t slot = (call.arg(0) << 2) + sym::s_todPlightsEnabled;
    element<&GameData::s_todPlightsEnabled>(slot) = call.arg(1);
    call.leave(v0, sym::s_todPlightsEnabled);
    call.leave(a0, slot);
}
TMB_WAITS(0x1f8680);

// CTODLinkList::~CTODLinkList(int flags): nothing to undo; with bit 0 of flags, on into __builtin_delete(this).
TMB_ROUTINE(0x1f8728, "_$_12CTODLinkList", calls, none)
{
    enum
    {
        a1 = 5
    };
    const RegVar deleteFlags{call, a1}; // a1, role 0
    const RegVar deleteBit{call, a1}; // a1, role 1
    deleteBit.setFull(deleteFlags.full() & 1);
    if (deleteBit.full() != 0)
        call.jumpGuest(drw_kBuiltinDelete);
}
TMB_WAITS(0x1f8728);

// The static destructor of todLink: ~CTODLinkList(&todLink, 2), as a jump.
TMB_ROUTINE(0x1f8830, "_GLOBAL_$D$todLink", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    call.jumpGuest(drw_kTodLinkListDtor, {argIn(a1, 2), argIn(a0, sym::todLink)});
}
TMB_WAITS(0x1f8830);

// The static constructor of todLink: CTODLinkList(&todLink), then hour = startTOD.
TMB_ROUTINE(0x1f8840, "_GLOBAL_$I$todLink", calls, none)
{
    uint32_t startTOD;
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kBuilt = 0x1f8854
    };
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, drw_kTodLinkListCtor, kBuilt, {argIn(a0, sym::todLink)}))
            return;
    }
    else if (call.from != kBuilt)
        return;
    startTOD = sdata->startTOD;
    f[0] = startTOD;
    sdata->hour = startTOD;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1f8840, 0x1f8854u);
TMB_WAITS(0x1f8840);

// int CTODLinkList::FindFreeNode(void): the index of the first of the 12 nodes (+0xc, 0x14 bytes each) whose first
// word is -1; -1 when there is none.
TMB_ROUTINE(0x1f87d0, "FindFreeNode__12CTODLinkList", calls, v0)
{
    uint32_t state;
    const uint32_t cTODLinkList = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kLoop = 0x1f87e0
    };
    const RegVar nodeIndex{call, v1}; // v1, role 1,2
    const RegVar nodeCursor{call, a0}; // a0, role 1
    if (call.from == 0)
    {
        nodeCursor = cTODLinkList + 0xc;
        nodeIndex = 0;
        call.leave(a1, 0xffffffffu);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        // type: a0 LinkNode
        state = std::bit_cast<uint32_t>(as<LinkNode>(nodeCursor)->state);
        call.leave(v0, state);
        if (wide(state) == call.reg64(a1))
        {
            call.move(v0, v1);
            return;
        }
        nodeIndex = nodeIndex + 1;
        const bool more = static_cast<int32_t>(nodeIndex) < drw_kTodNodes;
        call.leave(v0, more);
        call.leave(a0, nodeCursor + 0x14);
        if (!more)
        {
            call.leave(v0, 0xffffffffu);
            return;
        }
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1f87d0, 0x1f87e0u);

// int CTODLinkList::AddEntry(void): while the list holds under 12 (+0) and a node is free (FindFreeNode), and the
// list is empty (+4, the first, is -1): the node becomes the first (+4) and the last (+8), the count +1. Returns 0.
// s0 this.
TMB_ROUTINE(0x1f8748, "AddEntry__12CTODLinkList", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFound = 0x1f8770
    };
    const RegVar freeIndex{call, v1}; // v1, role 2
    const RegVar todList{call, s0}; // s0, role 1
    uint32_t cTODLinkList = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] {
        call.leave(v0, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        todList.setFull(call.reg64(a0));
        cTODLinkList = todList;
        const bool room = as<CTODLinkList>(cTODLinkList)->count < drw_kTodNodes;
        call.leave(v0, room);
        if (!room)
            return finish();
        if (call.callGuest(8, drw_kFindFreeNode, kFound))
            return;
    }
    else if (call.from != kFound)
        return;
    const uint32_t self = cTODLinkList;
    // type: self CTODLinkList
    freeIndex.setFull(call.reg64(v0));
    call.leave(a0, 0xffffffffu);
    if (freeIndex.full() == 0xffffffffffffffffull)
        return finish();
    if (as<CTODLinkList>(self)->first != -1)
        return finish();
    const uint32_t count = std::bit_cast<uint32_t>(as<CTODLinkList>(self)->count);
    as<CTODLinkList>(self)->last = std::bit_cast<int32_t>(static_cast<uint32_t>(freeIndex));
    as<CTODLinkList>(self)->first = std::bit_cast<int32_t>(static_cast<uint32_t>(freeIndex));
    as<CTODLinkList>(self)->count = std::bit_cast<int32_t>(static_cast<uint32_t>(count + 1));
    finish();
}
TMB_RESUMES(0x1f8748, 0x1f8770u);

// CTODLinkList::CTODLinkList(void): an empty list (+0 count 0, +4 first and +8 last -1), each of the 12 nodes
// cleared (ClearNode) with its +0x10 the matching todInfo record (0x80 bytes each). s0 this, s1 the node, s2 its
// +0x10, s3 the nodes left, s4 the todInfo record.
TMB_ROUTINE(0x1f8698, "__12CTODLinkList", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kLoop = 0x1f86e0, kCleared = 0x1f86ec
    };
    const RegVar nodeCursor{call, s1}; // s1, role 1,2
    const RegVar nodeInfoField{call, s2}; // s2
    const RegVar nodesToClear{call, s3}; // s3
    const RegVar infoRecord{call, s4}; // s4
    uint32_t nodeInfoAt = nodeInfoField; // what s2 holds (a resume re-enters here)
    uint32_t todRecord = infoRecord; // what s4 holds (a resume re-enters here)
    uint32_t nodesLeft = nodesToClear; // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
        {
            const uint64_t self64 = call.reg64(a0);
            const uint32_t self = static_cast<uint32_t>(self64);
            const uint32_t firstTodInfo = sym::todInfo;
            const uint32_t lastNodeIndex = drw_kTodNodes - 1;
            const uint32_t todInfoAt = self + offsetof(CTODLinkList, nodes[0].todInfo);
            const uint32_t nodesAt = self + offsetof(CTODLinkList, nodes[0]);
            as<CTODLinkList>(self)->last = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
            as<CTODLinkList>(self)->count = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            as<CTODLinkList>(self)->first = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
            call.leave(v0, 0x4d0000);
            call.leave(v1, 0xffffffffu);
            call.leave64(s0, self64);
            nodeCursor = nodesAt;
            nodeInfoField = todInfoAt;
            nodeInfoAt = nodeInfoField;
            nodesToClear = lastNodeIndex;
            nodesLeft = nodesToClear;
            infoRecord = firstTodInfo;
            todRecord = infoRecord;
        }
        break;
    }
    case kLoop:
        break;
    case kCleared:
        goto cleared;
    default:
        return;
    }
    for (;;)
    {
        if (call.callGuest(8, drw_kClearNode, kCleared, {argIn64(a1, nodeCursor.full()), argIn64(a0, call.reg64(s0))}))
            return;
    cleared:
        nodeCursor = nodeCursor + 0x14;
        element<&GameData::todLink>(nodeInfoAt) = todRecord;
        nodesToClear = nodesLeft - 1;
        nodesLeft = nodesToClear;
        nodeInfoField = nodeInfoAt + 0x14;
        nodeInfoAt = nodeInfoField;
        infoRecord = todRecord + 0x80;
        todRecord = infoRecord;
        if (static_cast<int32_t>(nodesLeft) < 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.move(v0, s0);
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1f8698, 0x1f86e0u, 0x1f86ecu);
TMB_WAITS(0x1f8698);

// float todCalculateValue(int step, float from, float to): from + cosf((step / 5.5 - 1) * pi / 2) * (to - from).
// f20 to, f21 from (saved at sp + 0x10, 0x18).
TMB_ROUTINE(0x1f6bf8, "todCalculateValue__Fiff", calls, f0)
{
    enum
    {
        at = 1, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kCos = 0x1f6c40
    };
    constexpr uint32_t kSteps = 0x40b00000u, kOne = 0x3f800000u; // 5.5, 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &stepValue = f[0]; // f0, role 1
    uint32_t &cosine = f[0]; // f0, role 3
    uint32_t &startValue = f[12]; // f12, role 0
    uint32_t &endValue = f[13]; // f13, role 0
    uint32_t &fromValue = f[21]; // f21
    if (call.from == 0)
    {
        stepValue = bozo::ps2f::fromInt(call.reg(a0));
        f[1] = kSteps;
        call.open64(0x20, {{ra, 0}});
        call.leave(at, kOne);
        {
            const uint32_t one = kOne;
            as<TodCalculateValueFrame>(call.sp())->savedF21 = f[21];
            const uint32_t stepFraction = bozo::fdiv(ctx, stepValue, f[1]);
            const uint32_t savedFrom = startValue;
            const uint32_t halfPi = call.read<uint32_t>(drw_kTodHalfPi);
            as<TodCalculateValueFrame>(call.sp())->savedF20 = f[20];
            const uint32_t savedTo = endValue;
            const uint32_t stepOffset = bozo::fsub(ctx, stepFraction, one);
            const uint32_t cosArgument = bozo::fmul(ctx, stepOffset, halfPi);
            f[0] = stepOffset;
            f[2] = one;
            f[12] = cosArgument;
            f[20] = savedTo;
            fromValue = savedFrom;
        }
        if (call.callGuest(8, drw_kCosf, kCos))
            return;
    }
    else if (call.from != kCos)
        return;
    {
        const uint32_t valueRange = bozo::fsub(ctx, f[20], fromValue);
        const uint32_t valueOffset = bozo::fmul(ctx, cosine, valueRange);
        const uint32_t savedF20 = as<TodCalculateValueFrame>(call.sp())->savedF20;
        const uint32_t blendedValue = bozo::fadd(ctx, fromValue, valueOffset);
        const uint32_t savedF21 = as<TodCalculateValueFrame>(call.sp())->savedF21;
        f[0] = blendedValue;
        f[20] = savedF20;
        f[21] = savedF21;
    }
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1f6bf8, 0x1f6c40u);

// void todBoundAngle(float *angle): *angle brought into (-180, 180): 360 taken off while it is at least 180 (each
// step stored), then 360 added while it is at most -180 (stored once at the end).
TMB_ROUTINE(0x1f6b58, "todBoundAngle__FPf", calls, none)
{
    uint32_t startAngle;
    uint32_t reducedAngle;
    uint32_t raisedAngle;
    enum
    {
        at = 1, a0 = 4
    };
    enum : uint32_t
    {
        kDown = 0x1f6b84, kUp = 0x1f6bcc
    };
    constexpr uint32_t kHalf = 0x43340000u, kMinusHalf = 0xc3340000u, kTurn = 0x43b40000u; // 180, -180, 360
    const RegVar angleCell{call, a0}; // a0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &angle = f[0]; // f0
    uint32_t &bound = f[2]; // f2
    uint32_t &fullTurn = f[3]; // f3
    bool down = false, up = false;
    switch (call.from)
    {
    case 0:
        startAngle = as<FloatCell>(angleCell)->value;
        angle = startAngle;
        call.leave(at, kHalf);
        bound = kHalf;
        bozo::fcompare(ctx, bozo::ps2f::le(bound, startAngle));
        f[1] = startAngle;
        if (bozo::fcond(ctx))
        {
            call.leave(at, kTurn);
            fullTurn = kTurn;
            down = true;
        }
        break;
    case kDown:
        down = true;
        break;
    case kUp:
        up = true;
        break;
    default:
        return;
    }
    if (!up)
    {
        while (down)
        {
            reducedAngle = bozo::fsub(ctx, f[1], fullTurn);
            angle = reducedAngle;
            bozo::fcompare(ctx, bozo::ps2f::le(bound, reducedAngle));
            as<FloatCell>(angleCell)->value = reducedAngle;
            f[1] = reducedAngle;
            if (!bozo::fcond(ctx))
                break;
            if (call.checkpoint(32, kDown))
                return;
        }
        call.leave(at, kMinusHalf);
        bound = kMinusHalf;
        f[1] = angle;
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], bound));
        if (!bozo::fcond(ctx))
            return;
        call.leave(at, kTurn);
        fullTurn = kTurn;
    }
    for (;;)
    {
        raisedAngle = bozo::fadd(ctx, f[1], fullTurn);
        angle = raisedAngle;
        bozo::fcompare(ctx, bozo::ps2f::le(raisedAngle, bound));
        f[1] = raisedAngle;
        if (!bozo::fcond(ctx))
            break;
        if (call.checkpoint(32, kUp))
            return;
    }
    as<FloatCell>(angleCell)->value = angle;
}
TMB_RESUMES(0x1f6b58, 0x1f6b84u, 0x1f6bccu);

// void todSetSkyObjects(int sky, float f12, float f13, float f14, float f15, float f16, float f17): when the sky's
// hierarchy (todSky[sky] + 0, 0x70 bytes a record) is a group (its first word's low 6 bits 1), each child (the
// pointers from +0x20, +8 of them, a u16) that is not a group itself (low 6 bits 0) gets, from the sky record's
// slot for its index (16 bytes each from +0x10 and +0x40): +0x28 = slot+0x48 + f14, +0x2c = slot+0x4c + f13,
// +0x40..+0x4c = slot+0x10..+0x1c times f15, f16, f17, f12. t1 sky, t0 the pointers, a2 the index, a3 the count.
TMB_ROUTINE(0x1f85a0, "todSetSkyObjects__Fiffffff", calls, none)
{
    uint32_t childCount;
    uint32_t hiergroup2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kLoop = 0x1f85f0
    };
    const RegVar skyOffset{call, v0}; // v0, role 1,8
    const RegVar groupKind{call, v0}; // v0, role 3
    const RegVar childSlot{call, v0}; // v0, role 6
    const RegVar childKind{call, v1}; // v1, role 2
    const RegVar childOffset{call, v1}; // v1, role 3
    const RegVar skyGroup{call, a0}; // a0, role 1
    const RegVar childTotal{call, a3}; // a3, role 1
    const RegVar childTable{call, t0}; // t0, role 1
    const RegVar skyIndex{call, t1}; // t1, role 1
    const RegVar childIndex{call, a2}; // a2
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        skyIndex.setFull(call.reg64(a0));
        skyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, skyIndex, drw_kTodSkySize));
        {
            const uint32_t todSkyBase = sym::todSky;
            const uint32_t todSky = skyOffset + todSkyBase;
            // type: todSky TodSky
            hiergroup2 = as<TodSky>(todSky)->hier;
            // type: hiergroup2 hiergroup
            call.leave(v0, todSky);
            call.leave(v1, 1);
            skyGroup = hiergroup2;
            call.leave(t2, 0x4d0000);
        }
        if (wide(hiergroup2) == 0)
            return;
        groupKind = as<hiergroup>(skyGroup)->word & 0x3f;
        if (groupKind.full() != call.reg64(v1))
            return;
        childCount = as<hiergroup>(skyGroup)->childCount;
        call.leave(v0, childCount);
        childIndex = 0;
        if (wide(childCount) == 0)
            return;
        childTable = skyGroup + 0x20;
        childTotal.setFull(call.reg64(v0));
        call.leave(v0, childIndex << 2);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        childSlot = childTable + call.reg(v0);
        // type: v0 HierHeadRef
        const uint32_t child = as<HierHeadRef>(childSlot)->head;
        // type: child hierobject
        call.leave(a1, child);
        childKind = call.read<uint32_t>(child) & 0x3f;
        if (childKind.full() == 0)
        {
            call.leave(v0, drw_kTodSkySize);
            childOffset = childIndex << 4;
            skyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, skyIndex, drw_kTodSkySize));
            {
                const uint32_t slotsBase = call.reg(t2) + 0x1480;
                const uint32_t slotOffset = childOffset + skyOffset;
                const uint32_t slotAt = slotOffset + slotsBase;
                const uint32_t slot = slotAt;
                {
                     // type: slot TodSkyChildSlot
                    const uint32_t childShade = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->shade, f[14]);
                    as<hierobject>(child)->shade = std::bit_cast<float>(static_cast<uint32_t>(childShade));
                    const uint32_t childParam = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->param, f[13]);
                    as<hierobject>(child)->vu1Param = childParam;
                    const uint32_t childColorR = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorR, f[15]);
                    as<hierobject>(child)->colorR = std::bit_cast<float>(static_cast<uint32_t>(childColorR));
                    const uint32_t childColorG = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorG, f[16]);
                    as<hierobject>(child)->colorG = std::bit_cast<float>(static_cast<uint32_t>(childColorG));
                    const uint32_t childColorB = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorB, f[17]);
                    as<hierobject>(child)->colorB = std::bit_cast<float>(static_cast<uint32_t>(childColorB));
                    const uint32_t childColorScale = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorA, f[12]);
                    as<hierobject>(child)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(childColorScale));
                    f[0] = childColorB;
                    f[1] = childColorScale;
                }
                call.leave(v1, slotAt);
                call.leave(a0, slotsBase);
            }
        }
        childIndex = childIndex + 1;
        const bool more = static_cast<int32_t>(childIndex) < static_cast<int32_t>(childTotal);
        call.leave(v0, childIndex << 2);
        if (!more)
            return;
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x1f85a0, 0x1f85f0u);
TMB_WAITS(0x1f85a0);

// void todSetSkyEntry(_hierhead *sky): while todNumSkys is under 10 and the hierarchy is a group (its first word's
// low 6 bits 1): it becomes todSky[(word >> 7) & 0x7ff] + 0 (0x70 bytes a record), and its first three children
// (pointers from +0x20, +8 of them, a u16) that are not groups give the record's slot for their index (16 bytes
// each): slot+0x10..+0x1c = child+0x40..+0x4c, slot+0x40..+0x4c = child+0x20..+0x2c; todNumSkys +1. Then
// todSkySetFound = 1 once the first four records (+0, +0x70, +0xe0, +0x150) are all set. a3 the index, t1 the
// pointers, a2 the child, t0 the count, t2 todNumSkys.
TMB_ROUTINE(0x1f8468, "todSetSkyEntry__FP9_hierhead", calls, none)
{
    uint32_t colorR;
    uint32_t colorG;
    uint32_t colorB;
    uint32_t colorA;
    uint32_t base20;
    uint32_t base24;
    uint32_t shade;
    uint32_t vu1Param;
    uint32_t todSky;
    uint32_t childCount;
    uint32_t hierKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kLoop = 0x1f84c8
    };
    const RegVar dataPage{call, t4}; // t4, role 1
    const RegVar newSkyCount{call, v0}; // v0, role 4
    const RegVar skyOffset{call, v0}; // v0, role 8
    const RegVar childSlot{call, v0}; // v0, role 11
    const RegVar childOffset{call, v0}; // v0, role 13
    const RegVar childKind{call, v1}; // v1, role 4
    const RegVar skyRecordOffset{call, v1}; // v1, role 6
    const RegVar skyIndex{call, a3}; // a3, role 1
    const RegVar childTotal{call, t0}; // t0, role 1
    const RegVar childTable{call, t1}; // t1, role 1
    const RegVar skyCount{call, t2}; // t2, role 1
    const RegVar gameData{call, t3}; // t3, role 1
    const RegVar childIndex{call, a2}; // a2
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // The four records' check and todSkySetFound (t4 0x4d0000).
    const auto checkFound = [&] {
        const uint32_t skies = call.reg(t4) + 0x1480;
        // type: skies GameData 0x29c780
        todSky = element<&GameData::todSky>(skies);
        call.leave(v0, todSky);
        call.leave(v1, skies);
        if (wide(todSky) == 0)
            return;
        for (uint32_t record : {0x70u, 0xe0u})
        {
            call.leave(v0, call.read<uint32_t>(skies + record));
            if (call.reg64(v0) == 0)
                return;
        }
        const bool set = element<&GameData::todSky>(skies + 0x150) != 0;
        call.leave(v0, 1);
        if (set)
            sdata->todSkySetFound = 1u;
    };
    const auto counted = [&] {
        newSkyCount = call.reg(t2) + 1;
        sdata->todNumSkys = newSkyCount;
        checkFound();
    };
    if (call.from == 0)
    {
        call.leave(v0, sdata->todNumSkys);
        skyCount.setFull(call.reg64(v0));
        const bool room = static_cast<int32_t>(skyCount) < 10;
        call.leave(v0, room);
        call.leave(v1, 1);
        dataPage = 0x4d0000;
        if (!room)
            return checkFound();
        const uint32_t sky = call.reg(a0);
        {
            const uint32_t skyHeadWord = as<hierhead>(sky)->word;
            hierKind = skyHeadWord & 0x3f;
            call.leave(v0, hierKind);
            call.leave(a1, skyHeadWord);
        }
        if (wide(hierKind) != call.reg64(v1))
            return checkFound();
        skyIndex = (call.reg(a1) >> 7) & 0x7ff;
        skyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, skyIndex, drw_kTodSkySize));
        {
            const uint32_t skyRecords = dataPage + 0x1480;
            childCount = as<hiergroup>(sky)->childCount;
            const uint64_t gameData64 = dataPage.full();
            const uint32_t skyRecordAt = skyOffset + skyRecords;
            element<&GameData::todSky>(skyRecordAt) = sky;
            call.leave(v0, skyRecordAt);
            call.leave(v1, skyRecords);
            call.leave(a1, childCount);
            childIndex = 0;
            gameData.setFull(gameData64);
        }
        if (wide(childCount) == 0)
            return counted();
        childTable = sky + 0x20;
        childTotal.setFull(call.reg64(a1));
        call.leave(v0, childIndex << 2);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        childSlot = childTable + call.reg(v0);
        const uint32_t child = as<HierHeadRef>(childSlot)->head;
        // type: child hierobject
        call.leave(a1, child);
        childKind = as<hierhead>(child)->word & 0x3f;
        if (childKind.full() == 0)
        {
            const bool first = static_cast<int32_t>(childIndex) < 3;
            call.leave(v0, first);
            call.leave(v1, drw_kTodSkySize);
            if (first)
            {
                childOffset = childIndex << 4;
                skyRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, skyIndex, drw_kTodSkySize));
                {
                    colorR = std::bit_cast<uint32_t>(as<hierobject>(child)->colorR);
                    const uint32_t slotsBase = gameData + 0x1480;
                    const uint32_t slotOffset = childOffset + skyRecordOffset;
                    const uint32_t slotAt = slotOffset + slotsBase;
                    const uint32_t slot = slotAt;
                    // type: slot TodSkyChildSlot
                    as<TodSkyChildSlot>(slot)->colorR = colorR;
                    colorG = std::bit_cast<uint32_t>(as<hierobject>(child)->colorG);
                    as<TodSkyChildSlot>(slot)->colorG = colorG;
                    colorB = std::bit_cast<uint32_t>(as<hierobject>(child)->colorB);
                    as<TodSkyChildSlot>(slot)->colorB = colorB;
                    colorA = std::bit_cast<uint32_t>(as<hierobject>(child)->colorScale);
                    as<TodSkyChildSlot>(slot)->colorA = colorA;
                    base20 = call.read<uint32_t>(child + 0x20);
                    as<TodSkyChildSlot>(slot)->base20 = base20;
                    base24 = call.read<uint32_t>(child + 0x24);
                    as<TodSkyChildSlot>(slot)->base24 = base24;
                    shade = std::bit_cast<uint32_t>(as<hierobject>(child)->shade);
                    f[1] = shade;
                    as<TodSkyChildSlot>(slot)->shade = shade;
                    vu1Param = as<hierobject>(child)->vu1Param;
                    f[0] = vu1Param;
                    as<TodSkyChildSlot>(slot)->param = vu1Param;
                    call.leave(a0, slotsBase);
                }
            }
        }
        childIndex = childIndex + 1;
        const bool more = static_cast<int32_t>(childIndex) < static_cast<int32_t>(childTotal);
        call.leave(v0, childIndex << 2);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    counted();
}
TMB_RESUMES(0x1f8468, 0x1f84c8u);
// void todInit(void): resets the time of day: todNumSkys, todSkySetFound, todTimeOfDayOn, todSetTimeOfDay,
// todTimeOfDay, todFrame, todAddFrame, todDeleteFrame = 0, todTimeOfDayMinutesPerSecond = 30; the ten todSky entries
// (0x70 bytes, from +0x3f0 down) cleared. Each of the 12 todInfo entries i (0x80 bytes) is filled from
// todCalculateValue(i, lo, hi): +4/+8/+0xc (10, 30), +0x10 = 3000, +0x14 = +0x1c = 8000, +0x18 = 255, +0x20..+0x28
// (20, 50), +0x2c..+0x34 (20, 90), +0x38 = 0, +0x40 (70, 70), +0x44/+0x48 (70, 200), +0x4c = 20, +0x50..+0x58 = 128,
// +0x60 = 0, +0x64..+0x7c = 1.0. Then the hours (+0 of each entry: 0, 2, 4, ... 22), the sun angles (+0x3c: 270, 300,
// 330, 0, 30, ... 240), the sky modes (+0x5c) and +0x23c, +0x33c are set. f20..f29 saved at sp+0x60..sp+0xa8.
TMB_ROUTINE(0x1f6c60, "todInit__Fv", calls, none)
{
    uint32_t todInfo;
    uint32_t moreSteps;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTodCalculateValue = 0x1f6bf8, kAfterTodCalculateValue1 = 0x1f6d74, kAfterTodCalculateValue2 = 0x1f6d90, kAfterTodCalculateValue3 = 0x1f6da8, kAfterTodCalculateValue4 = 0x1f6de4, kAfterTodCalculateValue5 = 0x1f6dfc, kAfterTodCalculateValue6 = 0x1f6e14, kAfterTodCalculateValue7 = 0x1f6e2c, kAfterTodCalculateValue8 = 0x1f6e44, kAfterTodCalculateValue9 = 0x1f6e5c, kAfterTodCalculateValue10 = 0x1f6e7c, kAfterTodCalculateValue11 = 0x1f6e94, kAfterTodCalculateValue12 = 0x1f6eb0, kClearSky = 0x1f6ce0, kNextInfo = 0x1f6d60
    };
    const RegVar skyCursor{call, v0}; // v0, role 1
    const RegVar entryOffset{call, s0}; // s0, role 1
    const RegVar skysLeft{call, s2}; // s2, role 1,2
    const RegVar infoSlot{call, s2}; // s2, role 3,4
    const RegVar todInfoRoot{call, s1}; // s1
    const RegVar entryEnd{call, s3}; // s3
    const RegVar todInfoFields{call, s4}; // s4
    uint32_t infoTable = todInfoRoot; // what s1 holds (a resume re-enters here)
    uint32_t entryTail = entryEnd; // what s3 holds (a resume re-enters here)
    uint32_t infoFieldsAt = todInfoFields; // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &todValue = f[0]; // f0, role 2,3,4,6,7,8,9,10,11,12,13,14
    uint32_t &fromValue = f[12]; // f12
    uint32_t &toValue = f[13]; // f13
    uint32_t &twenty = f[20]; // f20
    uint32_t &one = f[21]; // f21
    uint32_t &seventy = f[22]; // f22
    uint32_t &ten = f[23]; // f23
    uint32_t &ninety = f[24]; // f24
    uint32_t &thirty = f[25]; // f25
    uint32_t &oneTwentyEight = f[26]; // f26
    uint32_t &fifty = f[27]; // f27
    uint32_t &twoHundred = f[28]; // f28
    uint32_t &eightThousand = f[29]; // f29
    switch (call.from)
    {
    case 0:
        break;
    case kClearSky:
        goto clearSky;
    case kNextInfo:
        goto nextInfo;
    case kAfterTodCalculateValue1:
        goto afterTodCalculateValue1;
    case kAfterTodCalculateValue2:
        goto afterTodCalculateValue2;
    case kAfterTodCalculateValue3:
        goto afterTodCalculateValue3;
    case kAfterTodCalculateValue4:
        goto afterTodCalculateValue4;
    case kAfterTodCalculateValue5:
        goto afterTodCalculateValue5;
    case kAfterTodCalculateValue6:
        goto afterTodCalculateValue6;
    case kAfterTodCalculateValue7:
        goto afterTodCalculateValue7;
    case kAfterTodCalculateValue8:
        goto afterTodCalculateValue8;
    case kAfterTodCalculateValue9:
        goto afterTodCalculateValue9;
    case kAfterTodCalculateValue10:
        goto afterTodCalculateValue10;
    case kAfterTodCalculateValue11:
        goto afterTodCalculateValue11;
    case kAfterTodCalculateValue12:
        goto afterTodCalculateValue12;
    default:
        return;
    }
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = 0x41f00000u;
    call.leave(sp, call.sp() - 0xb0);
    {
        as<TodInitFrame>(call.sp())->savedS2 = call.reg64(s2);
        // todSky;
        as<TodInitFrame>(call.sp())->savedRa = call.reg64(ra);
        as<TodInitFrame>(call.sp())->savedS4 = todInfoFields.full();
        as<TodInitFrame>(call.sp())->savedS3 = entryEnd.full();
        as<TodInitFrame>(call.sp())->savedS1 = todInfoRoot.full();
        as<TodInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<TodInitFrame>(call.sp())->savedF29 = f[29];
        as<TodInitFrame>(call.sp())->savedF28 = f[28];
        as<TodInitFrame>(call.sp())->savedF27 = f[27];
        as<TodInitFrame>(call.sp())->savedF26 = f[26];
        as<TodInitFrame>(call.sp())->savedF25 = f[25];
        as<TodInitFrame>(call.sp())->savedF24 = f[24];
        as<TodInitFrame>(call.sp())->savedF23 = f[23];
        as<TodInitFrame>(call.sp())->savedF22 = f[22];
        as<TodInitFrame>(call.sp())->savedF21 = f[21];
        as<TodInitFrame>(call.sp())->savedF20 = f[20];
        sdata->todNumSkys = 0;
        sdata->todTimeOfDayMinutesPerSecond = 0x41f00000u;
        sdata->todSkySetFound = 0;
        sdata->todTimeOfDayOn = 0;
        sdata->todSetTimeOfDay = 0;
        sdata->todTimeOfDay = 0;
        sdata->todFrame = 0;
        sdata->todAddFrame = 0;
        sdata->todDeleteFrame = 0;
        skyCursor = (sym::todSky.address + 0x3f0);
        skysLeft = 9;
    }
    while (true)
    {
clearSky:
        element<&GameData::todSky>(skyCursor) = 0;
        skysLeft = skysLeft - 0x1;
        call.leave(v0, skyCursor - 0x70);
        if (static_cast<int64_t>(skysLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearSky)) return;
    }
    {
        ten = 0x41200000u;
        // todInfo;
        thirty = 0x41f00000u;
        eightThousand = 0x45fa0000u;
        twenty = 0x41a00000u;
        fifty = 0x42480000u;
        ninety = 0x42b40000u;
        seventy = 0x428c0000u;
        twoHundred = 0x43480000u;
        oneTwentyEight = 0x43000000u;
        one = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x4d0000);
        todInfoRoot = sym::todInfo.address;
        infoTable = todInfoRoot;
        infoSlot = 0;
        entryEnd = (sym::todInfo.address + 0x7c);
        entryTail = entryEnd;
    }
    while (true)
    {
nextInfo:
        call.move(a0, s2);
        fromValue = ten;
        toValue = thirty;
        entryOffset = infoSlot << 7;
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue1)) return;
    afterTodCalculateValue1:
        {
            const uint32_t todInfoPlus4 = infoTable + 4;
            const uint32_t entryField4At = entryOffset + todInfoPlus4;
            const uint64_t step = infoSlot.full();
            element<&GameData::todInfo>(entryField4At) = todValue;
            fromValue = ten;
            toValue = thirty;
            call.leave(v0, entryField4At);
            call.leave64(a0, step);
            todInfoFields = todInfoPlus4;
            infoFieldsAt = todInfoFields;
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue2)) return;
    afterTodCalculateValue2:
        {
            const uint32_t infoEntry2 = infoTable + entryOffset;
            const uint64_t step4 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry2 + 0x8) = todValue;
            fromValue = ten;
            toValue = thirty;
            call.leave(v0, infoEntry2);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue3, {argIn64(a0, step4)})) return;
        }
    afterTodCalculateValue3:
        {
            const uint32_t infoEntry3 = infoTable + entryOffset;
            todInfo = 0x453b8000u; // 3000.0f
            f[1] = todInfo;
            element<&GameData::todInfo>(infoEntry3 + 0xc) = todValue;
            element<&GameData::todInfo>(infoEntry3 + 0x10) = todInfo;
            f[0] = 0x437f0000u;
            const uint64_t step5 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry3 + 0x14) = eightThousand;
            fromValue = twenty;
            element<&GameData::todInfo>(infoEntry3 + 0x18) = 0x437f0000u;
            toValue = fifty;
            element<&GameData::todInfo>(infoEntry3 + 0x1c) = eightThousand;
            call.leave(at, 0x437f0000);
            call.leave(v0, infoEntry3);
            call.leave(v1, infoEntry3);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue4, {argIn64(a0, step5), argIn(a1, infoEntry3)})) return;
        }
    afterTodCalculateValue4:
        {
            const uint32_t infoEntry4 = infoTable + entryOffset;
            const uint64_t step6 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry4 + 0x20) = todValue;
            fromValue = twenty;
            toValue = fifty;
            call.leave(v0, infoEntry4);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue5, {argIn64(a0, step6)})) return;
        }
    afterTodCalculateValue5:
        {
            const uint32_t infoEntry5 = infoTable + entryOffset;
            const uint64_t step7 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry5 + 0x24) = todValue;
            fromValue = twenty;
            toValue = fifty;
            call.leave(v0, infoEntry5);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue6, {argIn64(a0, step7)})) return;
        }
    afterTodCalculateValue6:
        {
            const uint32_t infoEntry6 = infoTable + entryOffset;
            const uint64_t step8 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry6 + 0x28) = todValue;
            fromValue = twenty;
            toValue = ninety;
            call.leave(v0, infoEntry6);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue7, {argIn64(a0, step8)})) return;
        }
    afterTodCalculateValue7:
        {
            const uint32_t infoEntry7 = infoTable + entryOffset;
            const uint64_t step9 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry7 + 0x2c) = todValue;
            fromValue = twenty;
            toValue = ninety;
            call.leave(v0, infoEntry7);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue8, {argIn64(a0, step9)})) return;
        }
    afterTodCalculateValue8:
        {
            const uint32_t infoEntry8 = infoTable + entryOffset;
            const uint64_t step10 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry8 + 0x30) = todValue;
            fromValue = twenty;
            toValue = ninety;
            call.leave(v0, infoEntry8);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue9, {argIn64(a0, step10)})) return;
        }
    afterTodCalculateValue9:
        {
            const uint32_t infoEntry9 = infoTable + entryOffset;
            const uint64_t step11 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry9 + 0x34) = todValue;
            element<&GameData::todInfo>(infoEntry9 + 0x38) = 0;
            fromValue = seventy;
            toValue = seventy;
            call.leave(v0, infoEntry9);
            call.leave(v1, infoEntry9);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue10, {argIn64(a0, step11)})) return;
        }
    afterTodCalculateValue10:
        {
            const uint32_t infoEntry10 = infoTable + entryOffset;
            const uint64_t step2 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry10 + 0x40) = todValue;
            fromValue = seventy;
            toValue = twoHundred;
            call.leave(v0, infoEntry10);
            if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue11, {argIn64(a0, step2)})) return;
        }
    afterTodCalculateValue11:
        {
            const uint32_t infoEntry11 = infoTable + entryOffset;
            const uint64_t step3 = infoSlot.full();
            element<&GameData::todInfo>(infoEntry11 + 0x44) = todValue;
            fromValue = seventy;
            toValue = twoHundred;
            const uint32_t nextStep = infoSlot + 1;
            call.leave(v0, infoEntry11);
            call.leave64(a0, step3);
            infoSlot = nextStep;
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue12)) return;
    afterTodCalculateValue12:
        {
            const uint32_t infoEntry12 = infoTable + entryOffset;
            element<&GameData::todInfo>(infoEntry12 + 0x48) = todValue;
            element<&GameData::todInfo>(infoEntry12 + 0x4c) = twenty;
            element<&GameData::todInfo>(infoEntry12 + 0x50) = oneTwentyEight;
            element<&GameData::todInfo>(infoEntry12 + 0x54) = oneTwentyEight;
            element<&GameData::todInfo>(infoEntry12 + 0x58) = oneTwentyEight;
            element<&GameData::todInfo>(infoEntry12 + 0x60) = 0;
            element<&GameData::todInfo>(infoEntry12 + 0x64) = one;
            element<&GameData::todInfo>(infoEntry12 + 0x68) = one;
            element<&GameData::todInfo>(infoEntry12 + 0x6c) = one;
            element<&GameData::todInfo>(infoEntry12 + 0x70) = one;
            element<&GameData::todInfo>(infoEntry12 + 0x74) = one;
            moreSteps = static_cast<int64_t>(infoSlot.full()) < 12;
            element<&GameData::todInfo>(infoEntry12 + 0x78) = one;
            element<&GameData::todInfo>(entryTail) = one;
            const uint32_t nextEntryEnd = entryTail + 0x80;
            call.leave(v0, moreSteps);
            call.leave(v1, infoEntry12);
            call.leave(a0, infoEntry12);
            call.leave(s0, infoEntry12);
            entryEnd = nextEntryEnd;
            entryTail = entryEnd;
        }
        if (wide(moreSteps) == 0)
            break;
        if (call.checkpoint(32, kNextInfo)) return;
    }
    {
        f[8] = 0x40000000u;
        f[7] = 0x40800000u;
        const uint32_t todInfoBase = infoFieldsAt - 0x4;
        f[5] = 0x40c00000u;
        f[2] = 0x41600000u;
        f[3] = 0x41800000u;
        f[4] = 0x41900000u;
        f[6] = 0x41b00000u;
        f[9] = 0x43870000u;
        f[10] = 0x43960000u;
        f[11] = 0x43a50000u;
        fromValue = 0x42700000u;
        toValue = 0x42f00000u;
        f[14] = 0x43160000u;
        element<&GameData::todInfo>(0x4d0000u + 0xe70) = 0;
        // todInfo;
        f[15] = 0x43340000u;
        element<&GameData::todInfo>(todInfoBase + 0x200) = 0x41000000u;
        element<&GameData::todInfo>(todInfoBase + 0x280) = ten;
        element<&GameData::todInfo>(todInfoBase + 0x300) = 0x41400000u;
        element<&GameData::todInfo>(todInfoBase + 0x500) = twenty;
        element<&GameData::todInfo>(todInfoBase + 0x23c) = thirty;
        element<&GameData::todInfo>(todInfoBase + 0x33c) = ninety;
        element<&GameData::todInfo>(todInfoBase + 0x80) = 0x40000000u;
        element<&GameData::todInfo>(todInfoBase + 0x100) = 0x40800000u;
        element<&GameData::todInfo>(todInfoBase + 0x180) = 0x40c00000u;
        element<&GameData::todInfo>(todInfoBase + 0x380) = 0x41600000u;
        element<&GameData::todInfo>(todInfoBase + 0x400) = 0x41800000u;
        element<&GameData::todInfo>(todInfoBase + 0x480) = 0x41900000u;
        element<&GameData::todInfo>(todInfoBase + 0x580) = 0x41b00000u;
        element<&GameData::todInfo>(todInfoBase + 0x25c) = 3u;
        element<&GameData::todInfo>(todInfoBase + 0x55c) = 1u;
        element<&GameData::todInfo>(todInfoBase + 0x5dc) = 2u;
        element<&GameData::todInfo>(todInfoBase + 0x3c) = 0x43870000u;
        element<&GameData::todInfo>(todInfoBase + 0xbc) = 0x43960000u;
        element<&GameData::todInfo>(todInfoBase + 0x13c) = 0x43a50000u;
        element<&GameData::todInfo>(todInfoBase + 0x2bc) = 0x42700000u;
        element<&GameData::todInfo>(todInfoBase + 0x3bc) = 0x42f00000u;
        element<&GameData::todInfo>(todInfoBase + 0x43c) = 0x43160000u;
        element<&GameData::todInfo>(todInfoBase + 0x5c) = 2u;
        element<&GameData::todInfo>(todInfoBase + 0xdc) = 2u;
        element<&GameData::todInfo>(todInfoBase + 0x15c) = 2u;
        element<&GameData::todInfo>(todInfoBase + 0x1dc) = 3u;
        element<&GameData::todInfo>(todInfoBase + 0x2dc) = 0;
        element<&GameData::todInfo>(todInfoBase + 0x35c) = 0;
        element<&GameData::todInfo>(todInfoBase + 0x3dc) = 0;
        element<&GameData::todInfo>(todInfoBase + 0x45c) = 0;
        element<&GameData::todInfo>(todInfoBase + 0x4dc) = 1u;
        element<&GameData::todInfo>(todInfoBase + 0x1bc) = 0;
        element<&GameData::todInfo>(todInfoBase + 0x4bc) = 0x43340000u;
        f[1] = 0x43520000u;
        f[0] = 0x43700000u;
        const uint64_t savedRa = as<TodInitFrame>(call.sp())->savedRa;
        const uint64_t savedS4 = as<TodInitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TodInitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TodInitFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TodInitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TodInitFrame>(call.sp())->savedS0;
        f[29] = as<TodInitFrame>(call.sp())->savedF29;
        f[28] = as<TodInitFrame>(call.sp())->savedF28;
        f[27] = as<TodInitFrame>(call.sp())->savedF27;
        f[26] = as<TodInitFrame>(call.sp())->savedF26;
        f[25] = as<TodInitFrame>(call.sp())->savedF25;
        f[24] = as<TodInitFrame>(call.sp())->savedF24;
        f[23] = as<TodInitFrame>(call.sp())->savedF23;
        f[22] = as<TodInitFrame>(call.sp())->savedF22;
        f[21] = as<TodInitFrame>(call.sp())->savedF21;
        f[20] = as<TodInitFrame>(call.sp())->savedF20;
        element<&GameData::todInfo>(todInfoBase + 0x5bc) = 0x43700000u;
        element<&GameData::todInfo>(todInfoBase + 0x53c) = 0x43520000u;
        call.leave(at, 0x43700000);
        call.leave(v0, todInfoBase);
        call.leave(v1, 0x4d0000);
        call.leave(a0, 2);
        call.leave(a1, 3);
        call.leave(a2, 1);
        call.leave64(s0, savedS0);
        todInfoRoot.setFull(savedS1);
        infoTable = todInfoRoot;
        call.leave64(s2, savedS2);
        entryEnd.setFull(savedS3);
        entryTail = entryEnd;
        todInfoFields.setFull(savedS4);
        infoFieldsAt = todInfoFields;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1f6c60, 0x1f6ce0u, 0x1f6d60u, 0x1f6d74u, 0x1f6d90u, 0x1f6da8u, 0x1f6de4u, 0x1f6dfcu, 0x1f6e14u, 0x1f6e2cu, 0x1f6e44u, 0x1f6e5cu, 0x1f6e7cu, 0x1f6e94u, 0x1f6eb0u);

// void todGetTOD(int *on, float *minutesPerSecond, _todInfo *info): returns todTimeOfDayOn, todTimeOfDayMinutesPer
// Second and a copy of the 12 todInfo entries (0x80 bytes each; the word +0x5c copied as an int, the rest as
// floats). sp+0 counts, sp+0x10 walks todInfo.
TMB_ROUTINE(0x1f7c10, "todGetTOD__FPiPfP10_todInfo14", calls, none)
{
    uint32_t todTimeOfDayMinutesPerSecond;
    uint32_t hour;
    uint32_t ambientRed;
    uint32_t ambientGreen;
    uint32_t ambientBlue;
    uint32_t fogMin;
    uint32_t fogMax;
    uint32_t fogMost;
    uint32_t fogFarClip;
    uint32_t fogRed;
    uint32_t fogGreen;
    uint32_t fogBlue;
    uint32_t bgRed;
    uint32_t bgGreen;
    uint32_t bgBlue;
    uint32_t dirHeading;
    uint32_t dirPitch;
    uint32_t dirRed;
    uint32_t dirGreen;
    uint32_t dirBlue;
    uint32_t backIntensity;
    uint32_t backRed;
    uint32_t backGreen;
    uint32_t backBlue;
    uint32_t skyMod0;
    uint32_t skyMod1;
    uint32_t skyMod2;
    uint32_t skyMod3;
    uint32_t skyMod4;
    uint32_t skyMod5;
    uint32_t skyMod6;
    uint32_t skyMod7;
    uint32_t moreEntries;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kNextInfo = 0x1f7c60
    };
    const RegVar onOut{call, a0}; // a0, role 0
    const RegVar minutesOut{call, a1}; // a1, role 0
    const RegVar sourceInfo{call, t9}; // t9, role 1
    const RegVar destRecord{call, fp}; // fp
    uint32_t destEntry = destRecord; // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextInfo:
        goto nextInfo;
    default:
        return;
    }
    call.leave(v1, 0x4d0000);
    call.leave(sp, call.sp() - 0xc0);
    {
        // todInfo;
        const uint32_t todTimeOfDayOn = sdata->todTimeOfDayOn;
        as<TodGetTODFrame>(call.sp())->savedFp = destRecord.full();
        as<TodGetTODFrame>(call.sp())->sourceCursor = sym::todInfo.address;
        const uint64_t info = call.reg64(a2);
        as<TodGetTODFrame>(call.sp())->savedS7 = call.reg64(s7);
        as<TodGetTODFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<TodGetTODFrame>(call.sp())->savedS5 = call.reg64(s5);
        as<TodGetTODFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<TodGetTODFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<TodGetTODFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<TodGetTODFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<TodGetTODFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<IntCell>(onOut)->value = todTimeOfDayOn;
        todTimeOfDayMinutesPerSecond = sdata->todTimeOfDayMinutesPerSecond;
        f[0] = todTimeOfDayMinutesPerSecond;
        const uint32_t sourceCursor = as<TodGetTODFrame>(call.sp())->sourceCursor;
        as<FloatCell>(minutesOut)->value = todTimeOfDayMinutesPerSecond;
        as<TodGetTODFrame>(call.sp())->infoIndex = 0;
        sourceInfo = sourceCursor;
        destRecord.setFull(info);
        destEntry = destRecord;
    }
    while (true)
    {
nextInfo:
        // type: fp TodInfo14
        {
            const uint32_t todInfo14 = as<TodGetTODFrame>(call.sp())->sourceCursor;
            // type: todInfo14 TodInfo14
            const uint32_t infoIndex = as<TodGetTODFrame>(call.sp())->infoIndex;
            hour = as<TodInfo14>(todInfo14)->hour;
            const uint32_t entryOffset = infoIndex << 7;
            as<TodInfo14>(destEntry)->hour = hour;
            const uint32_t todInfo142 = sourceInfo + entryOffset;
            // type: todInfo142 TodInfo14
            ambientRed = as<TodInfo14>(todInfo142)->ambientRed;
            as<TodInfo14>(destEntry)->ambientRed = ambientRed;
            ambientGreen = as<TodInfo14>(todInfo142)->ambientGreen;
            as<TodInfo14>(destEntry)->ambientGreen = ambientGreen;
            ambientBlue = as<TodInfo14>(todInfo142)->ambientBlue;
            as<TodInfo14>(destEntry)->ambientBlue = ambientBlue;
            fogMin = as<TodInfo14>(todInfo142)->fogMin;
            as<TodGetTODFrame>(call.sp())->sourceEntryA = todInfo142;
            as<TodInfo14>(destEntry)->fogMin = fogMin;
            as<TodGetTODFrame>(call.sp())->sourceEntryB = todInfo142;
            as<TodGetTODFrame>(call.sp())->sourceEntryC = todInfo142;
            as<TodGetTODFrame>(call.sp())->sourceEntryD = todInfo142;
            fogMax = as<TodInfo14>(todInfo142)->fogMax;
            const uint32_t infoIndex2 = as<TodGetTODFrame>(call.sp())->infoIndex;
            const uint32_t infoIndex4 = infoIndex2 + 1;
            as<TodGetTODFrame>(call.sp())->infoIndex = infoIndex4;
            as<TodInfo14>(destEntry)->fogMax = fogMax;
            fogMost = as<TodInfo14>(todInfo142)->fogMost;
            const uint32_t infoIndex3 = as<TodGetTODFrame>(call.sp())->infoIndex;
            as<TodInfo14>(destEntry)->fogMost = fogMost;
            moreEntries = static_cast<int64_t>(wide(infoIndex3)) < 12;
            fogFarClip = as<TodInfo14>(todInfo142)->fogFarClip;
            as<TodInfo14>(destEntry)->fogFarClip = fogFarClip;
            fogRed = as<TodInfo14>(todInfo142)->fogRed;
            as<TodInfo14>(destEntry)->fogRed = fogRed;
            fogGreen = as<TodInfo14>(todInfo142)->fogGreen;
            as<TodInfo14>(destEntry)->fogGreen = fogGreen;
            fogBlue = as<TodInfo14>(todInfo142)->fogBlue;
            as<TodInfo14>(destEntry)->fogBlue = fogBlue;
            bgRed = as<TodInfo14>(todInfo142)->bgRed;
            as<TodInfo14>(destEntry)->bgRed = bgRed;
            bgGreen = as<TodInfo14>(todInfo142)->bgGreen;
            as<TodInfo14>(destEntry)->bgGreen = bgGreen;
            bgBlue = as<TodInfo14>(todInfo142)->bgBlue;
            as<TodInfo14>(destEntry)->bgBlue = bgBlue;
            dirHeading = as<TodInfo14>(todInfo142)->dirHeading;
            as<TodInfo14>(destEntry)->dirHeading = dirHeading;
            dirPitch = as<TodInfo14>(todInfo142)->dirPitch;
            as<TodInfo14>(destEntry)->dirPitch = dirPitch;
            dirRed = as<TodInfo14>(todInfo142)->dirRed;
            as<TodInfo14>(destEntry)->dirRed = dirRed;
            dirGreen = as<TodInfo14>(todInfo142)->dirGreen;
            const uint32_t skyMode = as<TodInfo14>(todInfo142)->skyMode;
            as<TodInfo14>(destEntry)->dirGreen = dirGreen;
            as<TodInfo14>(destEntry)->skyMode = skyMode;
            dirBlue = as<TodInfo14>(todInfo142)->dirBlue;
            as<TodInfo14>(destEntry)->dirBlue = dirBlue;
            backIntensity = as<TodInfo14>(todInfo142)->backIntensity;
            as<TodInfo14>(destEntry)->backIntensity = backIntensity;
            backRed = as<TodInfo14>(todInfo142)->backRed;
            as<TodInfo14>(destEntry)->backRed = backRed;
            backGreen = as<TodInfo14>(todInfo142)->backGreen;
            as<TodInfo14>(destEntry)->backGreen = backGreen;
            backBlue = as<TodInfo14>(todInfo142)->backBlue;
            as<TodInfo14>(destEntry)->backBlue = backBlue;
            skyMod0 = as<TodInfo14>(todInfo142)->skyMod0;
            as<TodInfo14>(destEntry)->skyMod0 = skyMod0;
            skyMod1 = as<TodInfo14>(todInfo142)->skyMod1;
            as<TodInfo14>(destEntry)->skyMod1 = skyMod1;
            skyMod2 = as<TodInfo14>(todInfo142)->skyMod2;
            as<TodInfo14>(destEntry)->skyMod2 = skyMod2;
            const uint32_t todInfo143 = as<TodGetTODFrame>(call.sp())->sourceEntryA;
            // type: todInfo143 TodInfo14
            skyMod3 = as<TodInfo14>(todInfo143)->skyMod3;
            as<TodInfo14>(destEntry)->skyMod3 = skyMod3;
            const uint32_t todInfo144 = as<TodGetTODFrame>(call.sp())->sourceEntryB;
            // type: todInfo144 TodInfo14
            skyMod4 = as<TodInfo14>(todInfo144)->skyMod4;
            as<TodInfo14>(destEntry)->skyMod4 = skyMod4;
            const uint32_t todInfo145 = as<TodGetTODFrame>(call.sp())->sourceEntryC;
            // type: todInfo145 TodInfo14
            skyMod5 = as<TodInfo14>(todInfo145)->skyMod5;
            as<TodInfo14>(destEntry)->skyMod5 = skyMod5;
            const uint32_t todInfo146 = as<TodGetTODFrame>(call.sp())->sourceEntryD;
            // type: todInfo146 TodInfo14
            skyMod6 = as<TodInfo14>(todInfo146)->skyMod6;
            f[1] = skyMod6;
            as<TodInfo14>(destEntry)->skyMod6 = skyMod6;
            const uint32_t todInfo147 = as<TodGetTODFrame>(call.sp())->sourceCursor;
            // type: todInfo147 TodInfo14
            skyMod7 = as<TodInfo14>(todInfo147)->skyMod7;
            f[0] = skyMod7;
            const uint32_t sourceCursor3 = todInfo147 + 0x80;
            as<TodGetTODFrame>(call.sp())->sourceCursor = sourceCursor3;
            as<TodInfo14>(destEntry)->skyMod7 = skyMod7;
            const uint32_t nextDestEntry = destEntry + 0x80;
            call.leave(v0, todInfo146);
            call.leave(v1, sourceCursor3);
            call.leave(a0, todInfo142);
            call.leave(a1, todInfo142);
            call.leave(a2, todInfo142);
            call.leave(a3, moreEntries);
            call.leave(t0, todInfo142);
            call.leave(t1, todInfo142);
            call.leave(t2, todInfo142);
            call.leave(t3, todInfo142);
            call.leave(t4, todInfo142);
            call.leave(t5, todInfo142);
            call.leave(t6, todInfo142);
            call.leave(t7, todInfo142);
            call.leave(s0, todInfo142);
            call.leave(s1, todInfo142);
            call.leave(s2, todInfo142);
            call.leave(s3, todInfo142);
            call.leave(s4, todInfo142);
            call.leave(s5, todInfo142);
            call.leave(s6, todInfo142);
            call.leave(s7, todInfo142);
            call.leave(t8, todInfo145);
            destRecord = nextDestEntry;
            destEntry = destRecord;
        }
        if (wide(moreEntries) == 0)
            break;
        if (call.checkpoint(32, kNextInfo)) return;
    }
    destRecord.setFull(as<TodGetTODFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TodGetTODFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TodGetTODFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TodGetTODFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TodGetTODFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TodGetTODFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TodGetTODFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TodGetTODFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TodGetTODFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1f7c10, 0x1f7c60u);

// void todSetTOD(int set, float minutesPerSecond, void *data, float version): todSetTimeOfDay = set when 0 or 1
// (else 0); todTimeOfDayMinutesPerSecond = minutesPerSecond when within 0..60, else 30. The saved data is read into
// the 12 todInfo entries by its version: 1.0 (36 bytes each), 1.1 (60), 1.2 (92), 1.3 (104) or 1.4 (the full 0x80),
// each later version carrying more of the fields.
TMB_ROUTINE(0x1f7e40, "todSetTOD__FifPvf", calls, none)
{
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t ambientGreen;
    uint32_t ambientBlue;
    uint32_t fogMin;
    uint32_t fogRed;
    uint32_t fogGreen;
    uint32_t fogBlue;
    uint32_t c1_1;
    uint32_t ambientRed;
    uint32_t ambientGreen2;
    uint32_t ambientBlue2;
    uint32_t fogRed2;
    uint32_t fogGreen2;
    uint32_t fogBlue2;
    uint32_t fogMin2;
    uint32_t skyMod0;
    uint32_t skyMod1;
    uint32_t skyMod2;
    uint32_t skyMod3;
    uint32_t c1_2;
    uint32_t ambientRed2;
    uint32_t ambientGreen3;
    uint32_t ambientBlue3;
    uint32_t fogMin3;
    uint32_t fogMax;
    uint32_t fogMost;
    uint32_t fogFarClip;
    uint32_t fogRed3;
    uint32_t fogGreen3;
    uint32_t fogBlue3;
    uint32_t dirHeading;
    uint32_t dirPitch;
    uint32_t dirRed;
    uint32_t dirGreen;
    uint32_t dirBlue;
    uint32_t skyMod02;
    uint32_t skyMod12;
    uint32_t skyMod22;
    uint32_t skyMod32;
    uint32_t c1_3;
    uint32_t ambientRed3;
    uint32_t ambientGreen4;
    uint32_t ambientBlue4;
    uint32_t fogMin4;
    uint32_t fogMax2;
    uint32_t fogMost2;
    uint32_t fogFarClip2;
    uint32_t fogRed4;
    uint32_t fogGreen4;
    uint32_t fogBlue4;
    uint32_t dirHeading2;
    uint32_t dirPitch2;
    uint32_t eXCEPTION_TABLE_4f6e142;
    uint32_t dirGreen2;
    uint32_t dirBlue2;
    uint32_t backIntensity;
    uint32_t skyMod03;
    uint32_t skyMod13;
    uint32_t skyMod23;
    uint32_t skyMod33;
    uint32_t skyMod4;
    uint32_t skyMod5;
    uint32_t skyMod6;
    uint32_t skyMod7;
    uint32_t c1_4;
    uint32_t ambientRed4;
    uint32_t ambientGreen5;
    uint32_t fogBlue5;
    uint32_t dirHeading3;
    uint32_t dirBlue3;
    uint32_t backRed;
    uint32_t fogRed5;
    uint32_t fogGreen5;
    uint32_t fogBlue6;
    uint32_t bgRed;
    uint32_t bgGreen;
    uint32_t bgBlue;
    uint32_t dirHeading4;
    uint32_t dirPitch3;
    uint32_t dirRed2;
    uint32_t dirGreen3;
    uint32_t dirBlue4;
    uint32_t dirBlue5;
    uint32_t backRed2;
    uint32_t backGreen;
    uint32_t backBlue;
    uint32_t skyMod04;
    uint32_t skyMod14;
    uint32_t skyMod24;
    uint32_t skyMod34;
    uint32_t skyMod35;
    uint32_t skyMod42;
    uint32_t skyMod52;
    uint32_t skyMod72;
    uint32_t skyMod73;
    uint32_t moreSlots;
    uint32_t entriesLeft10;
    uint32_t entriesLeft11;
    uint32_t more13;
    uint32_t more12;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kNext10 = 0x1f7ef8, kNext11 = 0x1f7f70, kNext12 = 0x1f8008, kNext13 = 0x1f80e8, kNext14 = 0x1f8220
    };
    const RegVar validSet{call, v0}; // v0, role 1
    const RegVar save10Cursor{call, v1}; // v1, role 1
    const RegVar save11Cursor{call, v1}; // v1, role 3
    const RegVar setMode{call, a0}; // a0, role 0
    const RegVar info10Cursor{call, a0}; // a0, role 1
    const RegVar info11Cursor{call, a0}; // a0, role 3
    const RegVar save12Cursor{call, a0}; // a0, role 5
    const RegVar info12BCursor{call, a1}; // a1, role 1
    const RegVar info12ACursor{call, a2}; // a2, role 1
    const RegVar save13Cursor{call, t5}; // t5, role 1
    const RegVar info13BCursor{call, t6}; // t6, role 1
    const RegVar todInfoTable{call, t7}; // t7, role 1
    const RegVar todInfoBase{call, t9}; // t9, role 1
    const RegVar infoCursor{call, s0}; // s0, role 1,2
    const RegVar saveData{call, s2}; // s2, role 1
    const RegVar entryCounter{call, t0}; // t0
    uint32_t resetTodSlot = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &minutesPerSecond = f[12]; // f12
    uint32_t &version = f[13]; // f13
    switch (call.from)
    {
    case 0:
        break;
    case kNext10:
        goto next10;
    case kNext11:
        goto next11;
    case kNext12:
        goto next12;
    case kNext13:
        goto next13;
    case kNext14:
        goto next14;
    default:
        return;
    }
    call.open64(0xc0, {{s2, 0x50}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s1, 0x40}});
    validSet = setMode.full() < 0x2ull;
    saveData.setFull(call.reg64(a1));
    as<TodSetTODFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (validSet.full() != 0)
    {
        sdata->todSetTimeOfDay = setMode;
    }
    else
    {
        sdata->todSetTimeOfDay = 0;
    }
    call.leave(at, 0x42700000); // 60.0f
    f[0] = 0x42700000u;
    bozo::fcompare(ctx, bozo::ps2f::le(minutesPerSecond, 0x42700000u));
    if (bozo::fcond(ctx))
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::le(0u, minutesPerSecond));
        if (!bozo::fcond(ctx))
            goto defaultRate;
        sdata->todTimeOfDayMinutesPerSecond = minutesPerSecond;
        goto version10;
    }
defaultRate:
    f[0] = 0x41f00000u;
    sdata->todTimeOfDayMinutesPerSecond = 0x41f00000u;
version10:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, 0x3f800000u));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t saveData10 = saveData.full();
            const uint32_t cursor10Start = sym::todInfo.address + 0x5c;
            save10Cursor.setFull(saveData10);
            info10Cursor = cursor10Start;
            entryCounter = 0xb;
        }
        while (true)
        {
    next10:
            // type: v1 TodSave10
            // type: a0 TodInfo14 0x5c
            {
                eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(save10Cursor + 0x4);
                entriesLeft10 = entryCounter - 0x1;
                const uint32_t skyMode = as<TodSave10>(save10Cursor)->skyMode;
                call.write<uint32_t>(info10Cursor - 0x58, eXCEPTION_TABLE_4f6e14);
                as<TodInfo14>(info10Cursor - 0x5c)->skyMode = skyMode;
                ambientGreen = as<TodSave10>(save10Cursor)->ambientGreen;
                call.write<uint32_t>(info10Cursor - 0x54, ambientGreen);
                ambientBlue = as<TodSave10>(save10Cursor)->ambientBlue;
                call.write<uint32_t>(info10Cursor - 0x50, ambientBlue);
                fogMin = as<TodSave10>(save10Cursor)->fogMin;
                call.write<uint32_t>(info10Cursor - 0x4c, fogMin);
                fogRed = as<TodSave10>(save10Cursor)->fogRed;
                call.write<uint32_t>(info10Cursor - 0x3c, fogRed);
                fogGreen = as<TodSave10>(save10Cursor)->fogGreen;
                f[0] = fogGreen;
                call.write<uint32_t>(info10Cursor - 0x38, fogGreen);
                fogBlue = as<TodSave10>(save10Cursor)->fogBlue;
                f[1] = fogBlue;
                const uint32_t save10Next = save10Cursor + 0x24;
                call.write<uint32_t>(info10Cursor - 0x34, fogBlue);
                const uint32_t cursor10Next = info10Cursor + 0x80;
                call.leave(v0, skyMode);
                call.leave(v1, save10Next);
                call.leave(a0, cursor10Next);
                entryCounter = entriesLeft10;
            }
            if (static_cast<int64_t>(wide(entriesLeft10)) < 0)
                break;
            if (call.checkpoint(32, kNext10)) return;
        }
    }
    c1_1 = 0x3f8ccccdu; // 1.1f
    f[0] = c1_1;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_1));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t saveData11 = saveData.full();
            const uint32_t cursor11Start = sym::todInfo.address + 0x6c;
            save11Cursor.setFull(saveData11);
            info11Cursor = cursor11Start;
            entryCounter = 0xb;
        }
        while (true)
        {
    next11:
            // type: v1 TodSave11
            // type: a0 TodInfo14 0x6c
            {
                ambientRed = as<TodSave11>(save11Cursor)->ambientRed;
                entriesLeft11 = entryCounter - 0x1;
                const uint32_t skyMode2 = as<TodSave11>(save11Cursor)->skyMode;
                call.write<uint32_t>(info11Cursor - 0x68, ambientRed);
                call.write<uint32_t>(info11Cursor - 0x10, skyMode2);
                ambientGreen2 = as<TodSave11>(save11Cursor)->ambientGreen;
                call.write<uint32_t>(info11Cursor - 0x64, ambientGreen2);
                ambientBlue2 = as<TodSave11>(save11Cursor)->ambientBlue;
                call.write<uint32_t>(info11Cursor - 0x60, ambientBlue2);
                fogRed2 = as<TodSave11>(save11Cursor)->fogRed;
                call.write<uint32_t>(info11Cursor - 0x4c, fogRed2);
                fogGreen2 = as<TodSave11>(save11Cursor)->fogGreen;
                call.write<uint32_t>(info11Cursor - 0x48, fogGreen2);
                fogBlue2 = as<TodSave11>(save11Cursor)->fogBlue;
                call.write<uint32_t>(info11Cursor - 0x44, fogBlue2);
                fogMin2 = as<TodSave11>(save11Cursor)->fogMin;
                call.write<uint32_t>(info11Cursor - 0x5c, fogMin2);
                skyMod0 = as<TodSave11>(save11Cursor)->skyMod0;
                call.write<uint32_t>(info11Cursor - 0xc, skyMod0);
                skyMod1 = as<TodSave11>(save11Cursor)->skyMod1;
                call.write<uint32_t>(info11Cursor - 0x8, skyMod1);
                skyMod2 = as<TodSave11>(save11Cursor)->skyMod2;
                f[0] = skyMod2;
                call.write<uint32_t>(info11Cursor - 0x4, skyMod2);
                skyMod3 = as<TodSave11>(save11Cursor)->skyMod3;
                f[1] = skyMod3;
                const uint32_t save11Next = save11Cursor + 0x3c;
                as<TodInfo14>(info11Cursor - 0x6c)->skyMod3 = skyMod3;
                const uint32_t cursor11Next = info11Cursor + 0x80;
                call.leave(v0, skyMode2);
                call.leave(v1, save11Next);
                call.leave(a0, cursor11Next);
                entryCounter = entriesLeft11;
            }
            if (static_cast<int64_t>(wide(entriesLeft11)) < 0)
                break;
            if (call.checkpoint(32, kNext11)) return;
        }
    }
    c1_2 = 0x3f99999au; // 1.2f
    f[0] = c1_2;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_2));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t saveData12 = saveData.full();
            const uint32_t cursor12AStart = sym::todInfo.address + 0x68;
            const uint32_t cursor12BStart = sym::todInfo.address + 0x6c;
            save12Cursor.setFull(saveData12);
            info12BCursor = cursor12BStart;
            info12ACursor = cursor12AStart;
            entryCounter = 0;
        }
        while (true)
        {
    next12:
            // type: a0 TodSave12
            // type: a2 TodInfo14 0x68
            // type: a1 TodInfo14 0x6c
            {
                ambientRed2 = as<TodSave12>(save12Cursor)->ambientRed;
                const uint32_t index12Next = entryCounter + 1;
                const uint32_t skyMode3 = as<TodSave12>(save12Cursor)->skyMode;
                more12 = static_cast<int64_t>(wide(index12Next)) < 12;
                call.write<uint32_t>(info12BCursor - 0x68, ambientRed2);
                call.write<uint32_t>(info12ACursor - 0xc, skyMode3);
                ambientGreen3 = as<TodSave12>(save12Cursor)->ambientGreen;
                call.write<uint32_t>(info12BCursor - 0x64, ambientGreen3);
                ambientBlue3 = as<TodSave12>(save12Cursor)->ambientBlue;
                call.write<uint32_t>(info12BCursor - 0x60, ambientBlue3);
                fogMin3 = as<TodSave12>(save12Cursor)->fogMin;
                call.write<uint32_t>(info12BCursor - 0x5c, fogMin3);
                fogMax = as<TodSave12>(save12Cursor)->fogMax;
                call.write<uint32_t>(info12BCursor - 0x58, fogMax);
                fogMost = as<TodSave12>(save12Cursor)->fogMost;
                call.write<uint32_t>(info12BCursor - 0x54, fogMost);
                fogFarClip = as<TodSave12>(save12Cursor)->fogFarClip;
                call.write<uint32_t>(info12BCursor - 0x50, fogFarClip);
                fogRed3 = as<TodSave12>(save12Cursor)->fogRed;
                call.write<uint32_t>(info12BCursor - 0x4c, fogRed3);
                fogGreen3 = as<TodSave12>(save12Cursor)->fogGreen;
                call.write<uint32_t>(info12BCursor - 0x48, fogGreen3);
                fogBlue3 = as<TodSave12>(save12Cursor)->fogBlue;
                call.write<uint32_t>(info12BCursor - 0x44, fogBlue3);
                dirHeading = as<TodSave12>(save12Cursor)->dirHeading;
                call.write<uint32_t>(info12BCursor - 0x34, dirHeading);
                dirPitch = as<TodSave12>(save12Cursor)->dirPitch;
                call.write<uint32_t>(info12ACursor - 0x2c, dirPitch);
                dirRed = as<TodSave12>(save12Cursor)->dirRed;
                call.write<uint32_t>(info12ACursor - 0x28, dirRed);
                dirGreen = as<TodSave12>(save12Cursor)->dirGreen;
                call.write<uint32_t>(info12ACursor - 0x24, dirGreen);
                dirBlue = as<TodSave12>(save12Cursor)->dirBlue;
                call.write<uint32_t>(info12ACursor - 0x20, dirBlue);
                skyMod02 = as<TodSave12>(save12Cursor)->skyMod0;
                call.write<uint32_t>(info12ACursor - 0x8, skyMod02);
                skyMod12 = as<TodSave12>(save12Cursor)->skyMod1;
                f[1] = skyMod12;
                call.write<uint32_t>(info12ACursor - 0x4, skyMod12);
                skyMod22 = as<TodSave12>(save12Cursor)->skyMod2;
                as<TodInfo14>(info12ACursor - 0x68)->skyMod2 = skyMod22;
                const uint32_t cursor12ANext = info12ACursor + 0x80;
                skyMod32 = as<TodSave12>(save12Cursor)->skyMod3;
                f[0] = skyMod32;
                const uint32_t save12Next = save12Cursor + 0x5c;
                as<TodInfo14>(info12BCursor - 0x6c)->skyMod3 = skyMod32;
                const uint32_t cursor12BNext = info12BCursor + 0x80;
                call.leave(v0, skyMode3);
                call.leave(v1, more12);
                call.leave(a0, save12Next);
                call.leave(a1, cursor12BNext);
                call.leave(a2, cursor12ANext);
                entryCounter = index12Next;
            }
            if (wide(more12) == 0)
                break;
            if (call.checkpoint(32, kNext12)) return;
        }
    }
    c1_3 = 0x3fa66666u; // 1.3f
    f[0] = c1_3;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_3));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t saveData13 = saveData.full();
            const uint32_t cursor13AStart = sym::todInfo.address + 0x7c;
            const uint32_t cursor13BStart = sym::todInfo.address + 0x48;
            entryCounter = 0;
            save13Cursor.setFull(saveData13);
            info13BCursor = cursor13BStart;
            todInfoTable = sym::todInfo.address;
            infoCursor = cursor13AStart;
        }
        while (true)
        {
    next13:
            // type: t5 TodSave13
            // type: t6 TodInfo14 0x48
            // type: s0 TodInfo14 0x7c
            {
                ambientRed3 = as<TodSave13>(save13Cursor)->ambientRed;
                const uint32_t entryOffset13 = entryCounter << 7;
                const uint32_t todInfo14 = todInfoTable + entryOffset13;
                // type: todInfo14 TodInfo14
                const uint32_t skyMode4 = as<TodSave13>(save13Cursor)->skyMode;
                call.write<uint32_t>(infoCursor - 0x78, ambientRed3);
                ambientGreen4 = as<TodSave13>(save13Cursor)->ambientGreen;
                call.write<uint32_t>(infoCursor - 0x74, ambientGreen4);
                const uint32_t index13Next = entryCounter + 1;
                ambientBlue4 = as<TodSave13>(save13Cursor)->ambientBlue;
                more13 = static_cast<int64_t>(wide(index13Next)) < 12;
                call.write<uint32_t>(infoCursor - 0x70, ambientBlue4);
                fogMin4 = as<TodSave13>(save13Cursor)->fogMin;
                call.write<uint32_t>(infoCursor - 0x6c, fogMin4);
                fogMax2 = as<TodSave13>(save13Cursor)->fogMax;
                call.write<uint32_t>(info13BCursor - 0x34, fogMax2);
                fogMost2 = as<TodSave13>(save13Cursor)->fogMost;
                call.write<uint32_t>(info13BCursor - 0x30, fogMost2);
                fogFarClip2 = as<TodSave13>(save13Cursor)->fogFarClip;
                call.write<uint32_t>(info13BCursor - 0x2c, fogFarClip2);
                fogRed4 = as<TodSave13>(save13Cursor)->fogRed;
                call.write<uint32_t>(info13BCursor - 0x28, fogRed4);
                fogGreen4 = as<TodSave13>(save13Cursor)->fogGreen;
                call.write<uint32_t>(info13BCursor - 0x24, fogGreen4);
                fogBlue4 = as<TodSave13>(save13Cursor)->fogBlue;
                call.write<uint32_t>(info13BCursor - 0x20, fogBlue4);
                dirHeading2 = as<TodSave13>(save13Cursor)->dirHeading;
                call.write<uint32_t>(info13BCursor - 0x10, dirHeading2);
                dirPitch2 = as<TodSave13>(save13Cursor)->dirPitch;
                call.write<uint32_t>(info13BCursor - 0xc, dirPitch2);
                eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(save13Cursor + 0x34);
                call.write<uint32_t>(info13BCursor - 0x8, eXCEPTION_TABLE_4f6e142);
                dirGreen2 = as<TodSave13>(save13Cursor)->dirGreen;
                call.write<uint32_t>(info13BCursor - 0x4, dirGreen2);
                dirBlue2 = as<TodSave13>(save13Cursor)->dirBlue;
                as<TodInfo14>(info13BCursor - 0x48)->dirBlue = dirBlue2;
                const uint32_t cursor13BNext = info13BCursor + 0x80;
                backIntensity = as<TodSave13>(save13Cursor)->backIntensity;
                as<TodInfo14>(todInfo14)->backIntensity = backIntensity;
                as<TodInfo14>(todInfo14)->skyMode = skyMode4;
                skyMod03 = as<TodSave13>(save13Cursor)->skyMod0;
                as<TodInfo14>(todInfo14)->skyMod0 = skyMod03;
                skyMod13 = as<TodSave13>(save13Cursor)->skyMod1;
                as<TodInfo14>(todInfo14)->skyMod1 = skyMod13;
                skyMod23 = as<TodSave13>(save13Cursor)->skyMod2;
                as<TodInfo14>(todInfo14)->skyMod2 = skyMod23;
                skyMod33 = as<TodSave13>(save13Cursor)->skyMod3;
                as<TodInfo14>(todInfo14)->skyMod3 = skyMod33;
                skyMod4 = as<TodSave13>(save13Cursor)->skyMod4;
                as<TodInfo14>(todInfo14)->skyMod4 = skyMod4;
                skyMod5 = as<TodSave13>(save13Cursor)->skyMod5;
                as<TodInfo14>(todInfo14)->skyMod5 = skyMod5;
                skyMod6 = as<TodSave13>(save13Cursor)->skyMod6;
                f[0] = skyMod6;
                as<TodInfo14>(todInfo14)->skyMod6 = skyMod6;
                skyMod7 = as<TodSave13>(save13Cursor)->skyMod7;
                f[1] = skyMod7;
                const uint32_t save13Next = save13Cursor + 0x68;
                as<TodInfo14>(infoCursor - 0x7c)->skyMod7 = skyMod7;
                const uint32_t cursor13ANext = infoCursor + 0x80;
                call.leave(v0, todInfo14);
                call.leave(v1, todInfo14);
                call.leave(a0, todInfo14);
                call.leave(a1, todInfo14);
                call.leave(a2, todInfo14);
                call.leave(a3, todInfo14);
                entryCounter = index13Next;
                call.leave(t1, todInfo14);
                call.leave(t2, todInfo14);
                call.leave(t3, todInfo14);
                call.leave(t4, more13);
                call.leave(t5, save13Next);
                call.leave(t6, cursor13BNext);
                infoCursor = cursor13ANext;
                call.leave(s1, skyMode4);
            }
            if (wide(more13) == 0)
                break;
            if (call.checkpoint(32, kNext13)) return;
        }
    }
    c1_4 = 0x3fb33333u; // 1.4f
    f[0] = c1_4;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_4));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint64_t saveData14 = saveData.full();
                const uint32_t skyMod7Cursor4 = sym::todInfo.address + 0x7c;
                const uint32_t ambientCursor3 = sym::todInfo.address + 4;
                as<TodSetTODFrame>(call.sp())->skyMod7Cursor = skyMod7Cursor4;
                as<TodSetTODFrame>(call.sp())->ambientCursor = ambientCursor3;
                const uint64_t save14Start = saveData14;
                resetTodSlot = static_cast<uint32_t>(save14Start);
                entryCounter = 0;
                todInfoBase = sym::todInfo.address;
            }
        }
        while (true)
        {
    next14:
            // type: fp ResetTodSlot
            {
                {
                    ambientRed4 = as<ResetTodSlot>(resetTodSlot)->ambientRed;
                    const uint32_t entryOffset14 = entryCounter << 7;
                    const uint32_t ambientCursor = as<TodSetTODFrame>(call.sp())->ambientCursor;
                    const uint32_t slotSaved2 = todInfoBase + entryOffset14;
                    element<&GameData::todInfo>(ambientCursor) = ambientRed4;
                    ambientGreen5 = as<ResetTodSlot>(resetTodSlot)->ambientGreen;
                    const uint32_t index14Next = entryCounter + 1;
                    as<TodSetTODFrame>(call.sp())->slotSaved = slotSaved2;
                    element<&GameData::todInfo>(slotSaved2 + 0x8) = ambientGreen5;
                    fogBlue5 = as<ResetTodSlot>(resetTodSlot - 0x1c)->fogBlue;
                    element<&GameData::todInfo>(slotSaved2 + 0xc) = fogBlue5;
                    dirHeading3 = as<ResetTodSlot>(resetTodSlot - 0x28)->dirHeading;
                    element<&GameData::todInfo>(slotSaved2 + 0x10) = dirHeading3;
                    dirBlue3 = as<ResetTodSlot>(resetTodSlot - 0x34)->dirBlue;
                    as<TodSetTODFrame>(call.sp())->slotCopy4 = slotSaved2;
                    as<TodSetTODFrame>(call.sp())->slotCopy8 = slotSaved2;
                    element<&GameData::todInfo>(slotSaved2 + 0x14) = dirBlue3;
                    as<TodSetTODFrame>(call.sp())->slotCopyC = slotSaved2;
                    const uint32_t ambientCursor2 = as<TodSetTODFrame>(call.sp())->ambientCursor;
                    backRed = as<ResetTodSlot>(resetTodSlot - 0x38)->backRed;
                    const uint32_t ambientCursor4 = ambientCursor2 + 0x80;
                    as<TodSetTODFrame>(call.sp())->ambientCursor = ambientCursor4;
                    const uint32_t moreSlots2 = static_cast<int64_t>(wide(index14Next)) < 12;
                    as<TodSetTODFrame>(call.sp())->moreSlots = moreSlots2;
                    element<&GameData::todInfo>(slotSaved2 + 0x18) = backRed;
                    const uint32_t slotSaved = as<TodSetTODFrame>(call.sp())->slotSaved;
                    fogRed5 = as<ResetTodSlot>(resetTodSlot - 0x4)->fogRed;
                    element<&GameData::todInfo>(slotSaved + 0x1c) = fogRed5;
                    fogGreen5 = as<ResetTodSlot>(resetTodSlot - 0x4)->fogGreen;
                    element<&GameData::todInfo>(slotSaved2 + 0x20) = fogGreen5;
                    fogBlue6 = as<ResetTodSlot>(resetTodSlot - 0x4)->fogBlue;
                    element<&GameData::todInfo>(slotSaved2 + 0x24) = fogBlue6;
                    bgRed = as<ResetTodSlot>(resetTodSlot - 0x4)->bgRed;
                    element<&GameData::todInfo>(slotSaved2 + 0x28) = bgRed;
                    bgGreen = as<ResetTodSlot>(resetTodSlot - 0x4)->bgGreen;
                    element<&GameData::todInfo>(slotSaved2 + 0x2c) = bgGreen;
                    bgBlue = as<ResetTodSlot>(resetTodSlot - 0x4)->bgBlue;
                    element<&GameData::todInfo>(slotSaved2 + 0x30) = bgBlue;
                    dirHeading4 = as<ResetTodSlot>(resetTodSlot - 0x4)->dirHeading;
                    element<&GameData::todInfo>(slotSaved2 + 0x34) = dirHeading4;
                    dirPitch3 = as<ResetTodSlot>(resetTodSlot - 0x4)->dirPitch;
                    element<&GameData::todInfo>(slotSaved2 + 0x38) = dirPitch3;
                    dirRed2 = as<ResetTodSlot>(resetTodSlot - 0x4)->dirRed;
                    element<&GameData::todInfo>(slotSaved2 + 0x3c) = dirRed2;
                    dirGreen3 = as<ResetTodSlot>(resetTodSlot - 0x4)->dirGreen;
                    element<&GameData::todInfo>(slotSaved2 + 0x40) = dirGreen3;
                    dirBlue4 = as<ResetTodSlot>(resetTodSlot - 0x4)->dirBlue;
                    element<&GameData::todInfo>(slotSaved2 + 0x44) = dirBlue4;
                    dirBlue5 = as<ResetTodSlot>(resetTodSlot)->dirBlue;
                    const uint32_t skyMode5 = as<ResetTodSlot>(resetTodSlot)->skyMode;
                    element<&GameData::todInfo>(slotSaved2 + 0x48) = dirBlue5;
                    element<&GameData::todInfo>(slotSaved2 + 0x5c) = skyMode5;
                    backRed2 = as<ResetTodSlot>(resetTodSlot - 0x4)->backRed;
                    element<&GameData::todInfo>(slotSaved2 + 0x4c) = backRed2;
                    backGreen = as<ResetTodSlot>(resetTodSlot - 0x4)->backGreen;
                    element<&GameData::todInfo>(slotSaved2 + 0x50) = backGreen;
                    backBlue = as<ResetTodSlot>(resetTodSlot - 0x4)->backBlue;
                    element<&GameData::todInfo>(slotSaved2 + 0x54) = backBlue;
                    skyMod04 = as<ResetTodSlot>(resetTodSlot - 0x8)->skyMod0;
                    element<&GameData::todInfo>(slotSaved2 + 0x58) = skyMod04;
                    skyMod14 = as<ResetTodSlot>(resetTodSlot - 0x4)->skyMod1;
                    element<&GameData::todInfo>(slotSaved2 + 0x60) = skyMod14;
                    skyMod24 = as<ResetTodSlot>(resetTodSlot - 0x4)->skyMod2;
                    element<&GameData::todInfo>(slotSaved2 + 0x64) = skyMod24;
                    skyMod34 = as<ResetTodSlot>(resetTodSlot - 0x4)->skyMod3;
                    element<&GameData::todInfo>(slotSaved2 + 0x68) = skyMod34;
                    skyMod35 = as<ResetTodSlot>(resetTodSlot)->skyMod3;
                    const uint32_t slotCopy4 = as<TodSetTODFrame>(call.sp())->slotCopy4;
                    element<&GameData::todInfo>(slotCopy4 + 0x6c) = skyMod35;
                    skyMod42 = as<ResetTodSlot>(resetTodSlot)->skyMod4;
                    const uint32_t slotCopy8 = as<TodSetTODFrame>(call.sp())->slotCopy8;
                    element<&GameData::todInfo>(slotCopy8 + 0x70) = skyMod42;
                    skyMod52 = as<ResetTodSlot>(resetTodSlot)->skyMod5;
                    element<&GameData::todInfo>(slotSaved2 + 0x74) = skyMod52;
                    const uint32_t slotCopyC = as<TodSetTODFrame>(call.sp())->slotCopyC;
                    skyMod72 = as<ResetTodSlot>(resetTodSlot - 0x4)->skyMod7;
                    f[0] = skyMod72;
                    element<&GameData::todInfo>(slotCopyC + 0x78) = skyMod72;
                    skyMod73 = as<ResetTodSlot>(resetTodSlot)->skyMod7;
                    f[1] = skyMod73;
                    const uint32_t skyMod7Cursor = as<TodSetTODFrame>(call.sp())->skyMod7Cursor;
                    const uint32_t save14Next = resetTodSlot + 0x80;
                    element<&GameData::todInfo>(skyMod7Cursor) = skyMod73;
                    const uint32_t skyMod7Cursor2 = as<TodSetTODFrame>(call.sp())->skyMod7Cursor;
                    moreSlots = as<TodSetTODFrame>(call.sp())->moreSlots;
                    const uint32_t skyMod7Cursor3 = skyMod7Cursor2 + 0x80;
                    as<TodSetTODFrame>(call.sp())->skyMod7Cursor = skyMod7Cursor3;
                    const uint32_t moreSlotsSaved = moreSlots;
                    resetTodSlot = save14Next;
                    call.leave(v0, slotCopyC);
                    call.leave(v1, skyMode5);
                    call.leave(a0, slotSaved2);
                    call.leave(a1, skyMod7Cursor3);
                    call.leave(a2, slotSaved2);
                    call.leave(a3, moreSlotsSaved);
                    entryCounter = index14Next;
                    call.leave(t1, slotCopy4);
                    call.leave(t2, slotSaved2);
                    call.leave(t3, slotSaved2);
                    call.leave(t4, slotSaved2);
                    call.leave(t5, slotSaved2);
                    call.leave(t6, slotSaved2);
                    call.leave(t7, slotSaved2);
                    call.leave(s0, slotSaved2);
                    call.leave(s1, slotSaved2);
                    call.leave(s2, slotSaved2);
                    call.leave(s3, slotSaved2);
                    call.leave(s4, slotSaved2);
                    call.leave(s5, slotSaved2);
                    call.leave(s6, slotSaved2);
                    call.leave(s7, slotSaved2);
                    call.leave(t8, slotCopy8);
                    call.leave(fp, save14Next);
                }
            }
            if (wide(moreSlots) == 0)
                break;
            if (call.checkpoint(32, kNext14)) return;
        }
    }
    {
        const uint64_t savedFp = as<TodSetTODFrame>(call.sp())->savedFp;
        resetTodSlot = static_cast<uint32_t>(savedFp);
        const uint64_t savedS7 = as<TodSetTODFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<TodSetTODFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<TodSetTODFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<TodSetTODFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TodSetTODFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TodSetTODFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TodSetTODFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TodSetTODFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
    }
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1f7e40, 0x1f7ef8u, 0x1f7f70u, 0x1f8008u, 0x1f80e8u, 0x1f8220u);

// void todUpdate(int viewport): advances the time of day. todSetTimeOfDay turns it on (todTimeOfDayOn = 1); when
// it is off but was on, it is switched off: fog changed, parallel lights rebuilt, sky objects 0 (and 4 if todSky
// +0x1c0) reset to full and the sky nodes cleared. While on: hour += todTimeOfDayMinutesPerSecond / 3600, wrapping
// past 24 (todTimeOfDay = hour); the two-hour slots hour / 2 and the next (todInfo, 0x80 bytes each: start +0) give
// the blend t = (hour - start) / (next start - start). Blended: ambient (+4..+0xc, into 0x2336d8 +0x30.. and
// todAmbientRed/Green/Blue), direction heading/pitch (+0x38/+0x3c, wrapped by todBoundAngle) into todDirHeading/
// Pitch, the back light (reversed direction via mathfHPtoVector / mathfRotationFromVector into todBackHeading/Pitch
// in degrees, intensity +0x4c / 100) and colours (+0x40..+0x48 into todDirRed/Green/Blue; back colours scaled by the
// intensity, or blended from +0x50..+0x58 when a slot's intensity is -1); para lights 0..2 set
// (plightSetTODParaLight) and s_todPlightsEnabled[viewport] = 1 while the para lights update. For viewport 0 only:
// fog (+0x10..+0x28: ranges, max, far clip, colour; fogSetTODFogParms), background colour (+0x2c..+0x34,
// viewSetTODBgColor), and with todSkySetFound == 1 the sky and cloud mods (+0x60..+0x7c), sky objects 4 and the
// sky (+0x5c) cross-faded between the two slots' skies (todSky, 0x70 each) with viewSetSkyNode; otherwise all
// todNumSkys sky nodes are cleared. f20..f24 saved at sp+0xd0..sp+0xf0.
TMB_ROUTINE(0x1f7088, "todUpdate__Fi", calls, none)
{
    uint32_t hour2;
    uint32_t hour3;
    uint32_t hoursIntoSlot;
    uint32_t slotLength;
    uint32_t ambientRed;
    uint32_t slotBlend;
    uint32_t ambientGreen;
    uint32_t ambientBlue2;
    uint32_t ambientRed2;
    uint32_t ambientGreen2;
    uint32_t angleTo2;
    uint32_t angleFrom4;
    uint32_t angleDelta2;
    uint32_t angleDelta3;
    uint32_t angleFrom5;
    uint32_t headingStep;
    uint32_t dirPitch2;
    uint32_t angleTo3;
    uint32_t angleDelta4;
    uint32_t backDirX;
    uint32_t backDirY;
    uint32_t backDirZ;
    uint32_t backDirX2;
    uint32_t backDirY2;
    uint32_t backDirZ2;
    uint32_t backIntensity;
    uint32_t backIntensity2;
    uint32_t backIntensityDelta;
    uint32_t backIntensity3;
    uint32_t backIntensity4;
    uint32_t backIntensity5;
    uint32_t fromIntensityScale;
    uint32_t dirGreen4;
    uint32_t dirRed3;
    uint32_t backIntensity6;
    uint32_t toIntensityScale;
    uint32_t dirRed4;
    uint32_t dirBlue4;
    uint32_t fogRed;
    uint32_t fogRed2;
    uint32_t fogGreen;
    uint32_t fogGreen2;
    uint32_t fogRedDelta;
    uint32_t fogGreenDelta;
    uint32_t fogRedStep;
    uint32_t fogBlue;
    uint32_t fogBlue2;
    uint32_t fogGreenStep;
    uint32_t blendedFogRed;
    uint32_t fogFarClip;
    uint32_t fogFarClip2;
    uint32_t fogBlueDelta;
    uint32_t fogGreenInt;
    uint32_t fogBlueInt;
    uint32_t fogRedInt;
    uint32_t c24;
    uint32_t fogMax;
    uint32_t fogMin;
    uint32_t fogMost;
    uint32_t todTimeOfDayOn2;
    uint32_t todTimeOfDayOn3;
    uint32_t todSky;
    uint32_t todSkySetFound;
    uint32_t slotIndex;
    uint32_t backIntensityBase2;
    uint32_t hier;
    uint32_t hier2;
    uint32_t hier3;
    uint32_t skyMode;
    uint32_t skyMode2;
    uint32_t todSetTimeOfDay;
    uint32_t nextSlotInRange;
    uint32_t backIntensityBase3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFogSetChanged = 0x1c3818, kFogSetTODFogParms = 0x1c3d60, kMathfHPtoVector = 0x1db5d0, kMathfRotationFromVector = 0x1dbd98, kPlightUpdateParaLights = 0x1ebc00, kPlightSetTODParaLight = 0x1ebf18, kTodBoundAngle = 0x1f6b58, kTodSetSkyObjects = 0x1f85a0, kViewSetSkyNode = 0x1fd590, kViewSetTODBgColor = 0x1fda48, kAfterFogSetChanged = 0x1f710c, kAfterPlightUpdateParaLights1 = 0x1f7118, kAfterTodSetSkyObjects1 = 0x1f7138, kAfterViewSetSkyNode1 = 0x1f7148, kAfterViewSetSkyNode2 = 0x1f7154, kAfterTodSetSkyObjects2 = 0x1f717c, kAfterTodBoundAngle1 = 0x1f72dc, kAfterTodBoundAngle2 = 0x1f72e8, kAfterTodBoundAngle3 = 0x1f7304, kAfterTodBoundAngle4 = 0x1f733c, kAfterTodBoundAngle5 = 0x1f7344, kAfterTodBoundAngle6 = 0x1f735c, kAfterMathfHPtoVector = 0x1f7380, kAfterMathfRotationFromVector = 0x1f73b0, kAfterPlightSetTODParaLight1 = 0x1f7494, kAfterPlightSetTODParaLight2 = 0x1f76fc, kAfterPlightSetTODParaLight3 = 0x1f7718, kAfterPlightUpdateParaLights2 = 0x1f773c, kAfterFogSetTODFogParms = 0x1f787c, kAfterViewSetTODBgColor = 0x1f7908, kAfterTodSetSkyObjects3 = 0x1f7a5c, kAfterTodSetSkyObjects4 = 0x1f7a98, kAfterViewSetSkyNode3 = 0x1f7ac0, kAfterTodSetSkyObjects5 = 0x1f7b20, kAfterViewSetSkyNode4 = 0x1f7b2c, kAfterTodSetSkyObjects6 = 0x1f7b5c, kAfterViewSetSkyNode5 = 0x1f7b68, kAfterViewSetSkyNode6 = 0x1f7b98, kAfterViewSetSkyNode7 = 0x1f7ba4, kClearSky = 0x1f7b88
    };
    const RegVar todOn{call, v0}; // v0, role 11
    const RegVar slotInfo{call, v0}; // v0, role 27
    const RegVar moreSkies{call, v0}; // v0, role 62
    const RegVar skyOffset{call, v1}; // v1, role 43
    const RegVar skyCursor{call, v1}; // v1, role 48,52
    const RegVar todInfoAt{call, a2}; // a2, role 20
    const RegVar gameDataPage{call, s0}; // s0, role 1
    const RegVar skyTable{call, s0}; // s0, role 2
    const RegVar todInfoTable{call, s0}; // s0, role 3
    const RegVar timeOfDayOnPrev{call, s0}; // s0, role 5
    const RegVar toSkyMode{call, s0}; // s0, role 7
    const RegVar skyClearEnd{call, s0}; // s0, role 8
    const RegVar ambientAt{call, s1}; // s1, role 1
    const RegVar fromBackIntensityAt{call, s1}; // s1, role 3
    const RegVar fromSky{call, s1}; // s1, role 6
    const RegVar toSky{call, s1}; // s1, role 7
    const RegVar skyRecordsStart{call, s1}; // s1, role 8
    const RegVar angleToAt{call, s2}; // s2, role 1
    const RegVar toBackIntensityAt{call, s2}; // s2, role 2
    const RegVar angleFromAt{call, s3}; // s3, role 1
    const RegVar infoTable{call, s3}; // s3, role 2
    const RegVar slotBytes{call, s4}; // s4, role 1
    const RegVar fromSlotBytes{call, s6}; // s6, role 1
    const RegVar viewportIndex{call, fp}; // fp, role 1
    const RegVar toInfoOffset{call, s5}; // s5
    const RegVar todInfoHigh{call, s7}; // s7
    uint32_t toSlotOffset = toInfoOffset; // what s5 holds (a resume re-enters here)
    uint32_t fromSlotOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t todInfoPage = todInfoHigh; // what s7 holds (a resume re-enters here)
    uint32_t slotOffsetSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t viewportSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &backIntensityNow = f[0]; // f0, role 26
    uint32_t &fromBackIntensity = f[1]; // f1, role 26
    uint32_t &rawHour = f[2]; // f2, role 7
    uint32_t &timeOfDay = f[2]; // f2, role 8
    uint32_t &entryHour = f[3]; // f3, role 8
    uint32_t &skyBlend = f[20]; // f20, role 4,5
    uint32_t &blend = f[22]; // f22
    uint32_t &one = f[23]; // f23
    uint32_t &zero = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFogSetChanged:
        goto afterFogSetChanged;
    case kAfterPlightUpdateParaLights1:
        goto afterPlightUpdateParaLights1;
    case kAfterTodSetSkyObjects1:
        goto afterTodSetSkyObjects1;
    case kAfterViewSetSkyNode1:
        goto afterViewSetSkyNode1;
    case kAfterViewSetSkyNode2:
        goto afterViewSetSkyNode2;
    case kAfterTodSetSkyObjects2:
        goto afterTodSetSkyObjects2;
    case kAfterTodBoundAngle1:
        goto afterTodBoundAngle1;
    case kAfterTodBoundAngle2:
        goto afterTodBoundAngle2;
    case kAfterTodBoundAngle3:
        goto afterTodBoundAngle3;
    case kAfterTodBoundAngle4:
        goto afterTodBoundAngle4;
    case kAfterTodBoundAngle5:
        goto afterTodBoundAngle5;
    case kAfterTodBoundAngle6:
        goto afterTodBoundAngle6;
    case kAfterMathfHPtoVector:
        goto afterMathfHPtoVector;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kAfterPlightSetTODParaLight1:
        goto afterPlightSetTODParaLight1;
    case kAfterPlightSetTODParaLight2:
        goto afterPlightSetTODParaLight2;
    case kAfterPlightSetTODParaLight3:
        goto afterPlightSetTODParaLight3;
    case kAfterPlightUpdateParaLights2:
        goto afterPlightUpdateParaLights2;
    case kAfterFogSetTODFogParms:
        goto afterFogSetTODFogParms;
    case kAfterViewSetTODBgColor:
        goto afterViewSetTODBgColor;
    case kAfterTodSetSkyObjects3:
        goto afterTodSetSkyObjects3;
    case kAfterTodSetSkyObjects4:
        goto afterTodSetSkyObjects4;
    case kAfterViewSetSkyNode3:
        goto afterViewSetSkyNode3;
    case kAfterTodSetSkyObjects5:
        goto afterTodSetSkyObjects5;
    case kAfterViewSetSkyNode4:
        goto afterViewSetSkyNode4;
    case kAfterTodSetSkyObjects6:
        goto afterTodSetSkyObjects6;
    case kAfterViewSetSkyNode5:
        goto afterViewSetSkyNode5;
    case kClearSky:
        goto clearSky;
    case kAfterViewSetSkyNode6:
        goto afterViewSetSkyNode6;
    case kAfterViewSetSkyNode7:
        goto afterViewSetSkyNode7;
    default:
        return;
    }
    call.open64(0x100, {{fp, 0xb0}, {s1, 0x40}, {ra, 0xc0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s0, 0x30}});
    {
        const uint64_t viewport = call.reg64(a0);
        todSetTimeOfDay = sdata->todSetTimeOfDay;
        as<TodUpdateFrame>(call.sp())->savedF24 = f[24];
        as<TodUpdateFrame>(call.sp())->savedF23 = f[23];
        as<TodUpdateFrame>(call.sp())->savedF22 = f[22];
        as<TodUpdateFrame>(call.sp())->savedF21 = f[21];
        as<TodUpdateFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, 0x230000);
        call.leave(v1, todSetTimeOfDay);
        ambientAt = 0x2336d8u;
        viewportIndex.setFull(viewport);
        viewportSaved = viewportIndex;
    }
    if (wide(todSetTimeOfDay) != 0)
    {
        todTimeOfDayOn2 = sdata->todTimeOfDayOn;
        {
            const bool c = wide(todTimeOfDayOn2) != 0;
            call.leave(v0, 1);
            if (c)
                goto advance;
        }
        sdata->todTimeOfDayOn = call.reg(v0);
    }
    else
    {
        todTimeOfDayOn3 = sdata->todTimeOfDayOn;
        call.leave(v0, todTimeOfDayOn3);
        call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
        if (wide(todTimeOfDayOn3) == 0)
            goto done;
        call.leave(at, 0x3f800000); // 1.0f
        f[20] = 0x3f800000u;
        sdata->todTimeOfDayOn = 0;
        if (call.callGuest(8, kFogSetChanged, kAfterFogSetChanged)) return;
    afterFogSetChanged:
        f[21] = 0;
        gameDataPage = 0x4d0000;
        if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights1)) return;
    afterPlightUpdateParaLights1:
        call.leave(a0, 0);
        f[12] = f[20];
        f[13] = f[21];
        f[14] = f[20];
        f[15] = f[20];
        f[16] = f[20];
        f[17] = f[20];
        if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects1)) return;
    afterTodSetSkyObjects1:
        call.leave(a1, 0);
        call.leave(a0, element<&GameData::todSky>(gameDataPage + 0x1480));
        skyTable = gameDataPage + 0x1480;
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode1)) return;
    afterViewSetSkyNode1:
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode2, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterViewSetSkyNode2:
        todSky = element<&GameData::todSky>(skyTable + 0x1c0);
        call.leave(v0, todSky);
        f[12] = f[20];
        if (wide(todSky) != 0)
        {
            f[13] = f[21];
            call.leave(a0, 4);
            f[14] = f[12];
            f[15] = f[12];
            f[16] = f[12];
            f[17] = f[12];
            if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects2)) return;
        }
    afterTodSetSkyObjects2:
        todOn = sdata->todTimeOfDayOn;
    }
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    if (todOn.full() == 0)
        goto done;
advance:
    {
        {
            const uint32_t todTimeOfDayMinutesPerSecond = sdata->todTimeOfDayMinutesPerSecond;
            const uint32_t hour = sdata->hour;
            const uint32_t hoursPerSecond = bozo::fdiv(ctx, todTimeOfDayMinutesPerSecond, 0x42700000u);
            c24 = 0x41c00000u;
            const uint32_t hourStep = bozo::fdiv(ctx, hoursPerSecond, 0x42700000u);
            const uint32_t advancedHour = bozo::fadd(ctx, hour, hourStep);
            f[0] = hourStep;
            f[1] = 0x42700000u;
            rawHour = advancedHour;
            f[3] = c24;
        }
        call.leave(at, 0x41c00000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c24, rawHour));
    sdata->hour = rawHour;
    if (bozo::fcond(ctx))
    {
        hour2 = bozo::fsub(ctx, rawHour, c24);
        timeOfDay = hour2;
        sdata->hour = hour2;
    }
    {
        {
            const uint32_t halfTimeOfDay = bozo::fmul(ctx, timeOfDay, 0x3f000000u);
            const uint32_t twoHourSlot = bozo::ps2f::toInt(halfTimeOfDay);
            slotIndex = twoHourSlot;
            f[0] = halfTimeOfDay;
            f[1] = twoHourSlot;
        }
        const uint32_t nextSlotIndex = slotIndex + 1;
        nextSlotInRange = static_cast<int64_t>(wide(nextSlotIndex)) < 12;
        call.leave(at, 0x3f000000);
        call.leave(v0, nextSlotInRange);
        call.leave(v1, nextSlotIndex);
        call.leave(a0, slotIndex);
    }
    if (wide(nextSlotInRange) == 0)
        call.leave64(v1, 0);
    sdata->todTimeOfDay = timeOfDay;
    if (call.reg64(v1) == 0)
    {
        todInfoHigh = 0x4d0000;
        todInfoPage = todInfoHigh;
        toInfoOffset = 0;
        toSlotOffset = toInfoOffset;
    }
    else
    {
        const uint32_t nextSlotOffset = call.reg(v1) << 7;
        // todInfo;
        const uint32_t todInfo14 = nextSlotOffset + sym::todInfo.address;
        // type: todInfo14 TodInfo14
        entryHour = as<TodInfo14>(todInfo14)->hour;
        toInfoOffset = nextSlotOffset;
        toSlotOffset = toInfoOffset;
        todInfoHigh = 0x4d0000;
        todInfoPage = todInfoHigh;
    }
    {
        const uint32_t slotOffset = slotIndex << 7;
        const uint32_t todInfoBase = todInfoPage + 0xe70;
        const uint32_t todInfo142 = slotOffset + todInfoBase;
        // type: todInfo142 TodInfo14
        const uint32_t ambientRedBase = todInfoBase + 4;
        hour3 = as<TodInfo14>(todInfo142)->hour;
        const uint32_t ambientGreenBase = todInfoBase + 8;
        const uint32_t ambientBlueBase = todInfoBase + 0xc;
        const uint32_t todInfo1418 = toSlotOffset + ambientRedBase;
        // type: todInfo1418 TodInfo14 0x4
        hoursIntoSlot = bozo::fsub(ctx, timeOfDay, hour3);
        const uint32_t todInfo1425 = toSlotOffset + ambientGreenBase;
        // type: todInfo1425 TodInfo14 0x8
        slotLength = bozo::fsub(ctx, entryHour, hour3);
        const uint32_t todInfo1437 = toSlotOffset + ambientBlueBase;
        // type: todInfo1437 TodInfo14 0xc
        const uint32_t todInfo1468 = slotOffset + ambientRedBase;
        // type: todInfo1468 TodInfo14 0x4
        const uint32_t todInfo148 = slotOffset + ambientGreenBase;
        // type: todInfo148 TodInfo14 0x8
        const uint32_t todInfo1412 = slotOffset + ambientBlueBase;
        // type: todInfo1412 TodInfo14 0xc
        ambientRed = as<TodInfo14>(todInfo1468 - 0x4)->ambientRed;
        slotBlend = bozo::fdiv(ctx, hoursIntoSlot, slotLength);
        blend = slotBlend;
        ambientGreen = as<TodInfo14>(todInfo148 - 0x8)->ambientGreen;
        ambientBlue2 = as<TodInfo14>(todInfo1412 - 0xc)->ambientBlue;
        const uint32_t dirHeadingBase = todInfoBase + 0x38;
        ambientRed2 = as<TodInfo14>(todInfo1418 - 0x4)->ambientRed;
        const uint32_t todInfo1469 = toSlotOffset + dirHeadingBase;
        // type: todInfo1469 TodInfo14 0x38
        ambientGreen2 = as<TodInfo14>(todInfo1425 - 0x8)->ambientGreen;
        const uint32_t todInfo1457 = slotOffset + dirHeadingBase;
        {
             // type: todInfo1457 TodInfo14 0x38
            const uint32_t ambientBlue = as<TodInfo14>(todInfo1437 - 0xc)->ambientBlue;
            const uint32_t ambientRedDelta = bozo::fsub(ctx, ambientRed2, ambientRed);
            const uint32_t ambientGreenDelta = bozo::fsub(ctx, ambientGreen2, ambientGreen);
            const uint32_t dirHeading = as<TodInfo14>(todInfo1457 - 0x38)->dirHeading;
            const uint32_t ambientBlueDelta = bozo::fsub(ctx, ambientBlue, ambientBlue2);
            const uint32_t dirHeading2 = as<TodInfo14>(todInfo1469 - 0x38)->dirHeading;
            const uint32_t ambientRedStep = bozo::fmul(ctx, slotBlend, ambientRedDelta);
            as<TodUpdateFrame>(call.sp())->angleFrom = dirHeading;
            const uint32_t ambientGreenStep = bozo::fmul(ctx, slotBlend, ambientGreenDelta);
            as<TodUpdateFrame>(call.sp())->angleTo = dirHeading2;
            const uint32_t ambientBlueStep = bozo::fmul(ctx, slotBlend, ambientBlueDelta);
            f[0] = ambientBlueStep;
            f[1] = ambientRedStep;
            f[2] = ambientGreenStep;
            f[3] = dirHeading;
            f[4] = dirHeading2;
        }
        const uint32_t angle = call.sp() + offsetof(TodUpdateFrame, angleFrom);
        {
            const uint32_t blendedAmbientRed = bozo::fadd(ctx, ambientRed, f[1]);
            const uint32_t blendedAmbientGreen = bozo::fadd(ctx, ambientGreen, f[2]);
            const uint32_t blendedAmbientBlue = bozo::fadd(ctx, ambientBlue2, f[0]);
             // type: s1 Vu1Constants 0x36d8
            as<Vu1Constants>(ambientAt - 0x36d8)->ambientRed = blendedAmbientRed;
            as<Vu1Constants>(ambientAt - 0x36d8)->ambientGreen = blendedAmbientGreen;
            as<Vu1Constants>(ambientAt - 0x36d8)->ambientBlue = blendedAmbientBlue;
            sdata->todAmbientRed = blendedAmbientRed;
            sdata->todAmbientGreen = blendedAmbientGreen;
            sdata->todAmbientBlue = blendedAmbientBlue;
            f[5] = blendedAmbientBlue;
            f[6] = blendedAmbientRed;
            f[7] = blendedAmbientGreen;
            f[20] = 0xbf800000u;
        }
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1457);
        call.leave(v1, todInfo1469);
        call.leave(a0, angle);
        call.leave(a1, todInfo1412);
        call.leave(a2, todInfo1418);
        call.leave(a3, todInfo1425);
        call.leave(t0, todInfo1437);
        todInfoTable = todInfoBase;
        angleFromAt = angle;
        slotBytes = slotOffset;
        slotOffsetSaved = slotBytes;
        fromSlotBytes = slotOffset;
        fromSlotOffset = fromSlotBytes;
    }
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle1)) return;
afterTodBoundAngle1:
    angleToAt = call.sp() + offsetof(TodUpdateFrame, angleTo);
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle2, {argIn64(a0, angleToAt.full())})) return;
afterTodBoundAngle2:
    angleTo2 = as<TodUpdateFrame>(call.sp())->angleTo;
    call.leave(s1, call.sp() + offsetof(TodUpdateFrame, angleDelta));
    angleFrom4 = as<TodUpdateFrame>(call.sp())->angleFrom;
    f[1] = angleFrom4;
    call.move(a0, s1);
    angleDelta2 = bozo::fsub(ctx, angleTo2, angleFrom4);
    f[0] = angleDelta2;
    as<TodUpdateFrame>(call.sp())->angleDelta = angleDelta2;
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle3)) return;
afterTodBoundAngle3:
    {
        angleDelta3 = as<TodUpdateFrame>(call.sp())->angleDelta;
        const uint32_t dirPitchBase = todInfoTable + 0x3c;
        angleFrom5 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t todInfo1470 = toSlotOffset + dirPitchBase;
        // type: todInfo1470 TodInfo14 0x3c
        headingStep = bozo::fmul(ctx, blend, angleDelta3);
        f[0] = headingStep;
        const uint32_t todInfo1458 = slotOffsetSaved + dirPitchBase;
        // type: todInfo1458 TodInfo14 0x3c
        dirPitch2 = as<TodInfo14>(todInfo1458 - 0x3c)->dirPitch;
        f[3] = dirPitch2;
        const uint64_t angle2 = angleFromAt.full();
        {
            const uint32_t dirPitch = as<TodInfo14>(todInfo1470 - 0x3c)->dirPitch;
            const uint32_t blendedHeading = bozo::fadd(ctx, angleFrom5, headingStep);
            as<TodUpdateFrame>(call.sp())->angleFrom = dirPitch2;
            as<TodUpdateFrame>(call.sp())->angleTo = dirPitch;
            sdata->todDirHeading = blendedHeading;
            f[1] = blendedHeading;
            f[2] = dirPitch;
        }
        call.leave(v0, todInfo1458);
        call.leave(v1, todInfo1470);
        if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle4, {argIn64(a0, angle2)})) return;
    }
afterTodBoundAngle4:
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle5, {argIn64(a0, angleToAt.full())})) return;
afterTodBoundAngle5:
    angleTo3 = as<TodUpdateFrame>(call.sp())->angleTo;
    call.move(a0, s1);
    {
        const uint32_t angleFrom2 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t pitchDelta = bozo::fsub(ctx, angleTo3, angleFrom2);
        as<TodUpdateFrame>(call.sp())->angleDelta = pitchDelta;
        f[0] = pitchDelta;
        f[1] = angleFrom2;
    }
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle6)) return;
afterTodBoundAngle6:
    angleDelta4 = as<TodUpdateFrame>(call.sp())->angleDelta;
    call.move(a0, sp);
    {
        const uint32_t angleFrom3 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t pitchStep = bozo::fmul(ctx, blend, angleDelta4);
        const uint32_t todDirHeading = sdata->todDirHeading;
        const uint32_t blendedPitch = bozo::fadd(ctx, angleFrom3, pitchStep);
        sdata->todDirPitch = blendedPitch;
        f[0] = blendedPitch;
        f[1] = pitchStep;
        f[12] = todDirHeading;
        f[13] = blendedPitch;
    }
    if (call.callGuest(8, kMathfHPtoVector, kAfterMathfHPtoVector)) return;
afterMathfHPtoVector:
    backDirX = as<TodUpdateFrame>(call.sp())->backDirX;
    call.leave(a0, call.sp() + offsetof(TodUpdateFrame, backPitchRad));
    backDirY = as<TodUpdateFrame>(call.sp())->backDirY;
    call.move(a1, sp);
    backDirZ = as<TodUpdateFrame>(call.sp())->backDirZ;
    backDirX2 = backDirX ^ 0x80000000;
    f[2] = backDirX2;
    backDirY2 = backDirY ^ 0x80000000;
    f[1] = backDirY2;
    backDirZ2 = backDirZ ^ 0x80000000;
    f[0] = backDirZ2;
    as<TodUpdateFrame>(call.sp())->backDirX = backDirX2;
    as<TodUpdateFrame>(call.sp())->backDirY = backDirY2;
    as<TodUpdateFrame>(call.sp())->backDirZ = backDirZ2;
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector)) return;
afterMathfRotationFromVector:
    {
        const uint32_t backIntensityBase = todInfoTable + 0x4c;
        const uint32_t dirBlueBase = todInfoTable + 0x48;
        const uint32_t todInfo1435 = toSlotOffset + backIntensityBase;
        // type: todInfo1435 TodInfo14 0x4c
        const uint32_t dirRedBase = todInfoTable + 0x40;
        const uint32_t todInfo1433 = slotOffsetSaved + backIntensityBase;
        // type: todInfo1433 TodInfo14 0x4c
        backIntensity = as<TodInfo14>(todInfo1435 - 0x4c)->backIntensity;
        backIntensity2 = as<TodInfo14>(todInfo1433 - 0x4c)->backIntensity;
        const uint32_t dirGreenBase = todInfoTable + 0x44;
        const uint32_t todInfo1413 = toSlotOffset + dirRedBase;
        // type: todInfo1413 TodInfo14 0x40
        const uint32_t todInfo1419 = toSlotOffset + dirGreenBase;
        // type: todInfo1419 TodInfo14 0x44
        backIntensityDelta = bozo::fsub(ctx, backIntensity, backIntensity2);
        const uint32_t todInfo1426 = toSlotOffset + dirBlueBase;
        // type: todInfo1426 TodInfo14 0x48
        const uint32_t todInfo1459 = slotOffsetSaved + dirRedBase;
        // type: todInfo1459 TodInfo14 0x40
        const uint32_t todInfo1431 = slotOffsetSaved + dirGreenBase;
        // type: todInfo1431 TodInfo14 0x44
        const uint32_t todInfo1471 = slotOffsetSaved + dirBlueBase;
        {
             // type: todInfo1471 TodInfo14 0x48
            const uint32_t dirRed = as<TodInfo14>(todInfo1459 - 0x40)->dirRed;
            const uint32_t backIntensityStep = bozo::fmul(ctx, blend, backIntensityDelta);
            const uint32_t dirGreen = as<TodInfo14>(todInfo1431 - 0x44)->dirGreen;
            const uint32_t dirBlue = as<TodInfo14>(todInfo1471 - 0x48)->dirBlue;
            const uint32_t dirRed2 = as<TodInfo14>(todInfo1413 - 0x40)->dirRed;
            const uint32_t blendedBackIntensity = bozo::fadd(ctx, backIntensity2, backIntensityStep);
            const uint32_t dirGreen2 = as<TodInfo14>(todInfo1419 - 0x44)->dirGreen;
            const uint32_t dirBlue2 = as<TodInfo14>(todInfo1426 - 0x48)->dirBlue;
            const uint32_t dirRedDelta = bozo::fsub(ctx, dirRed2, dirRed);
            const uint32_t dirGreenDelta = bozo::fsub(ctx, dirGreen2, dirGreen);
            const uint32_t backHeadingRad = as<TodUpdateFrame>(call.sp())->backHeadingRad;
            const uint32_t dirBlueDelta = bozo::fsub(ctx, dirBlue2, dirBlue);
            const uint32_t backPitchRad2 = as<TodUpdateFrame>(call.sp())->backPitchRad;
            const uint32_t dirRedStep = bozo::fmul(ctx, blend, dirRedDelta);
            const uint32_t backHeadingTimes180 = bozo::fmul(ctx, backHeadingRad, 0x43340000u);
            const uint32_t piRadians = 0x40490fdbu; // 3.14159f
            const uint32_t backPitchTimes180 = bozo::fmul(ctx, backPitchRad2, 0x43340000u);
            const uint32_t dirGreenStep = bozo::fmul(ctx, blend, dirGreenDelta);
            const uint32_t todDirHeading2 = sdata->todDirHeading;
            const uint32_t backIntensityScale = bozo::fdiv(ctx, blendedBackIntensity, 0x42c80000u);
            const uint32_t todDirPitch = sdata->todDirPitch;
            const uint32_t backPitchDegrees = bozo::fdiv(ctx, backPitchTimes180, piRadians);
            const uint32_t backHeadingDegrees = bozo::fdiv(ctx, backHeadingTimes180, piRadians);
            const uint32_t dirBlueStep = bozo::fmul(ctx, blend, dirBlueDelta);
            const uint32_t blendedDirRed = bozo::fadd(ctx, dirRed, dirRedStep);
            const uint32_t blendedDirGreen = bozo::fadd(ctx, dirGreen, dirGreenStep);
            const uint32_t blendedDirBlue = bozo::fadd(ctx, dirBlue, dirBlueStep);
            sdata->todBackIntensity = backIntensityScale;
            sdata->todBackPitch = backPitchDegrees;
            sdata->todBackHeading = backHeadingDegrees;
            sdata->todDirRed = blendedDirRed;
            sdata->todDirGreen = blendedDirGreen;
            sdata->todDirBlue = blendedDirBlue;
            f[0] = backPitchDegrees;
            f[1] = 0x42c80000u;
            f[2] = dirBlueStep;
            f[3] = dirRedStep;
            f[4] = dirGreenStep;
            f[5] = backHeadingDegrees;
            f[6] = 0x43340000u;
            f[7] = piRadians;
            f[8] = blendedDirGreen;
            f[9] = blendedDirBlue;
            f[10] = backIntensityScale;
            f[11] = blendedDirRed;
            f[12] = blendedDirRed;
            f[13] = blendedDirGreen;
            f[14] = blendedDirBlue;
            f[15] = todDirHeading2;
            f[16] = todDirPitch;
        }
        call.leave(at, 0x42c80000);
        call.leave(v0, todInfo1459);
        call.leave(v1, todInfo1471);
        call.leave(a0, 0);
        call.leave(a1, todInfo1413);
        call.leave(a2, todInfo1419);
        call.leave(a3, todInfo1426);
        call.leave(s0, todInfo1431);
        fromBackIntensityAt = todInfo1433;
        toBackIntensityAt = todInfo1435;
    }
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight1)) return;
afterPlightSetTODParaLight1:
    backIntensity3 = as<TodInfo14>(fromBackIntensityAt - 0x4c)->backIntensity;
    f[0] = backIntensity3;
    bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity3, f[20]));
    call.leave(a2, todInfoPage + 0xe70);
    if (!bozo::fcond(ctx))
    {
        backIntensity4 = as<TodInfo14>(toBackIntensityAt - 0x4c)->backIntensity;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity4, f[20]));
        backIntensityNow = sdata->todBackIntensity;
        if (bozo::fcond(ctx))
            goto checkIntensity;
        {
            const uint32_t todDirRed = sdata->todDirRed;
            const uint32_t todDirGreen = sdata->todDirGreen;
            const uint32_t todDirBlue = sdata->todDirBlue;
            const uint32_t scaledBackRed = bozo::fmul(ctx, todDirRed, backIntensityNow);
            const uint32_t scaledBackGreen = bozo::fmul(ctx, todDirGreen, backIntensityNow);
            const uint32_t scaledBackBlue = bozo::fmul(ctx, todDirBlue, backIntensityNow);
            sdata->todBackRed = scaledBackRed;
            sdata->todBackGreen = scaledBackGreen;
            sdata->todBackBlue = scaledBackBlue;
            f[1] = scaledBackRed;
            f[2] = scaledBackGreen;
            f[3] = scaledBackBlue;
        }
        goto setLights;
    }
checkIntensity:
    {
        f[2] = 0xbf800000u;
        backIntensityBase2 = call.reg(a2) + 0x4c;
        const uint32_t todInfo1460 = fromSlotOffset + backIntensityBase2;
        // type: todInfo1460 TodInfo14 0x4c
        fromBackIntensity = as<TodInfo14>(todInfo1460 - 0x4c)->backIntensity;
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1460);
        call.leave(v1, backIntensityBase2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(fromBackIntensity, 0xbf800000u));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, todInfoPage + 0xe70);
    }
    else
    {
        call.leave(v0, toSlotOffset + backIntensityBase2);
        // type: v0 TodInfo14 0x4c
        backIntensity5 = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
        f[0] = backIntensity5;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity5, 0xbf800000u));
        slotInfo = call.reg(a2) + slotOffsetSaved;
        // type: v0 TodInfo14
        if (bozo::fcond(ctx))
        {
            {
                const uint64_t todInfo1461 = slotInfo.full();
                // type: todInfo1461 TodInfo14
                const uint64_t todInfo1449 = slotInfo.full();
                // type: todInfo1449 TodInfo14
                fromIntensityScale = bozo::fdiv(ctx, fromBackIntensity, 0x42c80000u);
                f[4] = fromIntensityScale;
                dirGreen4 = as<TodInfo14>(static_cast<uint32_t>(todInfo1461))->dirGreen;
                dirRed3 = as<TodInfo14>(slotInfo)->dirRed;
                const uint32_t todInfo143 = call.reg(a2) + toSlotOffset;
                {
                     // type: todInfo143 TodInfo14
                    const uint32_t dirBlue3 = as<TodInfo14>(static_cast<uint32_t>(todInfo1449))->dirBlue;
                     // type: todInfo143 TodInfo14
                     // type: todInfo143 TodInfo14
                    const uint32_t backRed = as<TodInfo14>(todInfo143)->backRed;
                    const uint32_t backGreen = as<TodInfo14>(todInfo143)->backGreen;
                    const uint32_t backBlue = as<TodInfo14>(todInfo143)->backBlue;
                    const uint32_t fromLitBlue = bozo::fmul(ctx, dirBlue3, fromIntensityScale);
                    const uint32_t fromLitRed = bozo::fmul(ctx, dirRed3, fromIntensityScale);
                    const uint32_t fromLitGreen = bozo::fmul(ctx, dirGreen4, fromIntensityScale);
                    const uint32_t fromBackBlueGap = bozo::fsub(ctx, backBlue, fromLitBlue);
                    sdata->todDirBlue = fromLitBlue;
                    const uint32_t fromBackRedGap = bozo::fsub(ctx, backRed, fromLitRed);
                    sdata->todDirRed = fromLitRed;
                    const uint32_t fromBackGreenGap = bozo::fsub(ctx, backGreen, fromLitGreen);
                    sdata->todDirGreen = fromLitGreen;
                    const uint32_t fromBackBlueStep = bozo::fmul(ctx, blend, fromBackBlueGap);
                    const uint32_t fromBackRedStep = bozo::fmul(ctx, blend, fromBackRedGap);
                    const uint32_t fromBackGreenStep = bozo::fmul(ctx, blend, fromBackGreenGap);
                    const uint32_t fromMixBackBlue = bozo::fadd(ctx, fromLitBlue, fromBackBlueStep);
                    const uint32_t fromMixBackRed = bozo::fadd(ctx, fromLitRed, fromBackRedStep);
                    const uint32_t fromMixBackGreen = bozo::fadd(ctx, fromLitGreen, fromBackGreenStep);
                    sdata->todBackBlue = fromMixBackBlue;
                    sdata->todBackRed = fromMixBackRed;
                    sdata->todBackGreen = fromMixBackGreen;
                    f[0] = fromMixBackBlue;
                    f[1] = fromMixBackRed;
                    f[2] = fromMixBackGreen;
                    f[3] = fromBackBlueStep;
                    f[5] = fromBackRedStep;
                    f[6] = fromBackGreenStep;
                }
                call.leave(at, 0x42c80000);
                call.leave(v0, todInfo143);
                call.leave(v1, todInfo143);
                call.leave64(a0, todInfo1449);
                call.leave(a1, todInfo143);
            }
            goto setLights;
        }
        todInfoAt = todInfoPage + 0xe70;
    }
    {
        f[1] = 0xbf800000u;
        backIntensityBase3 = todInfoAt + 0x4c;
        const uint32_t todInfo1450 = fromSlotOffset + backIntensityBase3;
        // type: todInfo1450 TodInfo14 0x4c
        f[0] = as<TodInfo14>(todInfo1450 - 0x4c)->backIntensity;
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1450);
        call.leave(v1, backIntensityBase3);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0xbf800000u));
    call.leave(v0, toSlotOffset + backIntensityBase3);
    // type: v0 TodInfo14 0x4c
    if (bozo::fcond(ctx))
    {
        backIntensity6 = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
        f[0] = backIntensity6;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity6, 0xbf800000u));
        call.leave(v0, todInfoPage + 0xe70);
        if (bozo::fcond(ctx))
            goto blendBackColours;
        {
            const uint32_t todInfo144 = todInfoAt + toSlotOffset;
            // type: todInfo144 TodInfo14
            toIntensityScale = bozo::fdiv(ctx, f[0], 0x42c80000u);
            dirRed4 = as<TodInfo14>(todInfo144)->dirRed;
            dirBlue4 = as<TodInfo14>(todInfo144)->dirBlue;
            const uint32_t todInfo145 = todInfoAt + slotOffsetSaved;
            {
                 // type: todInfo145 TodInfo14
                const uint32_t dirGreen3 = as<TodInfo14>(todInfo144)->dirGreen;
                const uint32_t backBlue2 = as<TodInfo14>(todInfo145)->backBlue;
                const uint32_t backRed2 = as<TodInfo14>(todInfo145)->backRed;
                const uint32_t backGreen2 = as<TodInfo14>(todInfo145)->backGreen;
                const uint32_t toLitBlue = bozo::fmul(ctx, dirBlue4, toIntensityScale);
                const uint32_t toLitGreen = bozo::fmul(ctx, dirGreen3, toIntensityScale);
                const uint32_t toLitRed = bozo::fmul(ctx, dirRed4, toIntensityScale);
                const uint32_t toBackBlueGap = bozo::fsub(ctx, toLitBlue, backBlue2);
                sdata->todDirBlue = toLitBlue;
                const uint32_t toBackGreenGap = bozo::fsub(ctx, toLitGreen, backGreen2);
                sdata->todDirGreen = toLitGreen;
                const uint32_t toBackRedGap = bozo::fsub(ctx, toLitRed, backRed2);
                sdata->todDirRed = toLitRed;
                const uint32_t toBackBlueStep = bozo::fmul(ctx, blend, toBackBlueGap);
                const uint32_t toBackGreenStep = bozo::fmul(ctx, blend, toBackGreenGap);
                const uint32_t toBackRedStep = bozo::fmul(ctx, blend, toBackRedGap);
                const uint32_t toMixBackBlue = bozo::fadd(ctx, backBlue2, toBackBlueStep);
                const uint32_t toMixBackGreen = bozo::fadd(ctx, backGreen2, toBackGreenStep);
                const uint32_t toMixBackRed = bozo::fadd(ctx, backRed2, toBackRedStep);
                sdata->todBackBlue = toMixBackBlue;
                sdata->todBackGreen = toMixBackGreen;
                sdata->todBackRed = toMixBackRed;
                f[0] = toBackGreenStep;
                f[1] = toBackRedStep;
                f[2] = toBackBlueStep;
                f[3] = toLitRed;
                f[4] = toLitGreen;
                f[5] = toMixBackBlue;
                f[6] = toMixBackRed;
                f[7] = toMixBackGreen;
            }
            call.leave(at, 0x42c80000);
            call.leave(v0, todInfo145);
            call.leave(v1, todInfo145);
            call.leave(a0, todInfo144);
            call.leave(a1, todInfo145);
        }
        goto setLights;
    }
    call.leave(v0, todInfoPage + 0xe70);
blendBackColours:
    {
        const uint32_t backBlueBase = call.reg(v0) + 0x58;
        const uint32_t backRedBase = call.reg(v0) + 0x50;
        const uint32_t backGreenBase = call.reg(v0) + 0x54;
        const uint32_t todInfo1414 = toSlotOffset + backRedBase;
        const uint32_t todInfo1420 = toSlotOffset + backGreenBase;
        const uint32_t todInfo1427 = toSlotOffset + backBlueBase;
        const uint32_t todInfo1462 = fromSlotOffset + backRedBase;
        const uint32_t todInfo1451 = fromSlotOffset + backGreenBase;
        const uint32_t todInfo149 = fromSlotOffset + backBlueBase;
        {
             // type: todInfo1414 TodInfo14 0x50
             // type: todInfo1420 TodInfo14 0x54
             // type: todInfo1427 TodInfo14 0x58
             // type: todInfo1462 TodInfo14 0x50
             // type: todInfo1451 TodInfo14 0x54
             // type: todInfo149 TodInfo14 0x58
            const uint32_t backRed3 = as<TodInfo14>(todInfo1462 - 0x50)->backRed;
            const uint32_t backGreen3 = as<TodInfo14>(todInfo1451 - 0x54)->backGreen;
            const uint32_t backBlue3 = as<TodInfo14>(todInfo149 - 0x58)->backBlue;
            const uint32_t backRed4 = as<TodInfo14>(todInfo1414 - 0x50)->backRed;
            const uint32_t backGreen4 = as<TodInfo14>(todInfo1420 - 0x54)->backGreen;
            const uint32_t backBlue4 = as<TodInfo14>(todInfo1427 - 0x58)->backBlue;
            const uint32_t backRedDelta = bozo::fsub(ctx, backRed4, backRed3);
            const uint32_t backGreenDelta = bozo::fsub(ctx, backGreen4, backGreen3);
            const uint32_t backBlueDelta = bozo::fsub(ctx, backBlue4, backBlue3);
            const uint32_t backRedStep = bozo::fmul(ctx, blend, backRedDelta);
            const uint32_t backGreenStep = bozo::fmul(ctx, blend, backGreenDelta);
            const uint32_t backBlueStep = bozo::fmul(ctx, blend, backBlueDelta);
            const uint32_t blendedBackRed = bozo::fadd(ctx, backRed3, backRedStep);
            const uint32_t blendedBackGreen = bozo::fadd(ctx, backGreen3, backGreenStep);
            const uint32_t blendedBackBlue = bozo::fadd(ctx, backBlue3, backBlueStep);
            sdata->todBackRed = blendedBackRed;
            sdata->todBackGreen = blendedBackGreen;
            sdata->todBackBlue = blendedBackBlue;
            f[0] = backRedStep;
            f[1] = backGreenStep;
            f[2] = backBlueStep;
            f[3] = blendedBackRed;
            f[4] = blendedBackGreen;
            f[5] = blendedBackBlue;
        }
        call.leave(v0, todInfo1451);
        call.leave(v1, todInfo1462);
        call.leave(a1, todInfo1414);
        call.leave(a2, todInfo1420);
        call.leave(a3, todInfo1427);
    }
setLights:
    f[12] = sdata->todBackRed;
    call.leave(a0, 1);
    f[13] = sdata->todBackGreen;
    call.leave(s1, 1);
    f[14] = sdata->todBackBlue;
    f[15] = sdata->todBackHeading;
    zero = 0;
    f[16] = sdata->todBackPitch;
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight2)) return;
afterPlightSetTODParaLight2:
    call.leave(a0, 2);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    f[15] = zero;
    f[16] = zero;
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight3)) return;
afterPlightSetTODParaLight3:
    {
        const uint32_t viewportOffset = viewportSaved << 2;
        // s_todPlightsEnabled;
        const uint32_t todTimeOfDayOn = sdata->todTimeOfDayOn;
        const uint32_t plightsEnabledAt = viewportOffset + sym::s_todPlightsEnabled.address;
        const uint32_t s_todPlightsEnabled2 = element<&GameData::s_todPlightsEnabled>(plightsEnabledAt);
        element<&GameData::s_todPlightsEnabled>(plightsEnabledAt) = call.reg(s1);
        sdata->todTimeOfDayOn = s_todPlightsEnabled2;
        call.leave(v0, s_todPlightsEnabled2);
        call.leave(v1, plightsEnabledAt);
        timeOfDayOnPrev = todTimeOfDayOn;
    }
    if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights2)) return;
afterPlightUpdateParaLights2:
    sdata->todTimeOfDayOn = timeOfDayOnPrev;
    if (static_cast<int64_t>(viewportIndex.full()) > 0)
        goto skipped;
    {
        const uint32_t todInfoBase2 = todInfoPage + 0xe70;
        const uint32_t fogRedBase = todInfoBase2 + 0x20;
        const uint32_t fogGreenBase = todInfoBase2 + 0x24;
        const uint32_t todInfo1415 = toSlotOffset + fogRedBase;
        // type: todInfo1415 TodInfo14 0x20
        const uint32_t todInfo1421 = toSlotOffset + fogGreenBase;
        // type: todInfo1421 TodInfo14 0x24
        const uint32_t todInfo1452 = fromSlotOffset + fogRedBase;
        // type: todInfo1452 TodInfo14 0x20
        fogRed = as<TodInfo14>(todInfo1415 - 0x20)->fogRed;
        fogRed2 = as<TodInfo14>(todInfo1452 - 0x20)->fogRed;
        const uint32_t todInfo1463 = fromSlotOffset + fogGreenBase;
        // type: todInfo1463 TodInfo14 0x24
        fogGreen = as<TodInfo14>(todInfo1463 - 0x24)->fogGreen;
        const uint32_t fogBlueBase = todInfoBase2 + 0x28;
        fogGreen2 = as<TodInfo14>(todInfo1421 - 0x24)->fogGreen;
        fogRedDelta = bozo::fsub(ctx, fogRed, fogRed2);
        const uint32_t todInfo1428 = toSlotOffset + fogBlueBase;
        // type: todInfo1428 TodInfo14 0x28
        const uint32_t fogFarClipBase = todInfoBase2 + 0x1c;
        fogGreenDelta = bozo::fsub(ctx, fogGreen2, fogGreen);
        const uint32_t todInfo1410 = fromSlotOffset + fogBlueBase;
        // type: todInfo1410 TodInfo14 0x28
        fogRedStep = bozo::fmul(ctx, blend, fogRedDelta);
        fogBlue = as<TodInfo14>(todInfo1410 - 0x28)->fogBlue;
        const uint32_t todInfo1441 = toSlotOffset + fogFarClipBase;
        // type: todInfo1441 TodInfo14 0x1c
        fogBlue2 = as<TodInfo14>(todInfo1428 - 0x28)->fogBlue;
        fogGreenStep = bozo::fmul(ctx, blend, fogGreenDelta);
        const uint32_t todInfo1416 = fromSlotOffset + fogFarClipBase;
        // type: todInfo1416 TodInfo14 0x1c
        blendedFogRed = bozo::fadd(ctx, fogRed2, fogRedStep);
        f[9] = blendedFogRed;
        const uint32_t fogMinBase = todInfoBase2 + 0x10;
        const uint32_t fogMaxBase = todInfoBase2 + 0x14;
        const uint32_t fogMostBase = todInfoBase2 + 0x18;
        fogFarClip = as<TodInfo14>(todInfo1416 - 0x1c)->fogFarClip;
        const uint32_t todInfo1422 = toSlotOffset + fogMinBase;
        // type: todInfo1422 TodInfo14 0x10
        fogFarClip2 = as<TodInfo14>(todInfo1441 - 0x1c)->fogFarClip;
        const uint32_t todInfo1429 = toSlotOffset + fogMaxBase;
        // type: todInfo1429 TodInfo14 0x14
        const uint32_t todInfo1438 = toSlotOffset + fogMostBase;
        // type: todInfo1438 TodInfo14 0x18
        const uint32_t todInfo1453 = fromSlotOffset + fogMinBase;
        // type: todInfo1453 TodInfo14 0x10
        const uint32_t todInfo146 = fromSlotOffset + fogMostBase;
        // type: todInfo146 TodInfo14 0x18
        fogBlueDelta = bozo::fsub(ctx, fogBlue2, fogBlue);
        const uint32_t todInfo1464 = fromSlotOffset + fogMaxBase;
        {
             // type: todInfo1464 TodInfo14 0x14
            const uint32_t blendedFogGreen = bozo::fadd(ctx, fogGreen, fogGreenStep);
            fogMin = as<TodInfo14>(todInfo1453 - 0x10)->fogMin;
            const uint32_t fogFarClipDelta = bozo::fsub(ctx, fogFarClip2, fogFarClip);
            fogMost = as<TodInfo14>(todInfo146 - 0x18)->fogMost;
            const uint32_t fogBlueStep = bozo::fmul(ctx, blend, fogBlueDelta);
            fogMax = as<TodInfo14>(todInfo1464 - 0x14)->fogMax;
            const uint32_t fogMin2 = as<TodInfo14>(todInfo1422 - 0x10)->fogMin;
            const uint32_t fogFarClipStep = bozo::fmul(ctx, blend, fogFarClipDelta);
            const uint32_t fogMax2 = as<TodInfo14>(todInfo1429 - 0x14)->fogMax;
            const uint32_t blendedFogBlue = bozo::fadd(ctx, fogBlue, fogBlueStep);
            const uint32_t fogMost2 = as<TodInfo14>(todInfo1438 - 0x18)->fogMost;
            const uint32_t fogMinDelta = bozo::fsub(ctx, fogMin2, fogMin);
            const uint32_t fogMaxDelta = bozo::fsub(ctx, fogMax2, fogMax);
            const uint32_t fogMostDelta = bozo::fsub(ctx, fogMost2, fogMost);
            const uint32_t fogMinStep = bozo::fmul(ctx, blend, fogMinDelta);
            const uint32_t fogMaxStep = bozo::fmul(ctx, blend, fogMaxDelta);
            const uint32_t fogMostStep = bozo::fmul(ctx, blend, fogMostDelta);
            const uint32_t blendedFogFarClip = bozo::fadd(ctx, fogFarClip, fogFarClipStep);
            fogRedInt = bozo::ps2f::toInt(blendedFogRed);
            f[1] = fogMostStep;
            f[2] = fogMaxStep;
            f[3] = fogMinStep;
            f[4] = fogBlueStep;
            f[5] = blendedFogFarClip;
            f[10] = blendedFogGreen;
            f[11] = blendedFogBlue;
        }
        const uint32_t todFogRed = fogRedInt;
        fogGreenInt = bozo::ps2f::toInt(f[10]);
        const uint32_t todFogGreen = fogGreenInt;
        fogBlueInt = bozo::ps2f::toInt(f[11]);
        f[0] = fogBlueInt;
        const uint32_t todFogBlue = fogBlueInt;
        {
            const uint32_t blendedFarClip = f[5];
            const uint32_t blendedFogMin = bozo::fadd(ctx, fogMin, f[3]);
            const uint32_t blendedFogMax = bozo::fadd(ctx, fogMax, f[2]);
            const uint32_t blendedFogMost = bozo::fadd(ctx, fogMost, f[1]);
            sdata->todFogMinRange = blendedFogMin;
            sdata->todFogMaxRange = blendedFogMax;
            sdata->todFogMaxVal = blendedFogMost;
            sdata->todFogFarClip = f[5];
            sdata->todFogRed = todFogRed;
            sdata->todFogGreen = todFogGreen;
            sdata->todFogBlue = todFogBlue;
            f[6] = blendedFogMin;
            f[7] = blendedFogMax;
            f[8] = blendedFogMost;
            f[12] = blendedFogMin;
            f[13] = blendedFogMax;
            f[14] = blendedFogMost;
            f[15] = blendedFarClip;
        }
        call.leave(v0, todFogBlue);
        call.leave(v1, todFogGreen);
        call.leave(a0, todFogRed);
        call.leave(a1, todFogGreen);
        call.leave(a2, todFogBlue);
        call.leave(a3, todFogRed);
        call.leave(t0, todInfo1438);
        call.leave(t1, todInfo1441);
        infoTable = todInfoBase2;
    }
    if (call.callGuest(8, kFogSetTODFogParms, kAfterFogSetTODFogParms)) return;
afterFogSetTODFogParms:
    {
        const uint32_t bgRedBase = infoTable + 0x2c;
        const uint32_t bgGreenBase = infoTable + 0x30;
        const uint32_t bgBlueBase = infoTable + 0x34;
        const uint32_t todInfo1423 = toSlotOffset + bgRedBase;
        // type: todInfo1423 TodInfo14 0x2c
        const uint32_t todInfo1417 = fromSlotOffset + bgBlueBase;
        // type: todInfo1417 TodInfo14 0x34
        const uint32_t todInfo1439 = toSlotOffset + bgGreenBase;
        // type: todInfo1439 TodInfo14 0x30
        const uint32_t todInfo1454 = fromSlotOffset + bgRedBase;
        // type: todInfo1454 TodInfo14 0x2c
        const uint32_t todInfo147 = toSlotOffset + bgBlueBase;
        // type: todInfo147 TodInfo14 0x34
        const uint32_t todInfo1465 = fromSlotOffset + bgGreenBase;
        {
             // type: todInfo1465 TodInfo14 0x30
            const uint32_t bgRed = as<TodInfo14>(todInfo1454 - 0x2c)->bgRed;
            const uint32_t bgBlue = as<TodInfo14>(todInfo1417 - 0x34)->bgBlue;
            const uint32_t bgGreen = as<TodInfo14>(todInfo1465 - 0x30)->bgGreen;
            const uint32_t bgRed2 = as<TodInfo14>(todInfo1423 - 0x2c)->bgRed;
            const uint32_t bgBlue2 = as<TodInfo14>(todInfo147 - 0x34)->bgBlue;
            const uint32_t bgGreen2 = as<TodInfo14>(todInfo1439 - 0x30)->bgGreen;
            const uint32_t bgRedDelta = bozo::fsub(ctx, bgRed2, bgRed);
            const uint32_t bgBlueDelta = bozo::fsub(ctx, bgBlue2, bgBlue);
            const uint32_t bgGreenDelta = bozo::fsub(ctx, bgGreen2, bgGreen);
            const uint32_t bgRedStep = bozo::fmul(ctx, blend, bgRedDelta);
            const uint32_t bgBlueStep = bozo::fmul(ctx, blend, bgBlueDelta);
            const uint32_t bgGreenStep = bozo::fmul(ctx, blend, bgGreenDelta);
            const uint32_t blendedBgRed = bozo::fadd(ctx, bgRed, bgRedStep);
            const uint32_t blendedBgBlue = bozo::fadd(ctx, bgBlue, bgBlueStep);
            const uint32_t blendedBgGreen = bozo::fadd(ctx, bgGreen, bgGreenStep);
            const uint32_t bgRedInt = bozo::ps2f::toInt(blendedBgRed);
            sdata->todBackgroundRed = bgRedInt;
            const uint32_t bgBlueInt = bozo::ps2f::toInt(blendedBgBlue);
            sdata->todBackgroundBlue = bgBlueInt;
            const uint32_t bgGreenInt = bozo::ps2f::toInt(blendedBgGreen);
            sdata->todBackgroundGreen = bgGreenInt;
            f[0] = bgGreenInt;
            f[1] = bgGreenStep;
            f[2] = bgBlueStep;
            f[3] = blendedBgBlue;
            f[4] = blendedBgRed;
            f[5] = blendedBgGreen;
        }
        const uint32_t todBackgroundRed = sdata->todBackgroundRed;
        const uint32_t todBackgroundBlue = sdata->todBackgroundBlue;
        const uint32_t todBackgroundGreen = sdata->todBackgroundGreen;
        call.leave(v0, todInfo1454);
        call.leave(v1, todInfo1465);
        if (call.callGuest(8, kViewSetTODBgColor, kAfterViewSetTODBgColor, {argIn(a0, todBackgroundRed), argIn(a1, todBackgroundGreen), argIn(a2, todBackgroundBlue), argIn(a3, 0), argIn(t0, todInfo1439)})) return;
    }
afterViewSetTODBgColor:
    todSkySetFound = sdata->todSkySetFound;
    {
        const bool c = wide(todSkySetFound) != call.reg64(s1);
        call.leave(v0, sdata->todNumSkys);
        if (c)
            goto clearSkies;
    }
    {
        const uint32_t skyMod1Base = infoTable + 0x64;
        const uint32_t skyMod2Base = infoTable + 0x68;
        const uint32_t skyMod3Base = infoTable + 0x6c;
        const uint32_t skyMod0Base = infoTable + 0x60;
        const uint32_t skyMod4Base = infoTable + 0x70;
        const uint32_t skyMod5Base = infoTable + 0x74;
        const uint32_t skyMod6Base = infoTable + 0x78;
        const uint32_t skyMod7Base = infoTable + 0x7c;
        const uint32_t todInfo1432 = toSlotOffset + skyMod5Base;
        // type: todInfo1432 TodInfo14 0x74
        const uint32_t todInfo1444 = toSlotOffset + skyMod1Base;
        // type: todInfo1444 TodInfo14 0x64
        const uint32_t todInfo1445 = toSlotOffset + skyMod2Base;
        // type: todInfo1445 TodInfo14 0x68
        const uint32_t todInfo1446 = toSlotOffset + skyMod3Base;
        // type: todInfo1446 TodInfo14 0x6c
        const uint32_t todInfo1447 = toSlotOffset + skyMod0Base;
        // type: todInfo1447 TodInfo14 0x60
        const uint32_t todInfo1448 = toSlotOffset + skyMod4Base;
        // type: todInfo1448 TodInfo14 0x70
        const uint32_t todInfo1434 = toSlotOffset + skyMod6Base;
        // type: todInfo1434 TodInfo14 0x78
        const uint32_t todInfo1436 = toSlotOffset + skyMod7Base;
        // type: todInfo1436 TodInfo14 0x7c
        const uint32_t todInfo1455 = slotOffsetSaved + skyMod1Base;
        // type: todInfo1455 TodInfo14 0x64
        const uint32_t todInfo1466 = slotOffsetSaved + skyMod2Base;
        // type: todInfo1466 TodInfo14 0x68
        const uint32_t todInfo1411 = slotOffsetSaved + skyMod3Base;
        // type: todInfo1411 TodInfo14 0x6c
        const uint32_t todInfo1424 = slotOffsetSaved + skyMod0Base;
        // type: todInfo1424 TodInfo14 0x60
        const uint32_t todInfo1430 = slotOffsetSaved + skyMod4Base;
        // type: todInfo1430 TodInfo14 0x70
        const uint32_t todInfo1440 = slotOffsetSaved + skyMod5Base;
        // type: todInfo1440 TodInfo14 0x74
        const uint32_t todInfo1442 = slotOffsetSaved + skyMod6Base;
        // type: todInfo1442 TodInfo14 0x78
        const uint32_t todInfo1443 = slotOffsetSaved + skyMod7Base;
        {
             // type: todInfo1443 TodInfo14 0x7c
            const uint32_t skyMod1 = as<TodInfo14>(todInfo1455 - 0x64)->skyMod1;
            const uint32_t skyMod2 = as<TodInfo14>(todInfo1466 - 0x68)->skyMod2;
            const uint32_t f13Value = zero;
            const uint32_t skyMod3 = as<TodInfo14>(todInfo1411 - 0x6c)->skyMod3;
            const uint32_t skyMod0 = as<TodInfo14>(todInfo1424 - 0x60)->skyMod0;
            const uint32_t skyMod4 = as<TodInfo14>(todInfo1430 - 0x70)->skyMod4;
            const uint32_t skyMod5 = as<TodInfo14>(todInfo1440 - 0x74)->skyMod5;
            const uint32_t skyMod6 = as<TodInfo14>(todInfo1442 - 0x78)->skyMod6;
            const uint32_t skyMod7 = as<TodInfo14>(todInfo1443 - 0x7c)->skyMod7;
            const uint32_t skyMod52 = as<TodInfo14>(todInfo1432 - 0x74)->skyMod5;
            const uint32_t skyMod12 = as<TodInfo14>(todInfo1444 - 0x64)->skyMod1;
            const uint32_t skyMod22 = as<TodInfo14>(todInfo1445 - 0x68)->skyMod2;
            const uint32_t cloudGreenModDelta = bozo::fsub(ctx, skyMod52, skyMod5);
            const uint32_t skyMod32 = as<TodInfo14>(todInfo1446 - 0x6c)->skyMod3;
            const uint32_t skyRedModDelta = bozo::fsub(ctx, skyMod12, skyMod1);
            const uint32_t skyMod02 = as<TodInfo14>(todInfo1447 - 0x60)->skyMod0;
            const uint32_t skyGreenModDelta = bozo::fsub(ctx, skyMod22, skyMod2);
            const uint32_t skyMod42 = as<TodInfo14>(todInfo1448 - 0x70)->skyMod4;
            const uint32_t skyBlueModDelta = bozo::fsub(ctx, skyMod32, skyMod3);
            const uint32_t skyMod62 = as<TodInfo14>(todInfo1434 - 0x78)->skyMod6;
            const uint32_t fogBurnThruDelta = bozo::fsub(ctx, skyMod02, skyMod0);
            const uint32_t skyMod72 = as<TodInfo14>(todInfo1436 - 0x7c)->skyMod7;
            const uint32_t cloudRedModDelta = bozo::fsub(ctx, skyMod42, skyMod4);
            const uint32_t cloudBlueModDelta = bozo::fsub(ctx, skyMod62, skyMod6);
            const uint32_t cloudAlphaModDelta = bozo::fsub(ctx, skyMod72, skyMod7);
            const uint32_t skyRedModStep = bozo::fmul(ctx, blend, skyRedModDelta);
            const uint32_t skyGreenModStep = bozo::fmul(ctx, blend, skyGreenModDelta);
            const uint32_t skyBlueModStep = bozo::fmul(ctx, blend, skyBlueModDelta);
            const uint32_t fogBurnThruStep = bozo::fmul(ctx, blend, fogBurnThruDelta);
            const uint32_t cloudRedModStep = bozo::fmul(ctx, blend, cloudRedModDelta);
            const uint32_t cloudGreenModStep = bozo::fmul(ctx, blend, cloudGreenModDelta);
            const uint32_t cloudBlueModStep = bozo::fmul(ctx, blend, cloudBlueModDelta);
            const uint32_t cloudAlphaModStep = bozo::fmul(ctx, blend, cloudAlphaModDelta);
            const uint32_t blendedCloudRedMod = bozo::fadd(ctx, skyMod4, cloudRedModStep);
            const uint32_t blendedCloudGreenMod = bozo::fadd(ctx, skyMod5, cloudGreenModStep);
            const uint32_t blendedCloudBlueMod = bozo::fadd(ctx, skyMod6, cloudBlueModStep);
            const uint32_t blendedCloudAlphaMod = bozo::fadd(ctx, skyMod7, cloudAlphaModStep);
            const uint32_t blendedSkyRedMod = bozo::fadd(ctx, skyMod1, skyRedModStep);
            const uint32_t blendedSkyGreenMod = bozo::fadd(ctx, skyMod2, skyGreenModStep);
            const uint32_t blendedSkyBlueMod = bozo::fadd(ctx, skyMod3, skyBlueModStep);
            const uint32_t blendedFogBurnThru = bozo::fadd(ctx, skyMod0, fogBurnThruStep);
            sdata->todSkyRedMod = blendedSkyRedMod;
            sdata->todSkyGreenMod = blendedSkyGreenMod;
            sdata->todSkyBlueMod = blendedSkyBlueMod;
            sdata->todSkyFogBurnThru = blendedFogBurnThru;
            sdata->todCloudRedMod = blendedCloudRedMod;
            sdata->todCloudGreenMod = blendedCloudGreenMod;
            sdata->todCloudBlueMod = blendedCloudBlueMod;
            sdata->todCloudAlphaMod = blendedCloudAlphaMod;
            f[0] = cloudAlphaModStep;
            f[1] = cloudBlueModStep;
            f[2] = cloudGreenModStep;
            f[3] = cloudRedModStep;
            f[4] = skyRedModStep;
            f[5] = skyGreenModStep;
            f[6] = skyBlueModStep;
            f[7] = fogBurnThruStep;
            f[8] = blendedCloudRedMod;
            f[9] = blendedCloudGreenMod;
            f[10] = blendedCloudBlueMod;
            f[11] = blendedCloudAlphaMod;
            f[12] = blendedCloudAlphaMod;
            f[13] = f13Value;
            f[14] = 0x3f800000u;
            f[15] = blendedCloudRedMod;
            f[16] = blendedCloudGreenMod;
            f[17] = blendedCloudBlueMod;
            f[18] = blendedSkyBlueMod;
            f[19] = blendedFogBurnThru;
            f[20] = blendedSkyGreenMod;
            f[21] = blendedSkyRedMod;
            one = 0x3f800000u;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, todInfo1455);
        call.leave(v1, todInfo1466);
        call.leave(a0, 4);
        call.leave(a1, todInfo1411);
        call.leave(a2, todInfo1424);
        call.leave(a3, todInfo1430);
        call.leave(t0, todInfo1440);
        call.leave(t1, todInfo1442);
        call.leave(t2, todInfo1443);
        call.leave(t3, todInfo1444);
        call.leave(t4, todInfo1445);
        call.leave(t5, todInfo1446);
        call.leave(t6, todInfo1447);
        call.leave(t7, todInfo1448);
        call.leave(s0, todInfo1432);
        call.leave(s1, todInfo1434);
        call.leave(s2, todInfo1436);
    }
    if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects3)) return;
afterTodSetSkyObjects3:
    {
        const uint32_t skyModeBase = infoTable + 0x5c;
        const uint32_t todInfo1467 = toSlotOffset + skyModeBase;
        // type: todInfo1467 TodInfo14 0x5c
        const uint32_t todInfo1456 = slotOffsetSaved + skyModeBase;
        // type: todInfo1456 TodInfo14 0x5c
        skyMode = as<TodInfo14>(todInfo1467 - 0x5c)->skyMode;
        skyMode2 = as<TodInfo14>(todInfo1456 - 0x5c)->skyMode;
        call.leave(v0, todInfo1456);
        call.leave(v1, todInfo1467);
        call.leave(a0, skyMode2);
        toSkyMode = skyMode;
    }
    if (wide(skyMode2) != wide(skyMode))
    {
        f[12] = bozo::fsub(ctx, one, blend);
    }
    else
    {
        f[14] = sdata->todSkyFogBurnThru;
        f[12] = one;
        f[15] = sdata->todSkyRedMod;
        f[13] = zero;
        f[16] = sdata->todSkyGreenMod;
        call.move(a0, s0);
        f[17] = sdata->todSkyBlueMod;
        if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects4)) return;
    afterTodSetSkyObjects4:
        call.leave(v1, 0x70);
        call.leave(v0, 0x4d0000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, toSkyMode, 0x70u));
        {
            // todSky;
            const uint32_t todSky2 = call.reg(v1) + sym::todSky.address;
            // type: todSky2 TodSky
            hier = as<TodSky>(todSky2)->hier;
            const uint64_t savedRa = as<TodUpdateFrame>(call.sp())->savedRa;
            call.leave(v0, sym::todSky.address);
            call.leave(v1, todSky2);
            call.leave(a0, hier);
            call.leave64(ra, savedRa);
        }
        if (wide(hier) == 0)
            goto done;
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode3, {argIn(a1, 0)})) return;
    afterViewSetSkyNode3:
        call.leave(a0, 0);
        goto setSkyNode;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], zero));
    if (bozo::fcond(ctx))
    {
        f[12] = zero;
    }
    skyBlend = blend;
    bozo::fcompare(ctx, bozo::ps2f::lt(one, skyBlend));
    if (bozo::fcond(ctx))
    {
        skyBlend = one;
    }
    call.leave(s3, 0x70);
    call.leave(v0, 0x4d0000);
    skyOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x70u));
    {
        // todSky;
        const uint32_t todSky3 = skyOffset + sym::todSky.address;
        // type: todSky3 TodSky
        hier2 = as<TodSky>(todSky3)->hier;
        f[14] = sdata->todSkyFogBurnThru;
        call.leave(v0, hier2);
        fromSky = todSky3;
        call.leave(s2, sym::todSky.address);
    }
    if (wide(hier2) != 0)
    {
        f[13] = 0x349ffccfu; // 2.98e-07f
        f[15] = sdata->todSkyRedMod;
        f[16] = sdata->todSkyGreenMod;
        f[17] = sdata->todSkyBlueMod;
        if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects5)) return;
    afterTodSetSkyObjects5:
        // type: s1 TodSky
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode4, {argIn(a0, as<TodSky>(fromSky)->hier), argIn(a1, 0)})) return;
    }
afterViewSetSkyNode4:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, toSkyMode, call.reg(s3)));
    {
        const uint32_t todSky4 = call.reg(v0) + call.reg(s2);
        // type: todSky4 TodSky
        hier3 = as<TodSky>(todSky4)->hier;
        f[14] = sdata->todSkyFogBurnThru;
        call.leave(v0, hier3);
        toSky = todSky4;
    }
    if (wide(hier3) == 0)
        goto skipped;
    call.move(a0, s0);
    f[15] = sdata->todSkyRedMod;
    f[12] = skyBlend;
    f[16] = sdata->todSkyGreenMod;
    f[13] = zero;
    f[17] = sdata->todSkyBlueMod;
    if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects6)) return;
afterTodSetSkyObjects6:
    // type: s1 TodSky
    call.leave(a0, as<TodSky>(toSky)->hier);
setSkyNode:
    if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode5, {argIn(a1, 1)})) return;
afterViewSetSkyNode5:
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    goto done;
clearSkies:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x4d0000);
        if (c)
            goto skipped;
    }
    {
        const uint32_t skyRecords = call.reg(v0) + 0x1480;
        const uint32_t skyRecordsEnd = skyRecords + 0x460;
        const uint32_t todSky5 = element<&GameData::todSky>(skyRecords);
        skyCursor = skyRecords;
        call.leave(a0, todSky5);
        skyClearEnd = skyRecordsEnd;
        skyRecordsStart = skyRecords;
    }
clearSky:
    call.leave(v1, skyCursor + 0x70);
    if (call.reg64(a0) != 0)
    {
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode6, {argIn(a1, 0)})) return;
    afterViewSetSkyNode6:
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode7, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterViewSetSkyNode7:
        {
            const uint32_t skyRecordsEndAgain = skyRecordsStart + 0x460;
            const uint32_t pastSkyRecordsEnd = skyRecordsEndAgain + 0x70;
            skyCursor = pastSkyRecordsEnd;
        }
    }
    moreSkies = static_cast<int64_t>(skyCursor.full()) < static_cast<int64_t>(skyClearEnd.full());
    if (moreSkies.full() != 0)
    {
        // type: v1 TodSky
        call.leave(a0, as<TodSky>(skyCursor)->hier);
        if (call.checkpoint(32, kClearSky)) return;
        goto clearSky;
    }
skipped:
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<TodUpdateFrame>(call.sp())->savedFp);
    todInfoHigh.setFull(as<TodUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TodUpdateFrame>(call.sp())->savedS6);
    toInfoOffset.setFull(as<TodUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TodUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TodUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TodUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TodUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TodUpdateFrame>(call.sp())->savedS0);
    f[24] = as<TodUpdateFrame>(call.sp())->savedF24;
    f[23] = as<TodUpdateFrame>(call.sp())->savedF23;
    f[22] = as<TodUpdateFrame>(call.sp())->savedF22;
    f[21] = as<TodUpdateFrame>(call.sp())->savedF21;
    f[20] = as<TodUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1f7088, 0x1f710cu, 0x1f7118u, 0x1f7138u, 0x1f7148u, 0x1f7154u, 0x1f717cu, 0x1f72dcu, 0x1f72e8u, 0x1f7304u, 0x1f733cu, 0x1f7344u, 0x1f735cu, 0x1f7380u, 0x1f73b0u, 0x1f7494u, 0x1f76fcu, 0x1f7718u, 0x1f773cu, 0x1f787cu, 0x1f7908u, 0x1f7a5cu, 0x1f7a98u, 0x1f7ac0u, 0x1f7b20u, 0x1f7b2cu, 0x1f7b5cu, 0x1f7b68u, 0x1f7b88u, 0x1f7b98u, 0x1f7ba4u);
TMB_WAITS(0x1f7088);
