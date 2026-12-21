// TMB decompilation: tod, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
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

// todDisable()
TMB_ROUTINE(0x1f8438, "todDisable__Fv", leaf, none)
{
    sdata->todTimeOfDayOn = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    sdata->todSetTimeOfDay = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// todGetAmbient(PfT0T0)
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
    const int32_t value = as<CTODLinkList>(cTODLinkList)->count;
    call.ret(value);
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
    if (call.from != kAsked)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    call.leave(at, kMinusOne);
    call.ctx->fu[0] = call.reg64(v0) != 0 ? sdata->todTimeOfDay : kMinusOne;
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
    call.leave64(a1, call.reg64(a1) & 1);
    if (call.reg64(a1) != 0)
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
    call.leave(a1, 2);
    call.leave(a0, sym::todLink);
    call.jumpGuest(drw_kTodLinkListDtor);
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
        call.leave(a0, sym::todLink);
        if (call.callGuest(8, drw_kTodLinkListCtor, kBuilt))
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
    if (call.from == 0)
    {
        call.leave(a0, cTODLinkList + 0xc);
        call.leave(v1, 0);
        call.leave(a1, 0xffffffffu);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        // type: a0 LinkNode
        state = std::bit_cast<uint32_t>(as<LinkNode>(call.reg(a0))->state);
        call.leave(v0, state);
        if (wide(state) == call.reg64(a1))
        {
            call.move(v0, v1);
            return;
        }
        call.leave(v1, call.reg(v1) + 1);
        const bool more = static_cast<int32_t>(call.reg(v1)) < drw_kTodNodes;
        call.leave(v0, more);
        call.leave(a0, call.reg(a0) + 0x14);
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
    uint32_t cTODLinkList = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] {
        call.leave(v0, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        cTODLinkList = call.reg(s0);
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
    call.move(v1, v0);
    call.leave(a0, 0xffffffffu);
    if (call.reg64(v1) == 0xffffffffffffffffull)
        return finish();
    if (as<CTODLinkList>(self)->first != -1)
        return finish();
    const uint32_t count = std::bit_cast<uint32_t>(as<CTODLinkList>(self)->count);
    as<CTODLinkList>(self)->last = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v1)));
    as<CTODLinkList>(self)->first = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(v1)));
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
    uint32_t nodesLeft = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t self = static_cast<uint32_t>(a0Value);
            const uint32_t s4Value = sym::todInfo;
            const uint32_t s3Value = drw_kTodNodes - 1;
            const uint32_t todInfoAt = self + offsetof(CTODLinkList, nodes[0].todInfo);
            const uint32_t nodesAt = self + offsetof(CTODLinkList, nodes[0]);
            as<CTODLinkList>(self)->last = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
            as<CTODLinkList>(self)->count = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
            as<CTODLinkList>(self)->first = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
            call.leave(v0, 0x4d0000);
            call.leave(v1, 0xffffffffu);
            call.leave64(s0, a0Value);
            call.leave(s1, nodesAt);
            call.leave(s2, todInfoAt);
            call.leave(s3, s3Value);
            nodesLeft = call.reg(s3);
            call.leave(s4, s4Value);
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
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, drw_kClearNode, kCleared))
            return;
    cleared:
        call.leave(s1, call.reg(s1) + 0x14);
        element<&GameData::todLink>(call.reg(s2)) = call.reg(s4);
        call.leave(s3, nodesLeft - 1);
        nodesLeft = call.reg(s3);
        call.leave(s2, call.reg(s2) + 0x14);
        call.leave(s4, call.reg(s4) + 0x80);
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
    if (call.from == 0)
    {
        f[0] = bozo::ps2f::fromInt(call.reg(a0));
        f[1] = kSteps;
        call.open64(0x20, {{ra, 0}});
        call.leave(at, kOne);
        {
            const uint32_t one = kOne;
            as<TodCalculateValueFrame>(call.sp())->savedF21 = f[21];
            const uint32_t quotient = bozo::fdiv(ctx, f[0], f[1]);
            const uint32_t f21Value = f[12];
            const uint32_t f12Value = call.read<uint32_t>(drw_kTodHalfPi);
            as<TodCalculateValueFrame>(call.sp())->savedF20 = f[20];
            const uint32_t f20Value = f[13];
            const uint32_t difference = bozo::fsub(ctx, quotient, one);
            const uint32_t product = bozo::fmul(ctx, difference, f12Value);
            f[0] = difference;
            f[2] = one;
            f[12] = product;
            f[20] = f20Value;
            f[21] = f21Value;
        }
        if (call.callGuest(8, drw_kCosf, kCos))
            return;
    }
    else if (call.from != kCos)
        return;
    {
        const uint32_t difference2 = bozo::fsub(ctx, f[20], f[21]);
        const uint32_t product2 = bozo::fmul(ctx, f[0], difference2);
        const uint32_t savedF20 = as<TodCalculateValueFrame>(call.sp())->savedF20;
        const uint32_t sum = bozo::fadd(ctx, f[21], product2);
        const uint32_t savedF21 = as<TodCalculateValueFrame>(call.sp())->savedF21;
        f[0] = sum;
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
    uint32_t value2;
    uint32_t value3;
    uint32_t sum;
    enum
    {
        at = 1, a0 = 4
    };
    enum : uint32_t
    {
        kDown = 0x1f6b84, kUp = 0x1f6bcc
    };
    constexpr uint32_t kHalf = 0x43340000u, kMinusHalf = 0xc3340000u, kTurn = 0x43b40000u; // 180, -180, 360
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    bool down = false, up = false;
    switch (call.from)
    {
    case 0:
        value2 = as<FloatCell>(call.reg(a0))->value;
        f[0] = value2;
        call.leave(at, kHalf);
        f[2] = kHalf;
        bozo::fcompare(ctx, bozo::ps2f::le(f[2], value2));
        f[1] = value2;
        if (bozo::fcond(ctx))
        {
            call.leave(at, kTurn);
            f[3] = kTurn;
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
            value3 = bozo::fsub(ctx, f[1], f[3]);
            f[0] = value3;
            bozo::fcompare(ctx, bozo::ps2f::le(f[2], value3));
            as<FloatCell>(call.reg(a0))->value = value3;
            f[1] = value3;
            if (!bozo::fcond(ctx))
                break;
            if (call.checkpoint(32, kDown))
                return;
        }
        call.leave(at, kMinusHalf);
        f[2] = kMinusHalf;
        f[1] = f[0];
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[2]));
        if (!bozo::fcond(ctx))
            return;
        call.leave(at, kTurn);
        f[3] = kTurn;
    }
    for (;;)
    {
        sum = bozo::fadd(ctx, f[1], f[3]);
        f[0] = sum;
        bozo::fcompare(ctx, bozo::ps2f::le(sum, f[2]));
        f[1] = sum;
        if (!bozo::fcond(ctx))
            break;
        if (call.checkpoint(32, kUp))
            return;
    }
    as<FloatCell>(call.reg(a0))->value = f[0];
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        call.move(t1, a0);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(t1), drw_kTodSkySize));
        {
            const uint32_t v1Value = sym::todSky;
            const uint32_t todSky = call.reg(v0) + v1Value;
            // type: todSky TodSky
            hiergroup2 = as<TodSky>(todSky)->hier;
            // type: hiergroup2 hiergroup
            call.leave(v0, todSky);
            call.leave(v1, 1);
            call.leave(a0, hiergroup2);
            call.leave(t2, 0x4d0000);
        }
        if (wide(hiergroup2) == 0)
            return;
        call.leave(v0, as<hiergroup>(call.reg(a0))->word & 0x3f);
        if (call.reg64(v0) != call.reg64(v1))
            return;
        childCount = as<hiergroup>(call.reg(a0))->childCount;
        call.leave(v0, childCount);
        call.leave(a2, 0);
        if (wide(childCount) == 0)
            return;
        call.leave(t0, call.reg(a0) + 0x20);
        call.move(a3, v0);
        call.leave(v0, call.reg(a2) << 2);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.leave(v0, call.reg(t0) + call.reg(v0));
        // type: v0 HierHeadRef
        const uint32_t child = as<HierHeadRef>(call.reg(v0))->head;
        // type: child hierobject
        call.leave(a1, child);
        call.leave(v1, call.read<uint32_t>(child) & 0x3f);
        if (call.reg64(v1) == 0)
        {
            call.leave(v0, drw_kTodSkySize);
            call.leave(v1, call.reg(a2) << 4);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(t1), drw_kTodSkySize));
            {
                const uint32_t a0Value = call.reg(t2) + 0x1480;
                const uint32_t v1Value2 = call.reg(v1) + call.reg(v0);
                const uint32_t v1Value3 = v1Value2 + a0Value;
                const uint32_t slot = v1Value3;
                {
                     // type: slot TodSkyChildSlot
                    const uint32_t sum = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->shade, f[14]);
                    as<hierobject>(child)->shade = std::bit_cast<float>(static_cast<uint32_t>(sum));
                    const uint32_t sum2 = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->param, f[13]);
                    as<hierobject>(child)->vu1Param = sum2;
                    const uint32_t product = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorR, f[15]);
                    as<hierobject>(child)->colorR = std::bit_cast<float>(static_cast<uint32_t>(product));
                    const uint32_t product2 = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorG, f[16]);
                    as<hierobject>(child)->colorG = std::bit_cast<float>(static_cast<uint32_t>(product2));
                    const uint32_t product3 = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorB, f[17]);
                    as<hierobject>(child)->colorB = std::bit_cast<float>(static_cast<uint32_t>(product3));
                    const uint32_t product4 = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorA, f[12]);
                    as<hierobject>(child)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(product4));
                    f[0] = product3;
                    f[1] = product4;
                }
                call.leave(v1, v1Value3);
                call.leave(a0, a0Value);
            }
        }
        call.leave(a2, call.reg(a2) + 1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(a3));
        call.leave(v0, call.reg(a2) << 2);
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
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kLoop = 0x1f84c8
    };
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
        call.leave(v0, call.reg(t2) + 1);
        sdata->todNumSkys = call.reg(v0);
        checkFound();
    };
    if (call.from == 0)
    {
        call.leave(v0, sdata->todNumSkys);
        call.move(t2, v0);
        const bool room = static_cast<int32_t>(call.reg(t2)) < 10;
        call.leave(v0, room);
        call.leave(v1, 1);
        call.leave(t4, 0x4d0000);
        if (!room)
            return checkFound();
        const uint32_t sky = call.reg(a0);
        {
            const uint32_t word = as<hierhead>(sky)->word;
            v0Value = word & 0x3f;
            call.leave(v0, v0Value);
            call.leave(a1, word);
        }
        if (wide(v0Value) != call.reg64(v1))
            return checkFound();
        call.leave(a3, (call.reg(a1) >> 7) & 0x7ff);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), drw_kTodSkySize));
        {
            const uint32_t v1Value = call.reg(t4) + 0x1480;
            childCount = as<hiergroup>(sky)->childCount;
            const uint64_t t4Value = call.reg64(t4);
            const uint32_t v0Value2 = call.reg(v0) + v1Value;
            element<&GameData::todSky>(v0Value2) = sky;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value);
            call.leave(a1, childCount);
            call.leave(a2, 0);
            call.leave64(t3, t4Value);
        }
        if (wide(childCount) == 0)
            return counted();
        call.leave(t1, sky + 0x20);
        call.move(t0, a1);
        call.leave(v0, call.reg(a2) << 2);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        call.leave(v0, call.reg(t1) + call.reg(v0));
        const uint32_t child = as<HierHeadRef>(call.reg(v0))->head;
        // type: child hierobject
        call.leave(a1, child);
        call.leave(v1, as<hierhead>(child)->word & 0x3f);
        if (call.reg64(v1) == 0)
        {
            const bool first = static_cast<int32_t>(call.reg(a2)) < 3;
            call.leave(v0, first);
            call.leave(v1, drw_kTodSkySize);
            if (first)
            {
                call.leave(v0, call.reg(a2) << 4);
                call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), drw_kTodSkySize));
                {
                    colorR = std::bit_cast<uint32_t>(as<hierobject>(child)->colorR);
                    const uint32_t a0Value = call.reg(t3) + 0x1480;
                    const uint32_t v0Value3 = call.reg(v0) + call.reg(v1);
                    const uint32_t v0Value4 = v0Value3 + a0Value;
                    const uint32_t slot = v0Value4;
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
                    call.leave(a0, a0Value);
                }
            }
        }
        call.leave(a2, call.reg(a2) + 1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(t0));
        call.leave(v0, call.reg(a2) << 2);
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
// +0x60 = 0, +0x64..+0x7c = 1.0. Then the hours (+0 of each entry: 0, 2, 4, ... 22), the sun angles (+0x3c: 270,
// 300, 330, 0, 30, ... 240), the sky modes (+0x5c) and +0x23c, +0x33c are set. f20..f29 saved at sp+0x60..sp+0xa8.
TMB_ROUTINE(0x1f6c60, "todInit__Fv", calls, none)
{
    uint32_t todInfo;
    uint32_t v0Value12;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTodCalculateValue = 0x1f6bf8, kAfterTodCalculateValue1 = 0x1f6d74, kAfterTodCalculateValue2 = 0x1f6d90, kAfterTodCalculateValue3 = 0x1f6da8, kAfterTodCalculateValue4 = 0x1f6de4, kAfterTodCalculateValue5 = 0x1f6dfc, kAfterTodCalculateValue6 = 0x1f6e14, kAfterTodCalculateValue7 = 0x1f6e2c, kAfterTodCalculateValue8 = 0x1f6e44, kAfterTodCalculateValue9 = 0x1f6e5c, kAfterTodCalculateValue10 = 0x1f6e7c, kAfterTodCalculateValue11 = 0x1f6e94, kAfterTodCalculateValue12 = 0x1f6eb0, kClearSky = 0x1f6ce0, kNextInfo = 0x1f6d60
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        as<TodInitFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<TodInitFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<TodInitFrame>(call.sp())->savedS1 = call.reg64(s1);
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
        call.leave(v0, (sym::todSky.address + 0x3f0));
        call.leave(s2, 9);
    }
    while (true)
    {
clearSky:
        element<&GameData::todSky>(call.reg(v0)) = 0;
        call.leave(s2, call.reg(s2) - 0x1);
        call.leave(v0, call.reg(v0) - 0x70);
        if (static_cast<int64_t>(call.reg64(s2)) < 0)
            break;
        if (call.checkpoint(32, kClearSky)) return;
    }
    {
        f[23] = 0x41200000u;
        // todInfo;
        f[25] = 0x41f00000u;
        f[29] = 0x45fa0000u;
        f[20] = 0x41a00000u;
        f[27] = 0x42480000u;
        f[24] = 0x42b40000u;
        f[22] = 0x428c0000u;
        f[28] = 0x43480000u;
        f[26] = 0x43000000u;
        f[21] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0x4d0000);
        call.leave(s1, sym::todInfo.address);
        call.leave(s2, 0);
        call.leave(s3, (sym::todInfo.address + 0x7c));
    }
    while (true)
    {
nextInfo:
        call.move(a0, s2);
        f[12] = f[23];
        f[13] = f[25];
        call.leave(s0, call.reg(s2) << 7);
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue1)) return;
    afterTodCalculateValue1:
        {
            const uint32_t s4Value = call.reg(s1) + 4;
            const uint32_t v0Value = call.reg(s0) + s4Value;
            const uint64_t step = call.reg64(s2);
            element<&GameData::todInfo>(v0Value) = f[0];
            f[12] = f[23];
            f[13] = f[25];
            call.leave(v0, v0Value);
            call.leave64(a0, step);
            call.leave(s4, s4Value);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue2)) return;
    afterTodCalculateValue2:
        {
            const uint32_t v0Value2 = call.reg(s1) + call.reg(s0);
            const uint64_t step4 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value2 + 0x8) = f[0];
            f[12] = f[23];
            f[13] = f[25];
            call.leave(v0, v0Value2);
            call.leave64(a0, step4);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue3)) return;
    afterTodCalculateValue3:
        {
            const uint32_t v1Value = call.reg(s1) + call.reg(s0);
            todInfo = call.read<uint32_t>(0x4fa848); // 3000.0f
            f[1] = todInfo;
            element<&GameData::todInfo>(v1Value + 0xc) = f[0];
            element<&GameData::todInfo>(v1Value + 0x10) = todInfo;
            f[0] = 0x437f0000u;
            const uint64_t step5 = call.reg64(s2);
            element<&GameData::todInfo>(v1Value + 0x14) = f[29];
            f[12] = f[20];
            element<&GameData::todInfo>(v1Value + 0x18) = 0x437f0000u;
            f[13] = f[27];
            element<&GameData::todInfo>(v1Value + 0x1c) = f[29];
            call.leave(at, 0x437f0000);
            call.leave(v0, v1Value);
            call.leave(v1, v1Value);
            call.leave64(a0, step5);
            call.leave(a1, v1Value);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue4)) return;
    afterTodCalculateValue4:
        {
            const uint32_t v0Value3 = call.reg(s1) + call.reg(s0);
            const uint64_t step6 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value3 + 0x20) = f[0];
            f[12] = f[20];
            f[13] = f[27];
            call.leave(v0, v0Value3);
            call.leave64(a0, step6);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue5)) return;
    afterTodCalculateValue5:
        {
            const uint32_t v0Value4 = call.reg(s1) + call.reg(s0);
            const uint64_t step7 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value4 + 0x24) = f[0];
            f[12] = f[20];
            f[13] = f[27];
            call.leave(v0, v0Value4);
            call.leave64(a0, step7);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue6)) return;
    afterTodCalculateValue6:
        {
            const uint32_t v0Value5 = call.reg(s1) + call.reg(s0);
            const uint64_t step8 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value5 + 0x28) = f[0];
            f[12] = f[20];
            f[13] = f[24];
            call.leave(v0, v0Value5);
            call.leave64(a0, step8);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue7)) return;
    afterTodCalculateValue7:
        {
            const uint32_t v0Value6 = call.reg(s1) + call.reg(s0);
            const uint64_t step9 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value6 + 0x2c) = f[0];
            f[12] = f[20];
            f[13] = f[24];
            call.leave(v0, v0Value6);
            call.leave64(a0, step9);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue8)) return;
    afterTodCalculateValue8:
        {
            const uint32_t v0Value7 = call.reg(s1) + call.reg(s0);
            const uint64_t step10 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value7 + 0x30) = f[0];
            f[12] = f[20];
            f[13] = f[24];
            call.leave(v0, v0Value7);
            call.leave64(a0, step10);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue9)) return;
    afterTodCalculateValue9:
        {
            const uint32_t v0Value8 = call.reg(s1) + call.reg(s0);
            const uint64_t step11 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value8 + 0x34) = f[0];
            element<&GameData::todInfo>(v0Value8 + 0x38) = 0;
            f[12] = f[22];
            f[13] = f[22];
            call.leave(v0, v0Value8);
            call.leave(v1, v0Value8);
            call.leave64(a0, step11);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue10)) return;
    afterTodCalculateValue10:
        {
            const uint32_t v0Value9 = call.reg(s1) + call.reg(s0);
            const uint64_t step2 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value9 + 0x40) = f[0];
            f[12] = f[22];
            f[13] = f[28];
            call.leave(v0, v0Value9);
            call.leave64(a0, step2);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue11)) return;
    afterTodCalculateValue11:
        {
            const uint32_t v0Value10 = call.reg(s1) + call.reg(s0);
            const uint64_t step3 = call.reg64(s2);
            element<&GameData::todInfo>(v0Value10 + 0x44) = f[0];
            f[12] = f[22];
            f[13] = f[28];
            const uint32_t s2Value12 = call.reg(s2) + 1;
            call.leave(v0, v0Value10);
            call.leave64(a0, step3);
            call.leave(s2, s2Value12);
        }
        if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue12)) return;
    afterTodCalculateValue12:
        {
            const uint32_t v0Value11 = call.reg(s1) + call.reg(s0);
            element<&GameData::todInfo>(v0Value11 + 0x48) = f[0];
            element<&GameData::todInfo>(v0Value11 + 0x4c) = f[20];
            element<&GameData::todInfo>(v0Value11 + 0x50) = f[26];
            element<&GameData::todInfo>(v0Value11 + 0x54) = f[26];
            element<&GameData::todInfo>(v0Value11 + 0x58) = f[26];
            element<&GameData::todInfo>(v0Value11 + 0x60) = 0;
            element<&GameData::todInfo>(v0Value11 + 0x64) = f[21];
            element<&GameData::todInfo>(v0Value11 + 0x68) = f[21];
            element<&GameData::todInfo>(v0Value11 + 0x6c) = f[21];
            element<&GameData::todInfo>(v0Value11 + 0x70) = f[21];
            element<&GameData::todInfo>(v0Value11 + 0x74) = f[21];
            v0Value12 = static_cast<int64_t>(call.reg64(s2)) < 12;
            element<&GameData::todInfo>(v0Value11 + 0x78) = f[21];
            element<&GameData::todInfo>(call.reg(s3)) = f[21];
            const uint32_t s3Value = call.reg(s3) + 0x80;
            call.leave(v0, v0Value12);
            call.leave(v1, v0Value11);
            call.leave(a0, v0Value11);
            call.leave(s0, v0Value11);
            call.leave(s3, s3Value);
        }
        if (wide(v0Value12) == 0)
            break;
        if (call.checkpoint(32, kNextInfo)) return;
    }
    {
        f[8] = 0x40000000u;
        f[7] = 0x40800000u;
        const uint32_t v0Value13 = call.reg(s4) - 0x4;
        f[5] = 0x40c00000u;
        f[2] = 0x41600000u;
        f[3] = 0x41800000u;
        f[4] = 0x41900000u;
        f[6] = 0x41b00000u;
        f[9] = 0x43870000u;
        f[10] = 0x43960000u;
        f[11] = 0x43a50000u;
        f[12] = 0x42700000u;
        f[13] = 0x42f00000u;
        f[14] = 0x43160000u;
        element<&GameData::todInfo>(0x4d0000u + 0xe70) = 0;
        // todInfo;
        f[15] = 0x43340000u;
        element<&GameData::todInfo>(v0Value13 + 0x200) = 0x41000000u;
        element<&GameData::todInfo>(v0Value13 + 0x280) = f[23];
        element<&GameData::todInfo>(v0Value13 + 0x300) = 0x41400000u;
        element<&GameData::todInfo>(v0Value13 + 0x500) = f[20];
        element<&GameData::todInfo>(v0Value13 + 0x23c) = f[25];
        element<&GameData::todInfo>(v0Value13 + 0x33c) = f[24];
        element<&GameData::todInfo>(v0Value13 + 0x80) = 0x40000000u;
        element<&GameData::todInfo>(v0Value13 + 0x100) = 0x40800000u;
        element<&GameData::todInfo>(v0Value13 + 0x180) = 0x40c00000u;
        element<&GameData::todInfo>(v0Value13 + 0x380) = 0x41600000u;
        element<&GameData::todInfo>(v0Value13 + 0x400) = 0x41800000u;
        element<&GameData::todInfo>(v0Value13 + 0x480) = 0x41900000u;
        element<&GameData::todInfo>(v0Value13 + 0x580) = 0x41b00000u;
        element<&GameData::todInfo>(v0Value13 + 0x25c) = 3u;
        element<&GameData::todInfo>(v0Value13 + 0x55c) = 1u;
        element<&GameData::todInfo>(v0Value13 + 0x5dc) = 2u;
        element<&GameData::todInfo>(v0Value13 + 0x3c) = 0x43870000u;
        element<&GameData::todInfo>(v0Value13 + 0xbc) = 0x43960000u;
        element<&GameData::todInfo>(v0Value13 + 0x13c) = 0x43a50000u;
        element<&GameData::todInfo>(v0Value13 + 0x2bc) = 0x42700000u;
        element<&GameData::todInfo>(v0Value13 + 0x3bc) = 0x42f00000u;
        element<&GameData::todInfo>(v0Value13 + 0x43c) = 0x43160000u;
        element<&GameData::todInfo>(v0Value13 + 0x5c) = 2u;
        element<&GameData::todInfo>(v0Value13 + 0xdc) = 2u;
        element<&GameData::todInfo>(v0Value13 + 0x15c) = 2u;
        element<&GameData::todInfo>(v0Value13 + 0x1dc) = 3u;
        element<&GameData::todInfo>(v0Value13 + 0x2dc) = 0;
        element<&GameData::todInfo>(v0Value13 + 0x35c) = 0;
        element<&GameData::todInfo>(v0Value13 + 0x3dc) = 0;
        element<&GameData::todInfo>(v0Value13 + 0x45c) = 0;
        element<&GameData::todInfo>(v0Value13 + 0x4dc) = 1u;
        element<&GameData::todInfo>(v0Value13 + 0x1bc) = 0;
        element<&GameData::todInfo>(v0Value13 + 0x4bc) = 0x43340000u;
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
        element<&GameData::todInfo>(v0Value13 + 0x5bc) = 0x43700000u;
        element<&GameData::todInfo>(v0Value13 + 0x53c) = 0x43520000u;
        call.leave(at, 0x43700000);
        call.leave(v0, v0Value13);
        call.leave(v1, 0x4d0000);
        call.leave(a0, 2);
        call.leave(a1, 3);
        call.leave(a2, 1);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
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
    uint32_t a3Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kNextInfo = 0x1f7c60
    };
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
        as<TodGetTODFrame>(call.sp())->savedFp = call.reg64(fp);
        as<TodGetTODFrame>(call.sp())->sourceCursor = sym::todInfo.address;
        const uint64_t a2Value = call.reg64(a2);
        as<TodGetTODFrame>(call.sp())->savedS7 = call.reg64(s7);
        as<TodGetTODFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<TodGetTODFrame>(call.sp())->savedS5 = call.reg64(s5);
        as<TodGetTODFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<TodGetTODFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<TodGetTODFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<TodGetTODFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<TodGetTODFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<IntCell>(call.reg(a0))->value = todTimeOfDayOn;
        todTimeOfDayMinutesPerSecond = sdata->todTimeOfDayMinutesPerSecond;
        f[0] = todTimeOfDayMinutesPerSecond;
        const uint32_t sourceCursor = as<TodGetTODFrame>(call.sp())->sourceCursor;
        as<FloatCell>(call.reg(a1))->value = todTimeOfDayMinutesPerSecond;
        as<TodGetTODFrame>(call.sp())->infoIndex = 0;
        call.leave(t9, sourceCursor);
        call.leave64(fp, a2Value);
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
            const uint32_t v0Value = infoIndex << 7;
            as<TodInfo14>(call.reg(fp))->hour = hour;
            const uint32_t todInfo142 = call.reg(t9) + v0Value;
            // type: todInfo142 TodInfo14
            ambientRed = as<TodInfo14>(todInfo142)->ambientRed;
            as<TodInfo14>(call.reg(fp))->ambientRed = ambientRed;
            ambientGreen = as<TodInfo14>(todInfo142)->ambientGreen;
            as<TodInfo14>(call.reg(fp))->ambientGreen = ambientGreen;
            ambientBlue = as<TodInfo14>(todInfo142)->ambientBlue;
            as<TodInfo14>(call.reg(fp))->ambientBlue = ambientBlue;
            fogMin = as<TodInfo14>(todInfo142)->fogMin;
            as<TodGetTODFrame>(call.sp())->sourceEntryA = todInfo142;
            as<TodInfo14>(call.reg(fp))->fogMin = fogMin;
            as<TodGetTODFrame>(call.sp())->sourceEntryB = todInfo142;
            as<TodGetTODFrame>(call.sp())->sourceEntryC = todInfo142;
            as<TodGetTODFrame>(call.sp())->sourceEntryD = todInfo142;
            fogMax = as<TodInfo14>(todInfo142)->fogMax;
            const uint32_t infoIndex2 = as<TodGetTODFrame>(call.sp())->infoIndex;
            const uint32_t infoIndex4 = infoIndex2 + 1;
            as<TodGetTODFrame>(call.sp())->infoIndex = infoIndex4;
            as<TodInfo14>(call.reg(fp))->fogMax = fogMax;
            fogMost = as<TodInfo14>(todInfo142)->fogMost;
            const uint32_t infoIndex3 = as<TodGetTODFrame>(call.sp())->infoIndex;
            as<TodInfo14>(call.reg(fp))->fogMost = fogMost;
            a3Value2 = static_cast<int64_t>(wide(infoIndex3)) < 12;
            fogFarClip = as<TodInfo14>(todInfo142)->fogFarClip;
            as<TodInfo14>(call.reg(fp))->fogFarClip = fogFarClip;
            fogRed = as<TodInfo14>(todInfo142)->fogRed;
            as<TodInfo14>(call.reg(fp))->fogRed = fogRed;
            fogGreen = as<TodInfo14>(todInfo142)->fogGreen;
            as<TodInfo14>(call.reg(fp))->fogGreen = fogGreen;
            fogBlue = as<TodInfo14>(todInfo142)->fogBlue;
            as<TodInfo14>(call.reg(fp))->fogBlue = fogBlue;
            bgRed = as<TodInfo14>(todInfo142)->bgRed;
            as<TodInfo14>(call.reg(fp))->bgRed = bgRed;
            bgGreen = as<TodInfo14>(todInfo142)->bgGreen;
            as<TodInfo14>(call.reg(fp))->bgGreen = bgGreen;
            bgBlue = as<TodInfo14>(todInfo142)->bgBlue;
            as<TodInfo14>(call.reg(fp))->bgBlue = bgBlue;
            dirHeading = as<TodInfo14>(todInfo142)->dirHeading;
            as<TodInfo14>(call.reg(fp))->dirHeading = dirHeading;
            dirPitch = as<TodInfo14>(todInfo142)->dirPitch;
            as<TodInfo14>(call.reg(fp))->dirPitch = dirPitch;
            dirRed = as<TodInfo14>(todInfo142)->dirRed;
            as<TodInfo14>(call.reg(fp))->dirRed = dirRed;
            dirGreen = as<TodInfo14>(todInfo142)->dirGreen;
            const uint32_t skyMode = as<TodInfo14>(todInfo142)->skyMode;
            as<TodInfo14>(call.reg(fp))->dirGreen = dirGreen;
            as<TodInfo14>(call.reg(fp))->skyMode = skyMode;
            dirBlue = as<TodInfo14>(todInfo142)->dirBlue;
            as<TodInfo14>(call.reg(fp))->dirBlue = dirBlue;
            backIntensity = as<TodInfo14>(todInfo142)->backIntensity;
            as<TodInfo14>(call.reg(fp))->backIntensity = backIntensity;
            backRed = as<TodInfo14>(todInfo142)->backRed;
            as<TodInfo14>(call.reg(fp))->backRed = backRed;
            backGreen = as<TodInfo14>(todInfo142)->backGreen;
            as<TodInfo14>(call.reg(fp))->backGreen = backGreen;
            backBlue = as<TodInfo14>(todInfo142)->backBlue;
            as<TodInfo14>(call.reg(fp))->backBlue = backBlue;
            skyMod0 = as<TodInfo14>(todInfo142)->skyMod0;
            as<TodInfo14>(call.reg(fp))->skyMod0 = skyMod0;
            skyMod1 = as<TodInfo14>(todInfo142)->skyMod1;
            as<TodInfo14>(call.reg(fp))->skyMod1 = skyMod1;
            skyMod2 = as<TodInfo14>(todInfo142)->skyMod2;
            as<TodInfo14>(call.reg(fp))->skyMod2 = skyMod2;
            const uint32_t todInfo143 = as<TodGetTODFrame>(call.sp())->sourceEntryA;
            // type: todInfo143 TodInfo14
            skyMod3 = as<TodInfo14>(todInfo143)->skyMod3;
            as<TodInfo14>(call.reg(fp))->skyMod3 = skyMod3;
            const uint32_t todInfo144 = as<TodGetTODFrame>(call.sp())->sourceEntryB;
            // type: todInfo144 TodInfo14
            skyMod4 = as<TodInfo14>(todInfo144)->skyMod4;
            as<TodInfo14>(call.reg(fp))->skyMod4 = skyMod4;
            const uint32_t todInfo145 = as<TodGetTODFrame>(call.sp())->sourceEntryC;
            // type: todInfo145 TodInfo14
            skyMod5 = as<TodInfo14>(todInfo145)->skyMod5;
            as<TodInfo14>(call.reg(fp))->skyMod5 = skyMod5;
            const uint32_t todInfo146 = as<TodGetTODFrame>(call.sp())->sourceEntryD;
            // type: todInfo146 TodInfo14
            skyMod6 = as<TodInfo14>(todInfo146)->skyMod6;
            f[1] = skyMod6;
            as<TodInfo14>(call.reg(fp))->skyMod6 = skyMod6;
            const uint32_t todInfo147 = as<TodGetTODFrame>(call.sp())->sourceCursor;
            // type: todInfo147 TodInfo14
            skyMod7 = as<TodInfo14>(todInfo147)->skyMod7;
            f[0] = skyMod7;
            const uint32_t sourceCursor3 = todInfo147 + 0x80;
            as<TodGetTODFrame>(call.sp())->sourceCursor = sourceCursor3;
            as<TodInfo14>(call.reg(fp))->skyMod7 = skyMod7;
            const uint32_t fpValue = call.reg(fp) + 0x80;
            call.leave(v0, todInfo146);
            call.leave(v1, sourceCursor3);
            call.leave(a0, todInfo142);
            call.leave(a1, todInfo142);
            call.leave(a2, todInfo142);
            call.leave(a3, a3Value2);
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
            call.leave(fp, fpValue);
        }
        if (wide(a3Value2) == 0)
            break;
        if (call.checkpoint(32, kNextInfo)) return;
    }
    call.leave64(fp, as<TodGetTODFrame>(call.sp())->savedFp);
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
    uint32_t t0Value;
    uint32_t t0Value2;
    uint32_t t4Value;
    uint32_t v1Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kNext10 = 0x1f7ef8, kNext11 = 0x1f7f70, kNext12 = 0x1f8008, kNext13 = 0x1f80e8, kNext14 = 0x1f8220
    };
    uint32_t resetTodSlot = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, call.reg64(a0) < 0x2ull);
    call.move(s2, a1);
    as<TodSetTODFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(v0) != 0)
    {
        sdata->todSetTimeOfDay = call.reg(a0);
    }
    else
    {
        sdata->todSetTimeOfDay = 0;
    }
    call.leave(at, 0x42700000); // 60.0f
    f[0] = 0x42700000u;
    bozo::fcompare(ctx, bozo::ps2f::le(f[12], 0x42700000u));
    if (bozo::fcond(ctx))
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::le(0u, f[12]));
        if (!bozo::fcond(ctx))
            goto defaultRate;
        sdata->todTimeOfDayMinutesPerSecond = f[12];
        goto version10;
    }
