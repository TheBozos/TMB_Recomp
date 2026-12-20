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
    const int32_t value = as<CTODLinkList>(call.arg(0))->count;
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
    as<LinkNode>(call.arg(1))->todInfo = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<LinkNode>(call.arg(1))->linkC = -1;
    as<LinkNode>(call.arg(1))->state = -1;
    as<LinkNode>(call.arg(1))->link4 = -1;
    as<LinkNode>(call.arg(1))->link8 = -1;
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
    f[0] = sdata->startTOD;
    sdata->hour = f[0];
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1f8840, 0x1f8854u);
TMB_WAITS(0x1f8840);

// int CTODLinkList::FindFreeNode(void): the index of the first of the 12 nodes (+0xc, 0x14 bytes each) whose first
// word is -1; -1 when there is none.
TMB_ROUTINE(0x1f87d0, "FindFreeNode__12CTODLinkList", calls, v0)
{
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
        call.leave(a0, call.reg(a0) + 0xc);
        call.leave(v1, 0);
        call.leave(a1, 0xffffffffu);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        // type: a0 LinkNode
        call.leave(v0, std::bit_cast<uint32_t>(as<LinkNode>(call.reg(a0))->state));
        if (call.reg64(v0) == call.reg64(a1))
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
    const auto finish = [&] {
        call.leave(v0, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const bool room = as<CTODLinkList>(call.reg(s0))->count < drw_kTodNodes;
        call.leave(v0, room);
        if (!room)
            return finish();
        if (call.callGuest(8, drw_kFindFreeNode, kFound))
            return;
    }
    else if (call.from != kFound)
        return;
    const uint32_t self = call.reg(s0);
    // type: self CTODLinkList
    call.move(v1, v0);
    call.leave(a0, 0xffffffffu);
    if (call.reg64(v1) == call.reg64(a0))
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
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
        call.leave(v1, 0xffffffffu);
        call.leave(v0, 0x4d0000);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(s4, sym::todInfo);
        call.leave(s3, drw_kTodNodes - 1);
        call.leave(s2, self + 0x1c);
        call.leave(s1, self + 0xc);
        as<CTODLinkList>(self)->last = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
        as<CTODLinkList>(self)->count = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<CTODLinkList>(self)->first = std::bit_cast<int32_t>(static_cast<uint32_t>(0xffffffffu));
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
        call.leave(s3, call.reg(s3) - 1);
        call.leave(s2, call.reg(s2) + 0x14);
        call.leave(s4, call.reg(s4) + 0x80);
        if (static_cast<int32_t>(call.reg(s3)) < 0)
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
        f[2] = kOne;
        as<TodCalculateValueFrame>(call.sp())->savedF21 = f[21];
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        f[21] = f[12];
        f[12] = call.read<uint32_t>(drw_kTodHalfPi);
        as<TodCalculateValueFrame>(call.sp())->savedF20 = f[20];
        f[20] = f[13];
        f[0] = bozo::fsub(ctx, f[0], f[2]);
        f[12] = bozo::fmul(ctx, f[0], f[12]);
        if (call.callGuest(8, drw_kCosf, kCos))
            return;
    }
    else if (call.from != kCos)
        return;
    f[20] = bozo::fsub(ctx, f[20], f[21]);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[20] = as<TodCalculateValueFrame>(call.sp())->savedF20;
    f[0] = bozo::fadd(ctx, f[21], f[0]);
    f[21] = as<TodCalculateValueFrame>(call.sp())->savedF21;
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1f6bf8, 0x1f6c40u);

// void todBoundAngle(float *angle): *angle brought into (-180, 180): 360 taken off while it is at least 180 (each
// step stored), then 360 added while it is at most -180 (stored once at the end).
TMB_ROUTINE(0x1f6b58, "todBoundAngle__FPf", calls, none)
{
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
        f[0] = as<FloatCell>(call.reg(a0))->value;
        call.leave(at, kHalf);
        f[2] = kHalf;
        bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[0]));
        f[1] = f[0];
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
            f[0] = bozo::fsub(ctx, f[1], f[3]);
            bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[0]));
            as<FloatCell>(call.reg(a0))->value = f[0];
            f[1] = f[0];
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
        f[0] = bozo::fadd(ctx, f[1], f[3]);
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[2]));
        f[1] = f[0];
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
        call.leave(t2, 0x4d0000);
        call.leave(v1, sym::todSky);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        // type: v0 TodSky
        call.leave(a0, as<TodSky>(call.reg(v0))->hier);
        // type: a0 hiergroup
        call.leave(v1, 1);
        if (call.reg64(a0) == 0)
            return;
        call.leave(v0, as<hiergroup>(call.reg(a0))->word & 0x3f);
        if (call.reg64(v0) != call.reg64(v1))
            return;
        call.leave(v0, as<hiergroup>(call.reg(a0))->childCount);
        call.leave(a2, 0);
        if (call.reg64(v0) == 0)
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
            call.leave(a0, call.reg(t2) + 0x1480);
            call.leave(v1, call.reg(v1) + call.reg(v0));
            call.leave(v1, call.reg(v1) + call.reg(a0));
            const uint32_t slot = call.reg(v1);
            // type: slot TodSkyChildSlot
            f[0] = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->shade, f[14]);
            as<hierobject>(child)->shade = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            f[1] = bozo::fadd(ctx, as<TodSkyChildSlot>(slot)->param, f[13]);
            as<hierobject>(child)->vu1Param = f[1];
            f[0] = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorR, f[15]);
            as<hierobject>(child)->colorR = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            f[1] = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorG, f[16]);
            as<hierobject>(child)->colorG = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
            f[0] = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorB, f[17]);
            as<hierobject>(child)->colorB = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            f[1] = bozo::fmul(ctx, as<TodSkyChildSlot>(slot)->colorA, f[12]);
            as<hierobject>(child)->colorScale = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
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
        call.leave(v0, element<&GameData::todSky>(skies));
        call.leave(v1, skies);
        if (call.reg64(v0) == 0)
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
            sdata->todSkySetFound = call.reg(v0);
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
        call.leave(a1, as<hierhead>(sky)->word);
        call.leave(v0, call.reg(a1) & 0x3f);
        if (call.reg64(v0) != call.reg64(v1))
            return checkFound();
        call.leave(a3, (call.reg(a1) >> 7) & 0x7ff);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), drw_kTodSkySize));
        call.leave(v1, call.reg(t4) + 0x1480);
        call.leave(a1, as<hiergroup>(sky)->childCount);
        call.move(t3, t4);
        call.leave(a2, 0);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        element<&GameData::todSky>(call.reg(v0)) = sky;
        if (call.reg64(a1) == 0)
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
                f[1] = std::bit_cast<uint32_t>(as<hierobject>(child)->colorR);
                call.leave(a0, call.reg(t3) + 0x1480);
                call.leave(v0, call.reg(v0) + call.reg(v1));
                call.leave(v0, call.reg(v0) + call.reg(a0));
                const uint32_t slot = call.reg(v0);
                // type: slot TodSkyChildSlot
                as<TodSkyChildSlot>(slot)->colorR = f[1];
                f[0] = std::bit_cast<uint32_t>(as<hierobject>(child)->colorG);
                as<TodSkyChildSlot>(slot)->colorG = f[0];
                f[1] = std::bit_cast<uint32_t>(as<hierobject>(child)->colorB);
                as<TodSkyChildSlot>(slot)->colorB = f[1];
                f[0] = std::bit_cast<uint32_t>(as<hierobject>(child)->colorScale);
                as<TodSkyChildSlot>(slot)->colorA = f[0];
                f[1] = call.read<uint32_t>(child + 0x20);
                as<TodSkyChildSlot>(slot)->base20 = f[1];
                f[0] = call.read<uint32_t>(child + 0x24);
                as<TodSkyChildSlot>(slot)->base24 = f[0];
                f[1] = std::bit_cast<uint32_t>(as<hierobject>(child)->shade);
                as<TodSkyChildSlot>(slot)->shade = f[1];
                f[0] = as<hierobject>(child)->vu1Param;
                as<TodSkyChildSlot>(slot)->param = f[0];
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
    f[0] = call.reg(at);
    call.leave(sp, call.sp() - 0xb0);
    call.leave(v0, 0x4d0000);
    as<TodInitFrame>(call.sp())->savedS2 = call.reg64(s2);
    call.leave(v0, call.reg(v0) + 0x1480);
    // todSky;
    as<TodInitFrame>(call.sp())->savedRa = call.reg64(ra);
    as<TodInitFrame>(call.sp())->savedS4 = call.reg64(s4);
    call.leave(v0, call.reg(v0) + 0x3f0);
    as<TodInitFrame>(call.sp())->savedS3 = call.reg64(s3);
    call.leave(s2, 9);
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
    sdata->todTimeOfDayMinutesPerSecond = f[0];
    sdata->todSkySetFound = 0;
    sdata->todTimeOfDayOn = 0;
    sdata->todSetTimeOfDay = 0;
    sdata->todTimeOfDay = 0;
    sdata->todFrame = 0;
    sdata->todAddFrame = 0;
    sdata->todDeleteFrame = 0;
clearSky:
    element<&GameData::todSky>(call.reg(v0)) = 0;
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(v0, call.reg(v0) - 0x70);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kClearSky)) return;
        goto clearSky;
    }
    call.leave(v0, 0x4d0000);
    call.leave(at, 0x41200000); // 10.0f
    f[23] = call.reg(at);
    call.leave(s1, call.reg(v0) + 0xe70);
    // todInfo;
    call.leave(at, 0x41f00000); // 30.0f
    f[25] = call.reg(at);
    call.leave(at, 0x45fa0000); // 8000.0f
    f[29] = call.reg(at);
    call.leave(s2, 0);
    call.leave(at, 0x41a00000); // 20.0f
    f[20] = call.reg(at);
    call.leave(s3, call.reg(s1) + 0x7c);
    call.leave(at, 0x42480000); // 50.0f
    f[27] = call.reg(at);
    call.leave(at, 0x42b40000); // 90.0f
    f[24] = call.reg(at);
    call.leave(at, 0x428c0000); // 70.0f
    f[22] = call.reg(at);
    call.leave(at, 0x43480000); // 200.0f
    f[28] = call.reg(at);
    call.leave(at, 0x43000000); // 128.0f
    f[26] = call.reg(at);
    call.leave(at, 0x3f800000); // 1.0f
    f[21] = call.reg(at);
nextInfo:
    call.move(a0, s2);
    f[12] = f[23];
    f[13] = f[25];
    call.leave(s0, call.reg(s2) << 7);
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue1)) return;
afterTodCalculateValue1:
    call.leave(s4, call.reg(s1) + 4);
    call.leave(v0, call.reg(s0) + call.reg(s4));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0)) = f[0];
    f[12] = f[23];
    f[13] = f[25];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue2)) return;
afterTodCalculateValue2:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x8) = f[0];
    f[12] = f[23];
    f[13] = f[25];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue3)) return;
