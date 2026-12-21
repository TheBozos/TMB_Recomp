// TMB decompilation: attracti, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/FleeSpot.h"
#include "records/AttractPoint.h"
#include "records/AttractGroup.h"
#include "records/StartPoint.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::FleeSpot;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::StartPoint;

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
        const int32_t pointHalf = first(point);
        call.leave(a0, point);
        call.leave(v1, count);
        call.leave(v0, static_cast<uint32_t>(pointHalf));
        if (pointHalf < 0)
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
    const uint32_t fleeSpotDat = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 15);
    call.write<uint32_t>(fleeSpotDat + kFleeSpotsUsed, 15);
    call.jumpGuest(kInitFleeSpotInfo);
}

// void attractiInitFleeSpotInfo(_fleeSpotDat *spots): each of the 50 spots cleared: +0 to 0, +4 to -1, the words
// +0x14 down to +8 to -1, the bytes +0x1f down to +0x18 to 0xff. Registers as the original keeps them: v1 the spot at
// its head (a2 the next one inside it), a1 the spot + 0x18 while the words are set (-1 after), a3 -1, v0 the word or
// byte being set, v1 what is left of them.
TMB_ROUTINE(0x10ab20, "attractiInitFleeSpotInfo__FP12_fleeSpotDat", calls, none)
{
    const uint32_t fleeSpotDat = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kSpot = 0x10ab30, kWords = 0x10ab50, kBytes = 0x10ab78
    };
    const uint32_t spots = fleeSpotDat;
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
    const auto keep = [&](uint32_t wordsAt) {
        call.leave(v0, at);
        call.leave(v1, static_cast<uint32_t>(left));
        call.leave(a1, wordsAt);
        call.leave(a2, index + 1);
    };
    for (;;)
    {
        const uint32_t spot = spots + index * kFleeSpotSize;
        // type: spot FleeSpot
        if (step == 0)
        {
            as<FleeSpot>(spot)->word0 = 0;
            as<FleeSpot>(spot)->index = 0xffffffffu;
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
    const RegVar shiftCursor{call, a1}; // a1, role 2
    const RegVar toOffset{call, a3}; // a3, role 1
    const RegVar shiftIndex{call, t0}; // t0, role 2
    const RegVar beforeIndex{call, t1}; // t1, role 2
    const RegVar valueIndex{call, t2}; // t2, role 2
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
                beforeIndex = static_cast<uint32_t>(i);
            if (entry == value)
                valueIndex = static_cast<uint32_t>(i);
            ++i;
            call.leave(t0, static_cast<uint32_t>(i));
            call.leave(a1, list + static_cast<uint32_t>(i) * 4);
            call.leave(v0, i < kCount);
            if (i >= kCount)
                break;
            if (call.checkpoint(32, kFind))
                return;
        }
        const int32_t to = static_cast<int32_t>(beforeIndex), from = static_cast<int32_t>(valueIndex);
        call.leave(v0, to < from);
        shiftIndex = static_cast<uint32_t>(from);
        if (to >= from)
            return;
        toOffset = static_cast<uint32_t>(to) << 2;
        shiftCursor = list + (static_cast<uint32_t>(from) << 2);
    }
    // The entries from `before`'s index up to `value`'s, moved up one (from the top).
    const int32_t to = static_cast<int32_t>(beforeIndex);
    for (;;)
    {
        const uint32_t slot = shiftCursor;
        const uint32_t moved = call.read<uint32_t>(slot - 4);
        call.leave(v0, moved);
        const int32_t i = static_cast<int32_t>(shiftIndex) - 1;
        call.leave(t0, static_cast<uint32_t>(i));
        call.leave(v1, to < i);
        call.write<uint32_t>(slot, moved);
        call.leave(a1, slot - 4);
        if (to >= i)
            break;
        if (call.checkpoint(32, kShift))
            return;
    }
    call.leave(v0, toOffset + list);
    element<&TheGame::groupIndirection>(call.reg(v0)) = static_cast<uint32_t>(value);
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
    const RegVar groupOffset{call, v1}; // v1, role 1
    const RegVar ownByteAt{call, a0}; // a0, role 1
    const RegVar pathPointAt{call, a2}; // a2, role 1
    const RegVar groupIndex{call, a3}; // a3, role 1
    const RegVar spillRun{call, t0}; // t0, role 1
    const RegVar clearRun{call, t1}; // t1, role 1
    const RegVar fillRun{call, t2}; // t2, role 1
    const RegVar nextGroup{call, t3}; // t3, role 1
    const RegVar groupTable{call, t6}; // t6, role 1
    auto *ctx = call.ctx;
    int32_t group = 0, slot = 0;
    bool inSlots = false;
    switch (call.from)
    {
    case 0:
        groupTable.setFull(call.reg64(a0));
        groupIndex = 0;
        call.leave(t5, kGroupSize);
        call.leave(t4, 0xffffffffu);
        groupOffset.setFull(bozo::mult(ctx->hi, ctx->lo, 0, kGroupSize));
        break;
    case kGroup:
        group = static_cast<int32_t>(groupIndex);
        break;
    case kSlot:
        group = static_cast<int32_t>(groupIndex);
        slot = static_cast<int32_t>(call.reg(a1));
        inSlots = true;
        break;
    default:
        return;
    }
    const uint32_t groups = groupTable;
    for (;;)
    {
        const uint32_t base = groupOffset + groups;
        // type: base AttractGroup
        if (!inSlots)
        {
            slot = 0;
            call.leave(a1, 0);
            nextGroup = static_cast<uint32_t>(group + 1);
            call.leave(v0, base);
            as<AttractGroup>(base)->maxBeadRange = 0;
            fillRun = base + 0xb0;
            as<AttractGroup>(base)->rotation = 0;
            clearRun = base + 0xf8;
            spillRun = base + 0x188;
            pathPointAt = base + 0x20;
            ownByteAt = base + 0x140;
        }
        else
            inSlots = false;
        for (;;)
        {
            const uint32_t j = static_cast<uint32_t>(slot), own = ownByteAt;
            {
                // type: a2 AttractGroup 0x20
                element<&AttractGroup::pathPoint>(pathPointAt) = std::bit_cast<int16_t>(static_cast<uint16_t>(0xffff));
                call.write<uint8_t>(fillRun + j, 0xff);
                const uint32_t runByteAt = clearRun + j;
                call.write<uint8_t>(runByteAt, 0);
                const uint32_t runByteAt2 = spillRun + j;
                call.write<uint8_t>(own, 0);
                const uint32_t halfwordAt = pathPointAt + 2;
                call.write<uint8_t>(runByteAt2, 0);
                call.leave(v0, runByteAt2);
                call.leave(v1, runByteAt);
                call.leave(a2, halfwordAt);
            }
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
        group = static_cast<int32_t>(nextGroup);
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
    uint32_t low;
    uint32_t depth;
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGroupInfo = 0x10a640, kSetFVector = 0x1dc008, kInfo = 0x10a5d4, kSet = 0x10a5ec
    };
    constexpr uint32_t kLow = 0xc69c4000 /* -20000f */ /* -20000.0 */, kHigh = 0x471c4000 /* 40000f */ /* 40000.0 */;
    constexpr uint32_t kMinus1000 = 0xc47a0000, k300 = 0x43960000;
    const RegVar groupData{call, s0}; // s0, role 1
    uint32_t attractGroup = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &defaultBeadRange = f[0]; // f0, role 3
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        groupData.setFull(call.reg64(a0));
        attractGroup = groupData;
        if (call.callGuest(8, kGroupInfo, kInfo))
            return;
        [[fallthrough]];
    case kInfo:
        low = kLow;
        f[12] = low;
        call.move(a0, s0);
        call.leave(at, kMinus1000);
        f[14] = kMinus1000;
        f[13] = low;
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
    {
        const uint32_t groups = attractGroup;
        depth = kHigh;
        f[1] = depth;
        call.leave(v0, 1);
        call.leave(at, k300);
        defaultBeadRange = k300;
        as<AttractGroup>(groups)->depth = depth;
        as<AttractGroup>(groups)->maxBeadRange = defaultBeadRange;
        as<AttractGroup>(groups)->tailFlags[7] = 0;
        as<AttractGroup>(groups)->width = depth;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    as<FleeSpot>(spots)->index = 0;
    as<FleeSpot>(spots)->links[0] = 2;
    as<FleeSpot>(spots)->linkBytes[0] = 2;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    as<FleeSpot>(spots)->word0 = 0;
    as<FleeSpot>(spots)->index = 0;
    as<FleeSpot>(spots)->links[0] = 2;
    as<FleeSpot>(spots)->linkBytes[0] = 2;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15});
    as<FleeSpot>(spots)->linkBytes[0] = 2;
    as<FleeSpot>(spots)->word0 = 0;
    as<FleeSpot>(spots)->index = 0;
    as<FleeSpot>(spots)->links[0] = 2;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14});
    as<FleeSpot>(spots)->word0 = 0;
    as<FleeSpot>(spots)->index = 0;
    as<FleeSpot>(spots)->links[0] = 2;
    as<FleeSpot>(spots)->linkBytes[0] = 2;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {1, 2, 3, 4, 5, 6, 7, 8, 9, 10});
    as<FleeSpot>(spots)->word0 = 0;
    as<FleeSpot>(spots)->index = 0;
    as<FleeSpot>(spots)->links[0] = 2;
    as<FleeSpot>(spots)->linkBytes[0] = 2;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 0, {9, 15, 12, 5, 11, 32, 34, 26, 37, 46, 44});
    as<FleeSpot>(spots)->word0 = 0;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 1, {7, 11, 16, 43, 50, 36, 31, 27, 24, 21});
    as<FleeSpot>(spots)->word0 = 0;
    as<FleeSpot>(spots)->index = 0;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 0, {1, 2, 3, 9, 11, 22, 23, 25, 31, 33, 35});
    as<FleeSpot>(spots)->word0 = 0;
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
    // type: spots FleeSpot
    fleeSpotsSet(call, spots, 0, {1, 36, 5, 19, 20, 13, 29, 47, 22, 39});
    as<FleeSpot>(spots)->word0 = 0;
    fleeSpotsEnd(call, false,
                 {{kV1, 1}, {kA0, 36}, {kA1, 5}, {kA2, 19}, {kA3, 20}, {kT0, 13}, {kT1, 29}, {kT2, 47}, {kT3, 22},
                  {kV0, 39}});
}
TMB_RESUMES(0x10b090, 0x10b0acu);