defaultRate:
    f[0] = 0x41f00000u;
    sdata->todTimeOfDayMinutesPerSecond = 0x41f00000u;
version10:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], 0x3f800000u));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t s2Value = call.reg64(s2);
            const uint32_t a0Value = sym::todInfo.address + 0x5c;
            call.leave64(v1, s2Value);
            call.leave(a0, a0Value);
            call.leave(t0, 0xb);
        }
        while (true)
        {
    next10:
            // type: v1 TodSave10
            // type: a0 TodInfo14 0x5c
            {
                eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(v1) + 0x4);
                t0Value = call.reg(t0) - 0x1;
                const uint32_t skyMode = as<TodSave10>(call.reg(v1))->skyMode;
                call.write<uint32_t>(call.reg(a0) - 0x58, eXCEPTION_TABLE_4f6e14);
                as<TodInfo14>(call.reg(a0) - 0x5c)->skyMode = skyMode;
                ambientGreen = as<TodSave10>(call.reg(v1))->ambientGreen;
                call.write<uint32_t>(call.reg(a0) - 0x54, ambientGreen);
                ambientBlue = as<TodSave10>(call.reg(v1))->ambientBlue;
                call.write<uint32_t>(call.reg(a0) - 0x50, ambientBlue);
                fogMin = as<TodSave10>(call.reg(v1))->fogMin;
                call.write<uint32_t>(call.reg(a0) - 0x4c, fogMin);
                fogRed = as<TodSave10>(call.reg(v1))->fogRed;
                call.write<uint32_t>(call.reg(a0) - 0x3c, fogRed);
                fogGreen = as<TodSave10>(call.reg(v1))->fogGreen;
                f[0] = fogGreen;
                call.write<uint32_t>(call.reg(a0) - 0x38, fogGreen);
                fogBlue = as<TodSave10>(call.reg(v1))->fogBlue;
                f[1] = fogBlue;
                const uint32_t v1Value = call.reg(v1) + 0x24;
                call.write<uint32_t>(call.reg(a0) - 0x34, fogBlue);
                const uint32_t a0Value2 = call.reg(a0) + 0x80;
                call.leave(v0, skyMode);
                call.leave(v1, v1Value);
                call.leave(a0, a0Value2);
                call.leave(t0, t0Value);
            }
            if (static_cast<int64_t>(wide(t0Value)) < 0)
                break;
            if (call.checkpoint(32, kNext10)) return;
        }
    }
    c1_1 = call.read<uint32_t>(0x4fa854); // 1.1f
    f[0] = c1_1;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], c1_1));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t s2Value2 = call.reg64(s2);
            const uint32_t a0Value3 = sym::todInfo.address + 0x6c;
            call.leave64(v1, s2Value2);
            call.leave(a0, a0Value3);
            call.leave(t0, 0xb);
        }
        while (true)
        {
    next11:
            // type: v1 TodSave11
            // type: a0 TodInfo14 0x6c
            {
                ambientRed = as<TodSave11>(call.reg(v1))->ambientRed;
                t0Value2 = call.reg(t0) - 0x1;
                const uint32_t skyMode2 = as<TodSave11>(call.reg(v1))->skyMode;
                call.write<uint32_t>(call.reg(a0) - 0x68, ambientRed);
                call.write<uint32_t>(call.reg(a0) - 0x10, skyMode2);
                ambientGreen2 = as<TodSave11>(call.reg(v1))->ambientGreen;
                call.write<uint32_t>(call.reg(a0) - 0x64, ambientGreen2);
                ambientBlue2 = as<TodSave11>(call.reg(v1))->ambientBlue;
                call.write<uint32_t>(call.reg(a0) - 0x60, ambientBlue2);
                fogRed2 = as<TodSave11>(call.reg(v1))->fogRed;
                call.write<uint32_t>(call.reg(a0) - 0x4c, fogRed2);
                fogGreen2 = as<TodSave11>(call.reg(v1))->fogGreen;
                call.write<uint32_t>(call.reg(a0) - 0x48, fogGreen2);
                fogBlue2 = as<TodSave11>(call.reg(v1))->fogBlue;
                call.write<uint32_t>(call.reg(a0) - 0x44, fogBlue2);
                fogMin2 = as<TodSave11>(call.reg(v1))->fogMin;
                call.write<uint32_t>(call.reg(a0) - 0x5c, fogMin2);
                skyMod0 = as<TodSave11>(call.reg(v1))->skyMod0;
                call.write<uint32_t>(call.reg(a0) - 0xc, skyMod0);
                skyMod1 = as<TodSave11>(call.reg(v1))->skyMod1;
                call.write<uint32_t>(call.reg(a0) - 0x8, skyMod1);
                skyMod2 = as<TodSave11>(call.reg(v1))->skyMod2;
                f[0] = skyMod2;
                call.write<uint32_t>(call.reg(a0) - 0x4, skyMod2);
                skyMod3 = as<TodSave11>(call.reg(v1))->skyMod3;
                f[1] = skyMod3;
                const uint32_t v1Value2 = call.reg(v1) + 0x3c;
                as<TodInfo14>(call.reg(a0) - 0x6c)->skyMod3 = skyMod3;
                const uint32_t a0Value4 = call.reg(a0) + 0x80;
                call.leave(v0, skyMode2);
                call.leave(v1, v1Value2);
                call.leave(a0, a0Value4);
                call.leave(t0, t0Value2);
            }
            if (static_cast<int64_t>(wide(t0Value2)) < 0)
                break;
            if (call.checkpoint(32, kNext11)) return;
        }
    }
    c1_2 = call.read<uint32_t>(0x4fa858); // 1.2f
    f[0] = c1_2;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], c1_2));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t s2Value3 = call.reg64(s2);
            const uint32_t a2Value = sym::todInfo.address + 0x68;
            const uint32_t a1Value = sym::todInfo.address + 0x6c;
            call.leave64(a0, s2Value3);
            call.leave(a1, a1Value);
            call.leave(a2, a2Value);
            call.leave(t0, 0);
        }
        while (true)
        {
    next12:
            // type: a0 TodSave12
            // type: a2 TodInfo14 0x68
            // type: a1 TodInfo14 0x6c
            {
                ambientRed2 = as<TodSave12>(call.reg(a0))->ambientRed;
                const uint32_t t0Value3 = call.reg(t0) + 1;
                const uint32_t skyMode3 = as<TodSave12>(call.reg(a0))->skyMode;
                v1Value3 = static_cast<int64_t>(wide(t0Value3)) < 12;
                call.write<uint32_t>(call.reg(a1) - 0x68, ambientRed2);
                call.write<uint32_t>(call.reg(a2) - 0xc, skyMode3);
                ambientGreen3 = as<TodSave12>(call.reg(a0))->ambientGreen;
                call.write<uint32_t>(call.reg(a1) - 0x64, ambientGreen3);
                ambientBlue3 = as<TodSave12>(call.reg(a0))->ambientBlue;
                call.write<uint32_t>(call.reg(a1) - 0x60, ambientBlue3);
                fogMin3 = as<TodSave12>(call.reg(a0))->fogMin;
                call.write<uint32_t>(call.reg(a1) - 0x5c, fogMin3);
                fogMax = as<TodSave12>(call.reg(a0))->fogMax;
                call.write<uint32_t>(call.reg(a1) - 0x58, fogMax);
                fogMost = as<TodSave12>(call.reg(a0))->fogMost;
                call.write<uint32_t>(call.reg(a1) - 0x54, fogMost);
                fogFarClip = as<TodSave12>(call.reg(a0))->fogFarClip;
                call.write<uint32_t>(call.reg(a1) - 0x50, fogFarClip);
                fogRed3 = as<TodSave12>(call.reg(a0))->fogRed;
                call.write<uint32_t>(call.reg(a1) - 0x4c, fogRed3);
                fogGreen3 = as<TodSave12>(call.reg(a0))->fogGreen;
                call.write<uint32_t>(call.reg(a1) - 0x48, fogGreen3);
                fogBlue3 = as<TodSave12>(call.reg(a0))->fogBlue;
                call.write<uint32_t>(call.reg(a1) - 0x44, fogBlue3);
                dirHeading = as<TodSave12>(call.reg(a0))->dirHeading;
                call.write<uint32_t>(call.reg(a1) - 0x34, dirHeading);
                dirPitch = as<TodSave12>(call.reg(a0))->dirPitch;
                call.write<uint32_t>(call.reg(a2) - 0x2c, dirPitch);
                dirRed = as<TodSave12>(call.reg(a0))->dirRed;
                call.write<uint32_t>(call.reg(a2) - 0x28, dirRed);
                dirGreen = as<TodSave12>(call.reg(a0))->dirGreen;
                call.write<uint32_t>(call.reg(a2) - 0x24, dirGreen);
                dirBlue = as<TodSave12>(call.reg(a0))->dirBlue;
                call.write<uint32_t>(call.reg(a2) - 0x20, dirBlue);
                skyMod02 = as<TodSave12>(call.reg(a0))->skyMod0;
                call.write<uint32_t>(call.reg(a2) - 0x8, skyMod02);
                skyMod12 = as<TodSave12>(call.reg(a0))->skyMod1;
                f[1] = skyMod12;
                call.write<uint32_t>(call.reg(a2) - 0x4, skyMod12);
                skyMod22 = as<TodSave12>(call.reg(a0))->skyMod2;
                as<TodInfo14>(call.reg(a2) - 0x68)->skyMod2 = skyMod22;
                const uint32_t a2Value2 = call.reg(a2) + 0x80;
                skyMod32 = as<TodSave12>(call.reg(a0))->skyMod3;
                f[0] = skyMod32;
                const uint32_t a0Value5 = call.reg(a0) + 0x5c;
                as<TodInfo14>(call.reg(a1) - 0x6c)->skyMod3 = skyMod32;
                const uint32_t a1Value2 = call.reg(a1) + 0x80;
                call.leave(v0, skyMode3);
                call.leave(v1, v1Value3);
                call.leave(a0, a0Value5);
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value2);
                call.leave(t0, t0Value3);
            }
            if (wide(v1Value3) == 0)
                break;
            if (call.checkpoint(32, kNext12)) return;
        }
    }
    c1_3 = call.read<uint32_t>(0x4fa85c); // 1.3f
    f[0] = c1_3;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], c1_3));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t s2Value4 = call.reg64(s2);
            const uint32_t s0Value = sym::todInfo.address + 0x7c;
            const uint32_t t6Value = sym::todInfo.address + 0x48;
            call.leave(t0, 0);
            call.leave64(t5, s2Value4);
            call.leave(t6, t6Value);
            call.leave(t7, sym::todInfo.address);
            call.leave(s0, s0Value);
        }
        while (true)
        {
    next13:
            // type: t5 TodSave13
            // type: t6 TodInfo14 0x48
            // type: s0 TodInfo14 0x7c
            {
                ambientRed3 = as<TodSave13>(call.reg(t5))->ambientRed;
                const uint32_t v0Value4 = call.reg(t0) << 7;
                const uint32_t todInfo14 = call.reg(t7) + v0Value4;
                // type: todInfo14 TodInfo14
                const uint32_t skyMode4 = as<TodSave13>(call.reg(t5))->skyMode;
                call.write<uint32_t>(call.reg(s0) - 0x78, ambientRed3);
                ambientGreen4 = as<TodSave13>(call.reg(t5))->ambientGreen;
                call.write<uint32_t>(call.reg(s0) - 0x74, ambientGreen4);
                const uint32_t t0Value4 = call.reg(t0) + 1;
                ambientBlue4 = as<TodSave13>(call.reg(t5))->ambientBlue;
                t4Value = static_cast<int64_t>(wide(t0Value4)) < 12;
                call.write<uint32_t>(call.reg(s0) - 0x70, ambientBlue4);
                fogMin4 = as<TodSave13>(call.reg(t5))->fogMin;
                call.write<uint32_t>(call.reg(s0) - 0x6c, fogMin4);
                fogMax2 = as<TodSave13>(call.reg(t5))->fogMax;
                call.write<uint32_t>(call.reg(t6) - 0x34, fogMax2);
                fogMost2 = as<TodSave13>(call.reg(t5))->fogMost;
                call.write<uint32_t>(call.reg(t6) - 0x30, fogMost2);
                fogFarClip2 = as<TodSave13>(call.reg(t5))->fogFarClip;
                call.write<uint32_t>(call.reg(t6) - 0x2c, fogFarClip2);
                fogRed4 = as<TodSave13>(call.reg(t5))->fogRed;
                call.write<uint32_t>(call.reg(t6) - 0x28, fogRed4);
                fogGreen4 = as<TodSave13>(call.reg(t5))->fogGreen;
                call.write<uint32_t>(call.reg(t6) - 0x24, fogGreen4);
                fogBlue4 = as<TodSave13>(call.reg(t5))->fogBlue;
                call.write<uint32_t>(call.reg(t6) - 0x20, fogBlue4);
                dirHeading2 = as<TodSave13>(call.reg(t5))->dirHeading;
                call.write<uint32_t>(call.reg(t6) - 0x10, dirHeading2);
                dirPitch2 = as<TodSave13>(call.reg(t5))->dirPitch;
                call.write<uint32_t>(call.reg(t6) - 0xc, dirPitch2);
                eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(t5) + 0x34);
                call.write<uint32_t>(call.reg(t6) - 0x8, eXCEPTION_TABLE_4f6e142);
                dirGreen2 = as<TodSave13>(call.reg(t5))->dirGreen;
                call.write<uint32_t>(call.reg(t6) - 0x4, dirGreen2);
                dirBlue2 = as<TodSave13>(call.reg(t5))->dirBlue;
                as<TodInfo14>(call.reg(t6) - 0x48)->dirBlue = dirBlue2;
                const uint32_t t6Value2 = call.reg(t6) + 0x80;
                backIntensity = as<TodSave13>(call.reg(t5))->backIntensity;
                as<TodInfo14>(todInfo14)->backIntensity = backIntensity;
                as<TodInfo14>(todInfo14)->skyMode = skyMode4;
                skyMod03 = as<TodSave13>(call.reg(t5))->skyMod0;
                as<TodInfo14>(todInfo14)->skyMod0 = skyMod03;
                skyMod13 = as<TodSave13>(call.reg(t5))->skyMod1;
                as<TodInfo14>(todInfo14)->skyMod1 = skyMod13;
                skyMod23 = as<TodSave13>(call.reg(t5))->skyMod2;
                as<TodInfo14>(todInfo14)->skyMod2 = skyMod23;
                skyMod33 = as<TodSave13>(call.reg(t5))->skyMod3;
                as<TodInfo14>(todInfo14)->skyMod3 = skyMod33;
                skyMod4 = as<TodSave13>(call.reg(t5))->skyMod4;
                as<TodInfo14>(todInfo14)->skyMod4 = skyMod4;
                skyMod5 = as<TodSave13>(call.reg(t5))->skyMod5;
                as<TodInfo14>(todInfo14)->skyMod5 = skyMod5;
                skyMod6 = as<TodSave13>(call.reg(t5))->skyMod6;
                f[0] = skyMod6;
                as<TodInfo14>(todInfo14)->skyMod6 = skyMod6;
                skyMod7 = as<TodSave13>(call.reg(t5))->skyMod7;
                f[1] = skyMod7;
                const uint32_t t5Value = call.reg(t5) + 0x68;
                as<TodInfo14>(call.reg(s0) - 0x7c)->skyMod7 = skyMod7;
                const uint32_t s0Value2 = call.reg(s0) + 0x80;
                call.leave(v0, todInfo14);
                call.leave(v1, todInfo14);
                call.leave(a0, todInfo14);
                call.leave(a1, todInfo14);
                call.leave(a2, todInfo14);
                call.leave(a3, todInfo14);
                call.leave(t0, t0Value4);
                call.leave(t1, todInfo14);
                call.leave(t2, todInfo14);
                call.leave(t3, todInfo14);
                call.leave(t4, t4Value);
                call.leave(t5, t5Value);
                call.leave(t6, t6Value2);
                call.leave(s0, s0Value2);
                call.leave(s1, skyMode4);
            }
            if (wide(t4Value) == 0)
                break;
            if (call.checkpoint(32, kNext13)) return;
        }
    }
    c1_4 = call.read<uint32_t>(0x4fa860); // 1.4f
    f[0] = c1_4;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], c1_4));
    call.leave(v0, 0x4d0000);
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint64_t s2Value5 = call.reg64(s2);
                const uint32_t skyMod7Cursor4 = sym::todInfo.address + 0x7c;
                const uint32_t ambientCursor3 = sym::todInfo.address + 4;
                as<TodSetTODFrame>(call.sp())->skyMod7Cursor = skyMod7Cursor4;
                as<TodSetTODFrame>(call.sp())->ambientCursor = ambientCursor3;
                const uint64_t fpValue2 = s2Value5;
                resetTodSlot = static_cast<uint32_t>(fpValue2);
                call.leave(t0, 0);
                call.leave(t9, sym::todInfo.address);
            }
        }
        while (true)
        {
    next14:
            // type: fp ResetTodSlot
            {
                {
                    ambientRed4 = as<ResetTodSlot>(resetTodSlot)->ambientRed;
                    const uint32_t v0Value6 = call.reg(t0) << 7;
                    const uint32_t ambientCursor = as<TodSetTODFrame>(call.sp())->ambientCursor;
                    const uint32_t slotSaved2 = call.reg(t9) + v0Value6;
                    element<&GameData::todInfo>(ambientCursor) = ambientRed4;
                    ambientGreen5 = as<ResetTodSlot>(resetTodSlot)->ambientGreen;
                    const uint32_t t0Value5 = call.reg(t0) + 1;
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
                    const uint32_t moreSlots2 = static_cast<int64_t>(wide(t0Value5)) < 12;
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
                    const uint32_t fpValue = resetTodSlot + 0x80;
                    element<&GameData::todInfo>(skyMod7Cursor) = skyMod73;
                    const uint32_t skyMod7Cursor2 = as<TodSetTODFrame>(call.sp())->skyMod7Cursor;
                    moreSlots = as<TodSetTODFrame>(call.sp())->moreSlots;
                    const uint32_t skyMod7Cursor3 = skyMod7Cursor2 + 0x80;
                    as<TodSetTODFrame>(call.sp())->skyMod7Cursor = skyMod7Cursor3;
                    const uint32_t a3Value = moreSlots;
                    resetTodSlot = fpValue;
                    call.leave(v0, slotCopyC);
                    call.leave(v1, skyMode5);
                    call.leave(a0, slotSaved2);
                    call.leave(a1, skyMod7Cursor3);
                    call.leave(a2, slotSaved2);
                    call.leave(a3, a3Value);
                    call.leave(t0, t0Value5);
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
                    call.leave(fp, fpValue);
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
    uint32_t difference32;
    uint32_t difference33;
    uint32_t ambientRed;
    uint32_t quotient6;
    uint32_t ambientGreen;
    uint32_t ambientBlue2;
    uint32_t ambientRed2;
    uint32_t ambientGreen2;
    uint32_t angleTo2;
    uint32_t angleFrom4;
    uint32_t angleDelta2;
    uint32_t angleDelta3;
    uint32_t angleFrom5;
    uint32_t product46;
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
    uint32_t difference34;
    uint32_t backIntensity3;
    uint32_t backIntensity4;
    uint32_t backIntensity5;
    uint32_t quotient7;
    uint32_t dirGreen4;
    uint32_t dirRed3;
    uint32_t backIntensity6;
    uint32_t quotient8;
    uint32_t dirRed4;
    uint32_t dirBlue4;
    uint32_t fogRed;
    uint32_t fogRed2;
    uint32_t fogGreen;
    uint32_t fogGreen2;
    uint32_t difference35;
    uint32_t difference36;
    uint32_t product47;
    uint32_t fogBlue;
    uint32_t fogBlue2;
    uint32_t product48;
    uint32_t sum37;
    uint32_t fogFarClip;
    uint32_t fogFarClip2;
    uint32_t difference37;
    uint32_t asInt6;
    uint32_t asInt7;
    uint32_t asInt2;
    uint32_t c24;
    uint32_t fogMax;
    uint32_t fogMin;
    uint32_t fogMost;
    uint32_t todTimeOfDayOn2;
    uint32_t todTimeOfDayOn3;
    uint32_t todSky;
    uint32_t todSkySetFound;
    uint32_t a0Value2;
    uint32_t v1Value8;
    uint32_t hier;
    uint32_t hier2;
    uint32_t hier3;
    uint32_t skyMode;
    uint32_t skyMode2;
    uint32_t todSetTimeOfDay;
    uint32_t v0Value;
    uint32_t v1Value9;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kFogSetChanged = 0x1c3818, kFogSetTODFogParms = 0x1c3d60, kMathfHPtoVector = 0x1db5d0, kMathfRotationFromVector = 0x1dbd98, kPlightUpdateParaLights = 0x1ebc00, kPlightSetTODParaLight = 0x1ebf18, kTodBoundAngle = 0x1f6b58, kTodSetSkyObjects = 0x1f85a0, kViewSetSkyNode = 0x1fd590, kViewSetTODBgColor = 0x1fda48, kAfterFogSetChanged = 0x1f710c, kAfterPlightUpdateParaLights1 = 0x1f7118, kAfterTodSetSkyObjects1 = 0x1f7138, kAfterViewSetSkyNode1 = 0x1f7148, kAfterViewSetSkyNode2 = 0x1f7154, kAfterTodSetSkyObjects2 = 0x1f717c, kAfterTodBoundAngle1 = 0x1f72dc, kAfterTodBoundAngle2 = 0x1f72e8, kAfterTodBoundAngle3 = 0x1f7304, kAfterTodBoundAngle4 = 0x1f733c, kAfterTodBoundAngle5 = 0x1f7344, kAfterTodBoundAngle6 = 0x1f735c, kAfterMathfHPtoVector = 0x1f7380, kAfterMathfRotationFromVector = 0x1f73b0, kAfterPlightSetTODParaLight1 = 0x1f7494, kAfterPlightSetTODParaLight2 = 0x1f76fc, kAfterPlightSetTODParaLight3 = 0x1f7718, kAfterPlightUpdateParaLights2 = 0x1f773c, kAfterFogSetTODFogParms = 0x1f787c, kAfterViewSetTODBgColor = 0x1f7908, kAfterTodSetSkyObjects3 = 0x1f7a5c, kAfterTodSetSkyObjects4 = 0x1f7a98, kAfterViewSetSkyNode3 = 0x1f7ac0, kAfterTodSetSkyObjects5 = 0x1f7b20, kAfterViewSetSkyNode4 = 0x1f7b2c, kAfterTodSetSkyObjects6 = 0x1f7b5c, kAfterViewSetSkyNode5 = 0x1f7b68, kAfterViewSetSkyNode6 = 0x1f7b98, kAfterViewSetSkyNode7 = 0x1f7ba4, kClearSky = 0x1f7b88
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a0Value = call.reg64(a0);
        todSetTimeOfDay = sdata->todSetTimeOfDay;
        as<TodUpdateFrame>(call.sp())->savedF24 = f[24];
        as<TodUpdateFrame>(call.sp())->savedF23 = f[23];
        as<TodUpdateFrame>(call.sp())->savedF22 = f[22];
        as<TodUpdateFrame>(call.sp())->savedF21 = f[21];
        as<TodUpdateFrame>(call.sp())->savedF20 = f[20];
        call.leave(v0, 0x230000);
        call.leave(v1, todSetTimeOfDay);
        call.leave(s1, 0x2336d8u);
        call.leave64(fp, a0Value);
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
        call.leave(s0, 0x4d0000);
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
        call.leave(a0, element<&GameData::todSky>(call.reg(s0) + 0x1480));
        call.leave(s0, call.reg(s0) + 0x1480);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode1)) return;
    afterViewSetSkyNode1:
        call.leave(a0, 0);
        call.leave(a1, 1);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode2)) return;
    afterViewSetSkyNode2:
        todSky = element<&GameData::todSky>(call.reg(s0) + 0x1c0);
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
        call.leave(v0, sdata->todTimeOfDayOn);
    }
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
advance:
    {
        {
            const uint32_t c60 = 0x42700000u;
            const uint32_t todTimeOfDayMinutesPerSecond = sdata->todTimeOfDayMinutesPerSecond;
            const uint32_t hour = sdata->hour;
            const uint32_t quotient = bozo::fdiv(ctx, todTimeOfDayMinutesPerSecond, c60);
            c24 = 0x41c00000u;
            const uint32_t quotient2 = bozo::fdiv(ctx, quotient, c60);
            const uint32_t sum = bozo::fadd(ctx, hour, quotient2);
            f[0] = quotient2;
            f[1] = c60;
            f[2] = sum;
            f[3] = c24;
        }
        call.leave(at, 0x41c00000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(c24, f[2]));
    sdata->hour = f[2];
    if (bozo::fcond(ctx))
    {
        hour2 = bozo::fsub(ctx, f[2], c24);
        f[2] = hour2;
        sdata->hour = hour2;
    }
    {
        {
            const uint32_t half = 0x3f000000u;
            const uint32_t product = bozo::fmul(ctx, f[2], half);
            const uint32_t asInt = bozo::ps2f::toInt(product);
            a0Value2 = asInt;
            f[0] = product;
            f[1] = asInt;
        }
        const uint32_t v1Value = a0Value2 + 1;
        v0Value = static_cast<int64_t>(wide(v1Value)) < 12;
        call.leave(at, 0x3f000000);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value2);
    }
    if (wide(v0Value) == 0)
        call.leave64(v1, 0);
    sdata->todTimeOfDay = f[2];
    if (call.reg64(v1) == 0)
    {
        call.leave(s7, 0x4d0000);
        call.leave(s5, 0);
    }
    else
    {
        const uint32_t s5Value = call.reg(v1) << 7;
        // todInfo;
        const uint32_t todInfo14 = s5Value + sym::todInfo.address;
        // type: todInfo14 TodInfo14
        f[3] = as<TodInfo14>(todInfo14)->hour;
        call.leave(s5, s5Value);
        call.leave(s7, 0x4d0000);
    }
    {
        const uint32_t s4Value = a0Value2 << 7;
        const uint32_t s0Value = call.reg(s7) + 0xe70;
        const uint32_t todInfo142 = s4Value + s0Value;
        // type: todInfo142 TodInfo14
        const uint32_t v1Value2 = s0Value + 4;
        hour3 = as<TodInfo14>(todInfo142)->hour;
        const uint32_t a0Value3 = s0Value + 8;
        const uint32_t a1Value = s0Value + 0xc;
        const uint32_t todInfo1418 = call.reg(s5) + v1Value2;
        // type: todInfo1418 TodInfo14 0x4
        difference32 = bozo::fsub(ctx, f[2], hour3);
        const uint32_t todInfo1425 = call.reg(s5) + a0Value3;
        // type: todInfo1425 TodInfo14 0x8
        difference33 = bozo::fsub(ctx, f[3], hour3);
        const uint32_t todInfo1437 = call.reg(s5) + a1Value;
        // type: todInfo1437 TodInfo14 0xc
        const uint32_t todInfo1468 = s4Value + v1Value2;
        // type: todInfo1468 TodInfo14 0x4
        const uint32_t todInfo148 = s4Value + a0Value3;
        // type: todInfo148 TodInfo14 0x8
        const uint32_t todInfo1412 = s4Value + a1Value;
        // type: todInfo1412 TodInfo14 0xc
        ambientRed = as<TodInfo14>(todInfo1468 - 0x4)->ambientRed;
        quotient6 = bozo::fdiv(ctx, difference32, difference33);
        f[22] = quotient6;
        ambientGreen = as<TodInfo14>(todInfo148 - 0x8)->ambientGreen;
        ambientBlue2 = as<TodInfo14>(todInfo1412 - 0xc)->ambientBlue;
        const uint32_t v0Value2 = s0Value + 0x38;
        ambientRed2 = as<TodInfo14>(todInfo1418 - 0x4)->ambientRed;
        const uint32_t todInfo1469 = call.reg(s5) + v0Value2;
        // type: todInfo1469 TodInfo14 0x38
        ambientGreen2 = as<TodInfo14>(todInfo1425 - 0x8)->ambientGreen;
        const uint32_t todInfo1457 = s4Value + v0Value2;
        {
             // type: todInfo1457 TodInfo14 0x38
            const uint32_t ambientBlue = as<TodInfo14>(todInfo1437 - 0xc)->ambientBlue;
            const uint32_t difference = bozo::fsub(ctx, ambientRed2, ambientRed);
            const uint32_t difference2 = bozo::fsub(ctx, ambientGreen2, ambientGreen);
            const uint32_t dirHeading = as<TodInfo14>(todInfo1457 - 0x38)->dirHeading;
            const uint32_t difference3 = bozo::fsub(ctx, ambientBlue, ambientBlue2);
            const uint32_t dirHeading2 = as<TodInfo14>(todInfo1469 - 0x38)->dirHeading;
            const uint32_t product2 = bozo::fmul(ctx, quotient6, difference);
            as<TodUpdateFrame>(call.sp())->angleFrom = dirHeading;
            const uint32_t product3 = bozo::fmul(ctx, quotient6, difference2);
            as<TodUpdateFrame>(call.sp())->angleTo = dirHeading2;
            const uint32_t product4 = bozo::fmul(ctx, quotient6, difference3);
            f[0] = product4;
            f[1] = product2;
            f[2] = product3;
            f[3] = dirHeading;
            f[4] = dirHeading2;
        }
        const uint32_t angle = call.sp() + offsetof(TodUpdateFrame, angleFrom);
        {
            const uint32_t sum2 = bozo::fadd(ctx, ambientRed, f[1]);
            const uint32_t sum3 = bozo::fadd(ctx, ambientGreen, f[2]);
            const uint32_t minusOne = 0xbf800000u;
            const uint32_t sum4 = bozo::fadd(ctx, ambientBlue2, f[0]);
             // type: s1 Vu1Constants 0x36d8
            as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientRed = sum2;
            as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientGreen = sum3;
            as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientBlue = sum4;
            sdata->todAmbientRed = sum2;
            sdata->todAmbientGreen = sum3;
            sdata->todAmbientBlue = sum4;
            f[5] = sum4;
            f[6] = sum2;
            f[7] = sum3;
            f[20] = minusOne;
        }
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1457);
        call.leave(v1, todInfo1469);
        call.leave(a0, angle);
        call.leave(a1, todInfo1412);
        call.leave(a2, todInfo1418);
        call.leave(a3, todInfo1425);
        call.leave(t0, todInfo1437);
        call.leave(s0, s0Value);
        call.leave(s3, angle);
        call.leave(s4, s4Value);
        call.leave(s6, s4Value);
    }
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle1)) return;
afterTodBoundAngle1:
    call.leave(s2, call.sp() + offsetof(TodUpdateFrame, angleTo));
    call.move(a0, s2);
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle2)) return;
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
        const uint32_t v0Value4 = call.reg(s0) + 0x3c;
        angleFrom5 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t todInfo1470 = call.reg(s5) + v0Value4;
        // type: todInfo1470 TodInfo14 0x3c
        product46 = bozo::fmul(ctx, f[22], angleDelta3);
        f[0] = product46;
        const uint32_t todInfo1458 = call.reg(s4) + v0Value4;
        // type: todInfo1458 TodInfo14 0x3c
        dirPitch2 = as<TodInfo14>(todInfo1458 - 0x3c)->dirPitch;
        f[3] = dirPitch2;
        const uint64_t angle2 = call.reg64(s3);
        {
            const uint32_t dirPitch = as<TodInfo14>(todInfo1470 - 0x3c)->dirPitch;
            const uint32_t sum5 = bozo::fadd(ctx, angleFrom5, product46);
            as<TodUpdateFrame>(call.sp())->angleFrom = dirPitch2;
            as<TodUpdateFrame>(call.sp())->angleTo = dirPitch;
            sdata->todDirHeading = sum5;
            f[1] = sum5;
            f[2] = dirPitch;
        }
        call.leave(v0, todInfo1458);
        call.leave(v1, todInfo1470);
        call.leave64(a0, angle2);
    }
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle4)) return;
afterTodBoundAngle4:
    call.move(a0, s2);
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle5)) return;
afterTodBoundAngle5:
    angleTo3 = as<TodUpdateFrame>(call.sp())->angleTo;
    call.move(a0, s1);
    {
        const uint32_t angleFrom2 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t difference4 = bozo::fsub(ctx, angleTo3, angleFrom2);
        as<TodUpdateFrame>(call.sp())->angleDelta = difference4;
        f[0] = difference4;
        f[1] = angleFrom2;
    }
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle6)) return;
afterTodBoundAngle6:
    angleDelta4 = as<TodUpdateFrame>(call.sp())->angleDelta;
    call.move(a0, sp);
    {
        const uint32_t angleFrom3 = as<TodUpdateFrame>(call.sp())->angleFrom;
        const uint32_t product5 = bozo::fmul(ctx, f[22], angleDelta4);
        const uint32_t todDirHeading = sdata->todDirHeading;
        const uint32_t sum6 = bozo::fadd(ctx, angleFrom3, product5);
        sdata->todDirPitch = sum6;
        f[0] = sum6;
        f[1] = product5;
        f[12] = todDirHeading;
        f[13] = sum6;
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
        const uint32_t s1Value = call.reg(s0) + 0x4c;
        const uint32_t v1Value6 = call.reg(s0) + 0x48;
        const uint32_t todInfo1435 = call.reg(s5) + s1Value;
        // type: todInfo1435 TodInfo14 0x4c
        const uint32_t v0Value6 = call.reg(s0) + 0x40;
        const uint32_t todInfo1433 = call.reg(s4) + s1Value;
        // type: todInfo1433 TodInfo14 0x4c
        backIntensity = as<TodInfo14>(todInfo1435 - 0x4c)->backIntensity;
        backIntensity2 = as<TodInfo14>(todInfo1433 - 0x4c)->backIntensity;
        const uint32_t s0Value2 = call.reg(s0) + 0x44;
        const uint32_t todInfo1413 = call.reg(s5) + v0Value6;
        // type: todInfo1413 TodInfo14 0x40
        const uint32_t todInfo1419 = call.reg(s5) + s0Value2;
        // type: todInfo1419 TodInfo14 0x44
        difference34 = bozo::fsub(ctx, backIntensity, backIntensity2);
        const uint32_t todInfo1426 = call.reg(s5) + v1Value6;
        // type: todInfo1426 TodInfo14 0x48
        const uint32_t todInfo1459 = call.reg(s4) + v0Value6;
        // type: todInfo1459 TodInfo14 0x40
        const uint32_t todInfo1431 = call.reg(s4) + s0Value2;
        // type: todInfo1431 TodInfo14 0x44
        const uint32_t todInfo1471 = call.reg(s4) + v1Value6;
        {
             // type: todInfo1471 TodInfo14 0x48
            const uint32_t dirRed = as<TodInfo14>(todInfo1459 - 0x40)->dirRed;
            const uint32_t product6 = bozo::fmul(ctx, f[22], difference34);
            const uint32_t dirGreen = as<TodInfo14>(todInfo1431 - 0x44)->dirGreen;
            const uint32_t dirBlue = as<TodInfo14>(todInfo1471 - 0x48)->dirBlue;
            const uint32_t dirRed2 = as<TodInfo14>(todInfo1413 - 0x40)->dirRed;
            const uint32_t sum7 = bozo::fadd(ctx, backIntensity2, product6);
            const uint32_t dirGreen2 = as<TodInfo14>(todInfo1419 - 0x44)->dirGreen;
            const uint32_t dirBlue2 = as<TodInfo14>(todInfo1426 - 0x48)->dirBlue;
            const uint32_t difference5 = bozo::fsub(ctx, dirRed2, dirRed);
            const uint32_t c180 = 0x43340000u;
            const uint32_t difference6 = bozo::fsub(ctx, dirGreen2, dirGreen);
            const uint32_t backHeadingRad = as<TodUpdateFrame>(call.sp())->backHeadingRad;
            const uint32_t difference7 = bozo::fsub(ctx, dirBlue2, dirBlue);
            const uint32_t backPitchRad2 = as<TodUpdateFrame>(call.sp())->backPitchRad;
            const uint32_t product7 = bozo::fmul(ctx, f[22], difference5);
            const uint32_t product8 = bozo::fmul(ctx, backHeadingRad, c180);
            const uint32_t c3_14159 = call.read<uint32_t>(0x4fa84c); // 3.14159f
            const uint32_t product9 = bozo::fmul(ctx, backPitchRad2, c180);
            const uint32_t c100 = 0x42c80000u;
            const uint32_t product10 = bozo::fmul(ctx, f[22], difference6);
            const uint32_t todDirHeading2 = sdata->todDirHeading;
            const uint32_t quotient3 = bozo::fdiv(ctx, sum7, c100);
            const uint32_t todDirPitch = sdata->todDirPitch;
            const uint32_t quotient4 = bozo::fdiv(ctx, product9, c3_14159);
            const uint32_t quotient5 = bozo::fdiv(ctx, product8, c3_14159);
            const uint32_t product11 = bozo::fmul(ctx, f[22], difference7);
            const uint32_t sum8 = bozo::fadd(ctx, dirRed, product7);
            const uint32_t sum9 = bozo::fadd(ctx, dirGreen, product10);
            const uint32_t sum10 = bozo::fadd(ctx, dirBlue, product11);
            sdata->todBackIntensity = quotient3;
            sdata->todBackPitch = quotient4;
            sdata->todBackHeading = quotient5;
            sdata->todDirRed = sum8;
            sdata->todDirGreen = sum9;
            sdata->todDirBlue = sum10;
            f[0] = quotient4;
            f[1] = c100;
            f[2] = product11;
            f[3] = product7;
            f[4] = product10;
            f[5] = quotient5;
            f[6] = c180;
            f[7] = c3_14159;
            f[8] = sum9;
            f[9] = sum10;
            f[10] = quotient3;
            f[11] = sum8;
            f[12] = sum8;
            f[13] = sum9;
            f[14] = sum10;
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
        call.leave(s1, todInfo1433);
        call.leave(s2, todInfo1435);
    }
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight1)) return;
afterPlightSetTODParaLight1:
    backIntensity3 = as<TodInfo14>(call.reg(s1) - 0x4c)->backIntensity;
    f[0] = backIntensity3;
    bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity3, f[20]));
    call.leave(a2, call.reg(s7) + 0xe70);
    if (!bozo::fcond(ctx))
    {
        backIntensity4 = as<TodInfo14>(call.reg(s2) - 0x4c)->backIntensity;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity4, f[20]));
        f[0] = sdata->todBackIntensity;
        if (bozo::fcond(ctx))
            goto checkIntensity;
        {
            const uint32_t todDirRed = sdata->todDirRed;
            const uint32_t todDirGreen = sdata->todDirGreen;
            const uint32_t todDirBlue = sdata->todDirBlue;
            const uint32_t product12 = bozo::fmul(ctx, todDirRed, f[0]);
            const uint32_t product13 = bozo::fmul(ctx, todDirGreen, f[0]);
            const uint32_t product14 = bozo::fmul(ctx, todDirBlue, f[0]);
            sdata->todBackRed = product12;
            sdata->todBackGreen = product13;
            sdata->todBackBlue = product14;
            f[1] = product12;
            f[2] = product13;
            f[3] = product14;
        }
        goto setLights;
    }