afterTodCalculateValue3:
    call.leave(v1, call.reg(s1) + call.reg(s0));
    f[1] = call.read<uint32_t>(0x4fa848); // 3000.0f
    element<&GameData::todInfo>(call.reg(v1) + 0xc) = f[0];
    call.move(v0, v1);
    element<&GameData::todInfo>(call.reg(v0) + 0x10) = f[1];
    call.move(a1, v0);
    call.leave(at, 0x437f0000); // 255.0f
    f[0] = call.reg(at);
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v1) + 0x14) = f[29];
    f[12] = f[20];
    element<&GameData::todInfo>(call.reg(v0) + 0x18) = f[0];
    f[13] = f[27];
    element<&GameData::todInfo>(call.reg(a1) + 0x1c) = f[29];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue4)) return;
afterTodCalculateValue4:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x20) = f[0];
    f[12] = f[20];
    f[13] = f[27];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue5)) return;
afterTodCalculateValue5:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x24) = f[0];
    f[12] = f[20];
    f[13] = f[27];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue6)) return;
afterTodCalculateValue6:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x28) = f[0];
    f[12] = f[20];
    f[13] = f[24];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue7)) return;
afterTodCalculateValue7:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x2c) = f[0];
    f[12] = f[20];
    f[13] = f[24];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue8)) return;
afterTodCalculateValue8:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x30) = f[0];
    f[12] = f[20];
    f[13] = f[24];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue9)) return;
afterTodCalculateValue9:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    call.move(v1, v0);
    element<&GameData::todInfo>(call.reg(v0) + 0x34) = f[0];
    element<&GameData::todInfo>(call.reg(v1) + 0x38) = 0;
    f[12] = f[22];
    f[13] = f[22];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue10)) return;
afterTodCalculateValue10:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x40) = f[0];
    f[12] = f[22];
    f[13] = f[28];
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue11)) return;
afterTodCalculateValue11:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    call.move(a0, s2);
    element<&GameData::todInfo>(call.reg(v0) + 0x44) = f[0];
    f[12] = f[22];
    f[13] = f[28];
    call.leave(s2, call.reg(s2) + 1);
    if (call.callGuest(8, kTodCalculateValue, kAfterTodCalculateValue12)) return;
afterTodCalculateValue12:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    element<&GameData::todInfo>(call.reg(v0) + 0x48) = f[0];
    call.move(v1, v0);
    element<&GameData::todInfo>(call.reg(v1) + 0x4c) = f[20];
    call.move(a0, v0);
    element<&GameData::todInfo>(call.reg(a0) + 0x50) = f[26];
    call.move(s0, v0);
    element<&GameData::todInfo>(call.reg(v0) + 0x54) = f[26];
    element<&GameData::todInfo>(call.reg(v1) + 0x58) = f[26];
    element<&GameData::todInfo>(call.reg(a0) + 0x60) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x64) = f[21];
    element<&GameData::todInfo>(call.reg(v1) + 0x68) = f[21];
    element<&GameData::todInfo>(call.reg(a0) + 0x6c) = f[21];
    element<&GameData::todInfo>(call.reg(v0) + 0x70) = f[21];
    element<&GameData::todInfo>(call.reg(v1) + 0x74) = f[21];
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 12);
    element<&GameData::todInfo>(call.reg(s0) + 0x78) = f[21];
    element<&GameData::todInfo>(call.reg(s3)) = f[21];
    call.leave(s3, call.reg(s3) + 0x80);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextInfo)) return;
        goto nextInfo;
    }
    call.leave(at, 0x40000000); // 2.0f
    f[8] = call.reg(at);
    call.leave(v1, 0x4d0000);
    call.leave(at, 0x40800000); // 4.0f
    f[7] = call.reg(at);
    call.leave(v0, call.reg(s4) - 0x4);
    call.leave(at, 0x40c00000); // 6.0f
    f[5] = call.reg(at);
    call.leave(a0, 2);
    call.leave(at, 0x41000000); // 8.0f
    f[0] = call.reg(at);
    call.leave(a1, 3);
    call.leave(at, 0x41400000); // 12.0f
    f[1] = call.reg(at);
    call.leave(a2, 1);
    call.leave(at, 0x41600000); // 14.0f
    f[2] = call.reg(at);
    call.leave(at, 0x41800000); // 16.0f
    f[3] = call.reg(at);
    call.leave(at, 0x41900000); // 18.0f
    f[4] = call.reg(at);
    call.leave(at, 0x41b00000); // 22.0f
    f[6] = call.reg(at);
    call.leave(at, 0x43870000); // 270.0f
    f[9] = call.reg(at);
    call.leave(at, 0x43960000); // 300.0f
    f[10] = call.reg(at);
    call.leave(at, 0x43a50000); // 330.0f
    f[11] = call.reg(at);
    call.leave(at, 0x42700000); // 60.0f
    f[12] = call.reg(at);
    call.leave(at, 0x42f00000); // 120.0f
    f[13] = call.reg(at);
    call.leave(at, 0x43160000); // 150.0f
    f[14] = call.reg(at);
    element<&GameData::todInfo>(call.reg(v1) + 0xe70) = 0;
    // todInfo;
    call.leave(at, 0x43340000); // 180.0f
    f[15] = call.reg(at);
    element<&GameData::todInfo>(call.reg(v0) + 0x200) = f[0];
    element<&GameData::todInfo>(call.reg(v0) + 0x280) = f[23];
    element<&GameData::todInfo>(call.reg(v0) + 0x300) = f[1];
    element<&GameData::todInfo>(call.reg(v0) + 0x500) = f[20];
    element<&GameData::todInfo>(call.reg(v0) + 0x23c) = f[25];
    element<&GameData::todInfo>(call.reg(v0) + 0x33c) = f[24];
    element<&GameData::todInfo>(call.reg(v0) + 0x80) = f[8];
    element<&GameData::todInfo>(call.reg(v0) + 0x100) = f[7];
    element<&GameData::todInfo>(call.reg(v0) + 0x180) = f[5];
    element<&GameData::todInfo>(call.reg(v0) + 0x380) = f[2];
    element<&GameData::todInfo>(call.reg(v0) + 0x400) = f[3];
    element<&GameData::todInfo>(call.reg(v0) + 0x480) = f[4];
    element<&GameData::todInfo>(call.reg(v0) + 0x580) = f[6];
    element<&GameData::todInfo>(call.reg(v0) + 0x25c) = call.reg(a1);
    element<&GameData::todInfo>(call.reg(v0) + 0x55c) = call.reg(a2);
    element<&GameData::todInfo>(call.reg(v0) + 0x5dc) = call.reg(a0);
    element<&GameData::todInfo>(call.reg(v0) + 0x3c) = f[9];
    element<&GameData::todInfo>(call.reg(v0) + 0xbc) = f[10];
    element<&GameData::todInfo>(call.reg(v0) + 0x13c) = f[11];
    element<&GameData::todInfo>(call.reg(v0) + 0x2bc) = f[12];
    element<&GameData::todInfo>(call.reg(v0) + 0x3bc) = f[13];
    element<&GameData::todInfo>(call.reg(v0) + 0x43c) = f[14];
    element<&GameData::todInfo>(call.reg(v0) + 0x5c) = call.reg(a0);
    element<&GameData::todInfo>(call.reg(v0) + 0xdc) = call.reg(a0);
    element<&GameData::todInfo>(call.reg(v0) + 0x15c) = call.reg(a0);
    element<&GameData::todInfo>(call.reg(v0) + 0x1dc) = call.reg(a1);
    element<&GameData::todInfo>(call.reg(v0) + 0x2dc) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x35c) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x3dc) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x45c) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x4dc) = call.reg(a2);
    element<&GameData::todInfo>(call.reg(v0) + 0x1bc) = 0;
    element<&GameData::todInfo>(call.reg(v0) + 0x4bc) = f[15];
    call.leave(at, 0x43520000); // 210.0f
    f[1] = call.reg(at);
    call.leave(at, 0x43700000); // 240.0f
    f[0] = call.reg(at);
    call.leave64(ra, as<TodInitFrame>(call.sp())->savedRa);
    call.leave64(s4, as<TodInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TodInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TodInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TodInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TodInitFrame>(call.sp())->savedS0);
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
    element<&GameData::todInfo>(call.reg(v0) + 0x5bc) = f[0];
    element<&GameData::todInfo>(call.reg(v0) + 0x53c) = f[1];
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1f6c60, 0x1f6ce0u, 0x1f6d60u, 0x1f6d74u, 0x1f6d90u, 0x1f6da8u, 0x1f6de4u, 0x1f6dfcu, 0x1f6e14u, 0x1f6e2cu, 0x1f6e44u, 0x1f6e5cu, 0x1f6e7cu, 0x1f6e94u, 0x1f6eb0u);