// void attractiInitLevelsFleeSpots(_fleeSpotDat *spots): no spots in use (+0x640), then the level's routine (the game's
// level at game + 0x1b3db0, through the original's jump table at 0x4e4b30; past it the default's), jumped to.
TMB_ROUTINE(0x10aa90, "attractiInitLevelsFleeSpots__FP12_fleeSpotDat", calls, none)
{
    const uint32_t fleeSpotDat = call.arg(0);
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
    const uint32_t spots = fleeSpotDat;
    call.move(a1, a0);
    call.write<uint32_t>(spots + kFleeSpotsUsed, 0);
    const uint32_t level = call.read<uint32_t>(sdata->game + 0x1b3db0);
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
    call.jumpGuest(routine, {argIn(a0, spots)});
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
        const uint32_t level = call.read<uint32_t>(sdata->game + 0x1b3db0);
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
// void attractiReadPointsFromDisk(void): loads the attract-mode points of the level (game +0x1b3db0, 21 when past 21)
// from its dbFilenames name (32 bytes each; strcpy-like 0x21dcd0 to sp) into 0x900000 (0x1c21d0), printing
// "attractiReadPointsFromDisk: reading file %s". The file's parts are copied (memcpy-like 0x21d008) into the game:
// 0x3c00 bytes of points to +0x155290 + 0x260 (their words at +0x3e4c step 32 cleared, 480 of them), 0xc0 bytes of
// start points to +0x155290 + 0x3e60 (the u16 at +2 of each of 48 cleared), duplicate starts removed (attractiCount
// StartPoints; a repeated id shifts the rest down, the last becoming -1), 0x2580 bytes of groups to +0x1591b0 + 0x260
// (their words at +0x256c step 32 cleared, 300), 0xc0 bytes to +0x1591b0 + 0x27e0 (48 halfword pairs: the first set
// to -1 from 50 on (never), the second cleared) and 0x7080 bytes to +0x15ba50; then attractiCheckGroups(+0x15ba50).
TMB_ROUTINE(0x109bb0, "attractiReadPointsFromDisk__Fv", calls, none)
{
    uint64_t laterStartId;
    uint32_t level;
    uint32_t pointsBase;
    uint32_t levelBelow22;
    uint64_t startId;
    uint32_t startsLeft;
    uint32_t shiftLeft;
    uint32_t pairsLeft;
    uint32_t groupsBase;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractiCountStartPoints = 0x109ff0, kAttractiCheckGroups = 0x10a130, kReadFile1c21d0 = 0x1c21d0, kMemcpy21d008 = 0x21d008, kPrintf21d1c8 = 0x21d1c8, kStrcpy21dcd0 = 0x21dcd0, kAfterName = 0x109c34, kAfterRead = 0x109c44, kAfterReport = 0x109c54, kAfterCopyPoints = 0x109c64, kAfterCopyStarts = 0x109ca0, kAfterAttractiCountStartPoints1 = 0x109cd4, kAfterAttractiCountStartPoints2 = 0x109d90, kAfterCopyGroups = 0x109da4, kAfterCopyGroupIndex = 0x109ddc, kAfterCopyGroupData = 0x109e18, kAfterAttractiCheckGroups = 0x109e20, kClearPoint = 0x109c70, kClearStart = 0x109cb0, kShiftStart = 0x109d30, kCompareStart = 0x109d08, kNextStart = 0x109cf0, kClearGroup = 0x109db0, kResetIndex = 0x109de8
    };
    const RegVar groupIndexTable{call, s4}; // s4, role 1
    const RegVar startEntryAt{call, v0}; // v0, role 7
    const RegVar moveOffset{call, v0}; // v0, role 11
    const RegVar pairInTable{call, v0}; // v0, role 17
    const RegVar candidateOffset{call, v1}; // v1, role 8
    const RegVar groupPointAt{call, v1}; // v1, role 14
    const RegVar moveIndex{call, a0}; // a0, role 10
    const RegVar indexCursor{call, a0}; // a0, role 16
    const RegVar fileNames{call, a1}; // a1, role 1
    const RegVar pointsLeft{call, a1}; // a1, role 7,8
    const RegVar entriesLeft{call, a1}; // a1, role 10,11
    const RegVar outerIndex{call, a1}; // a1, role 13
    const RegVar nextCandidate{call, a1}; // a1, role 15
    const RegVar groupPointsLeft{call, a1}; // a1, role 19,20
    const RegVar pairIndex{call, a1}; // a1, role 22
    const RegVar levelIndex{call, a2}; // a2, role 2
    const RegVar candidate{call, a2}; // a2, role 10,11,12
    const RegVar candidateInRange{call, a3}; // a3, role 8,10
    const RegVar startCount{call, t0}; // t0, role 8
    const RegVar laterIndex{call, t1}; // t1, role 7
    const RegVar outerOffset{call, t2}; // t2, role 7
    const RegVar noStartId{call, t3}; // t3, role 7
    const RegVar lastStartIndex{call, t4}; // t4, role 7
    const RegVar pointsTable{call, s0}; // s0, role 1
    const RegVar groupIndexSource{call, s0}; // s0, role 4
    const RegVar pointsDestination{call, s1}; // s1, role 1
    const RegVar groupDataSource{call, s1}; // s1, role 2
    const RegVar startTable{call, s2}; // s2, role 1
    const RegVar groupsDestination{call, s3}; // s3, role 1
    const RegVar groupDataAt{call, s5}; // s5, role 1
    uint32_t startPoints = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t groupsAtSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s0, 0x20}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterName:
        goto afterName;
    case kAfterRead:
        goto afterRead;
    case kAfterReport:
        goto afterReport;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kClearPoint:
        goto clearPoint;
    case kAfterCopyStarts:
        goto afterCopyStarts;
    case kClearStart:
        goto clearStart;
    case kAfterAttractiCountStartPoints1:
        goto afterAttractiCountStartPoints1;
    case kNextStart:
        goto nextStart;
    case kCompareStart:
        goto compareStart;
    case kShiftStart:
        goto shiftStart;
    case kAfterAttractiCountStartPoints2:
        goto afterAttractiCountStartPoints2;
    case kAfterCopyGroups:
        goto afterCopyGroups;
    case kClearGroup:
        goto clearGroup;
    case kAfterCopyGroupIndex:
        goto afterCopyGroupIndex;
    case kResetIndex:
        goto resetIndex;
    case kAfterCopyGroupData:
        goto afterCopyGroupData;
    case kAfterAttractiCheckGroups:
        goto afterAttractiCheckGroups;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x20}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x80}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        groupsBase = game + 0x1591b0u;
        const uint32_t groupData = game + 0x15ba50u;
        level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        // dbFilenames_attracti;
        const uint32_t groupIndex = groupsBase + 0x27e0;
        levelBelow22 = static_cast<int64_t>(wide(level)) < 22;
        pointsBase = game + 0x155290u;
        call.leave(v0, levelBelow22);
        call.leave(v1, groupsBase);
        call.leave64(a0, 0x15ba50ull);
        fileNames = sym::dbFilenames_attracti.address;
        call.leave(a2, 0x15);
        call.leave64(a3, 0x155290ull);
        call.leave(t0, level);
        pointsTable = pointsBase;
        groupIndexTable = groupIndex;
        groupDataAt = groupData;
    }
    if (wide(levelBelow22) != 0)
        levelIndex.setFull(wide(level));
    {
        const uint32_t groupsAt = groupsBase + 0x260;
        const uint32_t entryOffset = levelIndex << 5;
        const uint64_t destination = call.reg64(sp);
        const uint32_t source = entryOffset + fileNames;
        const uint32_t pointsAt = pointsBase + 0x260;
        call.leave64(a0, destination);
        call.leave(a1, source);
        call.leave(a2, entryOffset);
        pointsDestination = pointsAt;
        groupsDestination = groupsAt;
        groupsAtSaved = groupsDestination;
    }
    if (call.callGuest(8, kStrcpy21dcd0, kAfterName)) return;
