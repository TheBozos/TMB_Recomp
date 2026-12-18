// TMB decompilation: tod, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// todDisable()
TMB_ROUTINE(0x1f8438, "todDisable__Fv", leaf, none)
{
    call.write<int32_t>(sym::todTimeOfDayOn, 0);
    call.write<int32_t>(sym::todSetTimeOfDay, 0);
}

// todGetAmbient(PfT0T0)
TMB_ROUTINE(0x1f8448, "todGetAmbient__FPfT0T0", leaf, f0)
{
    const float todAmbientRed = call.read<float>(sym::todAmbientRed);
    call.write<float>(call.arg(0), todAmbientRed);
    const float todAmbientGreen = call.read<float>(sym::todAmbientGreen);
    call.write<float>(call.arg(1), todAmbientGreen);
    const float todAmbientBlue = call.read<float>(sym::todAmbientBlue);
    call.write<float>(call.arg(2), todAmbientBlue);
    call.retFloat(todAmbientBlue);

    // The registers the original leaves.
    call.leaveF(1, todAmbientGreen);
}

// CTODLinkList::GetNumEntries()
TMB_ROUTINE(0x1f87c0, "GetNumEntries__12CTODLinkList", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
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
    call.write<int32_t>(call.arg(1) + 0x10u, 0);
    call.write<int32_t>(call.arg(1) + 0xcu, -1);
    call.write<int32_t>(call.arg(1), -1);
    call.write<int32_t>(call.arg(1) + 0x4u, -1);
    call.write<int32_t>(call.arg(1) + 0x8u, -1);
    call.ret(sym::o_heap_size.address);
}