// void todGetTOD(int *on, float *minutesPerSecond, _todInfo *info): returns todTimeOfDayOn, todTimeOfDayMinutesPer
// Second and a copy of the 12 todInfo entries (0x80 bytes each; the word +0x5c copied as an int, the rest as
// floats). sp+0 counts, sp+0x10 walks todInfo.
TMB_ROUTINE(0x1f7c10, "todGetTOD__FPiPfP10_todInfo14", calls, none)
{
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
    call.leave(v1, call.reg(v1) + 0xe70);
    // todInfo;
    call.leave(v0, sdata->todTimeOfDayOn);
    as<TodGetTODFrame>(call.sp())->savedFp = call.reg64(fp);
    as<TodGetTODFrame>(call.sp())->sourceCursor = call.reg(v1);
    call.move(fp, a2);
    as<TodGetTODFrame>(call.sp())->savedS7 = call.reg64(s7);
    as<TodGetTODFrame>(call.sp())->savedS6 = call.reg64(s6);
    as<TodGetTODFrame>(call.sp())->savedS5 = call.reg64(s5);
    as<TodGetTODFrame>(call.sp())->savedS4 = call.reg64(s4);
    as<TodGetTODFrame>(call.sp())->savedS3 = call.reg64(s3);
    as<TodGetTODFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<TodGetTODFrame>(call.sp())->savedS1 = call.reg64(s1);
    as<TodGetTODFrame>(call.sp())->savedS0 = call.reg64(s0);
    as<IntCell>(call.reg(a0))->value = call.reg(v0);
    f[0] = sdata->todTimeOfDayMinutesPerSecond;
    call.leave(t9, as<TodGetTODFrame>(call.sp())->sourceCursor);
    as<FloatCell>(call.reg(a1))->value = f[0];
    as<TodGetTODFrame>(call.sp())->infoIndex = 0;
nextInfo:
    // type: fp TodInfo14
    call.leave(v0, as<TodGetTODFrame>(call.sp())->sourceCursor);
    // type: v0 TodInfo14
    call.leave(v1, as<TodGetTODFrame>(call.sp())->infoIndex);
    f[0] = as<TodInfo14>(call.reg(v0))->hour;
    call.leave(v0, call.reg(v1) << 7);
    as<TodInfo14>(call.reg(fp))->hour = f[0];
    call.leave(v1, call.reg(t9) + call.reg(v0));
    // type: v1 TodInfo14
    call.move(a0, v1);
    call.move(a1, v1);
    f[0] = as<TodInfo14>(call.reg(v1))->ambientRed;
    call.move(a2, v1);
    call.move(t8, v1);
    call.move(a3, v1);
    as<TodInfo14>(call.reg(fp))->ambientRed = f[0];
    call.move(t0, v1);
    call.move(t1, v1);
    call.move(t2, v1);
    f[0] = as<TodInfo14>(call.reg(a0))->ambientGreen;
    call.move(t3, v1);
    call.move(t4, v1);
    call.move(t5, v1);
    as<TodInfo14>(call.reg(fp))->ambientGreen = f[0];
    call.move(t6, v1);
    call.move(t7, v1);
    call.move(s0, v1);
    f[0] = as<TodInfo14>(call.reg(a1))->ambientBlue;
    call.move(s1, v1);
    call.move(s2, v1);
    call.move(s3, v1);
    as<TodInfo14>(call.reg(fp))->ambientBlue = f[0];
    call.move(s4, v1);
    call.move(s5, v1);
    call.move(s6, v1);
    f[0] = as<TodInfo14>(call.reg(a2))->fogMin;
    call.move(s7, v1);
    as<TodGetTODFrame>(call.sp())->sourceEntryA = call.reg(t8);
    call.move(v0, v1);
    as<TodInfo14>(call.reg(fp))->fogMin = f[0];
    as<TodGetTODFrame>(call.sp())->sourceEntryB = call.reg(t8);
    as<TodGetTODFrame>(call.sp())->sourceEntryC = call.reg(t8);
    as<TodGetTODFrame>(call.sp())->sourceEntryD = call.reg(t8);
    f[0] = as<TodInfo14>(call.reg(a3))->fogMax;
    call.leave(a3, as<TodGetTODFrame>(call.sp())->infoIndex);
    call.leave(a3, call.reg(a3) + 1);
    as<TodGetTODFrame>(call.sp())->infoIndex = call.reg(a3);
    as<TodInfo14>(call.reg(fp))->fogMax = f[0];
    f[0] = as<TodInfo14>(call.reg(t0))->fogMost;
    call.leave(t8, as<TodGetTODFrame>(call.sp())->infoIndex);
    as<TodInfo14>(call.reg(fp))->fogMost = f[0];
    call.leave(a3, static_cast<int64_t>(call.reg64(t8)) < 12);
    f[1] = as<TodInfo14>(call.reg(v1))->fogFarClip;
    as<TodInfo14>(call.reg(fp))->fogFarClip = f[1];
    f[0] = as<TodInfo14>(call.reg(t1))->fogRed;
    as<TodInfo14>(call.reg(fp))->fogRed = f[0];
    f[1] = as<TodInfo14>(call.reg(t2))->fogGreen;
    as<TodInfo14>(call.reg(fp))->fogGreen = f[1];
    f[0] = as<TodInfo14>(call.reg(t3))->fogBlue;
    as<TodInfo14>(call.reg(fp))->fogBlue = f[0];
    f[1] = as<TodInfo14>(call.reg(t4))->bgRed;
    as<TodInfo14>(call.reg(fp))->bgRed = f[1];
    f[0] = as<TodInfo14>(call.reg(t5))->bgGreen;
    as<TodInfo14>(call.reg(fp))->bgGreen = f[0];
    f[1] = as<TodInfo14>(call.reg(a0))->bgBlue;
    as<TodInfo14>(call.reg(fp))->bgBlue = f[1];
    f[0] = as<TodInfo14>(call.reg(t6))->dirHeading;
    as<TodInfo14>(call.reg(fp))->dirHeading = f[0];
    f[1] = as<TodInfo14>(call.reg(t7))->dirPitch;
    as<TodInfo14>(call.reg(fp))->dirPitch = f[1];
    f[0] = as<TodInfo14>(call.reg(s0))->dirRed;
    as<TodInfo14>(call.reg(fp))->dirRed = f[0];
    f[1] = as<TodInfo14>(call.reg(s1))->dirGreen;
    call.leave(v1, as<TodInfo14>(call.reg(v0))->skyMode);
    as<TodInfo14>(call.reg(fp))->dirGreen = f[1];
    as<TodInfo14>(call.reg(fp))->skyMode = call.reg(v1);
    f[0] = as<TodInfo14>(call.reg(s2))->dirBlue;
    as<TodInfo14>(call.reg(fp))->dirBlue = f[0];
    f[1] = as<TodInfo14>(call.reg(a1))->backIntensity;
    as<TodInfo14>(call.reg(fp))->backIntensity = f[1];
    f[0] = as<TodInfo14>(call.reg(s3))->backRed;
    as<TodInfo14>(call.reg(fp))->backRed = f[0];
    f[1] = as<TodInfo14>(call.reg(s4))->backGreen;
    as<TodInfo14>(call.reg(fp))->backGreen = f[1];
    f[0] = as<TodInfo14>(call.reg(s5))->backBlue;
    as<TodInfo14>(call.reg(fp))->backBlue = f[0];
    f[1] = as<TodInfo14>(call.reg(s6))->skyMod0;
    as<TodInfo14>(call.reg(fp))->skyMod0 = f[1];
    f[0] = as<TodInfo14>(call.reg(s7))->skyMod1;
    as<TodInfo14>(call.reg(fp))->skyMod1 = f[0];
    f[1] = as<TodInfo14>(call.reg(a2))->skyMod2;
    as<TodInfo14>(call.reg(fp))->skyMod2 = f[1];
    call.leave(v0, as<TodGetTODFrame>(call.sp())->sourceEntryA);
    // type: v0 TodInfo14
    f[0] = as<TodInfo14>(call.reg(v0))->skyMod3;
    as<TodInfo14>(call.reg(fp))->skyMod3 = f[0];
    call.leave(v1, as<TodGetTODFrame>(call.sp())->sourceEntryB);
    // type: v1 TodInfo14
    f[1] = as<TodInfo14>(call.reg(v1))->skyMod4;
    as<TodInfo14>(call.reg(fp))->skyMod4 = f[1];
    call.leave(t8, as<TodGetTODFrame>(call.sp())->sourceEntryC);
    // type: t8 TodInfo14
    f[0] = as<TodInfo14>(call.reg(t8))->skyMod5;
    as<TodInfo14>(call.reg(fp))->skyMod5 = f[0];
    call.leave(v0, as<TodGetTODFrame>(call.sp())->sourceEntryD);
    // type: v0 TodInfo14
    f[1] = as<TodInfo14>(call.reg(v0))->skyMod6;
    as<TodInfo14>(call.reg(fp))->skyMod6 = f[1];
    call.leave(v1, as<TodGetTODFrame>(call.sp())->sourceCursor);
    // type: v1 TodInfo14
    f[0] = as<TodInfo14>(call.reg(v1))->skyMod7;
    call.leave(v1, call.reg(v1) + 0x80);
    as<TodGetTODFrame>(call.sp())->sourceCursor = call.reg(v1);
    as<TodInfo14>(call.reg(fp))->skyMod7 = f[0];
    call.leave(fp, call.reg(fp) + 0x80);
    if (call.reg64(a3) != 0)
    {
        if (call.checkpoint(32, kNextInfo)) return;
        goto nextInfo;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kNext10 = 0x1f7ef8, kNext11 = 0x1f7f70, kNext12 = 0x1f8008, kNext13 = 0x1f80e8, kNext14 = 0x1f8220
    };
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
    if (call.reg64(v0) == 0)
        goto badSet;
    sdata->todSetTimeOfDay = call.reg(a0);
    goto checkRate;
badSet:
    sdata->todSetTimeOfDay = 0;
checkRate:
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::le(f[12], f[0]));
    if (!bozo::fcond(ctx))
        goto defaultRate;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[12]));
    if (!bozo::fcond(ctx))
        goto defaultRate;
    sdata->todTimeOfDayMinutesPerSecond = f[12];
    goto version10;
defaultRate:
    call.leave(at, 0x41f00000); // 30.0f
    f[0] = call.reg(at);
    sdata->todTimeOfDayMinutesPerSecond = f[0];
version10:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[0]));
    call.leave(v0, 0x4d0000);
    if (!bozo::fcond(ctx))
        goto version11;
    call.move(v1, s2);
    call.leave(v0, call.reg(v0) + 0xe70);
    call.leave(t0, 0xb);
    call.leave(a0, call.reg(v0) + 0x5c);
next10:
    // type: v1 TodSave10
    // type: a0 TodInfo14 0x5c
    f[0] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(v1) + 0x4);
    call.leave(t0, call.reg(t0) - 0x1);
    call.leave(v0, as<TodSave10>(call.reg(v1))->skyMode);
    call.write<uint32_t>(call.reg(a0) - 0x58, f[0]);
    as<TodInfo14>(call.reg(a0) - 0x5c)->skyMode = call.reg(v0);
    f[0] = as<TodSave10>(call.reg(v1))->ambientGreen;
    call.write<uint32_t>(call.reg(a0) - 0x54, f[0]);
    f[1] = as<TodSave10>(call.reg(v1))->ambientBlue;
    call.write<uint32_t>(call.reg(a0) - 0x50, f[1]);
    f[0] = as<TodSave10>(call.reg(v1))->fogMin;
    call.write<uint32_t>(call.reg(a0) - 0x4c, f[0]);
    f[1] = as<TodSave10>(call.reg(v1))->fogRed;
    call.write<uint32_t>(call.reg(a0) - 0x3c, f[1]);
    f[0] = as<TodSave10>(call.reg(v1))->fogGreen;
    call.write<uint32_t>(call.reg(a0) - 0x38, f[0]);
    f[1] = as<TodSave10>(call.reg(v1))->fogBlue;
    call.leave(v1, call.reg(v1) + 0x24);
    call.write<uint32_t>(call.reg(a0) - 0x34, f[1]);
    call.leave(a0, call.reg(a0) + 0x80);
    if (static_cast<int64_t>(call.reg64(t0)) >= 0)
    {
        if (call.checkpoint(32, kNext10)) return;
        goto next10;
    }
version11:
    f[0] = call.read<uint32_t>(0x4fa854); // 1.1f
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[0]));
    call.leave(v0, 0x4d0000);
    if (!bozo::fcond(ctx))
        goto version12;
    call.move(v1, s2);
    call.leave(v0, call.reg(v0) + 0xe70);
    call.leave(t0, 0xb);
    call.leave(a0, call.reg(v0) + 0x6c);