afterName:
    startTable = pointsTable + 0x3e60;
    startPoints = startTable;
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x900000)})) return;
afterRead:
    {
        const uint64_t fileNameAt = call.reg64(sp);
        if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, 0x4e4a30u), argIn64(a1, fileNameAt)})) return;
    }
afterReport:
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints, {argIn64(a0, pointsDestination.full()), argIn(a1, 0x900000), argIn(a2, 0x3c00)})) return;
afterCopyPoints:
    call.leave(s0, pointsTable + 0x3e4c);
    pointsLeft = 0x1df;
    while (true)
    {
clearPoint:
        // type: s0 AttractPoint 0xc
        as<AttractPoint>(call.reg(s0) - 0xc)->occupants = 0;
        pointsLeft = pointsLeft - 0x1;
        call.leave(s0, call.reg(s0) - 0x20);
        if (static_cast<int64_t>(pointsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearPoint)) return;
    }
    {
        const uint64_t destination2 = startTable.full();
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyStarts, {argIn64(a0, destination2), argIn64(a1, 0x903c00ull), argIn(a2, 0xc0)})) return;
    }
afterCopyStarts:
    {
        const uint32_t lastStartEntryAt = startPoints + 0xbe;
        startEntryAt = lastStartEntryAt;
        entriesLeft = 0x2f;
        groupIndexSource.setFull(0x906240ull);
    }
    while (true)
    {
clearStart:
        // type: v0 StartPoint 0xbe
        element<&StartPoint::entries>(startEntryAt - 0x2).taken = 0;
        entriesLeft = entriesLeft - 0x1;
        call.leave(v0, startEntryAt - 0x4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearStart)) return;
    }
    if (call.callGuest(8, kAttractiCountStartPoints, kAfterAttractiCountStartPoints1, {argIn64(a0, startTable.full())})) return;
afterAttractiCountStartPoints1:
    startCount.setFull(call.reg64(v0));
    outerIndex = 0;
    if (static_cast<int64_t>(startCount.full()) <= 0)
        goto countStarts;
    lastStartIndex = 0x2f;
    noStartId = 0xffffffff;
    laterIndex = outerIndex + 1;
nextStart:
    candidateInRange = static_cast<int64_t>(laterIndex.full()) < static_cast<int64_t>(startCount.full());
    candidate.setFull(call.reg64(t1));
    if (candidateInRange.full() == 0)
        goto startDone;
    outerOffset = outerIndex << 2;
    candidateOffset = candidate << 2;
