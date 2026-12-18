// TMB decompilation: hdlos, the line-of-sight queries against the world's hierarchy (their own stack, hdCurStack
// and results beside hdhat's). Written by hand from the lifted routines; the traversal stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCopyVector = 0x1daf88; // mathfCopyVector
    constexpr int32_t kStackSize = 150;        // hdStack's entries (64 bytes each)
}

// void hdPush(_hierhead **head, int node, _fvector *from, _fvector *to, unsigned int flags, _animCharInstance
// *instance): a query pushed on the line-of-sight stack: from at +0, to at +0x10, head +0x20, flags +0x24, node (the
// halfword at +0x28), instance +0x30. With a result to fill (hdResult), the entry's doubleword at +0x28 takes bits 16
// to 26 and 32 to 45 of the current query's. hdStackIdx moved on unless the stack is full. s0 to, s1 the entry.
TMB_ROUTINE(0x1d1bc0, "hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance", calls, none)
{
    enum : uint32_t
    {
        kFrom = 0x1d1c04, kTo = 0x1d1c10
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbee0);
        call.leave(v1, index << 6);
        call.leave(v0, sym::hdStack_54f8c0);
        const uint32_t entry = (index << 6) + sym::hdStack_54f8c0;
        call.leave(s1, entry);
        call.move(s0, a3);
        call.write<uint32_t>(entry + 0x20, call.reg(a0));
        call.write<uint16_t>(entry + 0x28, static_cast<uint16_t>(call.reg(a1)));
        call.move(a0, s1);
        call.write<uint32_t>(entry + 0x24, call.reg(t0));
        call.move(a1, a2);
        call.write<uint32_t>(entry + 0x30, call.reg(t1));
        if (call.callGuest(8, kCopyVector, kFrom))
            return;
        [[fallthrough]];
    }
    case kFrom:
        call.move(a1, s0);
        call.leave(a0, call.reg(s1) + 0x10);
        if (call.callGuest(8, kCopyVector, kTo))
            return;
        [[fallthrough]];
    case kTo:
    {
        call.leave(v0, call.read<uint32_t>(sym::hdResult_4fbedc));
        call.leave(a1, 0x550000);
        if (call.reg64(v0) != 0)
        {
            const uint32_t entry = call.reg(s1);
            const uint64_t current = call.read<uint64_t>(sym::hdCurStack_551e40 + 0x28);
            const uint64_t high = (static_cast<uint64_t>(static_cast<int64_t>(current) >> 32) & 0x3fff) << 32;
            const uint64_t low = (static_cast<uint64_t>(static_cast<int64_t>(current << 16) >> 32) & 0x7ff) << 16;
            constexpr uint64_t kLowMask = 0xfffffffff800ffffull;
            const uint64_t mine = (call.read<uint64_t>(entry + 0x28) & 0xffffc000ffffffffull) | high;
            const uint64_t merged = (mine & kLowMask) | low;
            call.leave64(a0, high);
            call.leave64(a1, kLowMask);
            call.leave64(v0, low);
            call.leave64(v1, merged);
            call.write<uint64_t>(entry + 0x28, merged);
        }
        break;
    }
    default:
        break;
    }
    const int32_t index = call.read<int32_t>(sym::hdStackIdx_4fbee0);
    call.leave(v1, static_cast<uint32_t>(index));
    call.leave(v0, static_cast<uint32_t>(index + 1));
    if (index < kStackSize)
        call.write<int32_t>(sym::hdStackIdx_4fbee0, index + 1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d1bc0, 0x1d1c04u, 0x1d1c10u);