next11:
    // type: v1 TodSave11
    // type: a0 TodInfo14 0x6c
    f[0] = as<TodSave11>(call.reg(v1))->ambientRed;
    call.leave(t0, call.reg(t0) - 0x1);
    call.leave(v0, as<TodSave11>(call.reg(v1))->skyMode);
    call.write<uint32_t>(call.reg(a0) - 0x68, f[0]);
    call.write<uint32_t>(call.reg(a0) - 0x10, call.reg(v0));
    f[0] = as<TodSave11>(call.reg(v1))->ambientGreen;
    call.write<uint32_t>(call.reg(a0) - 0x64, f[0]);
    f[1] = as<TodSave11>(call.reg(v1))->ambientBlue;
    call.write<uint32_t>(call.reg(a0) - 0x60, f[1]);
    f[0] = as<TodSave11>(call.reg(v1))->fogRed;
    call.write<uint32_t>(call.reg(a0) - 0x4c, f[0]);
    f[1] = as<TodSave11>(call.reg(v1))->fogGreen;
    call.write<uint32_t>(call.reg(a0) - 0x48, f[1]);
    f[0] = as<TodSave11>(call.reg(v1))->fogBlue;
    call.write<uint32_t>(call.reg(a0) - 0x44, f[0]);
    f[1] = as<TodSave11>(call.reg(v1))->fogMin;
    call.write<uint32_t>(call.reg(a0) - 0x5c, f[1]);
    f[0] = as<TodSave11>(call.reg(v1))->skyMod0;
    call.write<uint32_t>(call.reg(a0) - 0xc, f[0]);
    f[1] = as<TodSave11>(call.reg(v1))->skyMod1;
    call.write<uint32_t>(call.reg(a0) - 0x8, f[1]);
    f[0] = as<TodSave11>(call.reg(v1))->skyMod2;
    call.write<uint32_t>(call.reg(a0) - 0x4, f[0]);
    f[1] = as<TodSave11>(call.reg(v1))->skyMod3;
    call.leave(v1, call.reg(v1) + 0x3c);
    as<TodInfo14>(call.reg(a0) - 0x6c)->skyMod3 = f[1];
    call.leave(a0, call.reg(a0) + 0x80);
    if (static_cast<int64_t>(call.reg64(t0)) >= 0)
    {
        if (call.checkpoint(32, kNext11)) return;
        goto next11;
    }
version12:
    f[0] = call.read<uint32_t>(0x4fa858); // 1.2f
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[0]));
    call.leave(v0, 0x4d0000);
    if (!bozo::fcond(ctx))
        goto version13;
    call.leave(t0, 0);
    call.leave(v0, call.reg(v0) + 0xe70);
    call.move(a0, s2);
    call.leave(a2, call.reg(v0) + 0x68);
    call.leave(a1, call.reg(v0) + 0x6c);
next12:
    // type: a0 TodSave12
    // type: a2 TodInfo14 0x68
    // type: a1 TodInfo14 0x6c
    f[0] = as<TodSave12>(call.reg(a0))->ambientRed;
    call.leave(t0, call.reg(t0) + 1);
    call.leave(v0, as<TodSave12>(call.reg(a0))->skyMode);
    call.leave(v1, static_cast<int64_t>(call.reg64(t0)) < 12);
    call.write<uint32_t>(call.reg(a1) - 0x68, f[0]);
    call.write<uint32_t>(call.reg(a2) - 0xc, call.reg(v0));
    f[0] = as<TodSave12>(call.reg(a0))->ambientGreen;
    call.write<uint32_t>(call.reg(a1) - 0x64, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->ambientBlue;
    call.write<uint32_t>(call.reg(a1) - 0x60, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->fogMin;
    call.write<uint32_t>(call.reg(a1) - 0x5c, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->fogMax;
    call.write<uint32_t>(call.reg(a1) - 0x58, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->fogMost;
    call.write<uint32_t>(call.reg(a1) - 0x54, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->fogFarClip;
    call.write<uint32_t>(call.reg(a1) - 0x50, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->fogRed;
    call.write<uint32_t>(call.reg(a1) - 0x4c, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->fogGreen;
    call.write<uint32_t>(call.reg(a1) - 0x48, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->fogBlue;
    call.write<uint32_t>(call.reg(a1) - 0x44, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->dirHeading;
    call.write<uint32_t>(call.reg(a1) - 0x34, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->dirPitch;
    call.write<uint32_t>(call.reg(a2) - 0x2c, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->dirRed;
    call.write<uint32_t>(call.reg(a2) - 0x28, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->dirGreen;
    call.write<uint32_t>(call.reg(a2) - 0x24, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->dirBlue;
    call.write<uint32_t>(call.reg(a2) - 0x20, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->skyMod0;
    call.write<uint32_t>(call.reg(a2) - 0x8, f[0]);
    f[1] = as<TodSave12>(call.reg(a0))->skyMod1;
    call.write<uint32_t>(call.reg(a2) - 0x4, f[1]);
    f[0] = as<TodSave12>(call.reg(a0))->skyMod2;
    as<TodInfo14>(call.reg(a2) - 0x68)->skyMod2 = f[0];
    call.leave(a2, call.reg(a2) + 0x80);
    f[0] = as<TodSave12>(call.reg(a0))->skyMod3;
    call.leave(a0, call.reg(a0) + 0x5c);
    as<TodInfo14>(call.reg(a1) - 0x6c)->skyMod3 = f[0];
    call.leave(a1, call.reg(a1) + 0x80);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kNext12)) return;
        goto next12;
    }
version13:
    f[0] = call.read<uint32_t>(0x4fa85c); // 1.3f
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[0]));
    call.leave(v0, 0x4d0000);
    if (!bozo::fcond(ctx))
        goto version14;
    call.leave(t0, 0);
    call.leave(t7, call.reg(v0) + 0xe70);
    call.move(t5, s2);
    call.leave(s0, call.reg(t7) + 0x7c);
    call.leave(t6, call.reg(t7) + 0x48);
next13:
    // type: t5 TodSave13
    // type: t6 TodInfo14 0x48
    // type: s0 TodInfo14 0x7c
    f[0] = as<TodSave13>(call.reg(t5))->ambientRed;
    call.leave(v0, call.reg(t0) << 7);
    call.leave(a0, call.reg(t7) + call.reg(v0));
    // type: a0 TodInfo14
    call.leave(s1, as<TodSave13>(call.reg(t5))->skyMode);
    call.write<uint32_t>(call.reg(s0) - 0x78, f[0]);
    call.move(v1, a0);
    call.move(a1, v1);
    call.move(a2, v1);
    f[0] = as<TodSave13>(call.reg(t5))->ambientGreen;
    call.move(a3, v1);
    call.move(t1, v1);
    call.move(t2, v1);
    call.write<uint32_t>(call.reg(s0) - 0x74, f[0]);
    call.move(t3, v1);
    call.move(v0, v1);
    call.leave(t0, call.reg(t0) + 1);
    f[1] = as<TodSave13>(call.reg(t5))->ambientBlue;
    call.leave(t4, static_cast<int64_t>(call.reg64(t0)) < 12);
    call.write<uint32_t>(call.reg(s0) - 0x70, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->fogMin;
    call.write<uint32_t>(call.reg(s0) - 0x6c, f[0]);
    f[1] = as<TodSave13>(call.reg(t5))->fogMax;
    call.write<uint32_t>(call.reg(t6) - 0x34, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->fogMost;
    call.write<uint32_t>(call.reg(t6) - 0x30, f[0]);
    f[1] = as<TodSave13>(call.reg(t5))->fogFarClip;
    call.write<uint32_t>(call.reg(t6) - 0x2c, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->fogRed;
    call.write<uint32_t>(call.reg(t6) - 0x28, f[0]);
    f[1] = as<TodSave13>(call.reg(t5))->fogGreen;
    call.write<uint32_t>(call.reg(t6) - 0x24, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->fogBlue;
    call.write<uint32_t>(call.reg(t6) - 0x20, f[0]);
    f[1] = as<TodSave13>(call.reg(t5))->dirHeading;
    call.write<uint32_t>(call.reg(t6) - 0x10, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->dirPitch;
    call.write<uint32_t>(call.reg(t6) - 0xc, f[0]);
    f[1] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(t5) + 0x34);
    call.write<uint32_t>(call.reg(t6) - 0x8, f[1]);
    f[0] = as<TodSave13>(call.reg(t5))->dirGreen;
    call.write<uint32_t>(call.reg(t6) - 0x4, f[0]);
    f[1] = as<TodSave13>(call.reg(t5))->dirBlue;
    as<TodInfo14>(call.reg(t6) - 0x48)->dirBlue = f[1];
    call.leave(t6, call.reg(t6) + 0x80);
    f[0] = as<TodSave13>(call.reg(t5))->backIntensity;
    as<TodInfo14>(call.reg(a0))->backIntensity = f[0];
    as<TodInfo14>(call.reg(v1))->skyMode = call.reg(s1);
    f[0] = as<TodSave13>(call.reg(t5))->skyMod0;
    as<TodInfo14>(call.reg(a1))->skyMod0 = f[0];
    f[1] = as<TodSave13>(call.reg(t5))->skyMod1;
    as<TodInfo14>(call.reg(a2))->skyMod1 = f[1];
    f[0] = as<TodSave13>(call.reg(t5))->skyMod2;
    as<TodInfo14>(call.reg(a3))->skyMod2 = f[0];
    f[1] = as<TodSave13>(call.reg(t5))->skyMod3;
    as<TodInfo14>(call.reg(t1))->skyMod3 = f[1];
    f[0] = as<TodSave13>(call.reg(t5))->skyMod4;
    as<TodInfo14>(call.reg(t2))->skyMod4 = f[0];
    f[1] = as<TodSave13>(call.reg(t5))->skyMod5;
    as<TodInfo14>(call.reg(t3))->skyMod5 = f[1];
    f[0] = as<TodSave13>(call.reg(t5))->skyMod6;
    as<TodInfo14>(call.reg(v0))->skyMod6 = f[0];
    f[1] = as<TodSave13>(call.reg(t5))->skyMod7;
    call.leave(t5, call.reg(t5) + 0x68);
    as<TodInfo14>(call.reg(s0) - 0x7c)->skyMod7 = f[1];
    call.leave(s0, call.reg(s0) + 0x80);
    if (call.reg64(t4) != 0)
    {
        if (call.checkpoint(32, kNext13)) return;
        goto next13;
    }
version14:
    f[0] = call.read<uint32_t>(0x4fa860); // 1.4f
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[0]));
    call.leave(v0, 0x4d0000);
    if (!bozo::fcond(ctx))
        goto done;
    call.move(fp, s2);
    call.leave(t9, call.reg(v0) + 0xe70);
    call.leave(t0, 0);
    call.leave(v0, call.reg(t9) + 0x7c);
    call.leave(a1, call.reg(t9) + 4);
    as<TodSetTODFrame>(call.sp())->skyMod7Cursor = call.reg(v0);
    as<TodSetTODFrame>(call.sp())->ambientCursor = call.reg(a1);
next14:
    // type: fp ResetTodSlot
    f[0] = as<ResetTodSlot>(call.reg(fp))->ambientRed;
    call.leave(v0, call.reg(t0) << 7);
    call.leave(a3, as<TodSetTODFrame>(call.sp())->ambientCursor);
    call.leave(v1, call.reg(t9) + call.reg(v0));
    call.move(t1, v1);
    call.move(a0, v1);
    element<&GameData::todInfo>(call.reg(a3)) = f[0];
    call.move(a1, v1);
    call.move(t8, v1);
    call.move(a2, v1);
    f[0] = as<ResetTodSlot>(call.reg(fp))->ambientGreen;
    call.leave(t0, call.reg(t0) + 1);
    as<TodSetTODFrame>(call.sp())->slotSaved = call.reg(t1);
    call.move(a3, v1);
    element<&GameData::todInfo>(call.reg(v1) + 0x8) = f[0];
    call.move(t2, v1);
    call.move(t3, v1);
    call.move(t4, v1);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x1c)->fogBlue;
    call.move(t5, v1);
    call.move(t6, v1);
    call.move(t7, v1);
    element<&GameData::todInfo>(call.reg(a0) + 0xc) = f[0];
    call.move(s0, v1);
    call.move(s1, v1);
    call.move(s2, v1);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x28)->dirHeading;
    call.move(s3, v1);
    call.move(s4, v1);
    call.move(s5, v1);
    element<&GameData::todInfo>(call.reg(a1) + 0x10) = f[0];
    call.move(s6, v1);
    call.move(v0, v1);
    call.move(s7, v1);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x34)->dirBlue;
    as<TodSetTODFrame>(call.sp())->slotCopy4 = call.reg(t8);
    as<TodSetTODFrame>(call.sp())->slotCopy8 = call.reg(t8);
    element<&GameData::todInfo>(call.reg(a2) + 0x14) = f[0];
    as<TodSetTODFrame>(call.sp())->slotCopyC = call.reg(t8);
    call.leave(t8, as<TodSetTODFrame>(call.sp())->ambientCursor);
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x38)->backRed;
    call.leave(t8, call.reg(t8) + 0x80);
    as<TodSetTODFrame>(call.sp())->ambientCursor = call.reg(t8);
    call.leave(t8, static_cast<int64_t>(call.reg64(t0)) < 12);
    as<TodSetTODFrame>(call.sp())->moreSlots = call.reg(t8);
    element<&GameData::todInfo>(call.reg(a3) + 0x18) = f[1];
    call.leave(a3, as<TodSetTODFrame>(call.sp())->slotSaved);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->fogRed;
    element<&GameData::todInfo>(call.reg(a3) + 0x1c) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->fogGreen;
    element<&GameData::todInfo>(call.reg(t1) + 0x20) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->fogBlue;
    element<&GameData::todInfo>(call.reg(t2) + 0x24) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->bgRed;
    element<&GameData::todInfo>(call.reg(t3) + 0x28) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->bgGreen;
    element<&GameData::todInfo>(call.reg(v1) + 0x2c) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->bgBlue;
    element<&GameData::todInfo>(call.reg(t4) + 0x30) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->dirHeading;
    element<&GameData::todInfo>(call.reg(t5) + 0x34) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->dirPitch;
    element<&GameData::todInfo>(call.reg(t6) + 0x38) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->dirRed;
    element<&GameData::todInfo>(call.reg(t7) + 0x3c) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->dirGreen;
    element<&GameData::todInfo>(call.reg(s0) + 0x40) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->dirBlue;
    element<&GameData::todInfo>(call.reg(a0) + 0x44) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp))->dirBlue;
    call.leave(v1, as<ResetTodSlot>(call.reg(fp))->skyMode);
    element<&GameData::todInfo>(call.reg(s1) + 0x48) = f[1];
    element<&GameData::todInfo>(call.reg(v0) + 0x5c) = call.reg(v1);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->backRed;
    element<&GameData::todInfo>(call.reg(s2) + 0x4c) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->backGreen;
    element<&GameData::todInfo>(call.reg(s3) + 0x50) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->backBlue;
    element<&GameData::todInfo>(call.reg(s4) + 0x54) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x8)->skyMod0;
    element<&GameData::todInfo>(call.reg(s5) + 0x58) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->skyMod1;
    element<&GameData::todInfo>(call.reg(a1) + 0x60) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp) - 0x4)->skyMod2;
    element<&GameData::todInfo>(call.reg(s6) + 0x64) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->skyMod3;
    element<&GameData::todInfo>(call.reg(s7) + 0x68) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp))->skyMod3;
    call.leave(t1, as<TodSetTODFrame>(call.sp())->slotCopy4);
    element<&GameData::todInfo>(call.reg(t1) + 0x6c) = f[1];
    f[0] = as<ResetTodSlot>(call.reg(fp))->skyMod4;
    call.leave(t8, as<TodSetTODFrame>(call.sp())->slotCopy8);
    element<&GameData::todInfo>(call.reg(t8) + 0x70) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp))->skyMod5;
    element<&GameData::todInfo>(call.reg(a2) + 0x74) = f[1];
    call.leave(v0, as<TodSetTODFrame>(call.sp())->slotCopyC);
    f[0] = as<ResetTodSlot>(call.reg(fp) - 0x4)->skyMod7;
    element<&GameData::todInfo>(call.reg(v0) + 0x78) = f[0];
    f[1] = as<ResetTodSlot>(call.reg(fp))->skyMod7;
    call.leave(a1, as<TodSetTODFrame>(call.sp())->skyMod7Cursor);
    call.leave(fp, call.reg(fp) + 0x80);
    element<&GameData::todInfo>(call.reg(a1)) = f[1];
    call.leave(a1, as<TodSetTODFrame>(call.sp())->skyMod7Cursor);
    call.leave(a3, as<TodSetTODFrame>(call.sp())->moreSlots);
    call.leave(a1, call.reg(a1) + 0x80);
    as<TodSetTODFrame>(call.sp())->skyMod7Cursor = call.reg(a1);
    if (call.reg64(a3) != 0)
    {
        if (call.checkpoint(32, kNext14)) return;
        goto next14;
    }