compareStart:
    {
        const uint32_t startPoint3 = outerOffset + startPoints;
        const uint32_t startPoint = candidateOffset + startPoints;
        // type: startPoint StartPoint
        // type: startPoint3 StartPoint
        laterStartId = static_cast<uint64_t>(static_cast<int16_t>(as<StartPoint>(startPoint3)->entries[0].point));
        startId = static_cast<uint64_t>(static_cast<int16_t>(as<StartPoint>(startPoint)->entries[0].point));
        call.leave64(v0, startId);
        call.leave(v1, startPoint);
        call.leave(a0, startPoint3);
    }
    {
        const bool c = laterStartId != startId;
        call.leave(a1, candidate + 1);
        if (c)
            goto different;
    }
    moveIndex.setFull(candidate.full());
    if (candidateInRange.full() != 0)
    {
        nextCandidate = candidate + 1;
        while (true)
        {
    shiftStart:
            moveOffset = moveIndex << 2;
            if (moveIndex.full() == lastStartIndex.full())
            {
                as<StartPoint>(startPoints)->entries[47].point = noStartId;
            }
            else
            {
                const uint32_t startPoint2 = moveOffset + startPoints;
                // type: startPoint2 StartPoint
                const uint32_t nextStartId = as<StartPoint>(startPoint2)->entries[1].point;
                as<StartPoint>(startPoint2)->entries[0].point = nextStartId;
                call.leave(v1, nextStartId);
            }
            {
                const uint32_t startPlusOne = moveIndex + 1;
                startsLeft = static_cast<int64_t>(wide(startPlusOne)) < static_cast<int64_t>(startCount.full());
                const uint64_t nextCandidateWide = nextCandidate.full();
                call.leave(v0, startsLeft);
                call.leave(a0, startPlusOne);
                candidate.setFull(nextCandidateWide);
            }
            if (wide(startsLeft) == 0)
                break;
            if (call.checkpoint(32, kShiftStart)) return;
        }
        call.leave(a3, static_cast<int64_t>(candidate.full()) < static_cast<int64_t>(startCount.full()));
        goto nextCompare;
    }
different:
    {
        const uint64_t nextCandidateWide2 = nextCandidate.full();
        const uint32_t inBounds = static_cast<int64_t>(nextCandidateWide2) < static_cast<int64_t>(startCount.full());
        candidate.setFull(nextCandidateWide2);
        candidateInRange = inBounds;
    }
nextCompare:
    call.leave(v1, candidate << 2);
    if (candidateInRange.full() != 0)
    {
        if (call.checkpoint(32, kCompareStart)) return;
        goto compareStart;
    }
startDone:
    {
        const uint64_t shiftIndex = laterIndex.full();
        shiftLeft = static_cast<int64_t>(shiftIndex) < static_cast<int64_t>(startCount.full());
        const uint32_t nextShift = static_cast<uint32_t>(shiftIndex) + 1;
        call.leave(v0, shiftLeft);
        call.leave64(a1, shiftIndex);
        call.leave(t1, nextShift);
    }
    if (wide(shiftLeft) != 0)
    {
        if (call.checkpoint(32, kNextStart)) return;
        goto nextStart;
    }
countStarts:
    call.move(a0, s2);
    groupDataSource = groupIndexSource + 0xc0;
    if (call.callGuest(8, kAttractiCountStartPoints, kAfterAttractiCountStartPoints2)) return;
afterAttractiCountStartPoints2:
    {
        const uint64_t destination3 = groupsDestination.full();
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroups, {argIn64(a0, destination3), argIn64(a1, 0x903cc0ull), argIn(a2, 0x2580)})) return;
    }
afterCopyGroups:
    groupPointAt = groupsAtSaved + 0x256c;
    groupPointsLeft = 0x12b;
    while (true)
    {
clearGroup:
        // type: v1 AttractPoint 0xc
        as<AttractPoint>(groupPointAt - 0xc)->occupants = 0;
        groupPointsLeft = groupPointsLeft - 0x1;
        call.leave(v1, groupPointAt - 0x20);
        if (static_cast<int64_t>(groupPointsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearGroup)) return;
    }
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroupIndex, {argIn64(a1, groupIndexSource.full()), argIn64(a0, groupIndexTable.full()), argIn(a2, 0xc0)})) return;
afterCopyGroupIndex:
    call.leave(v1, 0xffffffff);
    indexCursor.setFull(groupIndexTable.full());
    pairIndex = 0;
    while (true)
    {
resetIndex:
        pairInTable = static_cast<int64_t>(pairIndex.full()) < 50;
        if (pairInTable.full() == 0)
        {
            call.write<uint16_t>(indexCursor, call.reg(v1));
        }
        {
            call.write<uint16_t>(indexCursor + 2, 0);
            const uint32_t nextPair = pairIndex + 1;
            pairsLeft = static_cast<int64_t>(wide(nextPair)) < 48;
            const uint32_t nextWordAt = indexCursor + 4;
            call.leave(v0, pairsLeft);
            call.leave(a0, nextWordAt);
            call.leave(a1, nextPair);
        }
        if (wide(pairsLeft) == 0)
            break;
        if (call.checkpoint(32, kResetIndex)) return;
    }
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroupData, {argIn64(a1, groupDataSource.full()), argIn64(a0, groupDataAt.full()), argIn(a2, 0x7080)})) return;
afterCopyGroupData:
    if (call.callGuest(8, kAttractiCheckGroups, kAfterAttractiCheckGroups, {argIn64(a0, groupDataAt.full())})) return;
afterAttractiCheckGroups:
    return finish();
}
TMB_RESUMES(0x109bb0, 0x109c34u, 0x109c44u, 0x109c54u, 0x109c64u, 0x109c70u, 0x109ca0u, 0x109cb0u, 0x109cd4u, 0x109cf0u, 0x109d08u, 0x109d30u, 0x109d90u, 0x109da4u, 0x109db0u, 0x109ddcu, 0x109de8u, 0x109e18u, 0x109e20u);
TMB_WAITS(0x109bb0);

