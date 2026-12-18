// TMB decompilation: attracti, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// attractiInitJunkyardGroups(GroupDat *)
TMB_ROUTINE(0x10a570, "attractiInitJunkyardGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x2eu);
}

// attractiInitFreewayGroups(GroupDat *)
TMB_ROUTINE(0x10a578, "attractiInitFreewayGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3eu);
}

// attractiInitPrisonGroups(GroupDat *)
TMB_ROUTINE(0x10a580, "attractiInitPrisonGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3du);
}

// attractiInitRoofbossGroups(GroupDat *)
TMB_ROUTINE(0x10a588, "attractiInitRoofbossGroups__FP8GroupDat", leaf, v0)
{
    call.ret(2u);
}

// attractiInitRooftopGroups(GroupDat *)
TMB_ROUTINE(0x10a590, "attractiInitRooftopGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x26u);
}

// attractiInitCityGroups(GroupDat *)
TMB_ROUTINE(0x10a598, "attractiInitCityGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x2du);
}

// attractiInitLoopGroups(GroupDat *)
TMB_ROUTINE(0x10a5a0, "attractiInitLoopGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x13u);
}

// attractiInitAlpineGroups(GroupDat *)
TMB_ROUTINE(0x10a5a8, "attractiInitAlpineGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0xbu);
}

// attractiInitDriveInGroups(GroupDat *)
TMB_ROUTINE(0x10a5b0, "attractiInitDriveInGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0xeu);
}

// attractiInitStadiumGroups(GroupDat *)
TMB_ROUTINE(0x10a5b8, "attractiInitStadiumGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x1du);
}

// attractiInitSuburbGroups(GroupDat *)
TMB_ROUTINE(0x10a568, "attractiInitSuburbGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3au);
}
// ---- Drafts for decomp/src/attracti.cpp (append; needs "bozo/recomp.h" for bozo::mult, see NOTES.txt) ----

namespace
{
    // _fleeSpotDat: 50 spots of 0x20 bytes, then the count in use at +0x640. A spot: words at +0 and +4, four words at
    // +8..+0x14, eight bytes at +0x18..+0x1f (attractiInitFleeSpotInfo: 0, -1, the words -1, the bytes 0xff).
    constexpr uint32_t kFleeSpotSize = 0x20, kFleeSpotsUsed = 0x640, kFleeSpots = 50;
    constexpr uint32_t kInitFleeSpotInfo = 0x10ab20; // attractiInitFleeSpotInfo

    struct FleeLeft
    {
        int reg;
        uint32_t value;
    };

    // The start the level routines share: the frame (0x20 saving s0; 0x30 saving s0 and s1, the count then kept in s1,
    // else in v0), s0 the spots, the count at +0x640, attractiInitFleeSpotInfo. True: the thread left in the call.
    bool fleeSpotsBegin(const tmb::decomp::Call &call, uint32_t count, bool countInS1, uint32_t resume)
    {
        enum
        {
            v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
        };
        if (countInS1)
        {
            call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
            call.leave(s1, count);
        }
        else
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.leave(v0, count);
        }
        call.move(s0, a0);
        call.write<uint32_t>(call.reg(s0) + kFleeSpotsUsed, count);
        return call.callGuest(8, kInitFleeSpotInfo, resume);
    }

    // The end: the values each routine leaves in its registers, then the frame closed.
    void fleeSpotsEnd(const tmb::decomp::Call &call, bool countInS1, std::initializer_list<FleeLeft> left)
    {
        enum
        {
            s0 = 16, s1 = 17, ra = 31
        };
        for (const FleeLeft &l : left)
            call.leave(l.reg, l.value);
        if (countInS1)
            call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        else
            call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    }

    // The word at +4 of the spots from `first` on, one value each.
    void fleeSpotsSet(const tmb::decomp::Call &call, uint32_t spots, uint32_t first, std::initializer_list<uint32_t> values)
    {
        uint32_t spot = first;
        for (uint32_t value : values)
            call.write<uint32_t>(spots + spot++ * kFleeSpotSize + 4, value);
    }

    enum FleeReg
    {
        kV0 = 2, kV1 = 3, kA0 = 4, kA1 = 5, kA2 = 6, kA3 = 7, kT0 = 8, kT1 = 9, kT2 = 10, kT3 = 11, kT4 = 12, kT5 = 13,
        kT6 = 14, kT7 = 15, kS0 = 16
    };
}