checkIntensity:
    {
        f[2] = 0xbf800000u;
        v1Value8 = call.reg(a2) + 0x4c;
        const uint32_t todInfo1460 = call.reg(s6) + v1Value8;
        // type: todInfo1460 TodInfo14 0x4c
        f[1] = as<TodInfo14>(todInfo1460 - 0x4c)->backIntensity;
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1460);
        call.leave(v1, v1Value8);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0xbf800000u));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, call.reg(s7) + 0xe70);
    }
    else
    {
        call.leave(v0, call.reg(s5) + v1Value8);
        // type: v0 TodInfo14 0x4c
        backIntensity5 = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
        f[0] = backIntensity5;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity5, 0xbf800000u));
        call.leave(v0, call.reg(a2) + call.reg(s4));
        // type: v0 TodInfo14
        if (bozo::fcond(ctx))
        {
            {
                const uint64_t todInfo1461 = call.reg64(v0);
                // type: todInfo1461 TodInfo14
                const uint64_t todInfo1449 = call.reg64(v0);
                // type: todInfo1449 TodInfo14
                quotient7 = bozo::fdiv(ctx, f[1], 0x42c80000u);
                f[4] = quotient7;
                dirGreen4 = as<TodInfo14>(static_cast<uint32_t>(todInfo1461))->dirGreen;
                dirRed3 = as<TodInfo14>(call.reg(v0))->dirRed;
                const uint32_t todInfo143 = call.reg(a2) + call.reg(s5);
                {
                     // type: todInfo143 TodInfo14
                    const uint32_t dirBlue3 = as<TodInfo14>(static_cast<uint32_t>(todInfo1449))->dirBlue;
                     // type: todInfo143 TodInfo14
                     // type: todInfo143 TodInfo14
                    const uint32_t backRed = as<TodInfo14>(todInfo143)->backRed;
                    const uint32_t backGreen = as<TodInfo14>(todInfo143)->backGreen;
                    const uint32_t backBlue = as<TodInfo14>(todInfo143)->backBlue;
                    const uint32_t product15 = bozo::fmul(ctx, dirBlue3, quotient7);
                    const uint32_t product16 = bozo::fmul(ctx, dirRed3, quotient7);
                    const uint32_t product17 = bozo::fmul(ctx, dirGreen4, quotient7);
                    const uint32_t difference8 = bozo::fsub(ctx, backBlue, product15);
                    sdata->todDirBlue = product15;
                    const uint32_t difference9 = bozo::fsub(ctx, backRed, product16);
                    sdata->todDirRed = product16;
                    const uint32_t difference10 = bozo::fsub(ctx, backGreen, product17);
                    sdata->todDirGreen = product17;
                    const uint32_t product18 = bozo::fmul(ctx, f[22], difference8);
                    const uint32_t product19 = bozo::fmul(ctx, f[22], difference9);
                    const uint32_t product20 = bozo::fmul(ctx, f[22], difference10);
                    const uint32_t sum11 = bozo::fadd(ctx, product15, product18);
                    const uint32_t sum12 = bozo::fadd(ctx, product16, product19);
                    const uint32_t sum13 = bozo::fadd(ctx, product17, product20);
                    sdata->todBackBlue = sum11;
                    sdata->todBackRed = sum12;
                    sdata->todBackGreen = sum13;
                    f[0] = sum11;
                    f[1] = sum12;
                    f[2] = sum13;
                    f[3] = product18;
                    f[5] = product19;
                    f[6] = product20;
                }
                call.leave(at, 0x42c80000);
                call.leave(v0, todInfo143);
                call.leave(v1, todInfo143);
                call.leave64(a0, todInfo1449);
                call.leave(a1, todInfo143);
            }
            goto setLights;
        }
        call.leave(a2, call.reg(s7) + 0xe70);
    }
    {
        f[1] = 0xbf800000u;
        v1Value9 = call.reg(a2) + 0x4c;
        const uint32_t todInfo1450 = call.reg(s6) + v1Value9;
        // type: todInfo1450 TodInfo14 0x4c
        f[0] = as<TodInfo14>(todInfo1450 - 0x4c)->backIntensity;
        call.leave(at, 0xbf800000u);
        call.leave(v0, todInfo1450);
        call.leave(v1, v1Value9);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0xbf800000u));
    call.leave(v0, call.reg(s5) + v1Value9);
    // type: v0 TodInfo14 0x4c
    if (bozo::fcond(ctx))
    {
        backIntensity6 = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
        f[0] = backIntensity6;
        bozo::fcompare(ctx, bozo::ps2f::eq(backIntensity6, 0xbf800000u));
        call.leave(v0, call.reg(s7) + 0xe70);
        if (bozo::fcond(ctx))
            goto blendBackColours;
        {
            const uint32_t todInfo144 = call.reg(a2) + call.reg(s5);
            // type: todInfo144 TodInfo14
            quotient8 = bozo::fdiv(ctx, f[0], 0x42c80000u);
            dirRed4 = as<TodInfo14>(todInfo144)->dirRed;
            dirBlue4 = as<TodInfo14>(todInfo144)->dirBlue;
            const uint32_t todInfo145 = call.reg(a2) + call.reg(s4);
            {
                 // type: todInfo145 TodInfo14
                const uint32_t dirGreen3 = as<TodInfo14>(todInfo144)->dirGreen;
                const uint32_t backBlue2 = as<TodInfo14>(todInfo145)->backBlue;
                const uint32_t backRed2 = as<TodInfo14>(todInfo145)->backRed;
                const uint32_t backGreen2 = as<TodInfo14>(todInfo145)->backGreen;
                const uint32_t product21 = bozo::fmul(ctx, dirBlue4, quotient8);
                const uint32_t product22 = bozo::fmul(ctx, dirGreen3, quotient8);
                const uint32_t product23 = bozo::fmul(ctx, dirRed4, quotient8);
                const uint32_t difference11 = bozo::fsub(ctx, product21, backBlue2);
                sdata->todDirBlue = product21;
                const uint32_t difference12 = bozo::fsub(ctx, product22, backGreen2);
                sdata->todDirGreen = product22;
                const uint32_t difference13 = bozo::fsub(ctx, product23, backRed2);
                sdata->todDirRed = product23;
                const uint32_t product24 = bozo::fmul(ctx, f[22], difference11);
                const uint32_t product25 = bozo::fmul(ctx, f[22], difference12);
                const uint32_t product26 = bozo::fmul(ctx, f[22], difference13);
                const uint32_t sum14 = bozo::fadd(ctx, backBlue2, product24);
                const uint32_t sum15 = bozo::fadd(ctx, backGreen2, product25);
                const uint32_t sum16 = bozo::fadd(ctx, backRed2, product26);
                sdata->todBackBlue = sum14;
                sdata->todBackGreen = sum15;
                sdata->todBackRed = sum16;
                f[0] = product25;
                f[1] = product26;
                f[2] = product24;
                f[3] = product23;
                f[4] = product22;
                f[5] = sum14;
                f[6] = sum16;
                f[7] = sum15;
            }
            call.leave(at, 0x42c80000);
            call.leave(v0, todInfo145);
            call.leave(v1, todInfo145);
            call.leave(a0, todInfo144);
            call.leave(a1, todInfo145);
        }
        goto setLights;
    }
    call.leave(v0, call.reg(s7) + 0xe70);