// void attractiWritePointsToDisk(void): the reverse of attractiReadPointsFromDisk: the level's file name is built
// in sp and the game's points (+0x155290 + 0x260, 0x3c00 bytes), start points (+0x3e60, 0xc0, then their u16 at +2
// cleared in the game), groups (+0x1591b0 + 0x260, 0x2580), group index (+0x27e0, 0xc0; its u16 at +2 cleared) and
// group data (+0x15ba50, 0x7080) are packed at 0x900000 (memcpy-like 0x21d008) and written (fileWritef(name,
// 0x900000, 0xd300 bytes)).
TMB_ROUTINE(0x109e48, "attractiWritePointsToDisk__Fv", calls, none)
{
    uint32_t level;
    uint32_t levelBelow22;
    uint32_t groupsBase;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileWritef = 0x1c2480, kMemcpy21d008 = 0x21d008, kStrcpy21dcd0 = 0x21dcd0, kAfterName = 0x109ec4, kAfterCopyPoints = 0x109ed8, kAfterCopyStarts = 0x109f10, kAfterCopyGroups = 0x109f28, kAfterCopyGroupIndex = 0x109f70, kAfterCopyGroupData = 0x109f80, kAfterFileWritef = 0x109f98, kClearStart = 0x109ee0, kClearIndex = 0x109f40
    };
    const RegVar indexCursor{call, v0}; // v0, role 6
    const RegVar entriesLeft{call, v1}; // v1, role 4,5,8,9
    const RegVar fileNames{call, a1}; // a1, role 1
    const RegVar levelIndex{call, a2}; // a2, role 2
    const RegVar pointsSource{call, s0}; // s0, role 1
    const RegVar startCursor{call, s0}; // s0, role 2,3
    const RegVar groupDataDest{call, s0}; // s0, role 4
    const RegVar startsSource{call, s1}; // s1, role 1
    const RegVar writeBuffer{call, s1}; // s1, role 2
    const RegVar groupIndexDest{call, s1}; // s1, role 3
    const RegVar groupDataOut{call, s1}; // s1, role 4
    const RegVar groupIndexSource{call, s3}; // s3, role 1
    uint32_t groupIndexSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x80, {{s0, 0x20}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterName:
        goto afterName;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kClearStart:
        goto clearStart;
    case kAfterCopyStarts:
        goto afterCopyStarts;
    case kAfterCopyGroups:
        goto afterCopyGroups;
    case kClearIndex:
        goto clearIndex;
    case kAfterCopyGroupIndex:
        goto afterCopyGroupIndex;
    case kAfterCopyGroupData:
        goto afterCopyGroupData;
    case kAfterFileWritef:
        goto afterFileWritef;
    default:
        return;
    }
    call.open64(0x80, {{s0, 0x20}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x70}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        groupsBase = game + 0x1591b0u;
        level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        const uint32_t groupData = game + 0x15ba50u;
        // dbFilenames_attracti;
        levelBelow22 = static_cast<int64_t>(wide(level)) < 22;
        const uint32_t pointsBase = game + 0x155290u;
        call.leave(v0, levelBelow22);
        call.leave(v1, groupsBase);
        call.leave64(a0, 0x15ba50ull);
        fileNames = sym::dbFilenames_attracti.address;
        call.leave(a2, 0x15);
        call.leave64(a3, 0x155290ull);
        call.leave(t0, level);
        pointsSource = pointsBase;
        call.leave(s4, groupData);
    }
    if (wide(levelBelow22) != 0)
        levelIndex.setFull(wide(level));
    {
        const uint32_t groupIndex = groupsBase + 0x27e0;
        const uint32_t entryOffset = levelIndex << 5;
        const uint32_t groups = groupsBase + 0x260;
        const uint32_t source = entryOffset + fileNames;
        const uint64_t destination = call.reg64(sp);
        call.leave64(a0, destination);
        call.leave(a1, source);
        call.leave(a2, entryOffset);
        call.leave(s2, groups);
        groupIndexSource = groupIndex;
        groupIndexSaved = groupIndexSource;
    }
    if (call.callGuest(8, kStrcpy21dcd0, kAfterName)) return;
afterName:
    startsSource = pointsSource + 0x3e60;
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints, {argIn(a1, pointsSource + 0x260), argIn(a0, 0x900000), argIn(a2, 0x3c00)})) return;
afterCopyPoints:
    startCursor = pointsSource + 0x3f1e;
    entriesLeft = 0x2f;
    while (true)
    {
clearStart:
        // type: s0 StartPoint 0xbe
        element<&StartPoint::entries>(startCursor - 0x2).taken = 0;
        entriesLeft = entriesLeft - 0x1;
        startCursor = startCursor - 0x4;
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearStart)) return;
    }
    {
        const uint64_t source2 = startsSource.full();
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyStarts, {argIn64(a0, 0x903c00ull), argIn64(a1, source2), argIn(a2, 0xc0)})) return;
    }
afterCopyStarts:
    {
        const uint64_t source3 = call.reg64(s2);
        call.leave64(a0, 0x903cc0ull);
        call.leave64(a1, source3);
        call.leave(a2, 0x2580);
        writeBuffer = 0x900000;
    }
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroups)) return;
afterCopyGroups:
    {
        const uint64_t groupIndexDestAt = writeBuffer.full() | 0x6240ull;
        const uint32_t lastIndexEntryAt = groupIndexSaved + 0xbe;
        indexCursor = lastIndexEntryAt;
        entriesLeft = 0x2f;
        groupDataDest.setFull(0x906300ull);
        groupIndexDest.setFull(groupIndexDestAt);
    }
    while (true)
    {
clearIndex:
        call.write<uint16_t>(indexCursor, 0);
        entriesLeft = entriesLeft - 0x1;
        call.leave(v0, indexCursor - 0x4);
        if (static_cast<int64_t>(entriesLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearIndex)) return;
    }
    call.move(a0, s1);
    call.move(a1, s3);
    call.leave(a2, 0xc0);
    groupDataOut.setFull(call.reg64(s0));
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroupIndex)) return;
afterCopyGroupIndex:
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyGroupData, {argIn64(a1, call.reg64(s4)), argIn64(a0, groupDataOut.full()), argIn(a2, 0x7080)})) return;
afterCopyGroupData:
    {
        const uint64_t name = call.reg64(sp);
        const uint32_t size = groupDataOut + 0xff707080u;
        if (call.callGuest(8, kFileWritef, kAfterFileWritef, {argIn64(a0, name), argIn(a1, 0x900000), argIn(a2, size)})) return;
    }
afterFileWritef:
    return finish();
}
TMB_RESUMES(0x109e48, 0x109ec4u, 0x109ed8u, 0x109ee0u, 0x109f10u, 0x109f28u, 0x109f40u, 0x109f70u, 0x109f80u, 0x109f98u);
TMB_WAITS(0x109e48);

// void attractiCheckGroups(GroupDat *group): compares the group's first point (x +0, y +4, z +8, +0x10) with the
// level's expected one (game +0x1b3db0, table 0x4e4ad0 for levels 0..13), e.g. (-4200, -65, 50, 1290) for level 0;
// only the comparisons (the FPU condition) remain, nothing is written.
TMB_ROUTINE(0x10a130, "attractiCheckGroups__FP8GroupDat", calls, none)
{
    uint32_t x;
    uint32_t cminus4200;
    uint32_t y;
    uint32_t z;
    uint32_t width;
    uint32_t c1290;
    uint32_t x2;
    uint32_t cminus835;
    uint32_t y2;
    uint32_t z2;
    uint32_t width2;
    uint32_t c395;
    uint32_t x3;
    uint32_t cminus1500;
    uint32_t y3;
    uint32_t cminus3740;
    uint32_t z3;
    uint32_t width3;
    uint32_t x4;
    uint32_t y4;
    uint32_t c2300;
    uint32_t z4;
    uint32_t width4;
    uint32_t x5;
    uint32_t cminus1075;
    uint32_t y5;
    uint32_t c1177;
    uint32_t z5;
    uint32_t width5;
    uint32_t x6;
    uint32_t cminus15002;
    uint32_t y6;
    uint32_t c2250;
    uint32_t z6;
    uint32_t width6;
    uint32_t x7;
    uint32_t y7;
    uint32_t z7;
    uint32_t width7;
    uint32_t c425;
    uint32_t x8;
    uint32_t y8;
    uint32_t z8;
    uint32_t width8;
    uint32_t x9;
    uint32_t y9;
    uint32_t z9;
    uint32_t width9;
    uint32_t attractiCheckGroupsJumps;
    uint32_t levelBelow14;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    const RegVar jumpTablePage{call, v0}; // v0, role 1
    const RegVar currentGroup{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &expected = f[0]; // f0
    uint32_t &actual = f[1]; // f1
    {
        const uint32_t game = sdata->game;
        const uint64_t attractGroup = call.reg64(a0);
        const uint32_t gameHi = game + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        levelBelow14 = wide(level) < 0xeull;
        jumpTablePage = 0x4e0000;
        call.leave(v1, levelBelow14);
        call.leave(a0, level);
        currentGroup.setFull(attractGroup);
    }
    if (wide(levelBelow14) == 0)
        goto done;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t jumpTable = jumpTablePage + 0x4ad0;
        const uint32_t jumpAt = levelOffset + jumpTable;
        attractiCheckGroupsJumps = element<&GameConst::attractiCheckGroupsJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, attractiCheckGroupsJumps);
    }
    {
        const uint32_t target = attractiCheckGroupsJumps;
        switch (target) { case 0x10a168: goto level0; case 0x10a1d4: goto level1; case 0x10a240: goto level2; case 0x10a2ac: goto level3; case 0x10a320: goto level4; case 0x10a38c: goto level5; case 0x10a3f8: goto level6; case 0x10a55c: goto differs; case 0x10a46c: goto level8; case 0x10a4e8: goto level12; default: break; }
        call.jumpGuest(target);
        return;
    }