// int hdPop(_hdstack *out, _hierhead **head): the top line-of-sight query taken into out: from, to, the bits of the
// doubleword at +0x28 (32 to 45 from the entry's word at +0x2c, 16 to 26 from its doubleword at +0x28), the node
// (+0x28) and instance (+0x30), its current head in *head; the entry's count (+0x24) used up pops it, otherwise its
// head pointer moves on. Returns the stack index after (-1 when it was empty). s0 the entry, s1 out.
TMB_ROUTINE(0x1d1c98, "hdPop__FP8_hdstackPP9_hierhead", calls, v0)
{
    enum : uint32_t
    {
        kFrom = 0x1d1ce0, kTo = 0x1d1cec
    };
    constexpr uint32_t kFrame = 0x30;
    const auto finish = [&](uint32_t index) {
        call.leave(a2, index);
        call.leave(v0, index);
        call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbee0);
        call.leave(a2, index);
        call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, sym::hdStack_54f8c0 - 0x40);
        call.leave(v1, index << 6);
        call.move(s1, a0);
        call.leave(s0, (index << 6) + sym::hdStack_54f8c0 - 0x40);
        call.move(a3, a1);
        if (static_cast<int32_t>(index) <= 0)
        {
            call.write<uint32_t>(sym::hdStackIdx_4fbee0, 0xffffffffu);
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
        const uint32_t entry = call.reg(s0), out = call.reg(s1);
        constexpr uint64_t kLowMask = 0xfffffffff800ffffull;
        const uint64_t high = static_cast<uint64_t>(call.read<uint32_t>(entry + 0x2c) & 0x3fff) << 32;
        uint64_t merged = (call.read<uint64_t>(out + 0x28) & 0xffffc000ffffffffull) | high;
        call.write<uint64_t>(out + 0x28, merged);
        const uint64_t low =
            (static_cast<uint64_t>(static_cast<int64_t>(call.read<uint64_t>(entry + 0x28) << 16) >> 32) & 0x7ff) << 16;
        merged = (merged & kLowMask) | low;
        call.write<uint64_t>(out + 0x28, merged);
        const uint32_t left = call.read<uint32_t>(entry + 0x24) - 1;
        call.leave(a1, 0xf800ffffu);
        call.leave(v1, call.read<uint16_t>(entry + 0x28));
        call.leave(a0, call.read<uint32_t>(entry + 0x30));
        call.leave(v0, left);
        call.write<uint16_t>(out + 0x28, static_cast<uint16_t>(call.reg(v1)));
        call.write<uint32_t>(out + 0x30, call.reg(a0));
        call.write<uint32_t>(entry + 0x24, left);
        if (left == 0)
        {
            const uint32_t index = call.read<uint32_t>(sym::hdStackIdx_4fbee0) - 1;
            call.write<uint32_t>(sym::hdStackIdx_4fbee0, index);
            return finish(index);
        }
        call.leave(v0, call.read<uint32_t>(entry + 0x20) + 4);
        call.write<uint32_t>(entry + 0x20, call.reg(v0));
        return finish(call.read<uint32_t>(sym::hdStackIdx_4fbee0));
    }
    default:
        break;
    }
}
TMB_RESUMES(0x1d1c98, 0x1d1ce0u, 0x1d1cecu);

// void hdSetModelMode(_hierhead *node): the line-of-sight tests in model mode (hdModelMode 1) against node
// (worldEpNode).
TMB_ROUTINE(0x1d28d8, "hdSetModelMode__FP9_hierhead", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 1);
    call.write<uint32_t>(sym::worldEpNode, call.reg(a0));
    call.write<uint32_t>(sym::hdModelMode, 1);
}
TMB_WAITS(0x1d28d8);

// void hdLosCsTest(_fvector *from, _fvector *to, _hdResult *result, int ignoreInteractive, int arg): hdLosTest(from,
// to, result, arg) with hdIgnoreInteractive set from the fourth argument and doCSTest 1 for its length.
TMB_ROUTINE(0x1d0288, "hdLosCsTest__FP8_fvectorT0P9_hdResultii", calls, none)
{
    enum
    {
        v0 = 2, a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kLosTest = 0x1d02b8, kTested = 0x1d02a4
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.write<uint32_t>(sym::hdIgnoreInteractive_4fbeec, call.reg(a3));
        call.leave(v0, 1);
        call.write<uint32_t>(sym::doCSTest, 1);
        call.move(a3, t0);
        if (call.callGuest(8, kLosTest, kTested))
            return;
    }
    else if (call.from != kTested)
        return;
    call.close64(0x10, {{ra, 0}});
    call.write<uint32_t>(sym::doCSTest, 0);
}
TMB_RESUMES(0x1d0288, 0x1d02a4u);
TMB_WAITS(0x1d0288);