// int attractiCountPoints(AttractPoint *points): the points (0x20 bytes each) before the first whose byte at +0x1c
// is 0. a0 walks the points, v1 counts, v0 the byte (the count at the end).
TMB_ROUTINE(0x109fb8, "attractiCountPoints__FP12AttractPoint", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kNext = 0x109fc8;
    const auto used = [&](uint32_t point) { return static_cast<int32_t>(call.read<int8_t>(point + 0x1c)); };
    uint32_t point = call.reg(a0), count = 0;
    if (call.from == kNext)
        count = call.reg(v1);
    else if (used(point) == 0)
    {
        call.leave(v1, 0);
        call.leave(v0, 0);
        return;
    }
    for (;;)
    {
        point += 0x20;
        ++count;
        const int32_t flag = used(point);
        call.leave(a0, point);
        call.leave(v1, count);
        call.leave(v0, static_cast<uint32_t>(flag));
        if (flag == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, count);
}
TMB_RESUMES(0x109fb8, 0x109fc8u);

// int attractiCountStartPoints(StartPoint *points): the points (4 bytes each) before the first whose halfword at +0
// is negative. a0 walks the points, v1 counts, v0 the halfword (the count at the end).
TMB_ROUTINE(0x109ff0, "attractiCountStartPoints__FP10StartPoint", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kNext = 0x10a000;
    const auto first = [&](uint32_t point) { return static_cast<int32_t>(call.read<int16_t>(point)); };
    uint32_t point = call.reg(a0), count = 0;
    if (call.from == kNext)
        count = call.reg(v1);
    else if (first(point) < 0)
    {
        call.leave(v1, 0);
        call.leave(v0, 0);
        return;
    }
    for (;;)
    {
        point += 4;
        ++count;
        const int32_t value = first(point);
        call.leave(a0, point);
        call.leave(v1, count);
        call.leave(v0, static_cast<uint32_t>(value));
        if (value < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, count);
}
TMB_RESUMES(0x109ff0, 0x10a000u);

// void attractiInitDefaultFleeSpots(_fleeSpotDat *spots): 15 spots in use (+0x640), then attractiInitFleeSpotInfo
// (jumped to).
TMB_ROUTINE(0x10b110, "attractiInitDefaultFleeSpots__FP12_fleeSpotDat", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 15);
    call.write<uint32_t>(call.reg(a0) + kFleeSpotsUsed, 15);
    call.jumpGuest(kInitFleeSpotInfo);
}

// void attractiInitFleeSpotInfo(_fleeSpotDat *spots): each of the 50 spots cleared: +0 to 0, +4 to -1, the words
// +0x14 down to +8 to -1, the bytes +0x1f down to +0x18 to 0xff. Registers as the original keeps them: v1 the spot at
// its head (a2 the next one inside it), a1 the spot + 0x18 while the words are set (-1 after), a3 -1, v0 the word or
// byte being set, v1 what is left of them.
TMB_ROUTINE(0x10ab20, "attractiInitFleeSpotInfo__FP12_fleeSpotDat", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kSpot = 0x10ab30, kWords = 0x10ab50, kBytes = 0x10ab78
    };
    const uint32_t spots = call.reg(a0);
    uint32_t index = 0, at = 0;
    int32_t left = 0;
    int step = 0; // 0 the spot's head, 1 its words, 2 its bytes
    switch (call.from)
    {
    case 0:
        break;
    case kSpot:
        index = call.reg(v1);
        break;
    case kWords:
    case kBytes:
        index = call.reg(a2) - 1;
        at = call.reg(v0);
        left = static_cast<int32_t>(call.reg(v1));
        step = call.from == kWords ? 1 : 2;
        break;
    default:
        return;
    }
    call.leave(a3, 0xffffffffu);
    const auto keep = [&](uint32_t a1Value) {
        call.leave(v0, at);
        call.leave(v1, static_cast<uint32_t>(left));
        call.leave(a1, a1Value);
        call.leave(a2, index + 1);
    };
    for (;;)
    {
        const uint32_t spot = spots + index * kFleeSpotSize;
        if (step == 0)
        {
            call.write<uint32_t>(spot, 0);
            call.write<uint32_t>(spot + 4, 0xffffffffu);
            at = spot + 0x14;
            left = 3;
        }
        if (step <= 1)
        {
            for (;;)
            {
                call.write<uint32_t>(at, 0xffffffffu);
                --left;
                at -= 4;
                if (left < 0)
                    break;
                keep(spot + 0x18);
                if (call.checkpoint(32, kWords))
                    return;
            }
            at = spot + 0x1f;
            left = 7;
        }
        for (;;)
        {
            call.write<uint8_t>(at, 0xff);
            --left;
            --at;
            if (left < 0)
                break;
            keep(0xffffffffu);
            if (call.checkpoint(32, kBytes))
                return;
        }
        step = 0;
        ++index;
        call.leave(a1, 0xffffffffu);
        call.leave(a2, index);
        call.leave(v1, index);
        call.leave(v0, index << 5);
        if (index >= kFleeSpots)
            break;
        if (call.checkpoint(32, kSpot))
            return;
    }
}
TMB_RESUMES(0x10ab20, 0x10ab30u, 0x10ab50u, 0x10ab78u);