level0:
    // type: a1 AttractGroup
    x = as<AttractGroup>(currentGroup)->x;
    actual = x;
    cminus4200 = 0xc5834000u; // -4200.0f
    expected = cminus4200;
    bozo::fcompare(ctx, bozo::ps2f::eq(x, cminus4200));
    if (!bozo::fcond(ctx))
        return;
    y = as<AttractGroup>(currentGroup)->y;
    actual = y;
    call.leave(at, 0xc2820000); // -65.0f
    expected = 0xc2820000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(y, 0xc2820000u));
    if (!bozo::fcond(ctx))
        return;
    z = as<AttractGroup>(currentGroup)->z;
    actual = z;
    call.leave(at, 0x42480000); // 50.0f
    expected = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z, 0x42480000u));
    if (!bozo::fcond(ctx))
        return;
    width = as<AttractGroup>(currentGroup)->width;
    actual = width;
    c1290 = 0x44a14000u; // 1290.0f
    expected = c1290;
    bozo::fcompare(ctx, bozo::ps2f::eq(width, c1290));
done:
    return;
level1:
    // type: a1 AttractGroup
    x2 = element<&TheGame::attractGroups>(currentGroup).x;
    actual = x2;
    cminus835 = 0xc450c000u; // -835.0f
    expected = cminus835;
    bozo::fcompare(ctx, bozo::ps2f::eq(x2, cminus835));
    if (!bozo::fcond(ctx))
        return;
    y2 = element<&TheGame::attractGroups>(currentGroup).y;
    actual = y2;
    call.leave(at, 0xc3900000); // -288.0f
    expected = 0xc3900000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(y2, 0xc3900000u));
    if (!bozo::fcond(ctx))
        return;
    z2 = element<&TheGame::attractGroups>(currentGroup).z;
    actual = z2;
    call.leave(at, 0x42480000); // 50.0f
    expected = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z2, 0x42480000u));
    if (!bozo::fcond(ctx))
        return;
    width2 = element<&TheGame::attractGroups>(currentGroup).width;
    actual = width2;
    c395 = 0x43c58000u; // 395.0f
    expected = c395;
    bozo::fcompare(ctx, bozo::ps2f::eq(width2, c395));
    return;
level2:
    // type: a1 AttractGroup
    x3 = as<AttractGroup>(currentGroup)->x;
    actual = x3;
    cminus1500 = 0xc4bb8000u; // -1500.0f
    expected = cminus1500;
    bozo::fcompare(ctx, bozo::ps2f::eq(x3, cminus1500));
    if (!bozo::fcond(ctx))
        return;
    y3 = as<AttractGroup>(currentGroup)->y;
    actual = y3;
    cminus3740 = 0xc569c000u; // -3740.0f
    expected = cminus3740;
    bozo::fcompare(ctx, bozo::ps2f::eq(y3, cminus3740));
    if (!bozo::fcond(ctx))
        return;
    z3 = as<AttractGroup>(currentGroup)->z;
    actual = z3;
    call.leave(at, 0x42f00000); // 120.0f
    expected = 0x42f00000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z3, 0x42f00000u));
    if (!bozo::fcond(ctx))
        return;
    width3 = as<AttractGroup>(currentGroup)->width;
    actual = width3;
    call.leave(at, 0x43af0000); // 350.0f
    expected = 0x43af0000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(width3, 0x43af0000u));
    return;
level3:
    // type: a1 AttractGroup
    x4 = as<AttractGroup>(currentGroup)->x;
    actual = x4;
    call.leave(at, 0xc2bc0000); // -94.0f
    expected = 0xc2bc0000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(x4, 0xc2bc0000u));
    if (!bozo::fcond(ctx))
        return;
    y4 = as<AttractGroup>(currentGroup)->y;
    actual = y4;
    c2300 = 0x450fc000u; // 2300.0f
    expected = c2300;
    bozo::fcompare(ctx, bozo::ps2f::eq(y4, c2300));
    if (!bozo::fcond(ctx))
        return;
    z4 = as<AttractGroup>(currentGroup)->z;
    actual = z4;
    call.leave(at, 0x43000000); // 128.0f
    expected = 0x43000000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z4, 0x43000000u));
    if (!bozo::fcond(ctx))
        return;
    width4 = as<AttractGroup>(currentGroup)->width;
    actual = width4;
    call.leave(at, 0x433e0000); // 190.0f
    expected = 0x433e0000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(width4, 0x433e0000u));
    return;
level4:
    // type: a1 AttractGroup
    x5 = as<AttractGroup>(currentGroup)->x;
    actual = x5;
    cminus1075 = 0xc4866000u; // -1075.0f
    expected = cminus1075;
    bozo::fcompare(ctx, bozo::ps2f::eq(x5, cminus1075));
    if (!bozo::fcond(ctx))
        return;
    y5 = as<AttractGroup>(currentGroup)->y;
    actual = y5;
    c1177 = 0x44932000u; // 1177.0f
    expected = c1177;
    bozo::fcompare(ctx, bozo::ps2f::eq(y5, c1177));
    if (!bozo::fcond(ctx))
        return;
    z5 = as<AttractGroup>(currentGroup)->z;
    actual = z5;
    call.leave(at, 0x430c0000); // 140.0f
    expected = 0x430c0000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z5, 0x430c0000u));
    if (!bozo::fcond(ctx))
        return;
    width5 = as<AttractGroup>(currentGroup)->width;
    actual = width5;
    call.leave(at, 0x43870000); // 270.0f
    expected = 0x43870000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(width5, 0x43870000u));
    return;
level5:
    // type: a1 AttractGroup
    x6 = as<AttractGroup>(currentGroup)->x;
    actual = x6;
    cminus15002 = 0xc4bb8000u; // -1500.0f
    expected = cminus15002;
    bozo::fcompare(ctx, bozo::ps2f::eq(x6, cminus15002));
    if (!bozo::fcond(ctx))
        return;
    y6 = as<AttractGroup>(currentGroup)->y;
    actual = y6;
    c2250 = 0x450ca000u; // 2250.0f
    expected = c2250;
    bozo::fcompare(ctx, bozo::ps2f::eq(y6, c2250));
    if (!bozo::fcond(ctx))
        return;
    z6 = as<AttractGroup>(currentGroup)->z;
    actual = z6;
    call.leave(at, 0xc1200000); // -10.0f
    expected = 0xc1200000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z6, 0xc1200000u));
    if (!bozo::fcond(ctx))
        return;
    width6 = as<AttractGroup>(currentGroup)->width;
    actual = width6;
    call.leave(at, 0x44870000); // 1080.0f
    expected = 0x44870000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(width6, 0x44870000u));
    return;