blendBackColours:
    {
        const uint32_t a0Value5 = call.reg(v0) + 0x58;
        const uint32_t v1Value10 = call.reg(v0) + 0x50;
        const uint32_t v0Value12 = call.reg(v0) + 0x54;
        const uint32_t todInfo1414 = call.reg(s5) + v1Value10;
        const uint32_t todInfo1420 = call.reg(s5) + v0Value12;
        const uint32_t todInfo1427 = call.reg(s5) + a0Value5;
        const uint32_t todInfo1462 = call.reg(s6) + v1Value10;
        const uint32_t todInfo1451 = call.reg(s6) + v0Value12;
        const uint32_t todInfo149 = call.reg(s6) + a0Value5;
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
            const uint32_t difference14 = bozo::fsub(ctx, backRed4, backRed3);
            const uint32_t difference15 = bozo::fsub(ctx, backGreen4, backGreen3);
            const uint32_t difference16 = bozo::fsub(ctx, backBlue4, backBlue3);
            const uint32_t product27 = bozo::fmul(ctx, f[22], difference14);
            const uint32_t product28 = bozo::fmul(ctx, f[22], difference15);
            const uint32_t product29 = bozo::fmul(ctx, f[22], difference16);
            const uint32_t sum17 = bozo::fadd(ctx, backRed3, product27);
            const uint32_t sum18 = bozo::fadd(ctx, backGreen3, product28);
            const uint32_t sum19 = bozo::fadd(ctx, backBlue3, product29);
            sdata->todBackRed = sum17;
            sdata->todBackGreen = sum18;
            sdata->todBackBlue = sum19;
            f[0] = product27;
            f[1] = product28;
            f[2] = product29;
            f[3] = sum17;
            f[4] = sum18;
            f[5] = sum19;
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
    f[24] = 0;
    f[16] = sdata->todBackPitch;
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight2)) return;
afterPlightSetTODParaLight2:
    call.leave(a0, 2);
    f[12] = f[24];
    f[13] = f[24];
    f[14] = f[24];
    f[15] = f[24];
    f[16] = f[24];
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight3)) return;
afterPlightSetTODParaLight3:
    {
        const uint32_t v1Value12 = call.reg(fp) << 2;
        // s_todPlightsEnabled;
        const uint32_t todTimeOfDayOn = sdata->todTimeOfDayOn;
        const uint32_t v1Value13 = v1Value12 + sym::s_todPlightsEnabled.address;
        const uint32_t s_todPlightsEnabled2 = element<&GameData::s_todPlightsEnabled>(v1Value13);
        element<&GameData::s_todPlightsEnabled>(v1Value13) = call.reg(s1);
        sdata->todTimeOfDayOn = s_todPlightsEnabled2;
        call.leave(v0, s_todPlightsEnabled2);
        call.leave(v1, v1Value13);
        call.leave(s0, todTimeOfDayOn);
    }
    if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights2)) return;
