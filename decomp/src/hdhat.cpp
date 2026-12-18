// TMB decompilation: hdhat, the height-above-terrain queries against the world's hierarchy. Written by hand from the
// lifted routines; the traversal (hdHatTraverse) stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(v0, sym::hdStack_53a6b0);
        const uint32_t entry = (call.read<uint32_t>(sym::hdStackIdx_4fbec0) << 6) + sym::hdStack_53a6b0;
        call.leave(s0, entry);
        call.move(s1, a2);
        call.write<uint32_t>(entry + 0x20, call.reg(a0));
        call.write<uint32_t>(entry + 0x24, call.reg(a3));
        call.move(a0, s0);
        call.write<uint32_t>(entry + 0x30, call.reg(t0));
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.leave(a0, call.reg(s0) + 0x10);
        call.move(a1, s1);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        break;
    default:
        break;
    }
    const int32_t index = call.read<int32_t>(sym::hdStackIdx_4fbec0);
    call.leave(v1, static_cast<uint32_t>(index));
    call.leave(v0, static_cast<uint32_t>(index + 1));
    if (index < kStackSize)
        call.write<int32_t>(sym::hdStackIdx_4fbec0, index + 1);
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
    const auto finish = [&](uint32_t index) {
        call.leave(v0, index);
        call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbec0);
        call.leave(a2, index);
        call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, sym::hdStack_53a6b0 - 0x40);
        call.leave(v1, index << 6);
        call.move(s1, a0);
        call.leave(s0, (index << 6) + sym::hdStack_53a6b0 - 0x40);
        call.move(a3, a1);
        if (static_cast<int32_t>(index) <= 0)
        {
            call.leave(a2, 0xffffffffu);
            call.write<uint32_t>(sym::hdStackIdx_4fbec0, 0xffffffffu);
            return finish(0xffffffffu);
        }
        const uint32_t entry = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(entry + 0x20));
        call.move(a1, s0);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.write<uint32_t>(call.reg(a3), call.reg(v0));
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.leave(a0, call.reg(s1) + 0x10);
        call.leave(a1, call.reg(s0) + 0x10);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        [[fallthrough]];
    case kTo:
    {
        const uint32_t entry = call.reg(s0);
        const uint32_t left = call.read<uint32_t>(entry + 0x24) - 1;
        call.leave(v1, call.read<uint32_t>(entry + 0x30));
        call.leave(v0, left);
        call.write<uint32_t>(call.reg(s1) + 0x30, call.reg(v1));
        call.write<uint32_t>(entry + 0x24, left);
        if (left == 0)
        {
            const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbec0) - 1;
            call.leave(a2, index);
            call.write<uint32_t>(sym::hdStackIdx_4fbec0, index);
            return finish(index);
        }
        call.leave(v0, call.read<uint32_t>(entry + 0x20) + 4);
        const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbec0);
        call.leave(a2, index);
        call.write<uint32_t>(entry + 0x20, call.reg(v0));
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
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kVecTest = 0x201310, kApply = 0x1da298, kSubVector = 0x1daf28, kAddVector = 0x1daef0,
        kCleared = 0x1d01c0, kTested = 0x1d01e0, kNormal = 0x1d0224, kOffset = 0x1d0234, kTurned = 0x1d0250,
        kDone = 0x1d0260
    };
    constexpr uint32_t kFrame = 0xa0;
    const auto matrix = [&] { return (call.read<uint16_t>(call.reg(s2) + 0x28) << 6) + call.reg(s0); };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s1, 0x60}, {s0, 0x50}, {s3, 0x80}, {s2, 0x70}, {ra, 0x90}});
        call.leave(a1, 0);
        call.leave(a2, 0x30);
        call.leave(s1, call.sp() + 0x20);
        call.move(s0, a0);
        call.move(a0, s1);
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
        call.leave(v1, 0x540000);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xc));
        call.leave(s2, sym::hdCurStack_53cc30);
        call.move(a3, s1);
        call.leave(s3, sym::hdCurStack_53cc30 + 0x10);
        call.move(a1, s2);
        call.move(a2, s3);
        if (call.callGuest(8, kVecTest, kTested))
            return;
        [[fallthrough]];
    case kTested:
    {
        const uint32_t sp = call.sp();
        call.leave(v1, call.read<uint16_t>(sp + 0x4e));
        const bool outside = call.reg(v1) == 0x200;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int16_t>(sp + 0x48))));
        if (outside)
            break;
        const bool hit = call.reg64(v0) != 0;
        call.leave(v1, call.read<uint32_t>(sym::hdResult_4fbebc));
        if (!hit)
            break;
        call.leave(v0, 1);
        call.leave(a1, sp + 0x30);
        call.write<uint8_t>(call.reg(v1) + 0x30, 1);
        call.leave(s0, sym::hdMatStack_53cc70);
        call.leave(a0, matrix());
        call.leave(a2, call.read<uint32_t>(sym::hdResult_4fbebc) + 0x10);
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
        call.leave(a0, call.read<uint32_t>(sym::hdResult_4fbebc));
        call.move(a1, s1);
        call.leave(a2, call.read<uint32_t>(sym::hdEndPt_4fbeb8));
        if (call.callGuest(8, kAddVector, kDone))
            return;
        break;
    default:
        break;
    }
    call.close64(kFrame, {{ra, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
}
TMB_RESUMES(0x1d0190, 0x1d01c0u, 0x1d01e0u, 0x1d0224u, 0x1d0234u, 0x1d0250u, 0x1d0260u);