done:
    call.leave64(fp, as<TodSetTODFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TodSetTODFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TodSetTODFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TodSetTODFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TodSetTODFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TodSetTODFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TodSetTODFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TodSetTODFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TodSetTODFrame>(call.sp())->savedS0);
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
    call.leave(v0, 0x230000);
    call.move(fp, a0);
    call.leave(v1, sdata->todSetTimeOfDay);
    call.leave(s1, call.reg(v0) + 0x36d8);
    as<TodUpdateFrame>(call.sp())->savedF24 = f[24];
    as<TodUpdateFrame>(call.sp())->savedF23 = f[23];
    as<TodUpdateFrame>(call.sp())->savedF22 = f[22];
    as<TodUpdateFrame>(call.sp())->savedF21 = f[21];
    as<TodUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(v1) == 0)
        goto checkOff;
    call.leave(v0, sdata->todTimeOfDayOn);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto advance;
    }
    sdata->todTimeOfDayOn = call.reg(v0);
    goto checkOn;
checkOff:
    call.leave(v0, sdata->todTimeOfDayOn);
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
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
    call.leave(v0, element<&GameData::todSky>(call.reg(s0) + 0x1c0));
    f[12] = f[20];
    if (call.reg64(v0) == 0)
        goto afterTodSetSkyObjects2;
    f[13] = f[21];
    call.leave(a0, 4);
    f[14] = f[12];
    f[15] = f[12];
    f[16] = f[12];
    f[17] = f[12];
    if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects2)) return;
afterTodSetSkyObjects2:
    call.leave(v0, sdata->todTimeOfDayOn);
checkOn:
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
advance:
    call.leave(at, 0x42700000); // 60.0f
    f[1] = call.reg(at);
    f[0] = sdata->todTimeOfDayMinutesPerSecond;
    f[2] = sdata->hour;
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    call.leave(at, 0x41c00000); // 24.0f
    f[3] = call.reg(at);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
    sdata->hour = f[2];
    if (!bozo::fcond(ctx))
        goto slots;
    f[2] = bozo::fsub(ctx, f[2], f[3]);
    sdata->hour = f[2];
slots:
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(a0, f[1]);
    call.leave(v1, call.reg(a0) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 12);
    if (call.reg64(v0) == 0)
        call.leave64(v1, 0);
    sdata->todTimeOfDay = f[2];
    if (call.reg64(v1) != 0)
        goto nextSlot;
    call.leave(s7, 0x4d0000);
    call.leave(s5, 0);
    goto blend;
nextSlot:
    call.leave(s7, 0x4d0000);
    call.leave(s5, call.reg(v1) << 7);
    call.leave(v0, call.reg(s7) + 0xe70);
    // todInfo;
    call.leave(v0, call.reg(s5) + call.reg(v0));
    // type: v0 TodInfo14
    f[3] = as<TodInfo14>(call.reg(v0))->hour;