afterPlightUpdateParaLights2:
    sdata->todTimeOfDayOn = call.reg(s0);
    if (static_cast<int64_t>(call.reg64(fp)) > 0)
        goto skipped;
    {
        const uint32_t s3Value3 = call.reg(s7) + 0xe70;
        const uint32_t v0Value14 = s3Value3 + 0x20;
        const uint32_t v1Value14 = s3Value3 + 0x24;
        const uint32_t todInfo1415 = call.reg(s5) + v0Value14;
        // type: todInfo1415 TodInfo14 0x20
        const uint32_t todInfo1421 = call.reg(s5) + v1Value14;
        // type: todInfo1421 TodInfo14 0x24
        const uint32_t todInfo1452 = call.reg(s6) + v0Value14;
        // type: todInfo1452 TodInfo14 0x20
        fogRed = as<TodInfo14>(todInfo1415 - 0x20)->fogRed;
        fogRed2 = as<TodInfo14>(todInfo1452 - 0x20)->fogRed;
        const uint32_t todInfo1463 = call.reg(s6) + v1Value14;
        // type: todInfo1463 TodInfo14 0x24
        fogGreen = as<TodInfo14>(todInfo1463 - 0x24)->fogGreen;
        const uint32_t a0Value7 = s3Value3 + 0x28;
        fogGreen2 = as<TodInfo14>(todInfo1421 - 0x24)->fogGreen;
        difference35 = bozo::fsub(ctx, fogRed, fogRed2);
        const uint32_t todInfo1428 = call.reg(s5) + a0Value7;
        // type: todInfo1428 TodInfo14 0x28
        const uint32_t a1Value6 = s3Value3 + 0x1c;
        difference36 = bozo::fsub(ctx, fogGreen2, fogGreen);
        const uint32_t todInfo1410 = call.reg(s6) + a0Value7;
        // type: todInfo1410 TodInfo14 0x28
        product47 = bozo::fmul(ctx, f[22], difference35);
        fogBlue = as<TodInfo14>(todInfo1410 - 0x28)->fogBlue;
        const uint32_t todInfo1441 = call.reg(s5) + a1Value6;
        // type: todInfo1441 TodInfo14 0x1c
        fogBlue2 = as<TodInfo14>(todInfo1428 - 0x28)->fogBlue;
        product48 = bozo::fmul(ctx, f[22], difference36);
        const uint32_t todInfo1416 = call.reg(s6) + a1Value6;
        // type: todInfo1416 TodInfo14 0x1c
        sum37 = bozo::fadd(ctx, fogRed2, product47);
        f[9] = sum37;
        const uint32_t v0Value16 = s3Value3 + 0x10;
        const uint32_t v1Value16 = s3Value3 + 0x14;
        const uint32_t a0Value9 = s3Value3 + 0x18;
        fogFarClip = as<TodInfo14>(todInfo1416 - 0x1c)->fogFarClip;
        const uint32_t todInfo1422 = call.reg(s5) + v0Value16;
        // type: todInfo1422 TodInfo14 0x10
        fogFarClip2 = as<TodInfo14>(todInfo1441 - 0x1c)->fogFarClip;
        const uint32_t todInfo1429 = call.reg(s5) + v1Value16;
        // type: todInfo1429 TodInfo14 0x14
        const uint32_t todInfo1438 = call.reg(s5) + a0Value9;
        // type: todInfo1438 TodInfo14 0x18
        const uint32_t todInfo1453 = call.reg(s6) + v0Value16;
        // type: todInfo1453 TodInfo14 0x10
        const uint32_t todInfo146 = call.reg(s6) + a0Value9;
        // type: todInfo146 TodInfo14 0x18
        difference37 = bozo::fsub(ctx, fogBlue2, fogBlue);
        const uint32_t todInfo1464 = call.reg(s6) + v1Value16;
        {
             // type: todInfo1464 TodInfo14 0x14
            const uint32_t sum20 = bozo::fadd(ctx, fogGreen, product48);
            fogMin = as<TodInfo14>(todInfo1453 - 0x10)->fogMin;
            const uint32_t difference17 = bozo::fsub(ctx, fogFarClip2, fogFarClip);
            fogMost = as<TodInfo14>(todInfo146 - 0x18)->fogMost;
            const uint32_t product30 = bozo::fmul(ctx, f[22], difference37);
            fogMax = as<TodInfo14>(todInfo1464 - 0x14)->fogMax;
            const uint32_t fogMin2 = as<TodInfo14>(todInfo1422 - 0x10)->fogMin;
            const uint32_t product31 = bozo::fmul(ctx, f[22], difference17);
            const uint32_t fogMax2 = as<TodInfo14>(todInfo1429 - 0x14)->fogMax;
            const uint32_t sum21 = bozo::fadd(ctx, fogBlue, product30);
            const uint32_t fogMost2 = as<TodInfo14>(todInfo1438 - 0x18)->fogMost;
            const uint32_t difference18 = bozo::fsub(ctx, fogMin2, fogMin);
            const uint32_t difference19 = bozo::fsub(ctx, fogMax2, fogMax);
            const uint32_t difference20 = bozo::fsub(ctx, fogMost2, fogMost);
            const uint32_t product32 = bozo::fmul(ctx, f[22], difference18);
            const uint32_t product33 = bozo::fmul(ctx, f[22], difference19);
            const uint32_t product34 = bozo::fmul(ctx, f[22], difference20);
            const uint32_t sum22 = bozo::fadd(ctx, fogFarClip, product31);
            asInt2 = bozo::ps2f::toInt(sum37);
            f[1] = product34;
            f[2] = product33;
            f[3] = product32;
            f[4] = product30;
            f[5] = sum22;
            f[10] = sum20;
            f[11] = sum21;
        }
        const uint32_t todFogRed = asInt2;
        asInt6 = bozo::ps2f::toInt(f[10]);
        const uint32_t todFogGreen = asInt6;
        asInt7 = bozo::ps2f::toInt(f[11]);
        f[0] = asInt7;
        const uint32_t todFogBlue = asInt7;
        {
            const uint32_t f15Value = f[5];
            const uint32_t sum23 = bozo::fadd(ctx, fogMin, f[3]);
            const uint32_t sum24 = bozo::fadd(ctx, fogMax, f[2]);
            const uint32_t sum25 = bozo::fadd(ctx, fogMost, f[1]);
            sdata->todFogMinRange = sum23;
            sdata->todFogMaxRange = sum24;
            sdata->todFogMaxVal = sum25;
            sdata->todFogFarClip = f[5];
            sdata->todFogRed = todFogRed;
            sdata->todFogGreen = todFogGreen;
            sdata->todFogBlue = todFogBlue;
            f[6] = sum23;
            f[7] = sum24;
            f[8] = sum25;
            f[12] = sum23;
            f[13] = sum24;
            f[14] = sum25;
            f[15] = f15Value;
        }
        call.leave(v0, todFogBlue);
        call.leave(v1, todFogGreen);
        call.leave(a0, todFogRed);
        call.leave(a1, todFogGreen);
        call.leave(a2, todFogBlue);
        call.leave(a3, todFogRed);
        call.leave(t0, todInfo1438);
        call.leave(t1, todInfo1441);
        call.leave(s3, s3Value3);
    }
    if (call.callGuest(8, kFogSetTODFogParms, kAfterFogSetTODFogParms)) return;