// todSetCurrentTOD(float)
TMB_ROUTINE(0x1f8428, "todSetCurrentTOD__Ff", leaf, v0)
{
    call.write<float>(sym::hour, call.farg(0));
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
    call.ctx->fu[0] = call.reg64(v0) != 0 ? call.read<uint32_t>(sym::todTimeOfDay) : kMinusOne;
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
    call.write<uint32_t>(slot, call.arg(1));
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
    f[0] = call.read<uint32_t>(sym::startTOD);
    call.write<uint32_t>(sym::hour, f[0]);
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
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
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
        const bool room = call.read<int32_t>(call.reg(s0)) < drw_kTodNodes;
        call.leave(v0, room);
        if (!room)
            return finish();
        if (call.callGuest(8, drw_kFindFreeNode, kFound))
            return;
    }
    else if (call.from != kFound)
        return;
    const uint32_t self = call.reg(s0);
    call.move(v1, v0);
    call.leave(a0, 0xffffffffu);
    if (call.reg64(v1) == call.reg64(a0))
        return finish();
    if (call.read<int32_t>(self + 4) != -1)
        return finish();
    const uint32_t count = call.read<uint32_t>(self);
    call.write<uint32_t>(self + 8, call.reg(v1));
    call.write<uint32_t>(self + 4, call.reg(v1));
    call.write<uint32_t>(self, count + 1);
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
        call.write<uint32_t>(self + 8, 0xffffffffu);
        call.write<uint32_t>(self, 0);
        call.write<uint32_t>(self + 4, 0xffffffffu);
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
        call.write<uint32_t>(call.reg(s2), call.reg(s4));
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
        call.write<uint32_t>(call.sp() + 0x18, f[21]);
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        f[21] = f[12];
        f[12] = call.read<uint32_t>(drw_kTodHalfPi);
        call.write<uint32_t>(call.sp() + 0x10, f[20]);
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
    f[20] = call.read<uint32_t>(call.sp() + 0x10);
    f[0] = bozo::fadd(ctx, f[21], f[0]);
    f[21] = call.read<uint32_t>(call.sp() + 0x18);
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
        f[0] = call.read<uint32_t>(call.reg(a0));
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
            call.write<uint32_t>(call.reg(a0), f[0]);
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
    call.write<uint32_t>(call.reg(a0), f[0]);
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
        call.leave(a0, call.read<uint32_t>(call.reg(v0)));
        call.leave(v1, 1);
        if (call.reg64(a0) == 0)
            return;
        call.leave(v0, call.read<uint32_t>(call.reg(a0)) & 0x3f);
        if (call.reg64(v0) != call.reg64(v1))
            return;
        call.leave(v0, call.read<uint16_t>(call.reg(a0) + 8));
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
        const uint32_t child = call.read<uint32_t>(call.reg(v0));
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
            f[0] = bozo::fadd(ctx, call.read<uint32_t>(slot + 0x48), f[14]);
            call.write<uint32_t>(child + 0x28, f[0]);
            f[1] = bozo::fadd(ctx, call.read<uint32_t>(slot + 0x4c), f[13]);
            call.write<uint32_t>(child + 0x2c, f[1]);
            f[0] = bozo::fmul(ctx, call.read<uint32_t>(slot + 0x10), f[15]);
            call.write<uint32_t>(child + 0x40, f[0]);
            f[1] = bozo::fmul(ctx, call.read<uint32_t>(slot + 0x14), f[16]);
            call.write<uint32_t>(child + 0x44, f[1]);
            f[0] = bozo::fmul(ctx, call.read<uint32_t>(slot + 0x18), f[17]);
            call.write<uint32_t>(child + 0x48, f[0]);
            f[1] = bozo::fmul(ctx, call.read<uint32_t>(slot + 0x1c), f[12]);
            call.write<uint32_t>(child + 0x4c, f[1]);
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
        call.leave(v0, call.read<uint32_t>(skies));
        call.leave(v1, skies);
        if (call.reg64(v0) == 0)
            return;
        for (uint32_t record : {0x70u, 0xe0u})
        {
            call.leave(v0, call.read<uint32_t>(skies + record));
            if (call.reg64(v0) == 0)
                return;
        }
        const bool set = call.read<uint32_t>(skies + 0x150) != 0;
        call.leave(v0, 1);
        if (set)
            call.write<uint32_t>(sym::todSkySetFound, call.reg(v0));
    };
    const auto counted = [&] {
        call.leave(v0, call.reg(t2) + 1);
        call.write<uint32_t>(sym::todNumSkys, call.reg(v0));
        checkFound();
    };
    if (call.from == 0)
    {
        call.leave(v0, call.read<uint32_t>(sym::todNumSkys));
        call.move(t2, v0);
        const bool room = static_cast<int32_t>(call.reg(t2)) < 10;
        call.leave(v0, room);
        call.leave(v1, 1);
        call.leave(t4, 0x4d0000);
        if (!room)
            return checkFound();
        const uint32_t sky = call.reg(a0);
        call.leave(a1, call.read<uint32_t>(sky));
        call.leave(v0, call.reg(a1) & 0x3f);
        if (call.reg64(v0) != call.reg64(v1))
            return checkFound();
        call.leave(a3, (call.reg(a1) >> 7) & 0x7ff);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), drw_kTodSkySize));
        call.leave(v1, call.reg(t4) + 0x1480);
        call.leave(a1, call.read<uint16_t>(sky + 8));
        call.move(t3, t4);
        call.leave(a2, 0);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.write<uint32_t>(call.reg(v0), sky);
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
        const uint32_t child = call.read<uint32_t>(call.reg(v0));
        call.leave(a1, child);
        call.leave(v1, call.read<uint32_t>(child) & 0x3f);
        if (call.reg64(v1) == 0)
        {
            const bool first = static_cast<int32_t>(call.reg(a2)) < 3;
            call.leave(v0, first);
            call.leave(v1, drw_kTodSkySize);
            if (first)
            {
                call.leave(v0, call.reg(a2) << 4);
                call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), drw_kTodSkySize));
                f[1] = call.read<uint32_t>(child + 0x40);
                call.leave(a0, call.reg(t3) + 0x1480);
                call.leave(v0, call.reg(v0) + call.reg(v1));
                call.leave(v0, call.reg(v0) + call.reg(a0));
                const uint32_t slot = call.reg(v0);
                call.write<uint32_t>(slot + 0x10, f[1]);
                f[0] = call.read<uint32_t>(child + 0x44);
                call.write<uint32_t>(slot + 0x14, f[0]);
                f[1] = call.read<uint32_t>(child + 0x48);
                call.write<uint32_t>(slot + 0x18, f[1]);
                f[0] = call.read<uint32_t>(child + 0x4c);
                call.write<uint32_t>(slot + 0x1c, f[0]);
                f[1] = call.read<uint32_t>(child + 0x20);
                call.write<uint32_t>(slot + 0x40, f[1]);
                f[0] = call.read<uint32_t>(child + 0x24);
                call.write<uint32_t>(slot + 0x44, f[0]);
                f[1] = call.read<uint32_t>(child + 0x28);
                call.write<uint32_t>(slot + 0x48, f[1]);
                f[0] = call.read<uint32_t>(child + 0x2c);
                call.write<uint32_t>(slot + 0x4c, f[0]);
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