level6:
    // type: a1 AttractGroup
    x7 = as<AttractGroup>(currentGroup)->x;
    actual = x7;
    call.leave(at, 0x44af0000); // 1400.0f
    expected = 0x44af0000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(x7, 0x44af0000u));
    if (!bozo::fcond(ctx))
        return;
    y7 = as<AttractGroup>(currentGroup)->y;
    actual = y7;
    call.leave(at, 0xc4480000); // -800.0f
    expected = 0xc4480000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(y7, 0xc4480000u));
    if (!bozo::fcond(ctx))
        return;
    z7 = as<AttractGroup>(currentGroup)->z;
    actual = z7;
    call.leave(at, 0x43480000); // 200.0f
    expected = 0x43480000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z7, 0x43480000u));
    if (!bozo::fcond(ctx))
        return;
    width7 = as<AttractGroup>(currentGroup)->width;
    actual = width7;
    c425 = 0x43d48000u; // 425.0f
    expected = c425;
    bozo::fcompare(ctx, bozo::ps2f::eq(width7, c425));
    return;
level8:
    // type: a1 AttractGroup
    x8 = element<&TheGame::attractGroups>(currentGroup).x;
    actual = x8;
    call.leave(at, 0x44160000); // 600.0f
    expected = 0x44160000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(x8, 0x44160000u));
    if (!bozo::fcond(ctx))
        return;
    y8 = element<&TheGame::attractGroups>(currentGroup).y;
    actual = y8;
    call.leave(at, 0xc3c80000); // -400.0f
    expected = 0xc3c80000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(y8, 0xc3c80000u));
    if (!bozo::fcond(ctx))
        return;
    z8 = element<&TheGame::attractGroups>(currentGroup).z;
    actual = z8;
    call.leave(at, 0x44020000); // 520.0f
    expected = 0x44020000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(z8, 0x44020000u));
    if (!bozo::fcond(ctx))
        return;
    width8 = element<&TheGame::attractGroups>(currentGroup).width;
    actual = width8;
    call.leave(at, 0x43960000); // 300.0f
    expected = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(width8, 0x43960000u));
    return;
level12:
    // type: a1 AttractGroup
    x9 = as<AttractGroup>(currentGroup)->x;
    actual = x9;
    call.leave(at, 0xc2c80000); // -100.0f
    expected = 0xc2c80000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(x9, 0xc2c80000u));
    if (bozo::fcond(ctx))
    {
        y9 = as<AttractGroup>(currentGroup)->y;
        actual = y9;
        call.leave(at, 0xc4180000); // -608.0f
        expected = 0xc4180000u;
        bozo::fcompare(ctx, bozo::ps2f::eq(y9, 0xc4180000u));
        if (!bozo::fcond(ctx))
            return;
        z9 = as<AttractGroup>(currentGroup)->z;
        actual = z9;
        call.leave(at, 0x420c0000); // 35.0f
        expected = 0x420c0000u;
        bozo::fcompare(ctx, bozo::ps2f::eq(z9, 0x420c0000u));
        if (!bozo::fcond(ctx))
            return;
        width9 = as<AttractGroup>(currentGroup)->width;
        actual = width9;
        call.leave(at, 0x43c80000); // 400.0f
        expected = 0x43c80000u;
        bozo::fcompare(ctx, bozo::ps2f::eq(width9, 0x43c80000u));
    }
differs:
    return;
}

// void attractiInitGroupIndirection(int *table, int count): the 72 words of the table (+0..+0x11c) are set to
// their index, then the level's (game +0x1b3db0, table 0x4e4b10 for levels 0..6) pairs are put in place with
// attractiInsertIndirection(table, count, from, to): level 0 seventeen pairs ((0x12, 0x11) .. (0x36, 0x1a)),
// level 1 (0x2c, 0x1e), level 3 three, level 5 eight ((0x24, 0x16) .. (0x2b, 0xa)), level 6 (0x10, 0xd); the last
// of each as a tail call.
TMB_ROUTINE(0x10a6e0, "attractiInitGroupIndirection__FPii", calls, none)
{
    uint32_t jtAttractGroupIndirection;
    uint32_t levelBelow7;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractiInsertIndirection = 0x10aa10, kAfterAttractiInsertIndirection1 = 0x10a768, kAfterAttractiInsertIndirection2 = 0x10a77c, kAfterAttractiInsertIndirection3 = 0x10a790, kAfterAttractiInsertIndirection4 = 0x10a7a4, kAfterAttractiInsertIndirection5 = 0x10a7b8, kAfterAttractiInsertIndirection6 = 0x10a7cc, kAfterAttractiInsertIndirection7 = 0x10a7e0, kAfterAttractiInsertIndirection8 = 0x10a7f4, kAfterAttractiInsertIndirection9 = 0x10a808, kAfterAttractiInsertIndirection10 = 0x10a81c, kAfterAttractiInsertIndirection11 = 0x10a830, kAfterAttractiInsertIndirection12 = 0x10a844, kAfterAttractiInsertIndirection13 = 0x10a858, kAfterAttractiInsertIndirection14 = 0x10a86c, kAfterAttractiInsertIndirection15 = 0x10a880, kAfterAttractiInsertIndirection16 = 0x10a894, kAfterAttractiInsertIndirection17 = 0x10a8f0, kAfterAttractiInsertIndirection18 = 0x10a904, kAfterAttractiInsertIndirection19 = 0x10a93c, kAfterAttractiInsertIndirection20 = 0x10a950, kAfterAttractiInsertIndirection21 = 0x10a964, kAfterAttractiInsertIndirection22 = 0x10a978, kAfterAttractiInsertIndirection23 = 0x10a98c, kAfterAttractiInsertIndirection24 = 0x10a9a0, kAfterAttractiInsertIndirection25 = 0x10a9b4, kSetIndex = 0x10a708
    };
    const RegVar tableCursor{call, v0}; // v0, role 1
    const RegVar jumpTablePage{call, v0}; // v0, role 3
    const RegVar groupIndex{call, v1}; // v1, role 1,2
    const RegVar groupTable{call, s0}; // s0, role 1
    const RegVar tableCount{call, s1}; // s1, role 1
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSetIndex:
        goto setIndex;
    case kAfterAttractiInsertIndirection1:
        goto afterAttractiInsertIndirection1;
    case kAfterAttractiInsertIndirection2:
        goto afterAttractiInsertIndirection2;
    case kAfterAttractiInsertIndirection3:
        goto afterAttractiInsertIndirection3;
    case kAfterAttractiInsertIndirection4:
        goto afterAttractiInsertIndirection4;
    case kAfterAttractiInsertIndirection5:
        goto afterAttractiInsertIndirection5;
    case kAfterAttractiInsertIndirection6:
        goto afterAttractiInsertIndirection6;
    case kAfterAttractiInsertIndirection7:
        goto afterAttractiInsertIndirection7;
    case kAfterAttractiInsertIndirection8:
        goto afterAttractiInsertIndirection8;
    case kAfterAttractiInsertIndirection9:
        goto afterAttractiInsertIndirection9;
    case kAfterAttractiInsertIndirection10:
        goto afterAttractiInsertIndirection10;
    case kAfterAttractiInsertIndirection11:
        goto afterAttractiInsertIndirection11;
    case kAfterAttractiInsertIndirection12:
        goto afterAttractiInsertIndirection12;
    case kAfterAttractiInsertIndirection13:
        goto afterAttractiInsertIndirection13;
    case kAfterAttractiInsertIndirection14:
        goto afterAttractiInsertIndirection14;
    case kAfterAttractiInsertIndirection15:
        goto afterAttractiInsertIndirection15;
    case kAfterAttractiInsertIndirection16:
        goto afterAttractiInsertIndirection16;
    case kAfterAttractiInsertIndirection17:
        goto afterAttractiInsertIndirection17;
    case kAfterAttractiInsertIndirection18:
        goto afterAttractiInsertIndirection18;
    case kAfterAttractiInsertIndirection19:
        goto afterAttractiInsertIndirection19;
    case kAfterAttractiInsertIndirection20:
        goto afterAttractiInsertIndirection20;
    case kAfterAttractiInsertIndirection21:
        goto afterAttractiInsertIndirection21;
    case kAfterAttractiInsertIndirection22:
        goto afterAttractiInsertIndirection22;
    case kAfterAttractiInsertIndirection23:
        goto afterAttractiInsertIndirection23;
    case kAfterAttractiInsertIndirection24:
        goto afterAttractiInsertIndirection24;
    case kAfterAttractiInsertIndirection25:
        goto afterAttractiInsertIndirection25;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    {
        const uint64_t table = call.reg64(a0);
        const uint64_t count = call.reg64(a1);
        const uint32_t game = sdata->game;
        const uint32_t tableEnd = static_cast<uint32_t>(table) + 0x11c;
        tableCursor = tableEnd;
        groupIndex = 0x47;
        call.leave(a0, game);
        groupTable.setFull(table);
        tableCount.setFull(count);
    }
    while (true)
    {
setIndex:
        call.write<uint32_t>(tableCursor, groupIndex);
        call.leave(v0, tableCursor - 0x4);
        groupIndex = groupIndex - 0x1;
        if (static_cast<int64_t>(groupIndex.full()) < 0)
            break;
        if (call.checkpoint(32, kSetIndex)) return;
    }
    {
        const uint32_t gameHi = call.reg(a0) + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        levelBelow7 = wide(level) < 0x7ull;
        jumpTablePage = 0x4e0000;
        call.leave(v1, levelBelow7);
        call.leave(a0, level);
    }
    if (wide(levelBelow7) == 0)
        goto done;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t jumpTable = jumpTablePage + 0x4b10;
        const uint32_t jumpAt = levelOffset + jumpTable;
        jtAttractGroupIndirection = fieldAt<&GameConst::jtAttractGroupIndirection>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, jtAttractGroupIndirection);
    }
    {
        const uint32_t target = jtAttractGroupIndirection;
        switch (target) { case 0x10a754: goto level0; case 0x10a8b8: goto level1; case 0x10a9fc: goto done; case 0x10a8dc: goto level3; case 0x10a928: goto level5; case 0x10a9d8: goto level6; default: break; }
        call.jumpGuest(target);
        return;
    }