afterFogSetTODFogParms:
    {
        const uint32_t v0Value19 = call.reg(s3) + 0x2c;
        const uint32_t v1Value19 = call.reg(s3) + 0x30;
        const uint32_t a0Value11 = call.reg(s3) + 0x34;
        const uint32_t todInfo1423 = call.reg(s5) + v0Value19;
        // type: todInfo1423 TodInfo14 0x2c
        const uint32_t todInfo1417 = call.reg(s6) + a0Value11;
        // type: todInfo1417 TodInfo14 0x34
        const uint32_t todInfo1439 = call.reg(s5) + v1Value19;
        // type: todInfo1439 TodInfo14 0x30
        const uint32_t todInfo1454 = call.reg(s6) + v0Value19;
        // type: todInfo1454 TodInfo14 0x2c
        const uint32_t todInfo147 = call.reg(s5) + a0Value11;
        // type: todInfo147 TodInfo14 0x34
        const uint32_t todInfo1465 = call.reg(s6) + v1Value19;
        {
             // type: todInfo1465 TodInfo14 0x30
            const uint32_t bgRed = as<TodInfo14>(todInfo1454 - 0x2c)->bgRed;
            const uint32_t bgBlue = as<TodInfo14>(todInfo1417 - 0x34)->bgBlue;
            const uint32_t bgGreen = as<TodInfo14>(todInfo1465 - 0x30)->bgGreen;
            const uint32_t bgRed2 = as<TodInfo14>(todInfo1423 - 0x2c)->bgRed;
            const uint32_t bgBlue2 = as<TodInfo14>(todInfo147 - 0x34)->bgBlue;
            const uint32_t bgGreen2 = as<TodInfo14>(todInfo1439 - 0x30)->bgGreen;
            const uint32_t difference21 = bozo::fsub(ctx, bgRed2, bgRed);
            const uint32_t difference22 = bozo::fsub(ctx, bgBlue2, bgBlue);
            const uint32_t difference23 = bozo::fsub(ctx, bgGreen2, bgGreen);
            const uint32_t product35 = bozo::fmul(ctx, f[22], difference21);
            const uint32_t product36 = bozo::fmul(ctx, f[22], difference22);
            const uint32_t product37 = bozo::fmul(ctx, f[22], difference23);
            const uint32_t sum26 = bozo::fadd(ctx, bgRed, product35);
            const uint32_t sum27 = bozo::fadd(ctx, bgBlue, product36);
            const uint32_t sum28 = bozo::fadd(ctx, bgGreen, product37);
            const uint32_t asInt3 = bozo::ps2f::toInt(sum26);
            sdata->todBackgroundRed = asInt3;
            const uint32_t asInt4 = bozo::ps2f::toInt(sum27);
            sdata->todBackgroundBlue = asInt4;
            const uint32_t asInt5 = bozo::ps2f::toInt(sum28);
            sdata->todBackgroundGreen = asInt5;
            f[0] = asInt5;
            f[1] = product37;
            f[2] = product36;
            f[3] = sum27;
            f[4] = sum26;
            f[5] = sum28;
        }
        const uint32_t todBackgroundRed = sdata->todBackgroundRed;
        const uint32_t todBackgroundBlue = sdata->todBackgroundBlue;
        const uint32_t todBackgroundGreen = sdata->todBackgroundGreen;
        call.leave(v0, todInfo1454);
        call.leave(v1, todInfo1465);
        call.leave(a0, todBackgroundRed);
        call.leave(a1, todBackgroundGreen);
        call.leave(a2, todBackgroundBlue);
        call.leave(a3, 0);
        call.leave(t0, todInfo1439);
    }
    if (call.callGuest(8, kViewSetTODBgColor, kAfterViewSetTODBgColor)) return;