blend:
    call.leave(s4, call.reg(a0) << 7);
    call.leave(s0, call.reg(s7) + 0xe70);
    call.leave(v0, call.reg(s4) + call.reg(s0));
    // type: v0 TodInfo14
    call.leave(v1, call.reg(s0) + 4);
    f[0] = as<TodInfo14>(call.reg(v0))->hour;
    call.leave(a0, call.reg(s0) + 8);
    call.leave(a1, call.reg(s0) + 0xc);
    call.leave(a2, call.reg(s5) + call.reg(v1));
    // type: a2 TodInfo14 0x4
    f[1] = bozo::fsub(ctx, f[2], f[0]);
    call.leave(a3, call.reg(s5) + call.reg(a0));
    // type: a3 TodInfo14 0x8
    f[0] = bozo::fsub(ctx, f[3], f[0]);
    call.leave(t0, call.reg(s5) + call.reg(a1));
    // type: t0 TodInfo14 0xc
    call.leave(v1, call.reg(s4) + call.reg(v1));
    // type: v1 TodInfo14 0x4
    call.leave(a0, call.reg(s4) + call.reg(a0));
    // type: a0 TodInfo14 0x8
    call.leave(a1, call.reg(s4) + call.reg(a1));
    // type: a1 TodInfo14 0xc
    f[6] = as<TodInfo14>(call.reg(v1) - 0x4)->ambientRed;
    f[22] = bozo::fdiv(ctx, f[1], f[0]);
    f[7] = as<TodInfo14>(call.reg(a0) - 0x8)->ambientGreen;
    f[5] = as<TodInfo14>(call.reg(a1) - 0xc)->ambientBlue;
    call.leave(v0, call.reg(s0) + 0x38);
    f[1] = as<TodInfo14>(call.reg(a2) - 0x4)->ambientRed;
    call.leave(v1, call.reg(s5) + call.reg(v0));
    // type: v1 TodInfo14 0x38
    f[2] = as<TodInfo14>(call.reg(a3) - 0x8)->ambientGreen;
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 TodInfo14 0x38
    f[0] = as<TodInfo14>(call.reg(t0) - 0xc)->ambientBlue;
    f[1] = bozo::fsub(ctx, f[1], f[6]);
    f[2] = bozo::fsub(ctx, f[2], f[7]);
    f[3] = as<TodInfo14>(call.reg(v0) - 0x38)->dirHeading;
    f[0] = bozo::fsub(ctx, f[0], f[5]);
    f[4] = as<TodInfo14>(call.reg(v1) - 0x38)->dirHeading;
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    as<TodUpdateFrame>(call.sp())->angleFrom = f[3];
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    as<TodUpdateFrame>(call.sp())->angleTo = f[4];
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    call.leave(s3, call.sp() + offsetof(TodUpdateFrame, angleFrom));
    f[6] = bozo::fadd(ctx, f[6], f[1]);
    call.move(a0, s3);
    f[7] = bozo::fadd(ctx, f[7], f[2]);
    call.leave(at, 0xbf800000); // -1.0f
    f[20] = call.reg(at);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    call.move(s6, s4);
    // type: s1 Vu1Constants 0x36d8
    as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientRed = f[6];
    as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientGreen = f[7];
    as<Vu1Constants>(call.reg(s1) - 0x36d8)->ambientBlue = f[5];
    sdata->todAmbientRed = f[6];
    sdata->todAmbientGreen = f[7];
    sdata->todAmbientBlue = f[5];
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle1)) return;
afterTodBoundAngle1:
    call.leave(s2, call.sp() + offsetof(TodUpdateFrame, angleTo));
    call.move(a0, s2);
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle2)) return;
afterTodBoundAngle2:
    f[0] = as<TodUpdateFrame>(call.sp())->angleTo;
    call.leave(s1, call.sp() + offsetof(TodUpdateFrame, angleDelta));
    f[1] = as<TodUpdateFrame>(call.sp())->angleFrom;
    call.move(a0, s1);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<TodUpdateFrame>(call.sp())->angleDelta = f[0];
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle3)) return;
afterTodBoundAngle3:
    f[0] = as<TodUpdateFrame>(call.sp())->angleDelta;
    call.leave(v0, call.reg(s0) + 0x3c);
    f[1] = as<TodUpdateFrame>(call.sp())->angleFrom;
    call.leave(v1, call.reg(s5) + call.reg(v0));
    // type: v1 TodInfo14 0x3c
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 TodInfo14 0x3c
    f[3] = as<TodInfo14>(call.reg(v0) - 0x3c)->dirPitch;
    call.move(a0, s3);
    f[2] = as<TodInfo14>(call.reg(v1) - 0x3c)->dirPitch;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<TodUpdateFrame>(call.sp())->angleFrom = f[3];
    as<TodUpdateFrame>(call.sp())->angleTo = f[2];
    sdata->todDirHeading = f[1];
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle4)) return;
afterTodBoundAngle4:
    call.move(a0, s2);
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle5)) return;
afterTodBoundAngle5:
    f[0] = as<TodUpdateFrame>(call.sp())->angleTo;
    call.move(a0, s1);
    f[1] = as<TodUpdateFrame>(call.sp())->angleFrom;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<TodUpdateFrame>(call.sp())->angleDelta = f[0];
    if (call.callGuest(8, kTodBoundAngle, kAfterTodBoundAngle6)) return;
afterTodBoundAngle6:
    f[1] = as<TodUpdateFrame>(call.sp())->angleDelta;
    call.move(a0, sp);
    f[0] = as<TodUpdateFrame>(call.sp())->angleFrom;
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[12] = sdata->todDirHeading;
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[13] = f[0];
    sdata->todDirPitch = f[0];
    if (call.callGuest(8, kMathfHPtoVector, kAfterMathfHPtoVector)) return;
afterMathfHPtoVector:
    f[2] = as<TodUpdateFrame>(call.sp())->backDirX;
    call.leave(a0, call.sp() + offsetof(TodUpdateFrame, backPitchRad));
    f[1] = as<TodUpdateFrame>(call.sp())->backDirY;
    call.move(a1, sp);
    f[0] = as<TodUpdateFrame>(call.sp())->backDirZ;
    f[2] = f[2] ^ 0x80000000;
    f[1] = f[1] ^ 0x80000000;
    f[0] = f[0] ^ 0x80000000;
    as<TodUpdateFrame>(call.sp())->backDirX = f[2];
    as<TodUpdateFrame>(call.sp())->backDirY = f[1];
    as<TodUpdateFrame>(call.sp())->backDirZ = f[0];
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector)) return;
afterMathfRotationFromVector:
    call.leave(s1, call.reg(s0) + 0x4c);
    call.leave(v1, call.reg(s0) + 0x48);
    call.leave(s2, call.reg(s5) + call.reg(s1));
    // type: s2 TodInfo14 0x4c
    call.leave(v0, call.reg(s0) + 0x40);
    call.leave(s1, call.reg(s4) + call.reg(s1));
    // type: s1 TodInfo14 0x4c
    f[0] = as<TodInfo14>(call.reg(s2) - 0x4c)->backIntensity;
    f[10] = as<TodInfo14>(call.reg(s1) - 0x4c)->backIntensity;
    call.leave(s0, call.reg(s0) + 0x44);
    call.leave(a1, call.reg(s5) + call.reg(v0));
    // type: a1 TodInfo14 0x40
    call.leave(a2, call.reg(s5) + call.reg(s0));
    // type: a2 TodInfo14 0x44
    f[0] = bozo::fsub(ctx, f[0], f[10]);
    call.leave(a3, call.reg(s5) + call.reg(v1));
    // type: a3 TodInfo14 0x48
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 TodInfo14 0x40
    call.leave(s0, call.reg(s4) + call.reg(s0));
    // type: s0 TodInfo14 0x44
    call.leave(v1, call.reg(s4) + call.reg(v1));
    // type: v1 TodInfo14 0x48
    f[11] = as<TodInfo14>(call.reg(v0) - 0x40)->dirRed;
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[8] = as<TodInfo14>(call.reg(s0) - 0x44)->dirGreen;
    f[9] = as<TodInfo14>(call.reg(v1) - 0x48)->dirBlue;
    call.leave(a0, 0);
    f[3] = as<TodInfo14>(call.reg(a1) - 0x40)->dirRed;
    f[10] = bozo::fadd(ctx, f[10], f[0]);
    f[4] = as<TodInfo14>(call.reg(a2) - 0x44)->dirGreen;
    f[2] = as<TodInfo14>(call.reg(a3) - 0x48)->dirBlue;
    f[3] = bozo::fsub(ctx, f[3], f[11]);
    call.leave(at, 0x43340000); // 180.0f
    f[6] = call.reg(at);
    f[4] = bozo::fsub(ctx, f[4], f[8]);
    f[5] = as<TodUpdateFrame>(call.sp())->backHeadingRad;
    f[2] = bozo::fsub(ctx, f[2], f[9]);
    f[0] = as<TodUpdateFrame>(call.sp())->backPitchRad;
    f[3] = bozo::fmul(ctx, f[22], f[3]);
    f[5] = bozo::fmul(ctx, f[5], f[6]);
    f[7] = call.read<uint32_t>(0x4fa84c); // 3.14159f
    f[0] = bozo::fmul(ctx, f[0], f[6]);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    f[4] = bozo::fmul(ctx, f[22], f[4]);
    f[15] = sdata->todDirHeading;
    f[10] = bozo::fdiv(ctx, f[10], f[1]);
    f[16] = sdata->todDirPitch;
    f[0] = bozo::fdiv(ctx, f[0], f[7]);
    f[5] = bozo::fdiv(ctx, f[5], f[7]);
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[11] = bozo::fadd(ctx, f[11], f[3]);
    f[8] = bozo::fadd(ctx, f[8], f[4]);
    f[9] = bozo::fadd(ctx, f[9], f[2]);
    sdata->todBackIntensity = f[10];
    sdata->todBackPitch = f[0];
    f[12] = f[11];
    sdata->todBackHeading = f[5];
    f[13] = f[8];
    f[14] = f[9];
    sdata->todDirRed = f[11];
    sdata->todDirGreen = f[8];
    sdata->todDirBlue = f[9];
    if (call.callGuest(8, kPlightSetTODParaLight, kAfterPlightSetTODParaLight1)) return;
afterPlightSetTODParaLight1:
    f[0] = as<TodInfo14>(call.reg(s1) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    call.leave(a2, call.reg(s7) + 0xe70);
    if (bozo::fcond(ctx))
        goto checkIntensity;
    f[0] = as<TodInfo14>(call.reg(s2) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    f[0] = sdata->todBackIntensity;
    if (bozo::fcond(ctx))
        goto checkIntensity;
    f[1] = sdata->todDirRed;
    f[2] = sdata->todDirGreen;
    f[3] = sdata->todDirBlue;
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    sdata->todBackRed = f[1];
    sdata->todBackGreen = f[2];
    sdata->todBackBlue = f[3];
    goto setLights;
checkIntensity:
    call.leave(at, 0xbf800000); // -1.0f
    f[2] = call.reg(at);
    call.leave(v1, call.reg(a2) + 0x4c);
    call.leave(v0, call.reg(s6) + call.reg(v1));
    // type: v0 TodInfo14 0x4c
    f[1] = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[2]));
    if (bozo::fcond(ctx))
    {
        call.leave(a2, call.reg(s7) + 0xe70);
        goto nextIntensity;
    }
    call.leave(v0, call.reg(s5) + call.reg(v1));
    // type: v0 TodInfo14 0x4c
    f[0] = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    call.leave(v0, call.reg(a2) + call.reg(s4));
    // type: v0 TodInfo14
    if (!bozo::fcond(ctx))
        goto checkNextIntensity;
    call.leave(at, 0x42c80000); // 100.0f
    f[4] = call.reg(at);
    call.move(v1, v0);
    // type: v1 TodInfo14
    call.move(a0, v0);
    // type: a0 TodInfo14
    f[4] = bozo::fdiv(ctx, f[1], f[4]);
    f[2] = as<TodInfo14>(call.reg(v1))->dirGreen;
    f[1] = as<TodInfo14>(call.reg(v0))->dirRed;
    call.leave(a1, call.reg(a2) + call.reg(s5));
    // type: a1 TodInfo14
    f[0] = as<TodInfo14>(call.reg(a0))->dirBlue;
    call.move(v0, a1);
    // type: v0 TodInfo14
    call.move(v1, v0);
    // type: v1 TodInfo14
    f[5] = as<TodInfo14>(call.reg(v0))->backRed;
    f[6] = as<TodInfo14>(call.reg(v1))->backGreen;
    f[3] = as<TodInfo14>(call.reg(a1))->backBlue;
    f[0] = bozo::fmul(ctx, f[0], f[4]);
    f[1] = bozo::fmul(ctx, f[1], f[4]);
    f[2] = bozo::fmul(ctx, f[2], f[4]);
    f[3] = bozo::fsub(ctx, f[3], f[0]);
    sdata->todDirBlue = f[0];
    f[5] = bozo::fsub(ctx, f[5], f[1]);
    sdata->todDirRed = f[1];
    f[6] = bozo::fsub(ctx, f[6], f[2]);
    sdata->todDirGreen = f[2];
    f[3] = bozo::fmul(ctx, f[22], f[3]);
    f[5] = bozo::fmul(ctx, f[22], f[5]);
    f[6] = bozo::fmul(ctx, f[22], f[6]);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[5]);
    f[2] = bozo::fadd(ctx, f[2], f[6]);
    sdata->todBackBlue = f[0];
    sdata->todBackRed = f[1];
    sdata->todBackGreen = f[2];
    goto setLights;