// void attractiInsertIndirection(int *list, int, int value, int before): in a list of 72 ints, the last index of
// `value` (t2, -1 if none) and of `before` (t1); when `before`'s comes first, the entries from it up to `value`'s
// move up one and `value` goes in `before`'s place. a1 walks the list, t0 the index.
TMB_ROUTINE(0x10aa10, "attractiInsertIndirection__FPiiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kFind = 0x10aa20, kShift = 0x10aa60
    };
    constexpr int32_t kCount = 72;
    const uint32_t list = call.reg(a0);
    const uint64_t value = call.reg64(a2);
    if (call.from != kShift)
    {
        int32_t i = 0;
        if (call.from == kFind)
            i = static_cast<int32_t>(call.reg(t0));
        else
        {
            call.leave(t2, 0xffffffffu);
            call.leave(t1, 0xffffffffu);
        }
        const uint64_t before = call.reg64(a3);
        for (;;)
        {
            const uint64_t entry = bozo::sx32(call.read<uint32_t>(list + static_cast<uint32_t>(i) * 4));
            call.leave64(v1, entry ^ before);
            if (entry == before)
                call.leave(t1, static_cast<uint32_t>(i));
            if (entry == value)
                call.leave(t2, static_cast<uint32_t>(i));
            ++i;
            call.leave(t0, static_cast<uint32_t>(i));
            call.leave(a1, list + static_cast<uint32_t>(i) * 4);
            call.leave(v0, i < kCount);
            if (i >= kCount)
                break;
            if (call.checkpoint(32, kFind))
                return;
        }
        const int32_t to = static_cast<int32_t>(call.reg(t1)), from = static_cast<int32_t>(call.reg(t2));
        call.leave(v0, to < from);
        call.leave(t0, static_cast<uint32_t>(from));
        if (to >= from)
            return;
        call.leave(a3, static_cast<uint32_t>(to) << 2);
        call.leave(a1, list + (static_cast<uint32_t>(from) << 2));
    }
    // The entries from `before`'s index up to `value`'s, moved up one (from the top).
    const int32_t to = static_cast<int32_t>(call.reg(t1));
    for (;;)
    {
        const uint32_t slot = call.reg(a1);
        const uint32_t moved = call.read<uint32_t>(slot - 4);
        call.leave(v0, moved);
        const int32_t i = static_cast<int32_t>(call.reg(t0)) - 1;
        call.leave(t0, static_cast<uint32_t>(i));
        call.leave(v1, to < i);
        call.write<uint32_t>(slot, moved);
        call.leave(a1, slot - 4);
        if (to >= i)
            break;
        if (call.checkpoint(32, kShift))
            return;
    }
    call.leave(v0, call.reg(a3) + list);
    call.write<uint32_t>(call.reg(v0), static_cast<uint32_t>(value));
}
TMB_RESUMES(0x10aa10, 0x10aa20u, 0x10aa60u);