afterViewSetTODBgColor:
    todSkySetFound = sdata->todSkySetFound;
    {
        const bool c = wide(todSkySetFound) != call.reg64(s1);
        call.leave(v0, sdata->todNumSkys);
        if (c)
            goto clearSkies;
    }
    {
        const uint32_t v0Value21 = call.reg(s3) + 0x64;
        const uint32_t v1Value21 = call.reg(s3) + 0x68;
        const uint32_t a1Value9 = call.reg(s3) + 0x6c;
        const uint32_t a2Value7 = call.reg(s3) + 0x60;
        const uint32_t a3Value7 = call.reg(s3) + 0x70;
        const uint32_t t0Value4 = call.reg(s3) + 0x74;
        const uint32_t t1Value2 = call.reg(s3) + 0x78;
        const uint32_t t2Value = call.reg(s3) + 0x7c;
        const uint32_t todInfo1432 = call.reg(s5) + t0Value4;
        // type: todInfo1432 TodInfo14 0x74
        const uint32_t todInfo1444 = call.reg(s5) + v0Value21;
        // type: todInfo1444 TodInfo14 0x64
        const uint32_t todInfo1445 = call.reg(s5) + v1Value21;
        // type: todInfo1445 TodInfo14 0x68
        const uint32_t todInfo1446 = call.reg(s5) + a1Value9;
        // type: todInfo1446 TodInfo14 0x6c
        const uint32_t todInfo1447 = call.reg(s5) + a2Value7;
        // type: todInfo1447 TodInfo14 0x60
        const uint32_t todInfo1448 = call.reg(s5) + a3Value7;
        // type: todInfo1448 TodInfo14 0x70
        const uint32_t todInfo1434 = call.reg(s5) + t1Value2;
        // type: todInfo1434 TodInfo14 0x78
        const uint32_t todInfo1436 = call.reg(s5) + t2Value;
        // type: todInfo1436 TodInfo14 0x7c
        const uint32_t todInfo1455 = call.reg(s4) + v0Value21;
        // type: todInfo1455 TodInfo14 0x64
        const uint32_t todInfo1466 = call.reg(s4) + v1Value21;
        // type: todInfo1466 TodInfo14 0x68
        const uint32_t todInfo1411 = call.reg(s4) + a1Value9;
        // type: todInfo1411 TodInfo14 0x6c
        const uint32_t todInfo1424 = call.reg(s4) + a2Value7;
        // type: todInfo1424 TodInfo14 0x60
        const uint32_t todInfo1430 = call.reg(s4) + a3Value7;
        // type: todInfo1430 TodInfo14 0x70
        const uint32_t todInfo1440 = call.reg(s4) + t0Value4;
        // type: todInfo1440 TodInfo14 0x74
        const uint32_t todInfo1442 = call.reg(s4) + t1Value2;
        // type: todInfo1442 TodInfo14 0x78
        const uint32_t todInfo1443 = call.reg(s4) + t2Value;
        {
             // type: todInfo1443 TodInfo14 0x7c
            const uint32_t skyMod1 = as<TodInfo14>(todInfo1455 - 0x64)->skyMod1;
            const uint32_t skyMod2 = as<TodInfo14>(todInfo1466 - 0x68)->skyMod2;
            const uint32_t f13Value = f[24];
            const uint32_t skyMod3 = as<TodInfo14>(todInfo1411 - 0x6c)->skyMod3;
            const uint32_t skyMod0 = as<TodInfo14>(todInfo1424 - 0x60)->skyMod0;
            const uint32_t skyMod4 = as<TodInfo14>(todInfo1430 - 0x70)->skyMod4;
            const uint32_t skyMod5 = as<TodInfo14>(todInfo1440 - 0x74)->skyMod5;
            const uint32_t skyMod6 = as<TodInfo14>(todInfo1442 - 0x78)->skyMod6;
            const uint32_t skyMod7 = as<TodInfo14>(todInfo1443 - 0x7c)->skyMod7;
            const uint32_t skyMod52 = as<TodInfo14>(todInfo1432 - 0x74)->skyMod5;
            const uint32_t skyMod12 = as<TodInfo14>(todInfo1444 - 0x64)->skyMod1;
            const uint32_t skyMod22 = as<TodInfo14>(todInfo1445 - 0x68)->skyMod2;
            const uint32_t difference24 = bozo::fsub(ctx, skyMod52, skyMod5);
            const uint32_t skyMod32 = as<TodInfo14>(todInfo1446 - 0x6c)->skyMod3;
            const uint32_t difference25 = bozo::fsub(ctx, skyMod12, skyMod1);
            const uint32_t skyMod02 = as<TodInfo14>(todInfo1447 - 0x60)->skyMod0;
            const uint32_t difference26 = bozo::fsub(ctx, skyMod22, skyMod2);
            const uint32_t skyMod42 = as<TodInfo14>(todInfo1448 - 0x70)->skyMod4;
            const uint32_t difference27 = bozo::fsub(ctx, skyMod32, skyMod3);
            const uint32_t skyMod62 = as<TodInfo14>(todInfo1434 - 0x78)->skyMod6;
            const uint32_t difference28 = bozo::fsub(ctx, skyMod02, skyMod0);
            const uint32_t skyMod72 = as<TodInfo14>(todInfo1436 - 0x7c)->skyMod7;
            const uint32_t difference29 = bozo::fsub(ctx, skyMod42, skyMod4);
            const uint32_t difference30 = bozo::fsub(ctx, skyMod62, skyMod6);
            const uint32_t one = 0x3f800000u;
            const uint32_t difference31 = bozo::fsub(ctx, skyMod72, skyMod7);
            const uint32_t product38 = bozo::fmul(ctx, f[22], difference25);
            const uint32_t product39 = bozo::fmul(ctx, f[22], difference26);
            const uint32_t product40 = bozo::fmul(ctx, f[22], difference27);
            const uint32_t product41 = bozo::fmul(ctx, f[22], difference28);
            const uint32_t product42 = bozo::fmul(ctx, f[22], difference29);
            const uint32_t product43 = bozo::fmul(ctx, f[22], difference24);
            const uint32_t product44 = bozo::fmul(ctx, f[22], difference30);
            const uint32_t product45 = bozo::fmul(ctx, f[22], difference31);
            const uint32_t sum29 = bozo::fadd(ctx, skyMod4, product42);
            const uint32_t sum30 = bozo::fadd(ctx, skyMod5, product43);
            const uint32_t sum31 = bozo::fadd(ctx, skyMod6, product44);
            const uint32_t sum32 = bozo::fadd(ctx, skyMod7, product45);
            const uint32_t sum33 = bozo::fadd(ctx, skyMod1, product38);
            const uint32_t sum34 = bozo::fadd(ctx, skyMod2, product39);
            const uint32_t sum35 = bozo::fadd(ctx, skyMod3, product40);
            const uint32_t sum36 = bozo::fadd(ctx, skyMod0, product41);
            sdata->todSkyRedMod = sum33;
            sdata->todSkyGreenMod = sum34;
            sdata->todSkyBlueMod = sum35;
            sdata->todSkyFogBurnThru = sum36;
            sdata->todCloudRedMod = sum29;
            sdata->todCloudGreenMod = sum30;
            sdata->todCloudBlueMod = sum31;
            sdata->todCloudAlphaMod = sum32;
            f[0] = product45;
            f[1] = product44;
            f[2] = product43;
            f[3] = product42;
            f[4] = product38;
            f[5] = product39;
            f[6] = product40;
            f[7] = product41;
            f[8] = sum29;
            f[9] = sum30;
            f[10] = sum31;
            f[11] = sum32;
            f[12] = sum32;
            f[13] = f13Value;
            f[14] = one;
            f[15] = sum29;
            f[16] = sum30;
            f[17] = sum31;
            f[18] = sum35;
            f[19] = sum36;
            f[20] = sum34;
            f[21] = sum33;
            f[23] = one;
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
        const uint32_t v0Value23 = call.reg(s3) + 0x5c;
        const uint32_t todInfo1467 = call.reg(s5) + v0Value23;
        // type: todInfo1467 TodInfo14 0x5c
        const uint32_t todInfo1456 = call.reg(s4) + v0Value23;
        // type: todInfo1456 TodInfo14 0x5c
        skyMode = as<TodInfo14>(todInfo1467 - 0x5c)->skyMode;
        skyMode2 = as<TodInfo14>(todInfo1456 - 0x5c)->skyMode;
        call.leave(v0, todInfo1456);
        call.leave(v1, todInfo1467);
        call.leave(a0, skyMode2);
        call.leave(s0, skyMode);
    }
    if (wide(skyMode2) != wide(skyMode))
    {
        f[12] = bozo::fsub(ctx, f[23], f[22]);
    }
    else
    {
        f[14] = sdata->todSkyFogBurnThru;
        f[12] = f[23];
        f[15] = sdata->todSkyRedMod;
        f[13] = f[24];
        f[16] = sdata->todSkyGreenMod;
        call.move(a0, s0);
        f[17] = sdata->todSkyBlueMod;
        if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects4)) return;
    afterTodSetSkyObjects4:
        call.leave(v1, 0x70);
        call.leave(v0, 0x4d0000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0x70u));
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
        call.leave(a1, 0);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode3)) return;
    afterViewSetSkyNode3:
        call.leave(a0, 0);
        goto setSkyNode;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[24]));
    if (bozo::fcond(ctx))
    {
        f[12] = f[24];
    }
    f[20] = f[22];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[20]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[23];
    }
    call.leave(s3, 0x70);
    call.leave(v0, 0x4d0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x70u));
    {
        // todSky;
        const uint32_t todSky3 = call.reg(v1) + sym::todSky.address;
        // type: todSky3 TodSky
        hier2 = as<TodSky>(todSky3)->hier;
        f[14] = sdata->todSkyFogBurnThru;
        call.leave(v0, hier2);
        call.leave(s1, todSky3);
        call.leave(s2, sym::todSky.address);
    }
    if (wide(hier2) != 0)
    {
        f[13] = call.read<uint32_t>(0x4fa850); // 2.98e-07f
        f[15] = sdata->todSkyRedMod;
        f[16] = sdata->todSkyGreenMod;
        f[17] = sdata->todSkyBlueMod;
        if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects5)) return;
    afterTodSetSkyObjects5:
        // type: s1 TodSky
        call.leave(a0, as<TodSky>(call.reg(s1))->hier);
        call.leave(a1, 0);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode4)) return;
    }