checkNextIntensity:
    call.leave(a2, call.reg(s7) + 0xe70);
nextIntensity:
    call.leave(at, 0xbf800000); // -1.0f
    f[1] = call.reg(at);
    call.leave(v1, call.reg(a2) + 0x4c);
    call.leave(v0, call.reg(s6) + call.reg(v1));
    // type: v0 TodInfo14 0x4c
    f[0] = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave(v0, call.reg(s5) + call.reg(v1));
    // type: v0 TodInfo14 0x4c
    if (!bozo::fcond(ctx))
        goto blendBack;
    f[0] = as<TodInfo14>(call.reg(v0) - 0x4c)->backIntensity;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave(v0, call.reg(s7) + 0xe70);
    if (bozo::fcond(ctx))
        goto blendBackColours;
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(a2) + call.reg(s5));
    // type: v0 TodInfo14
    call.move(a0, v0);
    call.move(v1, v0);
    f[1] = bozo::fdiv(ctx, f[0], f[1]);
    f[3] = as<TodInfo14>(call.reg(v0))->dirRed;
    f[0] = as<TodInfo14>(call.reg(a0))->dirBlue;
    call.leave(a1, call.reg(a2) + call.reg(s4));
    // type: a1 TodInfo14
    f[4] = as<TodInfo14>(call.reg(v1))->dirGreen;
    call.move(v0, a1);
    f[5] = as<TodInfo14>(call.reg(a1))->backBlue;
    call.move(v1, v0);
    f[6] = as<TodInfo14>(call.reg(v0))->backRed;
    f[7] = as<TodInfo14>(call.reg(v1))->backGreen;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[4] = bozo::fmul(ctx, f[4], f[1]);
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    f[2] = bozo::fsub(ctx, f[0], f[5]);
    sdata->todDirBlue = f[0];
    f[0] = bozo::fsub(ctx, f[4], f[7]);
    sdata->todDirGreen = f[4];
    f[1] = bozo::fsub(ctx, f[3], f[6]);
    sdata->todDirRed = f[3];
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[5] = bozo::fadd(ctx, f[5], f[2]);
    f[7] = bozo::fadd(ctx, f[7], f[0]);
    f[6] = bozo::fadd(ctx, f[6], f[1]);
    sdata->todBackBlue = f[5];
    sdata->todBackGreen = f[7];
    sdata->todBackRed = f[6];
    goto setLights;
blendBack:
    call.leave(v0, call.reg(s7) + 0xe70);
blendBackColours:
    call.leave(a0, call.reg(v0) + 0x58);
    call.leave(v1, call.reg(v0) + 0x50);
    call.leave(v0, call.reg(v0) + 0x54);
    call.leave(a1, call.reg(s5) + call.reg(v1));
    call.leave(a2, call.reg(s5) + call.reg(v0));
    call.leave(a3, call.reg(s5) + call.reg(a0));
    call.leave(v1, call.reg(s6) + call.reg(v1));
    call.leave(v0, call.reg(s6) + call.reg(v0));
    call.leave(a0, call.reg(s6) + call.reg(a0));
    // type: a1 TodInfo14 0x50
    // type: a2 TodInfo14 0x54
    // type: a3 TodInfo14 0x58
    // type: v1 TodInfo14 0x50
    // type: v0 TodInfo14 0x54
    // type: a0 TodInfo14 0x58
    f[3] = as<TodInfo14>(call.reg(v1) - 0x50)->backRed;
    f[4] = as<TodInfo14>(call.reg(v0) - 0x54)->backGreen;
    f[5] = as<TodInfo14>(call.reg(a0) - 0x58)->backBlue;
    f[0] = as<TodInfo14>(call.reg(a1) - 0x50)->backRed;
    f[1] = as<TodInfo14>(call.reg(a2) - 0x54)->backGreen;
    f[2] = as<TodInfo14>(call.reg(a3) - 0x58)->backBlue;
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    f[1] = bozo::fsub(ctx, f[1], f[4]);
    f[2] = bozo::fsub(ctx, f[2], f[5]);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    f[4] = bozo::fadd(ctx, f[4], f[1]);
    f[5] = bozo::fadd(ctx, f[5], f[2]);
    sdata->todBackRed = f[3];
    sdata->todBackGreen = f[4];
    sdata->todBackBlue = f[5];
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
    call.leave(v0, 0x4d0000);
    call.leave(v1, call.reg(fp) << 2);
    call.leave(v0, call.reg(v0) + 0x1470);
    // s_todPlightsEnabled;
    call.leave(s0, sdata->todTimeOfDayOn);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, element<&GameData::s_todPlightsEnabled>(call.reg(v1)));
    element<&GameData::s_todPlightsEnabled>(call.reg(v1)) = call.reg(s1);
    sdata->todTimeOfDayOn = call.reg(v0);
    if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights2)) return;
afterPlightUpdateParaLights2:
    sdata->todTimeOfDayOn = call.reg(s0);
    if (static_cast<int64_t>(call.reg64(fp)) > 0)
        goto skipped;
    call.leave(s3, call.reg(s7) + 0xe70);
    call.leave(v0, call.reg(s3) + 0x20);
    call.leave(v1, call.reg(s3) + 0x24);
    call.leave(a1, call.reg(s5) + call.reg(v0));
    // type: a1 TodInfo14 0x20
    call.leave(a2, call.reg(s5) + call.reg(v1));
    // type: a2 TodInfo14 0x24
    call.leave(v0, call.reg(s6) + call.reg(v0));
    // type: v0 TodInfo14 0x20
    f[0] = as<TodInfo14>(call.reg(a1) - 0x20)->fogRed;
    f[9] = as<TodInfo14>(call.reg(v0) - 0x20)->fogRed;
    call.leave(v1, call.reg(s6) + call.reg(v1));
    // type: v1 TodInfo14 0x24
    f[10] = as<TodInfo14>(call.reg(v1) - 0x24)->fogGreen;
    call.leave(a0, call.reg(s3) + 0x28);
    f[1] = as<TodInfo14>(call.reg(a2) - 0x24)->fogGreen;
    f[0] = bozo::fsub(ctx, f[0], f[9]);
    call.leave(a3, call.reg(s5) + call.reg(a0));
    // type: a3 TodInfo14 0x28
    call.leave(a1, call.reg(s3) + 0x1c);
    f[1] = bozo::fsub(ctx, f[1], f[10]);
    call.leave(a0, call.reg(s6) + call.reg(a0));
    // type: a0 TodInfo14 0x28
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[11] = as<TodInfo14>(call.reg(a0) - 0x28)->fogBlue;
    call.leave(t1, call.reg(s5) + call.reg(a1));
    // type: t1 TodInfo14 0x1c
    f[4] = as<TodInfo14>(call.reg(a3) - 0x28)->fogBlue;
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    call.leave(a1, call.reg(s6) + call.reg(a1));
    // type: a1 TodInfo14 0x1c
    f[9] = bozo::fadd(ctx, f[9], f[0]);
    call.leave(v0, call.reg(s3) + 0x10);
    call.leave(v1, call.reg(s3) + 0x14);
    call.leave(a0, call.reg(s3) + 0x18);
    f[5] = as<TodInfo14>(call.reg(a1) - 0x1c)->fogFarClip;
    call.leave(a2, call.reg(s5) + call.reg(v0));
    // type: a2 TodInfo14 0x10
    f[0] = as<TodInfo14>(call.reg(t1) - 0x1c)->fogFarClip;
    call.leave(a3, call.reg(s5) + call.reg(v1));
    // type: a3 TodInfo14 0x14
    call.leave(t0, call.reg(s5) + call.reg(a0));
    // type: t0 TodInfo14 0x18
    call.leave(v0, call.reg(s6) + call.reg(v0));
    // type: v0 TodInfo14 0x10
    call.leave(a0, call.reg(s6) + call.reg(a0));
    // type: a0 TodInfo14 0x18
    f[4] = bozo::fsub(ctx, f[4], f[11]);
    call.leave(v1, call.reg(s6) + call.reg(v1));
    // type: v1 TodInfo14 0x14
    f[10] = bozo::fadd(ctx, f[10], f[1]);
    f[6] = as<TodInfo14>(call.reg(v0) - 0x10)->fogMin;
    f[0] = bozo::fsub(ctx, f[0], f[5]);
    f[8] = as<TodInfo14>(call.reg(a0) - 0x18)->fogMost;
    f[4] = bozo::fmul(ctx, f[22], f[4]);
    f[7] = as<TodInfo14>(call.reg(v1) - 0x14)->fogMax;
    f[3] = as<TodInfo14>(call.reg(a2) - 0x10)->fogMin;
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[2] = as<TodInfo14>(call.reg(a3) - 0x14)->fogMax;
    f[11] = bozo::fadd(ctx, f[11], f[4]);
    f[1] = as<TodInfo14>(call.reg(t0) - 0x18)->fogMost;
    f[3] = bozo::fsub(ctx, f[3], f[6]);
    f[2] = bozo::fsub(ctx, f[2], f[7]);
    f[1] = bozo::fsub(ctx, f[1], f[8]);
    f[3] = bozo::fmul(ctx, f[22], f[3]);
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    f[0] = bozo::ps2f::toInt(f[9]);
    call.leave(a3, f[0]);
    f[0] = bozo::ps2f::toInt(f[10]);
    call.leave(v1, f[0]);
    f[0] = bozo::ps2f::toInt(f[11]);
    call.leave(v0, f[0]);
    f[15] = f[5];
    f[6] = bozo::fadd(ctx, f[6], f[3]);
    call.move(a0, a3);
    f[7] = bozo::fadd(ctx, f[7], f[2]);
    call.move(a1, v1);
    f[8] = bozo::fadd(ctx, f[8], f[1]);
    call.move(a2, v0);
    f[12] = f[6];
    sdata->todFogMinRange = f[6];
    f[13] = f[7];
    sdata->todFogMaxRange = f[7];
    f[14] = f[8];
    sdata->todFogMaxVal = f[8];
    sdata->todFogFarClip = f[5];
    sdata->todFogRed = call.reg(a3);
    sdata->todFogGreen = call.reg(v1);
    sdata->todFogBlue = call.reg(v0);
    if (call.callGuest(8, kFogSetTODFogParms, kAfterFogSetTODFogParms)) return;