// void attractiInitGroupInfo(GroupDat *groups): each of 72 groups (0x190 bytes): +0x18 and +0x1c to 0, then for each
// of 72 slots j the halfword +0x20 + 2j to -1, the bytes +0xb0 + j to 0xff, +0xf8 + j, +0x140 + j and +0x188 + j to
// 0 (the last run reaching into the next group), and bit 1 of +0x140 + j set for the group's own slot (j == i).
// Registers as the original keeps them: t6 groups, a3 the group, t3 the next, v1 the group's offset (a mult), t5 0x190,
// t4 -1, a1 the slot, a2 the halfword, t2/t1/t0 the byte runs' starts, a0 the +0x140 byte.
TMB_ROUTINE(0x10a640, "attractiInitGroupInfo__FP8GroupDat", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14
    };
    enum : uint32_t
    {
        kGroup = 0x10a658, kSlot = 0x10a680
    };
    constexpr int32_t kGroups = 72, kSlots = 72;
    constexpr uint32_t kGroupSize = 0x190;
    auto *ctx = call.ctx;
    int32_t group = 0, slot = 0;
    bool inSlots = false;
    switch (call.from)
    {
    case 0:
        call.move(t6, a0);
        call.leave(a3, 0);
        call.leave(t5, kGroupSize);
        call.leave(t4, 0xffffffffu);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, 0, kGroupSize));
        break;
    case kGroup:
        group = static_cast<int32_t>(call.reg(a3));
        break;
    case kSlot:
        group = static_cast<int32_t>(call.reg(a3));
        slot = static_cast<int32_t>(call.reg(a1));
        inSlots = true;
        break;
    default:
        return;
    }
    const uint32_t groups = call.reg(t6);
    for (;;)
    {
        const uint32_t base = call.reg(v1) + groups;
        if (!inSlots)
        {
            slot = 0;
            call.leave(a1, 0);
            call.leave(t3, static_cast<uint32_t>(group + 1));
            call.leave(v0, base);
            call.write<uint32_t>(base + 0x18, 0);
            call.leave(t2, base + 0xb0);
            call.write<uint32_t>(base + 0x1c, 0);
            call.leave(t1, base + 0xf8);
            call.leave(t0, base + 0x188);
            call.leave(a2, base + 0x20);
            call.leave(a0, base + 0x140);
        }
        else
            inSlots = false;
        for (;;)
        {
            const uint32_t j = static_cast<uint32_t>(slot), own = call.reg(a0);
            call.write<uint16_t>(call.reg(a2), 0xffff);
            call.write<uint8_t>(call.reg(t2) + j, 0xff);
            call.leave(v1, call.reg(t1) + j);
            call.write<uint8_t>(call.reg(v1), 0);
            call.leave(v0, call.reg(t0) + j);
            call.write<uint8_t>(own, 0);
            call.leave(a2, call.reg(a2) + 2);
            call.write<uint8_t>(call.reg(v0), 0);
            if (group == slot)
            {
                call.leave(v0, call.read<uint8_t>(own) | 2u);
                call.write<uint8_t>(own, static_cast<uint8_t>(call.reg(v0)));
            }
            ++slot;
            call.leave(a1, static_cast<uint32_t>(slot));
            call.leave(v0, slot < kSlots);
            call.leave(a0, own + 1);
            if (slot >= kSlots)
                break;
            if (call.checkpoint(32, kSlot))
                return;
        }
        group = static_cast<int32_t>(call.reg(t3));
        call.leave(a3, static_cast<uint32_t>(group));
        call.leave(v0, group < kGroups);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(group), kGroupSize));
        if (group >= kGroups)
            break;
        if (call.checkpoint(32, kGroup))
            return;
    }
}
TMB_RESUMES(0x10a640, 0x10a658u, 0x10a680u);