level0:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection1, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x12), argIn(a3, 0x11)})) return;
afterAttractiInsertIndirection1:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection2, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x1b), argIn(a3, 4)})) return;
afterAttractiInsertIndirection2:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection3, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x1c), argIn(a3, 4)})) return;
afterAttractiInsertIndirection3:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection4, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x1d), argIn(a3, 4)})) return;
afterAttractiInsertIndirection4:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection5, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x1e), argIn(a3, 4)})) return;
afterAttractiInsertIndirection5:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection6, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x24), argIn(a3, 0)})) return;
afterAttractiInsertIndirection6:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection7, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x2c), argIn(a3, 4)})) return;
afterAttractiInsertIndirection7:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection8, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x2d), argIn(a3, 0xb)})) return;
afterAttractiInsertIndirection8:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection9, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x2e), argIn(a3, 0xb)})) return;
afterAttractiInsertIndirection9:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection10, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x2f), argIn(a3, 0x17)})) return;
afterAttractiInsertIndirection10:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection11, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x30), argIn(a3, 0x16)})) return;
afterAttractiInsertIndirection11:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection12, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x31), argIn(a3, 0x16)})) return;
afterAttractiInsertIndirection12:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection13, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x32), argIn(a3, 0x16)})) return;
afterAttractiInsertIndirection13:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection14, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x33), argIn(a3, 8)})) return;
afterAttractiInsertIndirection14:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection15, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x34), argIn(a3, 9)})) return;
afterAttractiInsertIndirection15:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection16, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x35), argIn(a3, 9)})) return;
afterAttractiInsertIndirection16:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 0x36);
    call.leave(a3, 0x1a);
    finish();
    call.jumpGuest(kAttractiInsertIndirection);
    return;
level1:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 0x2c);
    call.leave(a3, 0x1e);
    finish();
    call.jumpGuest(kAttractiInsertIndirection);
    return;
level3:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection17, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x32), argIn(a3, 0xe)})) return;
afterAttractiInsertIndirection17:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection18, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x3a), argIn(a3, 0x25)})) return;
afterAttractiInsertIndirection18:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 0x3b);
    call.leave(a3, 0x28);
    finish();
    call.jumpGuest(kAttractiInsertIndirection);
    return;
level5:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection19, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x24), argIn(a3, 0x16)})) return;
afterAttractiInsertIndirection19:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection20, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x25), argIn(a3, 0x16)})) return;
afterAttractiInsertIndirection20:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection21, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x26), argIn(a3, 0x15)})) return;
afterAttractiInsertIndirection21:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection22, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x27), argIn(a3, 0x15)})) return;
afterAttractiInsertIndirection22:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection23, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x28), argIn(a3, 0xa)})) return;
afterAttractiInsertIndirection23:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection24, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x29), argIn(a3, 0xa)})) return;
afterAttractiInsertIndirection24:
    if (call.callGuest(8, kAttractiInsertIndirection, kAfterAttractiInsertIndirection25, {argIn64(a0, groupTable.full()), argIn64(a1, tableCount.full()), argIn(a2, 0x2a), argIn(a3, 0xa)})) return;
afterAttractiInsertIndirection25:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 0x2b);
    call.leave(a3, 0xa);
    finish();
    call.jumpGuest(kAttractiInsertIndirection);
    return;
level6:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 0x10);
    call.leave(a3, 0xd);
    finish();
    call.jumpGuest(kAttractiInsertIndirection);
    return;
done:
    return finish();
}
TMB_RESUMES(0x10a6e0, 0x10a708u, 0x10a768u, 0x10a77cu, 0x10a790u, 0x10a7a4u, 0x10a7b8u, 0x10a7ccu, 0x10a7e0u, 0x10a7f4u, 0x10a808u, 0x10a81cu, 0x10a830u, 0x10a844u, 0x10a858u, 0x10a86cu, 0x10a880u, 0x10a894u, 0x10a8f0u, 0x10a904u, 0x10a93cu, 0x10a950u, 0x10a964u, 0x10a978u, 0x10a98cu, 0x10a9a0u, 0x10a9b4u);