afterViewSetSkyNode4:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s3)));
    {
        const uint32_t todSky4 = call.reg(v0) + call.reg(s2);
        // type: todSky4 TodSky
        hier3 = as<TodSky>(todSky4)->hier;
        f[14] = sdata->todSkyFogBurnThru;
        call.leave(v0, hier3);
        call.leave(s1, todSky4);
    }
    if (wide(hier3) == 0)
        goto skipped;
    call.move(a0, s0);
    f[15] = sdata->todSkyRedMod;
    f[12] = f[20];
    f[16] = sdata->todSkyGreenMod;
    f[13] = f[24];
    f[17] = sdata->todSkyBlueMod;
    if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects6)) return;
afterTodSetSkyObjects6:
    // type: s1 TodSky
    call.leave(a0, as<TodSky>(call.reg(s1))->hier);
setSkyNode:
    call.leave(a1, 1);
    if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode5)) return;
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
        const uint32_t v1Value24 = call.reg(v0) + 0x1480;
        const uint32_t s0Value5 = v1Value24 + 0x460;
        const uint32_t todSky5 = element<&GameData::todSky>(v1Value24);
        call.leave(v1, v1Value24);
        call.leave(a0, todSky5);
        call.leave(s0, s0Value5);
        call.leave(s1, v1Value24);
    }
clearSky:
    call.leave(v1, call.reg(v1) + 0x70);
    if (call.reg64(a0) != 0)
    {
        call.leave(a1, 0);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode6)) return;
    afterViewSetSkyNode6:
        call.leave(a0, 0);
        call.leave(a1, 1);
        if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode7)) return;
    afterViewSetSkyNode7:
        {
            const uint32_t v1Value25 = call.reg(s1) + 0x460;
            const uint32_t v1Value26 = v1Value25 + 0x70;
            call.leave(v1, v1Value26);
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) != 0)
    {
        // type: v1 TodSky
        call.leave(a0, as<TodSky>(call.reg(v1))->hier);
        if (call.checkpoint(32, kClearSky)) return;
        goto clearSky;
    }
skipped:
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<TodUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TodUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TodUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TodUpdateFrame>(call.sp())->savedS5);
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