afterFogSetTODFogParms:
    call.leave(v0, call.reg(s3) + 0x2c);
    call.leave(v1, call.reg(s3) + 0x30);
    call.leave(a0, call.reg(s3) + 0x34);
    call.leave(a2, call.reg(s5) + call.reg(v0));
    // type: a2 TodInfo14 0x2c
    call.leave(a1, call.reg(s6) + call.reg(a0));
    // type: a1 TodInfo14 0x34
    call.leave(t0, call.reg(s5) + call.reg(v1));
    // type: t0 TodInfo14 0x30
    call.leave(v0, call.reg(s6) + call.reg(v0));
    // type: v0 TodInfo14 0x2c
    call.leave(a0, call.reg(s5) + call.reg(a0));
    // type: a0 TodInfo14 0x34
    call.leave(v1, call.reg(s6) + call.reg(v1));
    // type: v1 TodInfo14 0x30
    f[4] = as<TodInfo14>(call.reg(v0) - 0x2c)->bgRed;
    f[3] = as<TodInfo14>(call.reg(a1) - 0x34)->bgBlue;
    call.leave(a3, 0);
    f[5] = as<TodInfo14>(call.reg(v1) - 0x30)->bgGreen;
    f[0] = as<TodInfo14>(call.reg(a2) - 0x2c)->bgRed;
    f[2] = as<TodInfo14>(call.reg(a0) - 0x34)->bgBlue;
    f[1] = as<TodInfo14>(call.reg(t0) - 0x30)->bgGreen;
    f[0] = bozo::fsub(ctx, f[0], f[4]);
    f[2] = bozo::fsub(ctx, f[2], f[3]);
    f[1] = bozo::fsub(ctx, f[1], f[5]);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[4] = bozo::fadd(ctx, f[4], f[0]);
    f[3] = bozo::fadd(ctx, f[3], f[2]);
    f[5] = bozo::fadd(ctx, f[5], f[1]);
    f[0] = bozo::ps2f::toInt(f[4]);
    sdata->todBackgroundRed = f[0];
    f[0] = bozo::ps2f::toInt(f[3]);
    sdata->todBackgroundBlue = f[0];
    f[0] = bozo::ps2f::toInt(f[5]);
    sdata->todBackgroundGreen = f[0];
    call.leave(a0, sdata->todBackgroundRed);
    call.leave(a2, sdata->todBackgroundBlue);
    call.leave(a1, sdata->todBackgroundGreen);
    if (call.callGuest(8, kViewSetTODBgColor, kAfterViewSetTODBgColor)) return;
afterViewSetTODBgColor:
    call.leave(v0, sdata->todSkySetFound);
    {
        const bool c = call.reg64(v0) != call.reg64(s1);
        call.leave(v0, sdata->todNumSkys);
        if (c)
            goto clearSkies;
    }
    call.leave(v0, call.reg(s3) + 0x64);
    call.leave(v1, call.reg(s3) + 0x68);
    call.leave(a1, call.reg(s3) + 0x6c);
    call.leave(a2, call.reg(s3) + 0x60);
    call.leave(a3, call.reg(s3) + 0x70);
    call.leave(t0, call.reg(s3) + 0x74);
    call.leave(t1, call.reg(s3) + 0x78);
    call.leave(t2, call.reg(s3) + 0x7c);
    call.leave(s0, call.reg(s5) + call.reg(t0));
    // type: s0 TodInfo14 0x74
    call.leave(t3, call.reg(s5) + call.reg(v0));
    // type: t3 TodInfo14 0x64
    call.leave(t4, call.reg(s5) + call.reg(v1));
    // type: t4 TodInfo14 0x68
    call.leave(t5, call.reg(s5) + call.reg(a1));
    // type: t5 TodInfo14 0x6c
    call.leave(t6, call.reg(s5) + call.reg(a2));
    // type: t6 TodInfo14 0x60
    call.leave(t7, call.reg(s5) + call.reg(a3));
    // type: t7 TodInfo14 0x70
    call.leave(s1, call.reg(s5) + call.reg(t1));
    // type: s1 TodInfo14 0x78
    call.leave(s2, call.reg(s5) + call.reg(t2));
    // type: s2 TodInfo14 0x7c
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 TodInfo14 0x64
    call.leave(v1, call.reg(s4) + call.reg(v1));
    // type: v1 TodInfo14 0x68
    call.leave(a1, call.reg(s4) + call.reg(a1));
    // type: a1 TodInfo14 0x6c
    call.leave(a2, call.reg(s4) + call.reg(a2));
    // type: a2 TodInfo14 0x60
    call.leave(a3, call.reg(s4) + call.reg(a3));
    // type: a3 TodInfo14 0x70
    call.leave(t0, call.reg(s4) + call.reg(t0));
    // type: t0 TodInfo14 0x74
    call.leave(t1, call.reg(s4) + call.reg(t1));
    // type: t1 TodInfo14 0x78
    call.leave(t2, call.reg(s4) + call.reg(t2));
    // type: t2 TodInfo14 0x7c
    f[21] = as<TodInfo14>(call.reg(v0) - 0x64)->skyMod1;
    call.leave(a0, 4);
    f[20] = as<TodInfo14>(call.reg(v1) - 0x68)->skyMod2;
    f[13] = f[24];
    f[18] = as<TodInfo14>(call.reg(a1) - 0x6c)->skyMod3;
    f[19] = as<TodInfo14>(call.reg(a2) - 0x60)->skyMod0;
    f[8] = as<TodInfo14>(call.reg(a3) - 0x70)->skyMod4;
    f[9] = as<TodInfo14>(call.reg(t0) - 0x74)->skyMod5;
    f[10] = as<TodInfo14>(call.reg(t1) - 0x78)->skyMod6;
    f[11] = as<TodInfo14>(call.reg(t2) - 0x7c)->skyMod7;
    f[2] = as<TodInfo14>(call.reg(s0) - 0x74)->skyMod5;
    f[4] = as<TodInfo14>(call.reg(t3) - 0x64)->skyMod1;
    f[5] = as<TodInfo14>(call.reg(t4) - 0x68)->skyMod2;
    f[2] = bozo::fsub(ctx, f[2], f[9]);
    f[6] = as<TodInfo14>(call.reg(t5) - 0x6c)->skyMod3;
    f[4] = bozo::fsub(ctx, f[4], f[21]);
    f[7] = as<TodInfo14>(call.reg(t6) - 0x60)->skyMod0;
    f[5] = bozo::fsub(ctx, f[5], f[20]);
    f[3] = as<TodInfo14>(call.reg(t7) - 0x70)->skyMod4;
    f[6] = bozo::fsub(ctx, f[6], f[18]);
    f[1] = as<TodInfo14>(call.reg(s1) - 0x78)->skyMod6;
    f[7] = bozo::fsub(ctx, f[7], f[19]);
    f[0] = as<TodInfo14>(call.reg(s2) - 0x7c)->skyMod7;
    f[3] = bozo::fsub(ctx, f[3], f[8]);
    f[1] = bozo::fsub(ctx, f[1], f[10]);
    call.leave(at, 0x3f800000); // 1.0f
    f[23] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[11]);
    f[4] = bozo::fmul(ctx, f[22], f[4]);
    f[14] = f[23];
    f[5] = bozo::fmul(ctx, f[22], f[5]);
    f[6] = bozo::fmul(ctx, f[22], f[6]);
    f[7] = bozo::fmul(ctx, f[22], f[7]);
    f[3] = bozo::fmul(ctx, f[22], f[3]);
    f[2] = bozo::fmul(ctx, f[22], f[2]);
    f[1] = bozo::fmul(ctx, f[22], f[1]);
    f[0] = bozo::fmul(ctx, f[22], f[0]);
    f[8] = bozo::fadd(ctx, f[8], f[3]);
    f[9] = bozo::fadd(ctx, f[9], f[2]);
    f[10] = bozo::fadd(ctx, f[10], f[1]);
    f[11] = bozo::fadd(ctx, f[11], f[0]);
    f[15] = f[8];
    f[21] = bozo::fadd(ctx, f[21], f[4]);
    f[16] = f[9];
    f[20] = bozo::fadd(ctx, f[20], f[5]);
    f[17] = f[10];
    f[18] = bozo::fadd(ctx, f[18], f[6]);
    f[12] = f[11];
    f[19] = bozo::fadd(ctx, f[19], f[7]);
    sdata->todSkyRedMod = f[21];
    sdata->todSkyGreenMod = f[20];
    sdata->todSkyBlueMod = f[18];
    sdata->todSkyFogBurnThru = f[19];
    sdata->todCloudRedMod = f[8];
    sdata->todCloudGreenMod = f[9];
    sdata->todCloudBlueMod = f[10];
    sdata->todCloudAlphaMod = f[11];
    if (call.callGuest(8, kTodSetSkyObjects, kAfterTodSetSkyObjects3)) return;
afterTodSetSkyObjects3:
    call.leave(v0, call.reg(s3) + 0x5c);
    call.leave(v1, call.reg(s5) + call.reg(v0));
    // type: v1 TodInfo14 0x5c
    call.leave(v0, call.reg(s4) + call.reg(v0));
    // type: v0 TodInfo14 0x5c
    call.leave(s0, as<TodInfo14>(call.reg(v1) - 0x5c)->skyMode);
    call.leave(a0, as<TodInfo14>(call.reg(v0) - 0x5c)->skyMode);
    if (call.reg64(a0) != call.reg64(s0))
    {
        f[12] = bozo::fsub(ctx, f[23], f[22]);
        goto crossFade;
    }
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
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v1)));
    call.leave(v0, call.reg(v0) + 0x1480);
    // todSky;
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TodSky
    call.leave(a0, as<TodSky>(call.reg(v1))->hier);
    call.leave64(ra, as<TodUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(a0) == 0)
        goto done;
    call.leave(a1, 0);
    if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode3)) return;
afterViewSetSkyNode3:
    call.leave(a0, 0);
    goto setSkyNode;
crossFade:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[24]));
    if (bozo::fcond(ctx))
    {
        f[12] = f[24];
        goto clampFade;
    }
clampFade:
    f[20] = f[22];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[20]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[23];
        goto fadeSkies;
    }
fadeSkies:
    call.leave(s3, 0x70);
    call.leave(v0, 0x4d0000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s3)));
    call.leave(s2, call.reg(v0) + 0x1480);
    // todSky;
    call.leave(s1, call.reg(v1) + call.reg(s2));
    // type: s1 TodSky
    call.leave(v0, as<TodSky>(call.reg(s1))->hier);
    f[14] = sdata->todSkyFogBurnThru;
    if (call.reg64(v0) == 0)
        goto afterViewSetSkyNode4;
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
afterViewSetSkyNode4:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s3)));
    call.leave(s1, call.reg(v0) + call.reg(s2));
    // type: s1 TodSky
    call.leave(v0, as<TodSky>(call.reg(s1))->hier);
    f[14] = sdata->todSkyFogBurnThru;
    if (call.reg64(v0) == 0)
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
    call.leave(v1, call.reg(v0) + 0x1480);
    call.move(s1, v1);
    call.leave(s0, call.reg(v1) + 0x460);
    call.leave(a0, element<&GameData::todSky>(call.reg(v1)));
clearSky:
    call.leave(v1, call.reg(v1) + 0x70);
    if (call.reg64(a0) == 0)
        goto nextSky;
    call.leave(a1, 0);
    if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode6)) return;
afterViewSetSkyNode6:
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kViewSetSkyNode, kAfterViewSetSkyNode7)) return;
afterViewSetSkyNode7:
    call.leave(v1, call.reg(s1) + 0x460);
    call.leave(v1, call.reg(v1) + 0x70);
nextSky:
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