// void attractiInitDefaultGroups(GroupDat *groups): attractiInitGroupInfo, then the vector at +0 set to (the constant
// at 0x4f72ac, the same, -1000) by mathfSetFVector, +0x10 and +0x14 the constant at 0x4f72b0, +0x18 300.0, and the
// bytes +0x188..+0x18f cleared. s0 groups.
TMB_ROUTINE(0x10a5c0, "attractiInitDefaultGroups__FP8GroupDat", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGroupInfo = 0x10a640, kSetFVector = 0x1dc008, kInfo = 0x10a5d4, kSet = 0x10a5ec
    };
    constexpr uint32_t kLow = 0x4f72ac /* -20000.0 */, kHigh = 0x4f72b0 /* 40000.0 */;
    constexpr uint32_t kMinus1000 = 0xc47a0000, k300 = 0x43960000;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kGroupInfo, kInfo))
            return;
        [[fallthrough]];
    case kInfo:
        f[12] = call.read<uint32_t>(kLow);
        call.move(a0, s0);
        call.leave(at, kMinus1000);
        f[14] = kMinus1000;
        f[13] = f[12];
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
    {
        const uint32_t groups = call.reg(s0);
        f[1] = call.read<uint32_t>(kHigh);
        call.leave(v0, 1);
        call.leave(at, k300);
        f[0] = k300;
        call.write<uint32_t>(groups + 0x14, f[1]);
        call.write<uint32_t>(groups + 0x18, f[0]);
        call.write<uint8_t>(groups + 0x18f, 0);
        call.write<uint32_t>(groups + 0x10, f[1]);
        for (uint32_t i = 0x188; i <= 0x18e; ++i)
            call.write<uint8_t>(groups + i, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10a5c0, 0x10a5d4u, 0x10a5ecu);

// void attractiInitSuburbFleeSpots(_fleeSpotDat *spots): 15 spots, spot i's +4 = i (spot 0's 0), spot 0's +8 and byte
// +0x18 2.
TMB_ROUTINE(0x10abb0, "attractiInitSuburbFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10abcc;
    if (call.from != kInfo && fleeSpotsBegin(call, 15, false, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    call.write<uint32_t>(spots + 4, 0);
    call.write<uint32_t>(spots + 8, 2);
    call.write<uint8_t>(spots + 0x18, 2);
    fleeSpotsEnd(call, false,
                 {{kV1, 2}, {kA0, 1}, {kA1, 3}, {kA2, 4}, {kA3, 5}, {kT0, 6}, {kT1, 7}, {kT2, 8}, {kT3, 9}, {kT4, 10},
                  {kT5, 11}, {kT6, 12}, {kT7, 13}, {kV0, 14}});
}
TMB_RESUMES(0x10abb0, 0x10abccu);

// void attractiInitJunkyardFleeSpots(_fleeSpotDat *spots): as the suburb's, spot 0's +0 cleared too.
TMB_ROUTINE(0x10ac58, "attractiInitJunkyardFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10ac74;
    if (call.from != kInfo && fleeSpotsBegin(call, 15, false, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    call.write<uint32_t>(spots, 0);
    call.write<uint32_t>(spots + 4, 0);
    call.write<uint32_t>(spots + 8, 2);
    call.write<uint8_t>(spots + 0x18, 2);
    fleeSpotsEnd(call, false,
                 {{kV1, 2}, {kA0, 1}, {kA1, 3}, {kA2, 4}, {kA3, 5}, {kT0, 6}, {kT1, 7}, {kT2, 8}, {kT3, 9}, {kT4, 10},
                  {kT5, 11}, {kT6, 12}, {kT7, 13}, {kV0, 14}});
}
TMB_RESUMES(0x10ac58, 0x10ac74u);

// void attractiInitFreewayFleeSpots(_fleeSpotDat *spots): 12 spots, spot i's +4 = i + 4 (1 to 11; spot 0's 0), spot
// 0's +0 0, +8 and byte +0x18 2.
TMB_ROUTINE(0x10ad08, "attractiInitFreewayFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10ad28;
    if (call.from != kInfo && fleeSpotsBegin(call, 12, true, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15});
    call.write<uint8_t>(spots + 0x18, 2);
    call.write<uint32_t>(spots, 0);
    call.write<uint32_t>(spots + 4, 0);
    call.write<uint32_t>(spots + 8, 2);
    fleeSpotsEnd(call, true,
                 {{kT4, 2}, {kV1, 5}, {kA0, 6}, {kA1, 7}, {kA2, 8}, {kA3, 9}, {kT0, 10}, {kT1, 11}, {kT2, 13}, {kT3, 14},
                  {kV0, 15}});
}
TMB_RESUMES(0x10ad08, 0x10ad28u);

// void attractiInitPrisonFleeSpots(_fleeSpotDat *spots): the junkyard's.
TMB_ROUTINE(0x10ada8, "attractiInitPrisonFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10adc4;
    if (call.from != kInfo && fleeSpotsBegin(call, 15, false, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    call.write<uint32_t>(spots, 0);
    call.write<uint32_t>(spots + 4, 0);
    call.write<uint32_t>(spots + 8, 2);
    call.write<uint8_t>(spots + 0x18, 2);
    fleeSpotsEnd(call, false,
                 {{kV1, 2}, {kA0, 1}, {kA1, 3}, {kA2, 4}, {kA3, 5}, {kT0, 6}, {kT1, 7}, {kT2, 8}, {kT3, 9}, {kT4, 10},
                  {kT5, 11}, {kT6, 12}, {kT7, 13}, {kV0, 14}});
}
TMB_RESUMES(0x10ada8, 0x10adc4u);

// void attractiInitRooftopFleeSpots(_fleeSpotDat *spots): 11 spots, spot i's +4 = i (spot 0's 0), spot 0's +0 0, +8
// and byte +0x18 2.
TMB_ROUTINE(0x10ae58, "attractiInitRooftopFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10ae74;
    if (call.from != kInfo && fleeSpotsBegin(call, 11, false, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10});
    call.write<uint32_t>(spots, 0);
    call.write<uint32_t>(spots + 4, 0);
    call.write<uint32_t>(spots + 8, 2);
    call.write<uint8_t>(spots + 0x18, 2);
    fleeSpotsEnd(call, false,
                 {{kV1, 2}, {kA0, 1}, {kA1, 3}, {kA2, 4}, {kA3, 5}, {kT0, 6}, {kT1, 7}, {kT2, 8}, {kT3, 9}, {kV0, 10}});
}
TMB_RESUMES(0x10ae58, 0x10ae74u);

// void attractiInitCityFleeSpots(_fleeSpotDat *spots): 11 spots, their +4 from spot 0 on; spot 0's +0 0.
TMB_ROUTINE(0x10aee8, "attractiInitCityFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10af08;
    if (call.from != kInfo && fleeSpotsBegin(call, 11, true, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 0, {9, 15, 12, 5, 11, 32, 34, 26, 37, 46, 44});
    call.write<uint32_t>(spots, 0);
    fleeSpotsEnd(call, true,
                 {{kV1, 9}, {kA0, 15}, {kA1, 12}, {kA2, 5}, {kA3, 32}, {kT0, 34}, {kT1, 26}, {kT2, 37}, {kT3, 46},
                  {kV0, 44}});
}
TMB_RESUMES(0x10aee8, 0x10af08u);

// void attractiInitLoopFleeSpots(_fleeSpotDat *spots): 11 spots, their +4 from spot 0 on (spot 0's 0); spot 0's +0 0.
TMB_ROUTINE(0x10af78, "attractiInitLoopFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10af98;
    if (call.from != kInfo && fleeSpotsBegin(call, 11, true, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 1, {7, 11, 16, 43, 50, 36, 31, 27, 24, 21});
    call.write<uint32_t>(spots, 0);
    call.write<uint32_t>(spots + 4, 0);
    fleeSpotsEnd(call, true,
                 {{kV1, 7}, {kA0, 16}, {kA1, 43}, {kA2, 50}, {kA3, 36}, {kT0, 31}, {kT1, 27}, {kT2, 24}, {kV0, 21}});
}
TMB_RESUMES(0x10af78, 0x10af98u);

// void attractiInitAlpineFleeSpots(_fleeSpotDat *spots): 11 spots, their +4 from spot 0 on; spot 0's +0 0.
TMB_ROUTINE(0x10b000, "attractiInitAlpineFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10b020;
    if (call.from != kInfo && fleeSpotsBegin(call, 11, true, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 0, {1, 2, 3, 9, 11, 22, 23, 25, 31, 33, 35});
    call.write<uint32_t>(spots, 0);
    fleeSpotsEnd(call, true,
                 {{kV1, 1}, {kA0, 2}, {kA1, 3}, {kA2, 9}, {kA3, 22}, {kT0, 23}, {kT1, 25}, {kT2, 31}, {kT3, 33},
                  {kV0, 35}});
}
TMB_RESUMES(0x10b000, 0x10b020u);

// void attractiInitDriveInFleeSpots(_fleeSpotDat *spots): 10 spots, their +4 from spot 0 on; spot 0's +0 0.
TMB_ROUTINE(0x10b090, "attractiInitDriveInFleeSpots__FP12_fleeSpotDat", calls, none)
{
    constexpr uint32_t kInfo = 0x10b0ac;
    if (call.from != kInfo && fleeSpotsBegin(call, 10, false, kInfo))
        return;
    const uint32_t spots = call.reg(kS0);
    fleeSpotsSet(call, spots, 0, {1, 36, 5, 19, 20, 13, 29, 47, 22, 39});
    call.write<uint32_t>(spots, 0);
    fleeSpotsEnd(call, false,
                 {{kV1, 1}, {kA0, 36}, {kA1, 5}, {kA2, 19}, {kA3, 20}, {kT0, 13}, {kT1, 29}, {kT2, 47}, {kT3, 22},
                  {kV0, 39}});
}
TMB_RESUMES(0x10b090, 0x10b0acu);

// void attractiInitLevelsFleeSpots(_fleeSpotDat *spots): no spots in use (+0x640), then the level's routine (the game's
// level at game + 0x1b3db0, through the original's jump table at 0x4e4b30; past it the default's), jumped to.
TMB_ROUTINE(0x10aa90, "attractiInitLevelsFleeSpots__FP12_fleeSpotDat", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kSuburb = 0x10abb0, kJunkyard = 0x10ac58, kFreeway = 0x10ad08, kPrison = 0x10ada8, kRooftop = 0x10ae58,
        kCity = 0x10aee8, kLoop = 0x10af78, kAlpine = 0x10b000, kDriveIn = 0x10b090, kDefault = 0x10b110
    };
    static constexpr uint32_t kByLevel[] = {kSuburb,  kJunkyard, kFreeway, kPrison,  kRooftop, kCity,    kLoop,
                                            kDefault, kAlpine,   kDefault, kDefault, kDefault, kDriveIn, kRooftop};
    constexpr uint32_t kTable = 0x4e4b30, kLevels = sizeof(kByLevel) / sizeof(kByLevel[0]);
    const uint32_t spots = call.reg(a0);
    call.move(a1, a0);
    call.write<uint32_t>(spots + kFleeSpotsUsed, 0);
    const uint32_t level = call.read<uint32_t>(call.read<uint32_t>(sym::game) + 0x1b3db0);
    uint32_t routine = kDefault;
    if (level < kLevels)
    {
        call.leave(v0, kTable);
        call.leave(v1, kTable + (level << 2));
        routine = kByLevel[level];
    }
    else
    {
        call.leave(v0, kTable & 0xffff0000u);
        call.leave(v1, 0);
    }
    call.leave(a0, spots);
    call.jumpGuest(routine);
}

// int attractiInitLevelsGroups(GroupDat *groups): the level's group routine (the game's level at game + 0x1b3db0,
// through the original's jump table at 0x4e4a70; past it the default's), called; its count left in v0.
TMB_ROUTINE(0x10a028, "attractiInitLevelsGroups__FP8GroupDat", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, ra = 31
    };
    struct Level
    {
        uint32_t init, back; // the routine, the original's return address after it
    };
    static constexpr Level kSuburb{0x10a568, 0x10a070}, kJunkyard{0x10a570, 0x10a080}, kFreeway{0x10a578, 0x10a090},
        kPrison{0x10a580, 0x10a0a0}, kRooftop{0x10a590, 0x10a0b0}, kCity{0x10a598, 0x10a0c0},
        kLoop{0x10a5a0, 0x10a0d0}, kAlpine{0x10a5a8, 0x10a0e0}, kDriveIn{0x10a5b0, 0x10a0f0},
        kStadium{0x10a5b8, 0x10a100}, kRoofboss{0x10a588, 0x10a110}, kDefault{0x10a5c0, 0x10a120};
    static constexpr Level kByLevel[] = {kSuburb,  kJunkyard, kFreeway, kPrison,  kRooftop, kCity,    kLoop,
                                         kDefault, kAlpine,   kDefault, kDefault, kDefault, kDriveIn, kRooftop,
                                         kStadium, kDefault,  kDefault, kDefault, kDefault, kDefault, kRoofboss};
    constexpr uint32_t kTable = 0x4e4a70, kLevels = sizeof(kByLevel) / sizeof(kByLevel[0]);
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.move(a1, a0);
        const uint32_t level = call.read<uint32_t>(call.read<uint32_t>(sym::game) + 0x1b3db0);
        Level routine = kDefault;
        if (level < kLevels)
        {
            call.leave(v0, kTable);
            call.leave(v1, kTable + (level << 2));
            routine = kByLevel[level];
        }
        else
        {
            call.leave(v0, kTable & 0xffff0000u);
            call.leave(v1, 0);
        }
        call.move(a0, a1);
        if (call.callGuest(8, routine.init, routine.back))
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x10a028, 0x10a070u, 0x10a080u, 0x10a090u, 0x10a0a0u, 0x10a0b0u, 0x10a0c0u, 0x10a0d0u, 0x10a0e0u, 0x10a0f0u,
            0x10a100u, 0x10a110u, 0x10a120u);
