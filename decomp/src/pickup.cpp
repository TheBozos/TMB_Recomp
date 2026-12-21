// TMB decompilation: pickup, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Launcher.h"
#include "records/ShellInfo.h"
using tmb::decomp::records::Launcher;
using tmb::decomp::records::ShellInfo;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/GameBss.h"
#include "frames/pickup.h"
#include "records/UnlockLevelPair.h"
#include "records/PickupSlot.h"
#include "records/GameData.h"
#include "records/GameConst.h"
#include "records/Pickups.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::GameBss;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::UnlockLevelPair;
using tmb::decomp::element;
using tmb::decomp::records::PickupSlot;
using tmb::decomp::records::GameData;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::Pickups;
using tmb::decomp::records::FVector;

// void Pickups::AddPickupEpNode(int kind, _hierhead *node)
// AddPickupEpNode__7PickupsiP9_hierhead
TMB_ROUTINE(0x1556a0, "AddPickupEpNode__7PickupsiP9_hierhead", leaf, v0)
{
    const bool isLess = call.arg64(1) < 0x11ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret((call.arg(1) << 2));
    }
    else
    {
        call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), static_cast<int32_t>(call.arg(2)));
        call.ret((call.arg(0) + (call.arg(1) << 2)));
    }
}

// int Pickups::AddPickupsByTypeEntry(int entryIndex)
// AddPickupsByTypeEntry__7Pickupsi
TMB_ROUTINE(0x1559a0, "AddPickupsByTypeEntry__7Pickupsi", leaf, v0)
{
    const uint32_t pickups = call.arg(0);
    const uint32_t arg0 = pickups;
    const uint32_t entryOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t pickupType = call.read<int32_t>((entryOffset + pickups) + 0x48u);
    const int32_t typeCount = call.read<int32_t>((pickups + 0x2114u + (pickupType << 2)));
    const uint32_t typeRowOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, typeCount, 0x44u));
    call.write<int32_t>((pickups + (typeRowOffset + (pickupType << 2))) + 0x530u, static_cast<int32_t>(call.arg(1)));
    const int32_t oldTypeCount = call.read<int32_t>((pickups + 0x2114u + (pickupType << 2)));
    call.write<int32_t>((pickups + 0x2114u + (pickupType << 2)), static_cast<int32_t>(oldTypeCount + 0x1u));
    call.ret(oldTypeCount + 0x1u);

    // The registers the original leaves.
    call.leave(3, (pickupType << 2)); // v1
    call.leave(4, (arg0 + (typeRowOffset + (pickupType << 2)))); // a0
    call.leave(6, (arg0 + 0x2114u + (pickupType << 2))); // a2
    call.leave(7, 0x44u); // a3
    call.leave(8, typeRowOffset); // t0
}

// int Pickups::pickupGetPickupsWeaponType(_cs *pickupCs)
// pickupGetPickupsWeaponType__7PickupsP3_cs
TMB_ROUTINE(0x156498, "pickupGetPickupsWeaponType__7PickupsP3_cs", leaf, v0)
{
    const uint32_t hierCsPool = call.arg(1);
    // type: hierCsPool HierCsPool
    const int32_t epNodeAddr = std::bit_cast<int32_t>(as<HierCsPool>(hierCsPool)->epNode);
    const int32_t headWord = std::bit_cast<int32_t>(as<hierhead>(epNodeAddr)->word);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(headWord) >> 18) - 0x1388u))) < 0x12ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(headWord) >> 18) - 0x1388u); // v1
    }
    else
    {
        const int32_t weaponType = std::bit_cast<int32_t>(element<&GameData::PICKUP_WEAPON_MAPPING>((((static_cast<uint32_t>(headWord) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address)));
        call.ret(weaponType);

        // The registers the original leaves.
        call.leave(3, (((static_cast<uint32_t>(headWord) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address)); // v1
    }
}

// Pickups, as the routines below use it: 105 entries of 0xc bytes from +0x44 (+0 a word, +4 the type, +8 the cs;
// the cs's byte +0xc shows it), the by-type lists from +0x530 (a row of 17 entry numbers, 0x44 bytes, per position;
// the column the type), the by-type counts at +0x2114 (17 words), the regen timers: counters at +0x215c, least
// +0x21a0, most +0x21e4 and next time +0x2228 (10 words each); +0x2158 and +0x2270 words.

// void Pickups::ChangePickupsByTypeEntry(int from, int to): in the list of the entry's type (+0x48 + from * 0xc), the
// first position holding `from` takes `to`. t0 and t2 type * 4, t1 this + 0x2114, a0 this + 0x530, a3 the position.
TMB_ROUTINE(0x1559e8, "ChangePickupsByTypeEntry__7Pickupsii", calls, none)
{
    uint32_t byTypeCount;
    uint32_t byTypeList;
    uint32_t byTypeListAt;
    uint32_t listEntry;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kNext = 0x155a30;
    const RegVar entryOffset{call, v0}; // v0, role 1
    const RegVar typeCount{call, v0}; // v0, role 4
    const RegVar matchedSlotAt{call, v0}; // v0, role 6
    const RegVar typeCountAt{call, v1}; // v1, role 4
    const RegVar rowOffset{call, v1}; // v1, role 5
    const RegVar fromEntry{call, a1}; // a1, role 0
    const RegVar toEntry{call, a2}; // a2, role 0
    const RegVar kindOffset{call, t0}; // t0, role 1
    const RegVar countKindOffset{call, t2}; // t2, role 1
    const RegVar byTypeLists{call, a0}; // a0
    const RegVar listPosition{call, a3}; // a3
    const RegVar typeCountBase{call, t1}; // t1
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kNext:
        goto next;
    default:
        return;
    }
    {
        const uint32_t self = byTypeLists;
        call.leave(v1, 0xc);
        typeCountBase = self + 0x2114;
        // type: t1 Pickups 0x2114
        entryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, fromEntry, 0xc));
        {
            const uint32_t pickupSlot = entryOffset + self;
            // type: pickupSlot PickupSlot -0x44
            const uint32_t kind = as<PickupSlot>(pickupSlot + 0x44)->kind;
            const uint32_t typeOffset = kind << 2;
            const uint32_t byTypeCountAt = typeCountBase + typeOffset;
            byTypeCount = element<&Pickups::byTypeCount>(byTypeCountAt);
            call.leave(v0, byTypeCountAt);
            call.leave(v1, byTypeCount);
            listPosition = 0;
            kindOffset = typeOffset;
            countKindOffset = typeOffset;
        }
        if (static_cast<int32_t>(byTypeCount) <= 0)
            return;
        byTypeLists = self + 0x530;
    }
    // type: a0 Pickups 0x530
    {
        byTypeListAt = byTypeLists + kindOffset;
        byTypeList = element<&Pickups::byTypeList>(byTypeListAt);
        call.leave(v0, byTypeList);
        call.leave(v1, byTypeListAt);
    }
    if (wide(byTypeList) == fromEntry.full())
    {
        element<&Pickups::byTypeList>(byTypeListAt) = toEntry;
        return;
    }
    typeCountAt = typeCountBase + countKindOffset;
next:
    listPosition = listPosition + 1;
    typeCount = call.read<uint32_t>(typeCountAt);
    {
        const bool more = static_cast<int32_t>(listPosition) < static_cast<int32_t>(typeCount);
        call.leave(v0, 0x44);
        if (!more)
            return;
    }
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, listPosition, call.reg(v0)));
    {
        const uint32_t listEntryAt = byTypeLists + rowOffset + kindOffset;
        listEntry = call.read<uint32_t>(listEntryAt);
        matchedSlotAt = listEntryAt;
    }
    {
        const bool other = wide(listEntry) != fromEntry.full();
        call.leave(v1, typeCountBase + countKindOffset);
        if (other)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.write<uint32_t>(matchedSlotAt, toEntry);
}
TMB_RESUMES(0x1559e8, 0x155a30u);

// void Pickups::RemovePickupsByTypeEntry(int entry): the entry's number taken out of the list of its type (+0x48 +
// entry * 0xc), the later positions moved up one, the type's count (+0x2114) less one. t2 the entry then this +
// 0x530, t3 and t5 this + 0x2114, t4 and t1 type * 4 (t1 then the position), a3 the position (then its row offset).
TMB_ROUTINE(0x1558b0, "RemovePickupsByTypeEntry__7Pickupsi", calls, none)
{
    uint64_t positionFound;
    uint32_t nextPosition;
    uint32_t byTypeCount;
    uint32_t byTypeCount2;
    uint32_t nextShiftPosition;
    uint32_t lastPosition;
    uint32_t shiftLimit;
    uint32_t listEntry;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kFind = 0x1558f0, kShift = 0x155930
    };
    const RegVar reducedCount{call, v0}; // v0, role 7,9
    const RegVar entryOffset{call, v1}; // v1, role 1
    const RegVar countAt{call, v1}; // v1, role 6,8
    const RegVar typeLists{call, a0}; // a0, role 1
    const RegVar rowOffset{call, a1}; // a1, role 1
    const RegVar kindOffset{call, a2}; // a2, role 1
    const RegVar searchPosition{call, a3}; // a3, role 1
    const RegVar shiftRowOffset{call, a3}; // a3, role 2
    const RegVar shiftPosition{call, t1}; // t1, role 2
    const RegVar removedEntry{call, t2}; // t2, role 1
    const RegVar listsBase{call, t2}; // t2, role 2
    const RegVar finalKindOffset{call, t4}; // t4, role 1
    const RegVar countsAt{call, t5}; // t5, role 1
    const RegVar typeByteOffset{call, t0}; // t0
    const RegVar typeCountBase{call, t3}; // t3
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kFind:
        goto find;
    case kShift:
        goto shift;
    default:
        return;
    }
    {
        const uint32_t self = call.reg(a0);
        call.leave(v0, 0xc);
        removedEntry.setFull(call.reg64(a1));
        entryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, removedEntry, 0xc));
        {
            const uint32_t byTypeCountAt = self + offsetof(Pickups, byTypeCount[0]);
            // type: byTypeCountAt Pickups 0x2114
            const uint32_t pickupSlot = entryOffset + self;
            // type: pickupSlot PickupSlot -0x44
            const uint32_t kind = as<PickupSlot>(pickupSlot + 0x44)->kind;
            const uint32_t typeOffset = kind << 2;
            const uint32_t typeCountAt = byTypeCountAt + typeOffset;
            byTypeCount = element<&Pickups::byTypeCount>(typeCountAt);
            call.leave(v0, typeCountAt);
            call.leave(v1, byTypeCount);
            searchPosition = 0;
            call.leave(t1, typeOffset);
            typeCountBase = byTypeCountAt;
            finalKindOffset = typeOffset;
            countsAt = byTypeCountAt;
        }
        if (static_cast<int32_t>(byTypeCount) <= 0)
            goto last;
        typeLists = self + 0x530;
        call.leave(v0, 0x44);
    }
find:
    kindOffset.setFull(call.reg64(t1));
    rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, searchPosition, call.reg(v0)));
    {
        const uint32_t listEntryAt = typeLists + kindOffset + rowOffset;
        listEntry = call.read<uint32_t>(listEntryAt);
        const uint64_t typeOffsetSaved = kindOffset.full();
        call.leave(v0, listEntryAt);
        call.leave(v1, listEntry);
        typeByteOffset.setFull(typeOffsetSaved);
    }
    if (wide(listEntry) != removedEntry.full())
        goto miss;
    {
        const uint32_t typeCountAt2 = typeCountBase + kindOffset;
        positionFound = searchPosition.full();
        lastPosition = element<&Pickups::byTypeCount>(typeCountAt2) - 1;
        call.leave(v1, typeCountAt2);
        shiftPosition.setFull(positionFound);
    }
    {
        const bool more = static_cast<int32_t>(static_cast<uint32_t>(positionFound)) < static_cast<int32_t>(lastPosition);
        call.leave(v0, more);
        listsBase.setFull(call.reg64(a0));
        if (!more)
            goto last;
    }
    shiftRowOffset.setFull(call.reg64(a1));
shift:
    {
        const uint32_t nextRowOffset = shiftRowOffset + 0x44;
        const uint32_t listSlotAt = listsBase + typeByteOffset + shiftRowOffset;
        const uint32_t nextSlotAt = listsBase + typeByteOffset + nextRowOffset;
        const uint32_t byTypeList = element<&Pickups::byTypeList>(nextSlotAt);
        const uint32_t typeCountAtShift = countsAt + typeByteOffset;
        nextShiftPosition = shiftPosition + 1;
        call.write<uint32_t>(listSlotAt, byTypeList);
        shiftLimit = element<&Pickups::byTypeCount>(typeCountAtShift) - 1;
        call.leave(v1, typeCountAtShift);
        call.leave(a0, listSlotAt);
        call.leave(a1, nextRowOffset);
        call.leave(a2, byTypeList);
        call.leave(t1, nextShiftPosition);
    }
    {
        const bool more = static_cast<int32_t>(nextShiftPosition) < static_cast<int32_t>(shiftLimit);
        call.leave(v0, more);
        call.move(a3, a1);
        if (more)
        {
            if (call.checkpoint(32, kShift))
                return;
            goto shift;
        }
    }
    countAt = typeCountBase + finalKindOffset;
    reducedCount = call.read<uint32_t>(countAt) - 1;
    call.write<uint32_t>(countAt, reducedCount);
    return;
miss:
    {
        const uint32_t typeCountAtMiss = typeCountBase + call.reg(t1);
        nextPosition = call.reg(a3) + 1;
        byTypeCount2 = element<&Pickups::byTypeCount>(typeCountAtMiss);
        call.leave(v1, typeCountAtMiss);
        call.leave(a3, nextPosition);
    }
    {
        const bool more = static_cast<int32_t>(nextPosition) < static_cast<int32_t>(byTypeCount2);
        call.leave(v0, 0x44);
        if (more)
        {
            if (call.checkpoint(32, kFind))
                return;
            goto find;
        }
    }
last:
    countAt = typeCountBase + finalKindOffset;
    reducedCount = call.read<uint32_t>(countAt) - 1;
    call.write<uint32_t>(countAt, reducedCount);
}
TMB_RESUMES(0x1558b0, 0x1558f0u, 0x155930u);

// void Pickups::ChangePickupType(int entry, int type): RemovePickupsByTypeEntry(entry); the entry's type (+4) set
// and its cs given the type's node (hierSetCsEpNode(cs, this + type * 4)); then AddPickupsByTypeEntry(entry) (a tail
// jump). s0 this, s1 entry, s2 type.
TMB_ROUTINE(0x155a68, "ChangePickupType__7Pickupsii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kRemove = 0x1558b0, kSetCsEpNode = 0x1d4ed8, kAddByType = 0x1559a0, kRemoved = 0x155a8c, kNoded = 0x155ab4
    };
    const RegVar entryIndex{call, s1}; // s1, role 1
    const RegVar newType{call, s2}; // s2, role 1
    uint32_t entrySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t type2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t pickups = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        {
            const uint64_t entry = call.reg64(a1);
            const uint64_t pickupsArg = call.reg64(a0);
            pickups = static_cast<uint32_t>(pickupsArg);
            const uint64_t type2 = call.reg64(a2);
            call.leave64(s0, pickupsArg);
            entryIndex.setFull(entry);
            entrySaved = entryIndex;
            newType.setFull(type2);
            type2Saved = newType;
        }
        if (call.callGuest(8, kRemove, kRemoved))
            return;
        [[fallthrough]];
    case kRemoved:
    {
        // type: s0 Pickups
        const uint32_t self = pickups, type = type2Saved;
        call.leave(v0, 0xc);
        call.leave(v1, self + (type << 2));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, entrySaved, 0xc));
        {
            const uint32_t node = call.read<uint32_t>(call.reg(v1));
            const uint32_t pickupSlot = self + call.reg(v0) + 0x44;
            // type: pickupSlot PickupSlot
            const uint32_t cs = as<PickupSlot>(pickupSlot)->cs;
            as<PickupSlot>(pickupSlot)->kind = type;
            call.leave(v0, pickupSlot);
            call.leave(a0, cs);
            call.leave(a1, node);
        }
        if (call.callGuest(8, kSetCsEpNode, kNoded))
            return;
        [[fallthrough]];
    }
    case kNoded:
        call.move(a0, s0);
        call.move(a1, s1);
        call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kAddByType);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x155a68, 0x155a8cu, 0x155ab4u);

// void Pickups::ResetAllPickups(void): for each of the 105 entries whose word this + n * 4 is set and whose word +0
// is clear, its cs is shown (byte +0xc 1). a1 this + n * 4, a0 the entry, v1 its cs's address, a2 those left.
TMB_ROUTINE(0x156440, "ResetAllPickups__7Pickups", calls, none)
{
    uint32_t suppressed;
    uint32_t cs;
    const uint32_t pickups = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x156458;
    const RegVar slotCsCursor{call, v1}; // v1, role 1
    const RegVar slotCursor{call, a0}; // a0, role 1
    const RegVar entryWordCursor{call, a1}; // a1, role 1
    if (call.from == 0)
    {
        const uint32_t self = pickups;
        entryWordCursor.setFull(call.reg64(a0));
        slotCsCursor = self + 0x4c;
        call.leave(a3, 1);
        slotCursor = self + 0x44;
        call.leave(a2, 0x68);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        // type: a0 PickupSlot
        // type: v1 PickupSlot 0x8
        call.leave(v0, call.read<uint32_t>(entryWordCursor));
        if (call.reg64(v0) != 0)
        {
            suppressed = as<PickupSlot>(slotCursor)->suppressed;
            call.leave(v0, suppressed);
            if (wide(suppressed) == 0)
            {
                cs = as<PickupSlot>(slotCsCursor - 0x8)->cs;
                call.leave(v0, cs);
                // type: v0 HierCsPool
                as<HierCsPool>(cs)->drawMe = static_cast<uint8_t>(call.reg(a3));
            }
        }
        call.leave(v1, slotCsCursor + 0xc);
        call.leave(a0, slotCursor + 0xc);
        call.leave(a2, call.reg(a2) - 1);
        call.leave(a1, entryWordCursor + 4);
        if (static_cast<int32_t>(call.reg(a2)) < 0)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x156440, 0x156458u);

// void Pickups::InitPickupsBefore(void): regenMultiplier 2; the words +0 and the counts +0x2114 and +0x215c (17 each)
// cleared; each entry's three words cleared and each by-type row set to -1; oldRegenMultiplier 2; LoadRegenTimes;
// +0x2270 and +0x2158 cleared. s0 this; a2 the count down; f0 2.
TMB_ROUTINE(0x153d90, "InitPickupsBefore__7Pickups", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kLoadRegenTimes = 0x155ad8, kClear = 0x153dd0, kEntry = 0x153e18, kSlot = 0x153e48, kLoaded = 0x153e80
    };
    constexpr uint32_t kTwo = 0x40000000;
    const RegVar slotOffset{call, v0}; // v0, role 2
    const RegVar kindEpNodeCursor{call, a1}; // a1, role 1
    const RegVar byTypeRowCursor{call, a1}; // a1, role 3
    const RegVar entryIndex{call, a2}; // a2, role 3,6
    const RegVar byTypeCountCursor{call, a3}; // a3, role 1
    const RegVar regenCounterCursor{call, t0}; // t0, role 1
    uint32_t pickups = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &initialMultiplier = f[0]; // f0
    switch (call.from)
    {
    case 0:
        break;
    case kClear:
        goto clear;
    case kEntry:
        goto entry;
    case kSlot:
        goto slot;
    case kLoaded:
        goto loaded;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint32_t twoBits = kTwo;
        initialMultiplier = kTwo;
        const uint64_t pickupsArg = call.reg64(a0);
        pickups = static_cast<uint32_t>(pickupsArg);
        sdata->regenMultiplier = initialMultiplier;
        call.leave(at, twoBits);
        call.leave(a2, 0x10);
        call.leave64(s0, pickupsArg);
    }
    {
        const uint32_t self = pickups;
        call.leave(v1, self + 0x48);
        call.leave(v0, self + 0x4c);
        call.leave(a0, self + 0x44);
        call.leave(t4, self + 0x530);
        regenCounterCursor = self + 0x215c;
        byTypeCountCursor = self + 0x2114;
        kindEpNodeCursor.setFull(call.reg64(s0));
    }
    // type: t0 Pickups 0x215c
    // type: a1 Pickups
    // type: a3 Pickups 0x2114
clear:
    element<&Pickups::byTypeCount>(byTypeCountCursor) = 0;
    call.leave(a2, call.reg(a2) - 1);
    element<&Pickups::kindEpNode>(kindEpNodeCursor) = 0;
    call.leave(a3, byTypeCountCursor + 4);
    element<&Pickups::regenCounter>(regenCounterCursor) = 0;
    call.leave(a1, kindEpNodeCursor + 4);
    call.leave(t0, regenCounterCursor + 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kClear))
            return;
        goto clear;
    }
    call.move(t6, t4);
    call.move(t3, v1);
    call.move(t2, v0);
    call.move(t1, a0);
    entryIndex = 0;
    call.leave(t5, 0xc);
    call.leave(t0, 0xffffffffu);
    call.leave(t4, 0x44);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, 0u, 0x44u));
entry:
    slotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, entryIndex, call.reg(t5)));
    {
        const uint32_t nextEntry = entryIndex + 1;
        const uint32_t byTypeRowAt = call.reg(v1) + call.reg(t6);
        const uint32_t pickupSlot = call.reg(t1) + slotOffset;
        // type: pickupSlot PickupSlot
        const uint32_t pickupSlot3 = call.reg(t3) + slotOffset;
        // type: pickupSlot3 PickupSlot 0x4
        as<PickupSlot>(pickupSlot)->suppressed = 0;
        const uint32_t pickupSlot2 = call.reg(t2) + slotOffset;
        // type: pickupSlot2 PickupSlot 0x8
        as<PickupSlot>(pickupSlot3 - 0x4)->kind = 0;
        as<PickupSlot>(pickupSlot2 - 0x8)->cs = 0;
        const uint32_t rowLastAt = byTypeRowAt + 0x40;
        call.leave(v0, pickupSlot2);
        call.leave(v1, pickupSlot3);
        call.leave(a0, pickupSlot);
        byTypeRowCursor = rowLastAt;
        call.leave(a2, 0x10);
        call.leave(a3, nextEntry);
    }
slot:
    call.write<uint32_t>(byTypeRowCursor, call.reg(t0));
    call.leave(a2, call.reg(a2) - 1);
    call.leave(a1, byTypeRowCursor - 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kSlot))
            return;
        goto slot;
    }
    entryIndex.setFull(call.reg64(a3));
    {
        const bool more = static_cast<int64_t>(entryIndex.full()) < 105;
        call.leave(v0, more);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, entryIndex, call.reg(t4)));
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
    call.move(a0, s0);
    sdata->oldRegenMultiplier = initialMultiplier;
    if (call.callGuest(8, kLoadRegenTimes, kLoaded))
        return;
loaded:
    fieldAt<&Pickups::resetWord>(pickups + 0x2270) = 0;
    fieldAt<&Pickups::slotCount>(pickups + 0x2158) = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x153d90, 0x153dd0u, 0x153e18u, 0x153e48u, 0x153e80u);
TMB_WAITS(0x153d90);

// void Pickups::KillPickups(void): every entry's type (+4) cleared, its cs hidden (byte +0xc), the cs's word +0
// cleared and its position (+0x10) set to 0, 0, 0 (mathfSetFVector); every by-type row set to -1 and the by-type
// counts cleared (again for each entry); +0x2158 cleared. s0 the entry, s1 this, s2 -1, s3 this + 0x2114, s4 this +
// 0x530, s5 0x44, s6 0xc; f20 0.
TMB_ROUTINE(0x1556c0, "KillPickups__7Pickups", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kEntry = 0x155710, kCleared = 0x155740, kSlot = 0x155758
    };
    constexpr uint32_t kF20 = 0x80;
    const RegVar byTypeListCursor{call, v0}; // v0, role 4
    const RegVar byTypeCountCursor{call, v1}; // v1, role 4
    const RegVar noPickup{call, s2}; // s2, role 1
    const RegVar byTypeRows{call, s4}; // s4, role 1
    const RegVar byTypeStride{call, s5}; // s5, role 1
    const RegVar slotStride{call, s6}; // s6, role 1
    const RegVar slotNumber{call, s0}; // s0
    uint32_t entryIndex = slotNumber; // what s0 holds (a resume re-enters here)
    uint32_t noEntry = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t byTypeRowSize = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t slotSize = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t byTypeListAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zeroFloat = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kEntry:
        goto entry;
    case kCleared:
        goto cleared;
    case kSlot:
        goto slot;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x10}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x70}});
    {
        {
            call.write<uint32_t>(call.sp() + kF20, zeroFloat);
            const uint64_t pickupsArg = call.reg64(a0);
            const uint32_t byTypeListAt = static_cast<uint32_t>(pickupsArg) + 0x530;
            const uint32_t byTypeCountAt = static_cast<uint32_t>(pickupsArg) + 0x2114;
            zeroFloat = 0;
            const uint64_t selfArg = pickupsArg;
            self = static_cast<uint32_t>(selfArg);
            slotNumber = 0;
            entryIndex = slotNumber;
            call.leave64(s1, selfArg);
            noPickup = 0xffffffffu;
            noEntry = noPickup;
            call.leave(s3, byTypeCountAt);
            byTypeRows = byTypeListAt;
            byTypeListAtSaved = byTypeRows;
            byTypeStride = 0x44;
            byTypeRowSize = byTypeStride;
            slotStride = 0xc;
            slotSize = slotStride;
        }
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, 0u, 0xcu));
entry:
    {
        f[12] = zeroFloat;
        f[13] = zeroFloat;
        f[14] = zeroFloat;
        const uint32_t pickupSlot = self + call.reg(v0) + 0x44;
        // type: pickupSlot PickupSlot
        const uint32_t hierCsPool = as<PickupSlot>(pickupSlot)->cs;
        // type: hierCsPool HierCsPool
        as<PickupSlot>(pickupSlot)->kind = 0;
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        const uint32_t hierCsPool2 = as<PickupSlot>(pickupSlot)->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t positionAt = hierCsPool2 + offsetof(HierCsPool, position);
        as<HierCsPool>(hierCsPool2)->epNode = 0;
        call.leave(v0, pickupSlot);
        call.leave(v1, hierCsPool2);
        call.leave(a0, positionAt);
    }
    if (call.callGuest(8, kSetFVector, kCleared))
        return;
cleared:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, entryIndex, byTypeRowSize));
    call.leave(a1, entryIndex + 1);
    call.leave(a0, 0x10);
    byTypeListCursor = call.reg(v1) + byTypeListAtSaved;
    // type: v0 Pickups 0x530
    byTypeCountCursor.setFull(call.reg64(s3));
    // type: v1 Pickups 0x2114
slot:
    element<&Pickups::byTypeList>(byTypeListCursor) = noEntry;
    call.leave(a0, call.reg(a0) - 1);
    element<&Pickups::byTypeCount>(byTypeCountCursor) = 0;
    call.leave(v0, byTypeListCursor + 4);
    call.leave(v1, byTypeCountCursor + 4);
    if (static_cast<int32_t>(call.reg(a0)) >= 0)
    {
        if (call.checkpoint(32, kSlot))
            return;
        goto slot;
    }
    call.move(s0, a1);
    entryIndex = slotNumber;
    {
        const bool more = static_cast<int64_t>(slotNumber.full()) < 105;
        call.leave(v0, more);
        if (more)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, entryIndex, slotSize));
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
    fieldAt<&Pickups::slotCount>(self + 0x2158) = 0;
    zeroFloat = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x90, {{ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1556c0, 0x155710u, 0x155740u, 0x155758u);

// void Pickups::UpdatePickups(void): each of the 10 regen timers counts up (+0x215c); past its next time (+0x2228)
// RegenPickup(n), the counter cleared and the next time drawn between the least (+0x21a0) and the most (+0x21e4):
// least + ((rand() & 0xfff) * (most - least) >> 12). s0..s3 the timer's four words, s4 this, s5 the next timer.
TMB_ROUTINE(0x155318, "UpdatePickups__7Pickups", calls, none)
{
    uint32_t regenMax;
    uint32_t regenMin;
    uint32_t regenNext;
    uint64_t randLow12;
    uint32_t regenCounter;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kRegenPickup = 0x155590, kRand = 0x21d228, kNext = 0x155350, kRegenerated = 0x15537c, kDrawn = 0x155384
    };
    const RegVar counterCursor{call, s0}; // s0
    const RegVar nextTimeCursor{call, s1}; // s1
    const RegVar mostCursor{call, s2}; // s2
    const RegVar leastCursor{call, s3}; // s3
    const RegVar regenTimer{call, s5}; // s5
    uint32_t regenCounterCursor = counterCursor; // what s0 holds (a resume re-enters here)
    uint32_t regenNextCursor = nextTimeCursor; // what s1 holds (a resume re-enters here)
    uint32_t regenMaxCursor = mostCursor; // what s2 holds (a resume re-enters here)
    uint32_t regenMinCursor = leastCursor; // what s3 holds (a resume re-enters here)
    uint32_t nextTimer = regenTimer; // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kNext:
        goto next;
    case kRegenerated:
        goto regenerated;
    case kDrawn:
        goto drawn;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
    {
        const uint64_t pickupsArg = call.reg64(a0);
        const uint32_t regenMinAt = static_cast<uint32_t>(pickupsArg) + 0x21a0;
        const uint32_t regenMaxAt = static_cast<uint32_t>(pickupsArg) + 0x21e4;
        const uint32_t regenNextAt = static_cast<uint32_t>(pickupsArg) + 0x2228;
        const uint32_t regenCounterAt = static_cast<uint32_t>(pickupsArg) + 0x215c;
        counterCursor = regenCounterAt;
        regenCounterCursor = counterCursor;
        nextTimeCursor = regenNextAt;
        regenNextCursor = nextTimeCursor;
        mostCursor = regenMaxAt;
        regenMaxCursor = mostCursor;
        leastCursor = regenMinAt;
        regenMinCursor = leastCursor;
        call.leave64(s4, pickupsArg);
        regenTimer = 0;
        nextTimer = regenTimer;
    }
    // type: s0 Pickups 0x215c
    // type: s1 Pickups 0x2228
    // type: s2 Pickups 0x21e4
    // type: s3 Pickups 0x21a0
next:
    {
        regenCounter = element<&Pickups::regenCounter>(regenCounterCursor) + 1;
        const uint64_t timerIndex = regenTimer.full();
        const uint64_t selfSaved = call.reg64(s4);
        element<&Pickups::regenCounter>(regenCounterCursor) = regenCounter;
        regenNext = element<&Pickups::regenNext>(regenNextCursor);
        call.leave(v1, regenCounter);
        call.leave64(a0, selfSaved);
        call.leave64(a1, timerIndex);
    }
    {
        const bool due = static_cast<int32_t>(regenNext) < static_cast<int32_t>(regenCounter);
        call.leave(v0, due);
        regenTimer = nextTimer + 1;
        nextTimer = regenTimer;
        if (!due)
            goto advance;
    }
    if (call.callGuest(8, kRegenPickup, kRegenerated))
        return;
regenerated:
    element<&Pickups::regenCounter>(regenCounterCursor) = 0;
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    {
        regenMin = element<&Pickups::regenMin>(regenMinCursor);
        randLow12 = call.reg64(v0) & 0xfff;
        regenMax = element<&Pickups::regenMax>(regenMaxCursor) - regenMin;
        call.leave64(v0, randLow12);
        call.leave(v1, regenMax);
        call.leave(a0, regenMin);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(randLow12), regenMax));
    {
        const uint32_t regenOffset = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 12);
        const uint32_t regenNext2 = regenMin + regenOffset;
        element<&Pickups::regenNext>(regenNextCursor) = regenNext2;
        call.leave(a0, regenNext2);
    }
advance:
    leastCursor = regenMinCursor + 4;
    regenMinCursor = leastCursor;
    mostCursor = regenMaxCursor + 4;
    regenMaxCursor = mostCursor;
    nextTimeCursor = regenNextCursor + 4;
    regenNextCursor = nextTimeCursor;
    {
        const bool more = static_cast<int32_t>(nextTimer) < 10;
        call.leave(v0, more);
        counterCursor = regenCounterCursor + 4;
        regenCounterCursor = counterCursor;
        if (more)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x155318, 0x155350u, 0x15537cu, 0x155384u);
TMB_WAITS(0x155318);

// void Pickups::RegenPickup(int type): the entries in the type's list (+0x530, count +0x2114) whose cs is hidden
// (byte +0xc 0) gathered on the stack (sp + n * 4); one of them drawn ((rand() & 0xfff) * n >> 12, at most n - 1)
// and shown (cs byte +0xc 1) when the cs's word +0 is set and the entry's word +0 clear. s0 the number gathered, s1
// this; a1 type * 4, a3 the position, t0 this + 0x4c, t1 this + 0x530, t2 this + 0x2114.
TMB_ROUTINE(0x155590, "RegenPickup__7Pickupsi", calls, none)
{
    uint32_t byTypeCount2;
    uint32_t suppressed;
    uint32_t hidden2;
    uint32_t byTypeCount;
    uint32_t drawMe;
    uint32_t epNode;
    uint32_t hidden;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x21d228, kEntry = 0x1555d0, kDrawn = 0x155634
    };
    const RegVar kindOffset{call, a1}; // a1, role 1
    const RegVar byTypeCountBase{call, t2}; // t2, role 1
    const RegVar listPosition{call, a3}; // a3
    const RegVar hiddenCount{call, s0}; // s0
    uint32_t numberGathered = hiddenCount; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kEntry:
        goto entry;
    case kDrawn:
        goto drawn;
    default:
        return;
    }
    call.open64(0x1e0, {{s1, 0x1c0}, {s0, 0x1b0}, {ra, 0x1d0}});
    {
        {
            const uint32_t typeOffset = call.reg(a1) << 2;
            const uint64_t pickupsArg = call.reg64(a0);
            const uint32_t byTypeCountAt = static_cast<uint32_t>(pickupsArg) + 0x2114;
            const uint32_t typeCountAt = byTypeCountAt + typeOffset;
            byTypeCount = element<&Pickups::byTypeCount>(typeCountAt);
            const uint64_t selfArg = pickupsArg;
            self = static_cast<uint32_t>(selfArg);
            call.leave(v0, byTypeCount);
            call.leave(v1, typeCountAt);
            kindOffset = typeOffset;
            listPosition = 0;
            byTypeCountBase = byTypeCountAt;
            hiddenCount = 0;
            numberGathered = hiddenCount;
            call.leave64(s1, selfArg);
        }
    }
    if (static_cast<int32_t>(byTypeCount) <= 0)
        goto gathered;
    call.leave(t1, self + 0x530);
    call.leave(t0, self + 0x4c);
    call.leave(v0, 0x44);
entry:
    call.leave(a0, 0xc);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, listPosition, call.reg(v0)));
    {
        const uint32_t listEntryAt = call.reg(t1) + call.reg(v1) + kindOffset;
        hidden2 = call.read<uint32_t>(listEntryAt);
        call.leave(v0, listEntryAt);
        call.leave(a2, hidden2);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, hidden2, 0xcu));
    {
        const uint32_t pickupSlot = call.reg(v0) + call.reg(t0);
        // type: pickupSlot PickupSlot 0x8
        const uint32_t hierCsPool = as<PickupSlot>(pickupSlot - 0x8)->cs;
        // type: hierCsPool HierCsPool
        drawMe = as<HierCsPool>(hierCsPool)->drawMe;
        call.leave(v0, hierCsPool);
        call.leave(a0, pickupSlot);
    }
    {
        const bool shown = wide(drawMe) != 0;
        call.leave(v1, byTypeCountBase + kindOffset);
        if (!shown)
        {
            {
                const uint32_t gatheredOffset = numberGathered << 2;
                const uint32_t gatheredAt = call.sp() + gatheredOffset;
                const uint32_t gatheredCount = numberGathered + 1;
                element<&PickupsRegenPickupFrame::hidden>(gatheredAt) = hidden2;
                const uint32_t typeCountAt2 = byTypeCountBase + kindOffset;
                call.leave(v1, typeCountAt2);
                hiddenCount = gatheredCount;
                numberGathered = hiddenCount;
            }
        }
    }
    listPosition = listPosition + 1;
    byTypeCount2 = element<&Pickups::byTypeCount>(call.reg(v1));
    {
        const bool more = static_cast<int32_t>(listPosition) < static_cast<int32_t>(byTypeCount2);
        call.leave(v0, 0x44);
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
gathered:
    if (hiddenCount.full() != 0)
    {
        if (call.callGuest(8, kRand, kDrawn))
            return;
    drawn:
        call.leave64(v0, call.reg64(v0) & 0xfff);
        call.leave(a0, numberGathered - 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), numberGathered));
        call.leave(a1, 0xc);
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 12));
        {
            const bool under = static_cast<int32_t>(call.reg(v0)) < static_cast<int32_t>(numberGathered);
            call.leave(v1, under);
            if (!under)
                call.move(v0, a0);
        }
        {
            const uint32_t drawnOffset = call.reg(v0) << 2;
            const uint32_t drawnAt = call.sp() + drawnOffset;
            hidden = element<&PickupsRegenPickupFrame::hidden>(drawnAt);
            call.leave(v0, hidden);
            call.leave(v1, drawnAt);
        }
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, hidden, 0xcu));
        {
            const uint32_t pickupSlot2 = self + call.reg(a0);
            // type: pickupSlot2 PickupSlot -0x44
            const uint32_t hierCsPool2 = as<PickupSlot>(pickupSlot2 + 0x44)->cs;
            // type: hierCsPool2 HierCsPool
            epNode = as<HierCsPool>(hierCsPool2)->epNode;
            call.leave(v1, pickupSlot2);
            call.leave(a1, hierCsPool2);
        }
        {
            const bool none = wide(epNode) == 0;
            call.move(v0, v1);
            if (!none)
            {
                suppressed = as<PickupSlot>(call.reg(v0) + 0x44)->suppressed;
                call.leave(v1, suppressed);
                if (wide(suppressed) != 0)
                    goto finish;
                call.leave(v0, 1);
                as<HierCsPool>(call.reg(a1))->drawMe = 1;
            }
        }
    }
finish:
    call.close64(0x1e0, {{ra, 0x1d0}, {s1, 0x1c0}, {s0, 0x1b0}});
}
TMB_RESUMES(0x155590, 0x1555d0u, 0x155634u);

// void Pickups::hidePickupsOutsideOfBoat(bool hide): for each entry with a cs, the group its position (cs +0x10) is
// in (attractGetGroupTestPointIsIn on the game's AttractorPoints, game + 0x155290); outside groups 0x17, 0x24..0x31,
// 0x3a and 0x3b, the cs's byte +0xc set to `hide` and the entry's word +0 to !hide. s0 the entry's cs address, s1
// the entry, s2 hide, s3 !hide, s4 the AttractorPoints, s5 this + 0x530 (the end), s6 0x3b, s7 0x3a, fp 0x17.
TMB_ROUTINE(0x1564d0, "hidePickupsOutsideOfBoat__7Pickupsb", calls, none)
{
    uint32_t cs;
    uint32_t cs2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGroupTestPointIsIn = 0x108c60, kNext = 0x156530, kFound = 0x156544
    };
    constexpr uint32_t kAttractorPoints = 0x155290;
    const RegVar group{call, v1}; // v1, role 3
    const RegVar hideFlag{call, s2}; // s2, role 1
    const RegVar showFlag{call, s3}; // s3, role 1
    const RegVar entryCsCursor{call, s0}; // s0
    const RegVar entryCursor{call, s1}; // s1
    uint32_t slotCsCursor = entryCsCursor; // what s0 holds (a resume re-enters here)
    uint32_t hideArgSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t notHideArgSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pickupSlot = entryCursor; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kNext:
        goto next;
    case kFound:
        goto found;
    default:
        return;
    }
    call.open64(0xa0, {{s2, 0x20}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                       {s1, 0x10}, {s0, 0}, {ra, 0x90}});
    {
        {
            {
                const uint32_t self = call.reg(a0), game = sdata->game;
                const uint32_t gameAddr = game;
                const uint32_t attractorOffset = kAttractorPoints;
                const uint64_t hide = call.reg64(a1);
                const uint32_t byTypeListAt = self + offsetof(Pickups, byTypeList[0]);
                const uint32_t gamePlusKAttractorPoints = game + kAttractorPoints;
                const uint64_t notHide = hide ^ 1;
                const uint32_t slotsAt = self + offsetof(Pickups, slots[0]);
                const uint32_t csAt = self + offsetof(Pickups, slots[0].cs);
                pickupSlot = slotsAt;
                const uint64_t hideArg = hide;
                const uint64_t notHideArg = notHide;
                call.leave(v0, gameAddr);
                call.leave(v1, attractorOffset);
                entryCsCursor = csAt;
                slotCsCursor = entryCsCursor;
                entryCursor = slotsAt;
                hideFlag.setFull(hideArg);
                hideArgSaved = hideFlag;
                showFlag.setFull(notHideArg);
                notHideArgSaved = showFlag;
                call.leave(s4, gamePlusKAttractorPoints);
                call.leave(s5, byTypeListAt);
                call.leave(s6, 0x3b);
                call.leave(s7, 0x3a);
                call.leave(fp, 0x17);
            }
        }
    }
next:
    // type: s0 PickupSlot 0x8
    // type: s1 PickupSlot
    cs = as<PickupSlot>(slotCsCursor - 0x8)->cs;
    {
        const bool none = wide(cs) == 0;
        call.leave(a1, cs + 0x10);
        if (none)
            goto skip;
    }
    if (call.callGuest(8, kGroupTestPointIsIn, kFound, {argIn64(a0, call.reg64(s4))}))
        return;
found:
    group.setFull(call.reg64(v0));
    {
        const bool first = group.full() == call.reg64(fp);
        call.leave(v0, group - 0x24);
        if (!first)
        {
            {
                const bool range = call.reg(v0) < 0xe;
                call.leave(v0, range);
                if (range || group.full() == call.reg64(s7) || group.full() == call.reg64(s6))
                {
                    entryCursor = pickupSlot + 0xc;
                    pickupSlot = entryCursor;
                    goto advance;
                }
            }
            // type: s1 PickupSlot
            cs2 = as<PickupSlot>(slotCsCursor - 0x8)->cs;
            // type: v0 HierCsPool
            as<HierCsPool>(cs2)->drawMe = static_cast<uint8_t>(hideArgSaved);
            call.write<uint32_t>(pickupSlot, notHideArgSaved);
        }
    }
skip:
    entryCursor = pickupSlot + 0xc;
    pickupSlot = entryCursor;
advance:
    {
        const bool more = static_cast<int64_t>(entryCursor.full()) < static_cast<int64_t>(call.reg64(s5));
        call.leave(v0, more);
        entryCsCursor = slotCsCursor + 0xc;
        slotCsCursor = entryCsCursor;
        if (more)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.close64(0xa0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                        {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1564d0, 0x156530u, 0x156544u);
// void Pickups::InitPickupsAfter(void): makes the pickups' coordinate systems and their regeneration times. Each of
// the 105 pickup slots (12 bytes from +0x44; +8 its cs, here walked from +0x4c to +0x538) without a cs gets one from
// csCreate, added with hierCsAddToCsList and its +0xd set to 1. The 17 counters at +0x2228 are zeroed. Then
// MIN_REGEN_COUNT and MAX_REGEN_COUNT (17 words each, seconds) are filled per level: the game's +0x1b3db0 (0..20; a
// jump table at 0x4e75e0, 19 and anything above 20 the default 60/120) picks a case, and in most cases the player
// count (+0x1b3db8: 1, 2, other) picks one of three fills, with a few entries (slot 0 at +0, slot 8 at +0x20, slot 9
// at +0x24) set apart. Mode 4 (the game's +0x1ae650) scales every min and max by 75/100 (divide traps kept as in the
// original). Finally regenMultiplier = 1.0 and, per kind, +0x21a0 = min * 60, +0x21e4 = max * 60, tweakMinRegenCount
// / tweakMaxRegenCount = min / max (through a float multiply by 1.0). s0 the cs slot, s3 the end (+0x538), s4 1,
// s1/s2 0x250000 (the bases of MIN_REGEN_COUNT/MAX_REGEN_COUNT), s5 this + 0x2228, s6 this + 0x21a0, s7 this +
// 0x21e4, t2 game. Label names: levelN is level N's case, levelNB.. its branches, kLevelNFillK its fill loops.
TMB_ROUTINE(0x153e98, "InitPickupsAfter__7Pickups", calls, none)
{
    uint32_t minRegenFloat;
    uint32_t maxRegenFloat;
    uint32_t cs2;
    uint64_t lo;
    uint32_t playerCountBelow3;
    uint32_t playerCountBelow32;
    uint32_t playerCountBelow33;
    uint32_t playerCountBelow34;
    uint32_t playerCountBelow35;
    uint32_t gameMode2;
    uint32_t initPickupsAfterJumps;
    uint32_t playerCount;
    uint32_t playerCount12;
    uint32_t playerCount13;
    uint32_t playerCount15;
    uint32_t playerCount18;
    uint32_t playerCount2;
    uint32_t playerCount3;
    uint32_t playerCount4;
    uint32_t playerCount5;
    uint32_t playerCount6;
    uint32_t playerCount7;
    uint32_t fillMore3;
    uint32_t fillMore4;
    uint32_t fillMore;
    uint32_t fillMore2;
    uint32_t fillMore5;
    uint32_t levelBelow21;
    uint32_t playerCountBelow4;
    uint32_t playerCountBelow42;
    uint32_t playerCountBelow43;
    uint32_t playerCountBelow44;
    uint32_t playerCountBelow45;
    uint32_t playerCountBelow46;
    uint32_t playerCountBelow47;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kCsMade = 0x153ef8, kCsListed = 0x153f08, kCsSlot = 0x153ee8, kClearRegen = 0x153f30, kLevel1Fill1 = 0x153fb0, kLevel1Fill2 = 0x153ff0, kLevel0Fill1 = 0x154088, kLevel0Fill2 = 0x1540b0, kLevel3Fill1 = 0x154140, kLevel3Fill2 = 0x154180, kLevel3Fill3 = 0x1541d0, kLevel2Fill1 = 0x154238, kLevel2Fill2 = 0x154280, kLevel6Fill1 = 0x154310, kLevel6Fill2 = 0x154350, kLevel6Fill3 = 0x1543b0, kLevel5Fill1 = 0x154418, kLevel5Fill2 = 0x154458, kLevel4Fill1 = 0x1544f0, kLevel4Fill2 = 0x154530, kLevel4Fill3 = 0x154590, kLevel7Fill1 = 0x154600, kLevel7Fill2 = 0x154640, kLevel7Fill3 = 0x1546a0, kLevel8Fill1 = 0x154710, kLevel8Fill2 = 0x154750, kLevel8Fill3 = 0x1547a0, kLevel9Fill1 = 0x154810, kLevel9Fill2 = 0x154850, kLevel9Fill3 = 0x154898, kLevel10Fill1 = 0x154908, kLevel10Fill2 = 0x154948, kLevel10Fill3 = 0x154988, kLevel11Fill1 = 0x1549f0, kLevel11Fill2 = 0x154a30, kLevel11Fill3 = 0x154a90, kLevel12Fill1 = 0x154b00, kLevel12Fill2 = 0x154b58, kLevel12Fill3 = 0x154bc0, kLevel14Fill1 = 0x154c30, kLevel14Fill2 = 0x154c70, kLevel14Fill3 = 0x154cc0, kLevel20Fill1 = 0x154d30, kLevel20Fill2 = 0x154db0, kLevel20Fill3 = 0x154e08, kLevel15Fill1 = 0x154e78, kLevel15Fill2 = 0x154eb8, kLevel15Fill3 = 0x154f08, kLevel16Fill1 = 0x154f78, kLevel16Fill2 = 0x154fb8, kLevel16Fill3 = 0x155018, kLevel18Fill1 = 0x155080, kLevel18Fill2 = 0x1550b0, kLevel13Fill1 = 0x155110, kLevel17Fill1 = 0x155150, kLevel19Fill1 = 0x1551a8, kMode4Scale = 0x155200, kTweakCopy = 0x155288, kLevel0 = 0x154054, kLevel1 = 0x153f7c, kLevel2 = 0x154200, kLevel3 = 0x1540fc, kLevel4 = 0x1544ac, kLevel5 = 0x1543e0, kLevel6 = 0x1542cc, kLevel7 = 0x1545c0, kLevel8 = 0x1546d0, kLevel9 = 0x1547d0, kLevel10 = 0x1548c8, kLevel11 = 0x1549ac, kLevel12 = 0x154ac0, kLevel13 = 0x1550f4, kLevel14 = 0x154bf0, kLevel15 = 0x154e38, kLevel16 = 0x154f38, kLevel17 = 0x155134, kLevel18 = 0x155048, kLevelDefault = 0x155188, kLevel20 = 0x154cf0
    };
    const RegVar minFillCursor{call, v1}; // v1, role 7,13,20,22,26,30,37,39,43,47,54,56,60,65,67,71,76,78,82,87,89,92,97,99,102,106,108,112,117,120,124,129,131,135,140,144,148,153,155,159,164,166,170,174,179,181,184
    const RegVar tweakMinCursor{call, v1}; // v1, role 190
    const RegVar pickups{call, a0}; // a0, role 0
    const RegVar regenClearCursor{call, a0}; // a0, role 3
    const RegVar regenMinCursor{call, a0}; // a0, role 115
    const RegVar minCountCursor{call, a1}; // a1, role 89,91
    const RegVar maxCountCursor{call, a2}; // a2, role 19,21
    const RegVar minRegenTable{call, t0}; // t0, role 4
    const RegVar regenMaxCursor{call, t0}; // t0, role 10
    const RegVar maxRegenTable{call, t1}; // t1, role 4
    const RegVar tweakMaxCursor{call, t1}; // t1, role 10
    const RegVar theGame{call, t2}; // t2, role 4
    const RegVar createdCs{call, v0}; // v0, role 2
    const RegVar minRegenBase{call, s1}; // s1, role 1
    const RegVar maxRegenBase{call, s2}; // s2, role 1
    const RegVar regenCountAt{call, s5}; // s5, role 1
    const RegVar csSlotCursor{call, s0}; // s0
    uint32_t slotCsCursor = csSlotCursor; // what s0 holds (a resume re-enters here)
    uint32_t minRegenPage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t maxRegenPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t collideOn = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t regenNextAtSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &multiplier = f[2]; // f2
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x90, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCsSlot:
        goto csSlot;
    case kCsMade:
        goto csMade;
    case kCsListed:
        goto csListed;
    case kClearRegen:
        goto clearRegen;
    case kLevel1:
        goto level1;
    case kLevel1Fill1:
        goto level1Fill1;
    case kLevel1Fill2:
        goto level1Fill2;
    case kLevel0:
        goto level0;
    case kLevel0Fill1:
        goto level0Fill1;
    case kLevel0Fill2:
        goto level0Fill2;
    case kLevel3:
        goto level3;
    case kLevel3Fill1:
        goto level3Fill1;
    case kLevel3Fill2:
        goto level3Fill2;
    case kLevel3Fill3:
        goto level3Fill3;
    case kLevel2:
        goto level2;
    case kLevel2Fill1:
        goto level2Fill1;
    case kLevel2Fill2:
        goto level2Fill2;
    case kLevel6:
        goto level6;
    case kLevel6Fill1:
        goto level6Fill1;
    case kLevel6Fill2:
        goto level6Fill2;
    case kLevel6Fill3:
        goto level6Fill3;
    case kLevel5:
        goto level5;
    case kLevel5Fill1:
        goto level5Fill1;
    case kLevel5Fill2:
        goto level5Fill2;
    case kLevel4:
        goto level4;
    case kLevel4Fill1:
        goto level4Fill1;
    case kLevel4Fill2:
        goto level4Fill2;
    case kLevel4Fill3:
        goto level4Fill3;
    case kLevel7:
        goto level7;
    case kLevel7Fill1:
        goto level7Fill1;
    case kLevel7Fill2:
        goto level7Fill2;
    case kLevel7Fill3:
        goto level7Fill3;
    case kLevel8:
        goto level8;
    case kLevel8Fill1:
        goto level8Fill1;
    case kLevel8Fill2:
        goto level8Fill2;
    case kLevel8Fill3:
        goto level8Fill3;
    case kLevel9:
        goto level9;
    case kLevel9Fill1:
        goto level9Fill1;
    case kLevel9Fill2:
        goto level9Fill2;
    case kLevel9Fill3:
        goto level9Fill3;
    case kLevel10:
        goto level10;
    case kLevel10Fill1:
        goto level10Fill1;
    case kLevel10Fill2:
        goto level10Fill2;
    case kLevel10Fill3:
        goto level10Fill3;
    case kLevel11:
        goto level11;
    case kLevel11Fill1:
        goto level11Fill1;
    case kLevel11Fill2:
        goto level11Fill2;
    case kLevel11Fill3:
        goto level11Fill3;
    case kLevel12:
        goto level12;
    case kLevel12Fill1:
        goto level12Fill1;
    case kLevel12Fill2:
        goto level12Fill2;
    case kLevel12Fill3:
        goto level12Fill3;
    case kLevel14:
        goto level14;
    case kLevel14Fill1:
        goto level14Fill1;
    case kLevel14Fill2:
        goto level14Fill2;
    case kLevel14Fill3:
        goto level14Fill3;
    case kLevel20:
        goto level20;
    case kLevel20Fill1:
        goto level20Fill1;
    case kLevel20Fill2:
        goto level20Fill2;
    case kLevel20Fill3:
        goto level20Fill3;
    case kLevel15:
        goto level15;
    case kLevel15Fill1:
        goto level15Fill1;
    case kLevel15Fill2:
        goto level15Fill2;
    case kLevel15Fill3:
        goto level15Fill3;
    case kLevel16:
        goto level16;
    case kLevel16Fill1:
        goto level16Fill1;
    case kLevel16Fill2:
        goto level16Fill2;
    case kLevel16Fill3:
        goto level16Fill3;
    case kLevel18:
        goto level18;
    case kLevel18Fill1:
        goto level18Fill1;
    case kLevel18Fill2:
        goto level18Fill2;
    case kLevel13:
        goto level13;
    case kLevel13Fill1:
        goto level13Fill1;
    case kLevel17:
        goto level17;
    case kLevel17Fill1:
        goto level17Fill1;
    case kLevelDefault:
        goto levelDefault;
    case kLevel19Fill1:
        goto level19Fill1;
    case kMode4Scale:
        goto mode4Scale;
    case kTweakCopy:
        goto tweakCopy;
    default:
        return;
    }
    call.open64(0x90, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x80}});
    {
        const uint32_t regenMaxAt = pickups + 0x21e4;
        const uint32_t regenMinAt = pickups + 0x21a0;
        const uint32_t regenNextAt = pickups + 0x2228;
        const uint32_t slotsEndAt = pickups + 0x538;
        const uint32_t firstCsAt = pickups + 0x4c;
        const uint32_t cs = fieldAt<&PickupSlot::cs>(firstCsAt);
        call.leave(v0, cs);
        csSlotCursor = firstCsAt;
        slotCsCursor = csSlotCursor;
        minRegenBase = 0x250000;
        minRegenPage = minRegenBase;
        maxRegenBase = 0x250000;
        maxRegenPage = maxRegenBase;
        call.leave(s3, slotsEndAt);
        call.leave(s4, 1);
        collideOn = call.reg(s4);
        regenCountAt = regenNextAt;
        regenNextAtSaved = regenCountAt;
        call.leave(s6, regenMinAt);
        call.leave(s7, regenMaxAt);
    }
csSlot:
    if (call.reg64(v0) != 0)
    {
        csSlotCursor = slotCsCursor + 0xc;
        slotCsCursor = csSlotCursor;
    }
    else
    {
         if (call.callGuest(8, kCsCreate, kCsMade)) return;
    csMade:
        // type: s0 PickupSlot 0x8
        as<PickupSlot>(slotCsCursor - 0x8)->cs = createdCs;
        if (createdCs.full() != 0)
        {
            if (call.callGuest(8, kHierCsAddToCsList, kCsListed, {argIn64(a0, createdCs.full())})) return;
        csListed:
            // type: s0 PickupSlot 0x8
            cs2 = as<PickupSlot>(slotCsCursor - 0x8)->cs;
            // type: v0 HierCsPool
            as<HierCsPool>(cs2)->collideMe = collideOn;
        }
        csSlotCursor = slotCsCursor + 0xc;
        slotCsCursor = csSlotCursor;
    }
    call.leave(v0, static_cast<int64_t>(csSlotCursor.full()) < static_cast<int64_t>(call.reg64(s3)));
    if (call.reg64(v0) != 0)
    {
        // type: s0 PickupSlot 0x8
        call.leave(v0, as<PickupSlot>(slotCsCursor - 0x8)->cs);
        if (call.checkpoint(32, kCsSlot)) return;
        goto csSlot;
    }
    call.leave(t2, sdata->game);
    regenClearCursor = regenNextAtSaved + 0x40;
    call.leave(a3, 0x10);
    while (true)
    {
clearRegen:
        element<&Pickups::regenNext>(regenClearCursor) = 0;
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave(a0, regenClearCursor - 0x4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kClearRegen)) return;
    }
    {
        const uint32_t gameLevelBase = call.reg(t2) + 0x1b0000u;
        const uint32_t level = fieldAt<&TheGame::level>(gameLevelBase + 0x3db0);
        levelBelow21 = wide(level) < 0x15ull;
        call.leave(v0, 0x4e0000);
        call.leave(v1, levelBelow21);
        call.leave(a0, level);
    }
    if (wide(levelBelow21) == 0)
        goto levelDefault;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t jumpTableAt = call.reg(v0) + 0x75e0;
        const uint32_t jumpEntryAt = levelOffset + jumpTableAt;
        initPickupsAfterJumps = element<&GameConst::initPickupsAfterJumps>(jumpEntryAt);
        call.leave(v0, jumpTableAt);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, initPickupsAfterJumps);
    }
    {
        const uint32_t target = initPickupsAfterJumps;
        switch (target) { case 0x154054: goto level0; case 0x153f7c: goto level1; case 0x154200: goto level2; case 0x1540fc: goto level3; case 0x1544ac: goto level4; case 0x1543e0: goto level5; case 0x1542cc: goto level6; case 0x1545c0: goto level7; case 0x1546d0: goto level8; case 0x1547d0: goto level9; case 0x1548c8: goto level10; case 0x1549ac: goto level11; case 0x154ac0: goto level12; case 0x1550f4: goto level13; case 0x154bf0: goto level14; case 0x154e38: goto level15; case 0x154f38: goto level16; case 0x155134: goto level17; case 0x155048: goto level18; case 0x155188: goto levelDefault; case 0x154cf0: goto level20; default: break; }
        call.jumpGuest(target);
        return;
    }
level1:
    {
        const uint32_t gameLevelBase2 = theGame + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameLevelBase2 + 0x3db8);
        call.leave(v0, gameLevelBase2);
        call.leave(v1, playerCount);
        call.leave(a0, 1);
        call.leave(a3, 0);
    }
    if (wide(playerCount) == 1ull)
    {
        {
            // MAX_REGEN_COUNT;
            // MIN_REGEN_COUNT;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = sym::MIN_REGEN_COUNT.address;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x19);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level1Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel1Fill1)) return;
        }
        {
            call.write<uint32_t>(minRegenPage - 0x3860, 0x41u);
            const uint32_t minRegenCountAt = minRegenPage - 0x3860;
            call.write<uint32_t>(maxRegenPage - 0x3818, 0x5fu);
            const uint32_t maxRegenCountAt = maxRegenPage - 0x3818;
            call.leave(v0, 0x5f);
            call.leave(v1, 0x28);
            call.leave(a0, 0x37);
            call.leave(a1, 0x41);
            call.leave(a2, maxRegenCountAt);
            call.leave(a3, minRegenCountAt);
        }
        goto storeSlot8Alt;
    }
    while (true)
    {
level1Fill2:
        {
            const uint32_t fillOffset = call.reg(a3) << 2;
            const uint32_t minRegenCountAt2 = minRegenPage - 0x3860;
            const uint32_t minRegenSlotAt = fillOffset + minRegenCountAt2;
            const uint32_t maxRegenCountAt2 = maxRegenPage - 0x3818;
            const uint32_t maxRegenSlotAt = fillOffset + maxRegenCountAt2;
            const uint32_t nextFill = call.reg(a3) + 1;
            element<&GameData::MIN_REGEN_COUNT>(minRegenSlotAt) = 0x20u;
            fillMore = static_cast<int64_t>(wide(nextFill)) < 17;
            element<&GameData::MAX_REGEN_COUNT>(maxRegenSlotAt) = 0x2du;
            call.leave(v0, fillMore);
            call.leave(v1, maxRegenSlotAt);
            call.leave(a0, 0x20);
            call.leave(a1, 0x2d);
            call.leave(a2, minRegenSlotAt);
            call.leave(a3, nextFill);
            minRegenTable = minRegenCountAt2;
            maxRegenTable = maxRegenCountAt2;
        }
        if (wide(fillMore) == 0)
            break;
        if (call.checkpoint(32, kLevel1Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x7du);
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x96u);
        element<&GameData::MIN_REGEN_COUNT>(minRegenTable + 0x24) = 0x32u;
        element<&GameData::MAX_REGEN_COUNT>(maxRegenTable + 0x24) = 0x4bu;
        element<&GameData::MIN_REGEN_COUNT>(minRegenTable + 0x20) = 0x41u;
        element<&GameData::MAX_REGEN_COUNT>(maxRegenTable + 0x20) = 0x5au;
        call.leave(v0, 0x32);
        call.leave(v1, 0x4b);
        call.leave(a0, 0x7d);
        call.leave(a1, 0x96);
        call.leave(a2, 0x41);
        call.leave(a3, 0x5a);
    }
    goto adjustForMode;
level0:
    {
        const uint32_t gameLevelBase3 = theGame + 0x1b0000u;
        playerCount2 = fieldAt<&TheGame::playerCount>(gameLevelBase3 + 0x3db8);
        call.leave(v0, gameLevelBase3);
        call.leave(v1, playerCount2);
        call.leave(a0, 1);
        call.leave(a3, 0);
    }
    if (wide(playerCount2) == 1ull)
    {
        {
            // MAX_REGEN_COUNT;
            // MIN_REGEN_COUNT;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = sym::MIN_REGEN_COUNT.address;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x19);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level0Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel0Fill1)) return;
        }
        call.leave(v1, 0x41);
        goto level2B;
    }
    while (true)
    {
level0Fill2:
        {
            const uint32_t fillOffset2 = call.reg(a3) << 2;
            const uint32_t minRegenCountAt3 = minRegenPage - 0x3860;
            const uint32_t minRegenSlotAt2 = fillOffset2 + minRegenCountAt3;
            const uint32_t maxRegenCountAt3 = maxRegenPage - 0x3818;
            const uint32_t maxRegenSlotAt2 = fillOffset2 + maxRegenCountAt3;
            const uint32_t nextFill2 = call.reg(a3) + 1;
            element<&GameData::MIN_REGEN_COUNT>(minRegenSlotAt2) = 0x16u;
            fillMore2 = static_cast<int64_t>(wide(nextFill2)) < 17;
            element<&GameData::MAX_REGEN_COUNT>(maxRegenSlotAt2) = 0x2du;
            call.leave(v0, fillMore2);
            call.leave(v1, maxRegenSlotAt2);
            call.leave(a0, 0x16);
            call.leave(a1, 0x2d);
            call.leave(a2, minRegenSlotAt2);
            call.leave(a3, nextFill2);
            call.leave(t0, minRegenCountAt3);
            call.leave(t1, maxRegenCountAt3);
        }
        if (wide(fillMore2) == 0)
            break;
        if (call.checkpoint(32, kLevel0Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x78u);
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x8cu);
        call.leave(v0, 0x78);
        call.leave(v1, 0x8c);
        call.leave(a0, 0x5f);
        call.leave(a1, 0x7d);
    }
    goto level5B;
level3:
    {
        const uint32_t gameLevelBase4 = theGame + 0x1b0000u;
        playerCount3 = fieldAt<&TheGame::playerCount>(gameLevelBase4 + 0x3db8);
        playerCountBelow3 = static_cast<int64_t>(wide(playerCount3)) < 3;
        call.leave(v0, playerCountBelow3);
        call.leave(v1, 2);
        call.leave(a0, playerCount3);
    }
    if (wide(playerCount3) != 2ull)
    {
        {
            const bool c = wide(playerCountBelow3) == 0;
            call.leave(v0, 1);
            if (c)
                goto level3C;
        }
        call.leave(v1, 0x250000);
        if (call.reg64(a0) != call.reg64(v0))
            goto level3D;
        {
            // MAX_REGEN_COUNT;
            const uint32_t minRegenCountAt4 = call.reg(v1) - 0x3860;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = minRegenCountAt4;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x16);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level3Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel3Fill1)) return;
        }
        call.leave(v0, 0x3e);
        goto setSlot0;
    }
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x19);
        call.leave(a1, 0xc);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level3Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel3Fill2)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x5f);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x82);
    goto storeSlot8;
level3C:
    call.leave(v1, 0x250000);
level3D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt5 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt5;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level3Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel3Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level2:
    {
        const uint32_t gameLevelBase5 = theGame + 0x1b0000u;
        playerCount4 = fieldAt<&TheGame::playerCount>(gameLevelBase5 + 0x3db8);
        call.leave(v0, gameLevelBase5);
        call.leave(v1, playerCount4);
        call.leave(a0, 1);
        call.leave(a3, 0);
    }
    if (wide(playerCount4) != 1ull)
        goto level2Fill2;
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x6e);
        call.leave(a1, 0x37);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level2Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel2Fill1)) return;
    }
    call.leave(v1, 0x41);
level2B:
    {
        const uint32_t minRegenCountAt6 = minRegenPage - 0x3860;
        call.write<uint32_t>(minRegenPage - 0x3860, call.reg(v1));
        element<&GameData::MIN_REGEN_COUNT>(minRegenCountAt6 + 0x20) = 0x4bu;
        const uint32_t maxRegenCountAt4 = maxRegenPage - 0x3818;
        element<&GameData::MAX_REGEN_COUNT>(maxRegenCountAt4 + 0x20) = 0x5fu;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x5fu);
        call.leave(v0, 0x4b);
        call.leave(a0, maxRegenCountAt4);
        call.leave(a1, minRegenCountAt6);
        call.leave(a2, 0x5f);
    }
    goto adjustForMode;
level2Fill2:
    {
        const uint32_t fillOffset3 = call.reg(a3) << 2;
        const uint32_t minRegenCountAt7 = minRegenPage - 0x3860;
        const uint32_t minRegenSlotAt3 = fillOffset3 + minRegenCountAt7;
        const uint32_t maxRegenCountAt5 = maxRegenPage - 0x3818;
        const uint32_t maxRegenSlotAt3 = fillOffset3 + maxRegenCountAt5;
        const uint32_t nextFill3 = call.reg(a3) + 1;
        element<&GameData::MIN_REGEN_COUNT>(minRegenSlotAt3) = 0x20u;
        fillMore3 = static_cast<int64_t>(wide(nextFill3)) < 17;
        element<&GameData::MAX_REGEN_COUNT>(maxRegenSlotAt3) = 0x41u;
        call.leave(v0, fillMore3);
        call.leave(v1, maxRegenSlotAt3);
        call.leave(a0, 0x20);
        call.leave(a1, 0x41);
        call.leave(a2, minRegenSlotAt3);
        call.leave(a3, nextFill3);
        call.leave(t0, minRegenCountAt7);
        call.leave(t1, maxRegenCountAt5);
    }
    if (wide(fillMore3) != 0)
    {
        if (call.checkpoint(32, kLevel2Fill2)) return;
        goto level2Fill2;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x6eu);
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x8cu);
        call.leave(v0, 0x6e);
        call.leave(v1, 0x8c);
        call.leave(a0, 0x69);
        call.leave(a1, 0x9b);
    }
    goto level5B;
level6:
    {
        const uint32_t gameLevelBase6 = theGame + 0x1b0000u;
        playerCount5 = fieldAt<&TheGame::playerCount>(gameLevelBase6 + 0x3db8);
        playerCountBelow32 = static_cast<int64_t>(wide(playerCount5)) < 3;
        call.leave(v0, playerCountBelow32);
        call.leave(v1, 2);
        call.leave(a0, playerCount5);
    }
    if (wide(playerCount5) != 2ull)
    {
        {
            const bool c = wide(playerCountBelow32) == 0;
            call.leave(v0, 1);
            if (c)
                goto level6C;
        }
        call.leave(v1, 0x250000);
        if (call.reg64(a0) != call.reg64(v0))
            goto level6D;
        {
            // MAX_REGEN_COUNT;
            const uint32_t minRegenCountAt8 = call.reg(v1) - 0x3860;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = minRegenCountAt8;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x16);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level6Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel6Fill1)) return;
        }
        call.leave(v0, 0x3e);
        goto setSlot0;
    }
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x37);
        call.leave(a1, 0x20);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level6Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel6Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x1eu);
        const uint32_t minRegenCountAt9 = minRegenPage - 0x3860;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x41u);
        const uint32_t maxRegenCountAt6 = maxRegenPage - 0x3818;
        call.leave(v0, 0x41);
        call.leave(v1, 0x69);
        call.leave(a0, 0x87);
        call.leave(a1, 0x1e);
        call.leave(a2, maxRegenCountAt6);
        call.leave(a3, minRegenCountAt9);
    }
    goto storeSlot8Alt;
level6C:
    call.leave(v1, 0x250000);
level6D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt10 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt10;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level6Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel6Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level5:
    {
        const uint32_t gameLevelBase7 = theGame + 0x1b0000u;
        playerCount6 = fieldAt<&TheGame::playerCount>(gameLevelBase7 + 0x3db8);
        call.leave(v0, gameLevelBase7);
        call.leave(v1, playerCount6);
        call.leave(a0, 1);
        call.leave(a3, 0);
    }
    if (wide(playerCount6) == 1ull)
    {
        {
            // MAX_REGEN_COUNT;
            // MIN_REGEN_COUNT;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = sym::MIN_REGEN_COUNT.address;
            call.leave(a0, 0x28);
            call.leave(a1, 0x14);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level5Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel5Fill1)) return;
        }
        {
            const uint32_t minRegenCountAt11 = minRegenPage - 0x3860;
            element<&GameData::MIN_REGEN_COUNT>(minRegenCountAt11 + 0x20) = 0x4bu;
            const uint32_t maxRegenCountAt7 = maxRegenPage - 0x3818;
            element<&GameData::MAX_REGEN_COUNT>(maxRegenCountAt7 + 0x20) = 0x78u;
            call.write<uint32_t>(minRegenPage - 0x3860, 0x4bu);
            call.write<uint32_t>(maxRegenPage - 0x3818, 0x78u);
            call.leave(v0, minRegenCountAt11);
            call.leave(v1, maxRegenCountAt7);
            call.leave(a0, 0x4b);
            call.leave(a1, 0x78);
        }
        goto adjustForMode;
    }
    while (true)
    {
level5Fill2:
        {
            const uint32_t fillOffset4 = call.reg(a3) << 2;
            const uint32_t minRegenCountAt12 = minRegenPage - 0x3860;
            const uint32_t minRegenSlotAt4 = fillOffset4 + minRegenCountAt12;
            const uint32_t maxRegenCountAt8 = maxRegenPage - 0x3818;
            const uint32_t maxRegenSlotAt4 = fillOffset4 + maxRegenCountAt8;
            const uint32_t nextFill4 = call.reg(a3) + 1;
            element<&GameData::MIN_REGEN_COUNT>(minRegenSlotAt4) = 0x14u;
            fillMore4 = static_cast<int64_t>(wide(nextFill4)) < 17;
            element<&GameData::MAX_REGEN_COUNT>(maxRegenSlotAt4) = 0x1eu;
            call.leave(v0, fillMore4);
            call.leave(v1, maxRegenSlotAt4);
            call.leave(a0, 0x14);
            call.leave(a1, 0x1e);
            call.leave(a2, minRegenSlotAt4);
            call.leave(a3, nextFill4);
            call.leave(t0, minRegenCountAt12);
            call.leave(t1, maxRegenCountAt8);
        }
        if (wide(fillMore4) == 0)
            break;
        if (call.checkpoint(32, kLevel5Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x3cu);
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x50u);
        call.leave(v0, 0x3c);
        call.leave(v1, 0x50);
        call.leave(a0, 0x28);
        call.leave(a1, 0x46);
    }
level5B:
    // type: t1 GameData 0x17ae8
    // type: t0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x20) = call.reg(a0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x20) = call.reg(a1);
    goto adjustForMode;
level4:
    {
        const uint32_t gameLevelBase8 = theGame + 0x1b0000u;
        playerCount7 = fieldAt<&TheGame::playerCount>(gameLevelBase8 + 0x3db8);
        playerCountBelow33 = static_cast<int64_t>(wide(playerCount7)) < 3;
        call.leave(v0, playerCountBelow33);
        call.leave(v1, 2);
        call.leave(a0, playerCount7);
    }
    if (wide(playerCount7) != 2ull)
    {
        {
            const bool c = wide(playerCountBelow33) == 0;
            call.leave(v0, 1);
            if (c)
                goto level4C;
        }
        call.leave(v1, 0x250000);
        if (call.reg64(a0) != call.reg64(v0))
            goto level4D;
        {
            // MAX_REGEN_COUNT;
            const uint32_t minRegenCountAt13 = call.reg(v1) - 0x3860;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = minRegenCountAt13;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x16);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level4Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel4Fill1)) return;
        }
        call.leave(v0, 0x3e);
        goto setSlot0;
    }
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x14);
        call.leave(a1, 0xa);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level4Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel4Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x46u);
        const uint32_t minRegenCountAt14 = minRegenPage - 0x3860;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x64u);
        const uint32_t maxRegenCountAt9 = maxRegenPage - 0x3818;
        call.leave(v0, 0x64);
        call.leave(v1, 0x5a);
        call.leave(a0, 0x87);
        call.leave(a1, 0x46);
        call.leave(a2, maxRegenCountAt9);
        call.leave(a3, minRegenCountAt14);
    }
    goto storeSlot8Alt;
level4C:
    call.leave(v1, 0x250000);
level4D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt15 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt15;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level4Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel4Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level7:
    {
        const uint32_t gameLevelBase9 = theGame + 0x1b0000u;
        const uint32_t playerCount8 = fieldAt<&TheGame::playerCount>(gameLevelBase9 + 0x3db8);
        playerCountBelow4 = static_cast<int64_t>(wide(playerCount8)) < 4;
        const uint32_t playerCountBelow2 = static_cast<int64_t>(wide(playerCount8)) < 2;
        call.leave(v0, playerCountBelow2);
        call.leave(v1, playerCountBelow4);
        call.leave(a0, playerCount8);
    }
    if (wide(playerCountBelow4) == 0)
        goto level7C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level7B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level7D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt16 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt16;
        call.leave(a0, 0x78);
        call.leave(a1, 0x3c);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level7Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel7Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level7B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x14);
        call.leave(a1, 0xa);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level7Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel7Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x69u);
        const uint32_t minRegenCountAt17 = minRegenPage - 0x3860;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x8cu);
        const uint32_t maxRegenCountAt10 = maxRegenPage - 0x3818;
        call.leave(v0, 0x8c);
        call.leave(v1, 0x78);
        call.leave(a0, 0xa0);
        call.leave(a1, 0x69);
        call.leave(a2, maxRegenCountAt10);
        call.leave(a3, minRegenCountAt17);
    }
    goto storeSlot8Alt;
level7C:
    call.leave(v1, 0x250000);
level7D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt18 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt18;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level7Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel7Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x18);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x28);
    goto storeSlot8;
level8:
    {
        const uint32_t gameLevelBase10 = theGame + 0x1b0000u;
        const uint32_t playerCount9 = fieldAt<&TheGame::playerCount>(gameLevelBase10 + 0x3db8);
        playerCountBelow42 = static_cast<int64_t>(wide(playerCount9)) < 4;
        const uint32_t playerCountBelow22 = static_cast<int64_t>(wide(playerCount9)) < 2;
        call.leave(v0, playerCountBelow22);
        call.leave(v1, playerCountBelow42);
        call.leave(a0, playerCount9);
    }
    if (wide(playerCountBelow42) == 0)
        goto level8C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level8B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level8D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt19 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt19;
        call.leave(a0, 0x78);
        call.leave(a1, 0x3c);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level8Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel8Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level8B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x1e);
        call.leave(a1, 0xf);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level8Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel8Fill2)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x55);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x6e);
    goto storeSlot8;
level8C:
    call.leave(v1, 0x250000);
level8D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt20 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt20;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level8Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel8Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level9:
    {
        const uint32_t gameLevelBase11 = theGame + 0x1b0000u;
        const uint32_t playerCount10 = fieldAt<&TheGame::playerCount>(gameLevelBase11 + 0x3db8);
        playerCountBelow43 = static_cast<int64_t>(wide(playerCount10)) < 4;
        const uint32_t playerCountBelow23 = static_cast<int64_t>(wide(playerCount10)) < 2;
        call.leave(v0, playerCountBelow23);
        call.leave(v1, playerCountBelow43);
        call.leave(a0, playerCount10);
    }
    if (wide(playerCountBelow43) == 0)
        goto level9C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level9B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level9D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt21 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt21;
        call.leave(a0, 0x78);
        call.leave(a1, 0x3c);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level9Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel9Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level9B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x2d);
        call.leave(a1, 0x16);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level9Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel9Fill2)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x2d);
    goto slot8Max75;
level9C:
    call.leave(v1, 0x250000);
level9D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt22 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt22;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level9Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel9Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x3c);
    goto storeSlot8;
level10:
    {
        const uint32_t gameLevelBase12 = theGame + 0x1b0000u;
        const uint32_t playerCount11 = fieldAt<&TheGame::playerCount>(gameLevelBase12 + 0x3db8);
        playerCountBelow44 = static_cast<int64_t>(wide(playerCount11)) < 4;
        const uint32_t playerCountBelow24 = static_cast<int64_t>(wide(playerCount11)) < 2;
        call.leave(v0, playerCountBelow24);
        call.leave(v1, playerCountBelow44);
        call.leave(a0, playerCount11);
    }
    if (wide(playerCountBelow44) == 0)
        goto level10C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level10B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level10D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt23 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt23;
        call.leave(a0, 0x3c);
        call.leave(a1, 0x1e);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level10Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel10Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level10B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x1e);
        call.leave(a1, 0xf);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level10Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel10Fill2)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level10C:
    call.leave(v1, 0x250000);
level10D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt24 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt24;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level10Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel10Fill3)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level11:
    {
        const uint32_t gameLevelBase13 = theGame + 0x1b0000u;
        playerCount12 = fieldAt<&TheGame::playerCount>(gameLevelBase13 + 0x3db8);
        playerCountBelow34 = static_cast<int64_t>(wide(playerCount12)) < 3;
        call.leave(v0, playerCountBelow34);
        call.leave(v1, 2);
        call.leave(a0, playerCount12);
    }
    if (wide(playerCount12) != 2ull)
    {
        {
            const bool c = wide(playerCountBelow34) == 0;
            call.leave(v0, 1);
            if (c)
                goto level11C;
        }
        call.leave(v1, 0x250000);
        if (call.reg64(a0) != call.reg64(v0))
            goto level11D;
        {
            // MAX_REGEN_COUNT;
            const uint32_t minRegenCountAt25 = call.reg(v1) - 0x3860;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = minRegenCountAt25;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x16);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level11Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel11Fill1)) return;
        }
        call.leave(v0, 0x3e);
        goto setSlot0;
    }
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x19);
        call.leave(a1, 0xc);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level11Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel11Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0x6eu);
        const uint32_t minRegenCountAt26 = minRegenPage - 0x3860;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x8cu);
        const uint32_t maxRegenCountAt11 = maxRegenPage - 0x3818;
        call.leave(v0, 0x8c);
        call.leave(v1, 0x3c);
        call.leave(a0, 0x5a);
        call.leave(a1, 0x6e);
        call.leave(a2, maxRegenCountAt11);
        call.leave(a3, minRegenCountAt26);
    }
    goto storeSlot8Alt;
level11C:
    call.leave(v1, 0x250000);
level11D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt27 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt27;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level11Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel11Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level12:
    {
        const uint32_t gameLevelBase14 = theGame + 0x1b0000u;
        playerCount13 = fieldAt<&TheGame::playerCount>(gameLevelBase14 + 0x3db8);
        playerCountBelow35 = static_cast<int64_t>(wide(playerCount13)) < 3;
        call.leave(v0, playerCountBelow35);
        call.leave(v1, 2);
        call.leave(a0, playerCount13);
    }
    if (wide(playerCount13) != 2ull)
    {
        {
            const bool c = wide(playerCountBelow35) == 0;
            call.leave(v0, 1);
            if (c)
                goto level12C;
        }
        call.leave(v1, 0x250000);
        if (call.reg64(a0) != call.reg64(v0))
            goto level12D;
        {
            // MAX_REGEN_COUNT;
            const uint32_t minRegenCountAt28 = call.reg(v1) - 0x3860;
            call.leave(v0, sym::MAX_REGEN_COUNT.address);
            minFillCursor = minRegenCountAt28;
            call.leave(a0, 0x2d);
            call.leave(a1, 0x16);
            call.leave(a3, 0x10);
        }
        while (true)
        {
    level12Fill1:
            element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
            call.leave(a3, call.reg(a3) - 0x1);
            element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
            call.leave(v1, minFillCursor + 4);
            call.leave(v0, call.reg(v0) + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kLevel12Fill1)) return;
        }
        {
            const uint32_t gameModeBase = theGame + 0x1a8000u;
            call.write<uint32_t>(maxRegenPage - 0x3818, 0x5au);
            const uint32_t difficulty = fieldAt<&TheGame::difficulty>(gameModeBase + 0x6654);
            call.leave(v0, gameModeBase);
            call.leave(v1, 0x3e);
            call.leave(a0, 0x5a);
            call.leave(a1, difficulty);
        }
        goto setSlot0Mode1;
    }
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0xf);
        call.leave(a1, 7);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level12Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel12Fill2)) return;
    }
    {
        call.write<uint32_t>(minRegenPage - 0x3860, 0xfu);
        const uint32_t minRegenCountAt29 = minRegenPage - 0x3860;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x1eu);
        const uint32_t maxRegenCountAt12 = maxRegenPage - 0x3818;
        call.leave(v0, 0x1e);
        call.leave(v1, 0x7d);
        call.leave(a0, 0x96);
        call.leave(a1, 0xf);
        call.leave(a2, maxRegenCountAt12);
        call.leave(a3, minRegenCountAt29);
    }
storeSlot8Alt:
    // type: a2 GameData 0x17ae8
    // type: a3 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a3) + 0x20) = call.reg(v1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a2) + 0x20) = call.reg(a0);
    goto adjustForMode;
level12C:
    call.leave(v1, 0x250000);
level12D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt30 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt30;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level12Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel12Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level14:
    {
        const uint32_t gameLevelBase15 = theGame + 0x1b0000u;
        const uint32_t playerCount14 = fieldAt<&TheGame::playerCount>(gameLevelBase15 + 0x3db8);
        playerCountBelow45 = static_cast<int64_t>(wide(playerCount14)) < 4;
        const uint32_t playerCountBelow25 = static_cast<int64_t>(wide(playerCount14)) < 2;
        call.leave(v0, playerCountBelow25);
        call.leave(v1, playerCountBelow45);
        call.leave(a0, playerCount14);
    }
    if (wide(playerCountBelow45) == 0)
        goto level14C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level14B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level14D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt31 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt31;
        call.leave(a0, 0x32);
        call.leave(a1, 0x1e);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level14Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel14Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level14B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x1e);
        call.leave(a1, 0xf);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level14Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel14Fill2)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x78);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0xd2);
    goto storeSlot8;
level14C:
    call.leave(v1, 0x250000);
level14D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt32 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt32;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level14Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel14Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level20:
    {
        const uint32_t gameLevelBase16 = theGame + 0x1b0000u;
        playerCount15 = fieldAt<&TheGame::playerCount>(gameLevelBase16 + 0x3db8);
        const uint32_t playerCountBelow36 = static_cast<int64_t>(wide(playerCount15)) < 3;
        call.leave(v0, playerCountBelow36);
        call.leave(v1, 2);
        call.leave(a0, playerCount15);
    }
    if (wide(playerCount15) == 2ull)
        goto level20B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level20C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level20D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt33 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt33;
        call.leave(a0, 0x2d);
        call.leave(a1, 0x16);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level20Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel20Fill1)) return;
    }
    {
        const uint32_t gameModeBase2 = theGame + 0x1a8000u;
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x5au);
        const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        call.leave(v1, 0x3e);
        call.leave(a1, gameMode);
    }
setSlot0Mode1:
    call.leave(a3, minRegenPage - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(minRegenPage - 0x3860, call.reg(v1));
    call.leave(v0, 1);
    call.leave(a0, maxRegenPage - 0x3818);
    // type: a0 GameData 0x17ae8
    if (call.reg64(a1) != 1ull)
        goto adjustForMode;
    {
        element<&GameData::MIN_REGEN_COUNT>(call.reg(a3) + 0x20) = 0x14u;
        element<&GameData::MAX_REGEN_COUNT>(call.reg(a0) + 0x20) = 0x28u;
        call.leave(v0, 0x14);
        call.leave(v1, 0x28);
    }
    goto adjustForMode;
level20B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x3c);
        call.leave(a1, 0x1e);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level20Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel20Fill2)) return;
    }
    {
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x8cu);
        const uint32_t minRegenCountAt34 = minRegenPage - 0x3860;
        // type: minRegenCountAt34 GameData 0x17aa0
        element<&GameData::MIN_REGEN_COUNT>(minRegenCountAt34 + 0x20) = 0x6eu;
        const uint32_t maxRegenCountAt13 = maxRegenPage - 0x3818;
        call.leave(v0, 0x8c);
        call.leave(v1, 0x91);
        call.leave(a0, minRegenCountAt34);
        call.leave(a1, maxRegenCountAt13);
        call.leave(a2, 0x6e);
    }
    goto storeSlot8Max;
level20C:
    call.leave(v1, 0x250000);
level20D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt35 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt35;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level20Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel20Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level15:
    {
        const uint32_t gameLevelBase17 = theGame + 0x1b0000u;
        const uint32_t playerCount16 = fieldAt<&TheGame::playerCount>(gameLevelBase17 + 0x3db8);
        playerCountBelow46 = static_cast<int64_t>(wide(playerCount16)) < 4;
        const uint32_t playerCountBelow26 = static_cast<int64_t>(wide(playerCount16)) < 2;
        call.leave(v0, playerCountBelow26);
        call.leave(v1, playerCountBelow46);
        call.leave(a0, playerCount16);
    }
    if (wide(playerCountBelow46) == 0)
        goto level15C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level15B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level15D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt36 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt36;
        call.leave(a0, 0x3c);
        call.leave(a1, 0x1e);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level15Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel15Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level15B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x19);
        call.leave(a1, 0xc);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level15Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel15Fill2)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x39);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x50);
    goto storeSlot8;
level15C:
    call.leave(v1, 0x250000);
level15D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt37 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt37;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level15Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel15Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level16:
    {
        const uint32_t gameLevelBase18 = theGame + 0x1b0000u;
        const uint32_t playerCount17 = fieldAt<&TheGame::playerCount>(gameLevelBase18 + 0x3db8);
        playerCountBelow47 = static_cast<int64_t>(wide(playerCount17)) < 4;
        const uint32_t playerCountBelow27 = static_cast<int64_t>(wide(playerCount17)) < 2;
        call.leave(v0, playerCountBelow27);
        call.leave(v1, playerCountBelow47);
        call.leave(a0, playerCount17);
    }
    if (wide(playerCountBelow47) == 0)
        goto level16C;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level16B;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level16D;
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt38 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt38;
        call.leave(a0, 0x78);
        call.leave(a1, 0x3c);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level16Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel16Fill1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level16B:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x28);
        call.leave(a1, 0x1e);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level16Fill2:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel16Fill2)) return;
    }
    {
        call.write<uint32_t>(maxRegenPage - 0x3818, 0x46u);
        const uint32_t minRegenCountAt39 = minRegenPage - 0x3860;
        // type: minRegenCountAt39 GameData 0x17aa0
        element<&GameData::MIN_REGEN_COUNT>(minRegenCountAt39 + 0x20) = 0x28u;
        const uint32_t maxRegenCountAt14 = maxRegenPage - 0x3818;
        call.leave(v0, 0x46);
        call.leave(v1, 0x32);
        call.leave(a0, minRegenCountAt39);
        call.leave(a1, maxRegenCountAt14);
        call.leave(a2, 0x28);
    }
storeSlot8Max:
    // type: a1 GameData 0x17ae8
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a1) + 0x20) = call.reg(v1);
    call.write<uint32_t>(minRegenPage - 0x3860, call.reg(a2));
    goto adjustForMode;
level16C:
    call.leave(v1, 0x250000);
level16D:
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt40 = call.reg(v1) - 0x3860;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = minRegenCountAt40;
        call.leave(a0, 0xa);
        call.leave(a1, 5);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level16Fill3:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel16Fill3)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level18:
    {
        const uint32_t gameLevelBase19 = theGame + 0x1b0000u;
        playerCount18 = fieldAt<&TheGame::playerCount>(gameLevelBase19 + 0x3db8);
        call.leave(v0, gameLevelBase19);
        call.leave(v1, playerCount18);
        call.leave(a0, 1);
        call.leave(a3, 0);
    }
    if (wide(playerCount18) != 1ull)
        goto level18Fill2;
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x2d);
        call.leave(a1, 0x16);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level18Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel18Fill1)) return;
    }
    call.leave(v0, 0x3e);
setSlot0:
    call.leave(v1, 0x5a);
    call.write<uint32_t>(minRegenPage - 0x3860, call.reg(v0));
    call.write<uint32_t>(maxRegenPage - 0x3818, 0x5au);
    goto adjustForMode;
level18Fill2:
    {
        const uint32_t fillOffset5 = call.reg(a3) << 2;
        const uint32_t minRegenCountAt41 = minRegenPage - 0x3860;
        const uint32_t minRegenSlotAt5 = fillOffset5 + minRegenCountAt41;
        const uint32_t maxRegenCountAt15 = maxRegenPage - 0x3818;
        const uint32_t maxRegenSlotAt5 = fillOffset5 + maxRegenCountAt15;
        const uint32_t nextFill5 = call.reg(a3) + 1;
        element<&GameData::MIN_REGEN_COUNT>(minRegenSlotAt5) = 0xau;
        fillMore5 = static_cast<int64_t>(wide(nextFill5)) < 17;
        element<&GameData::MAX_REGEN_COUNT>(maxRegenSlotAt5) = 0x1eu;
        call.leave(v0, fillMore5);
        call.leave(v1, maxRegenSlotAt5);
        call.leave(a0, 0xa);
        call.leave(a1, 0x1e);
        call.leave(a2, minRegenSlotAt5);
        call.leave(a3, nextFill5);
        call.leave(t0, minRegenCountAt41);
        call.leave(t1, maxRegenCountAt15);
    }
    if (wide(fillMore5) != 0)
    {
        if (call.checkpoint(32, kLevel18Fill2)) return;
        goto level18Fill2;
    }
    {
        element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x20) = 0x50u;
        element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x20) = 0x78u;
        call.leave(v0, 0x50);
        call.leave(v1, 0x78);
    }
    goto adjustForMode;
level13:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x1e);
        call.leave(a1, 0x14);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level13Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel13Fill1)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
    goto slot8Min60;
level17:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x1e);
        call.leave(a1, 0x14);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level17Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel17Fill1)) return;
    }
    call.leave(a0, minRegenPage - 0x3860);
    // type: a0 GameData 0x17aa0
slot8Min60:
    call.leave(v0, 0x3c);
slot8Max75:
    call.leave(a1, maxRegenPage - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x4b);
storeSlot8:
    // type: a1 GameData 0x17ae8
    // type: a0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(v0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a1) + 0x20) = call.reg(v1);
    goto adjustForMode;
levelDefault:
    {
        // MAX_REGEN_COUNT;
        // MIN_REGEN_COUNT;
        call.leave(v0, sym::MAX_REGEN_COUNT.address);
        minFillCursor = sym::MIN_REGEN_COUNT.address;
        call.leave(a0, 0x78);
        call.leave(a1, 0x3c);
        call.leave(a3, 0x10);
    }
    while (true)
    {
level19Fill1:
        element<&GameData::MIN_REGEN_COUNT>(minFillCursor) = call.reg(a1);
        call.leave(a3, call.reg(a3) - 0x1);
        element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
        call.leave(v1, minFillCursor + 4);
        call.leave(v0, call.reg(v0) + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kLevel19Fill1)) return;
    }
adjustForMode:
    call.leave(v0, 0x1a0000);
adjustForModeHigh:
    {
        const uint64_t gameModeHigh = call.reg64(v0) | 0x8000ull;
        const uint32_t gameModeBase3 = theGame + static_cast<uint32_t>(gameModeHigh);
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase3 + 0x6650);
        call.leave(v0, gameModeBase3);
        call.leave(a0, 4);
    }
    {
        const bool c = wide(gameMode2) != 4ull;
        call.leave(v1, 0x250000);
        if (c)
            goto applyMultiplier;
    }
    {
        // MAX_REGEN_COUNT;
        const uint32_t minRegenCountAt42 = call.reg(v1) - 0x3860;
        call.leave(a0, 0x64);
        minCountCursor = minRegenCountAt42;
        maxCountCursor = sym::MAX_REGEN_COUNT.address;
        call.leave(a3, 0x10);
        call.leave(t0, 0);
        call.leave(t1, 0x4b);
    }
    while (true)
    {
mode4Scale:
        call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(minCountCursor));
        if (call.reg64(a0) == call.reg64(t0))
        {
            ctx->pc = 0x155208;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(v1, element<&GameData::MAX_REGEN_COUNT>(maxCountCursor));
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
        call.leave64(v1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(v1), call.reg(t1)));
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0));
        bozo::div(ctx->hi1, ctx->lo1, call.reg(v1), call.reg(a0));
        lo = ctx->lo;
        call.leave64(v0, lo);
        element<&GameData::MIN_REGEN_COUNT>(minCountCursor) = static_cast<uint32_t>(lo);
        call.leave64(v1, ctx->lo1);
        if (call.reg64(a0) == call.reg64(t0))
        {
            ctx->pc = 0x155234;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a1, minCountCursor + 4);
        element<&GameData::MAX_REGEN_COUNT>(maxCountCursor) = call.reg(v1);
        call.leave(a2, maxCountCursor + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kMode4Scale)) return;
    }
applyMultiplier:
    {
        f[0] = 0x3f800000u;
        // MAX_REGEN_COUNT;
        sdata->regenMultiplier = 0x3f800000u;
        multiplier = 0x3f800000u;
        // tweakMaxRegenCount;
        // tweakMinRegenCount;
        const uint64_t regenMaxAtSaved = call.reg64(s7);
        const uint64_t regenMinAtSaved = call.reg64(s6);
        // MIN_REGEN_COUNT;
        call.leave(at, 0x3f800000);
        tweakMinCursor = sym::tweakMinRegenCount.address;
        regenMinCursor.setFull(regenMinAtSaved);
        minCountCursor = sym::MIN_REGEN_COUNT.address;
        maxCountCursor = sym::MAX_REGEN_COUNT.address;
        call.leave(a3, 0x10);
        regenMaxCursor.setFull(regenMaxAtSaved);
        tweakMaxCursor = sym::tweakMaxRegenCount.address;
        call.leave(t2, 0x3c);
    }
    while (true)
    {
tweakCopy:
        call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(minCountCursor));
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
        element<&Pickups::regenMin>(regenMinCursor) = call.reg(v0);
        call.leave(a0, regenMinCursor + 4);
        call.leave(v0, element<&GameData::MAX_REGEN_COUNT>(maxCountCursor));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
        element<&Pickups::regenMax>(regenMaxCursor) = call.reg(v0);
        call.leave(t0, regenMaxCursor + 4);
        {
            const uint32_t mIN_REGEN_COUNT = element<&GameData::MIN_REGEN_COUNT>(minCountCursor);
            minRegenFloat = bozo::ps2f::fromInt(mIN_REGEN_COUNT);
            const uint32_t mAX_REGEN_COUNT = element<&GameData::MAX_REGEN_COUNT>(maxCountCursor);
            maxRegenFloat = bozo::ps2f::fromInt(mAX_REGEN_COUNT);
        }
        call.leave(a1, minCountCursor + 4);
        call.leave(a2, maxCountCursor + 4);
        {
            const uint32_t scaledMin = bozo::fmul(ctx, minRegenFloat, multiplier);
            const uint32_t scaledMax = bozo::fmul(ctx, maxRegenFloat, multiplier);
            const uint32_t tweakMin = bozo::ps2f::toInt(scaledMin);
            element<&GameBss::tweakMinRegenCount>(tweakMinCursor) = tweakMin;
            const uint32_t tweakMax = bozo::ps2f::toInt(scaledMax);
            element<&GameBss::tweakMaxRegenCount>(tweakMaxCursor) = tweakMax;
            f[0] = tweakMax;
            f[1] = scaledMax;
            f[3] = tweakMin;
        }
        call.leave(v1, tweakMinCursor + 4);
        call.leave(t1, tweakMaxCursor + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kTweakCopy)) return;
    }
    return finish();
}
TMB_RESUMES(0x153e98, 0x153ee8u, 0x153ef8u, 0x153f08u, 0x153f30u, 0x153f7cu, 0x153fb0u, 0x153ff0u, 0x154054u, 0x154088u, 0x1540b0u, 0x1540fcu, 0x154140u, 0x154180u, 0x1541d0u, 0x154200u, 0x154238u, 0x154280u, 0x1542ccu, 0x154310u, 0x154350u, 0x1543b0u, 0x1543e0u, 0x154418u, 0x154458u, 0x1544acu, 0x1544f0u, 0x154530u, 0x154590u, 0x1545c0u, 0x154600u, 0x154640u, 0x1546a0u, 0x1546d0u, 0x154710u, 0x154750u, 0x1547a0u, 0x1547d0u, 0x154810u, 0x154850u, 0x154898u, 0x1548c8u, 0x154908u, 0x154948u, 0x154988u, 0x1549acu, 0x1549f0u, 0x154a30u, 0x154a90u, 0x154ac0u, 0x154b00u, 0x154b58u, 0x154bc0u, 0x154bf0u, 0x154c30u, 0x154c70u, 0x154cc0u, 0x154cf0u, 0x154d30u, 0x154db0u, 0x154e08u, 0x154e38u, 0x154e78u, 0x154eb8u, 0x154f08u, 0x154f38u, 0x154f78u, 0x154fb8u, 0x155018u, 0x155048u, 0x155080u, 0x1550b0u, 0x1550f4u, 0x155110u, 0x155134u, 0x155150u, 0x155188u, 0x1551a8u, 0x155200u, 0x155288u);

// int Pickups::CreatePickup(int kind, fvector *position): places pickup `kind` (0..16; -1 returned otherwise) in
// the next slot (count +0x2158, under 105; slots 12 bytes from +0x44: +0 word, +4 kind, +8 cs). Kinds 10..16 are
// unlockables: in game modes 1 and 4 (the game's +0x1ae650) the one whose shell flag (shell + 0x1a1cc +
// 4 * s_unlockLevelMap[kind - 10].first) is already set gives -1; in other modes they are refused (-1). The slot's
// kind = kind, addPickupsByTypeEntry(this, slot), its cs +0x10..+0x18 = *position, a random heading (rand() & 0x1ff
// degrees to radians, boundFAngle at sp+8, the angles at sp from the template 0x4e7640) to mathfRotMatrixRPH(cs +
// 0x20), cs +0xc = 1 when the slot's +0 is 0, hierSetCsEpNode(cs, this[kind]) and hdReparentCsGrid(cs). The count
// goes up; the slot index (the old count) is returned. s1 this, s3 kind, s2 position, s0 the slot.
TMB_ROUTINE(0x1553e0, "CreatePickup__7PickupsiP8_fvector", calls, none)
{
    uint32_t positionX;
    uint32_t positionY;
    uint32_t positionZ;
    uint32_t piRadians;
    uint32_t degreesFloat;
    uint32_t cs3;
    uint32_t suppressed;
    uint32_t gameMode;
    uint32_t kindBelow17;
    uint32_t isUnlockable;
    uint32_t hasFreeSlot;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddPickupsByTypeEntry = 0x1559a0, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kHierSetCsEpNode = 0x1d4ed8, kMathfRotMatrixRPH = 0x1db230, kRand = 0x21d228, kAdded = 0x1554cc, kRandomised = 0x1554ec, kAngleBounded = 0x15551c, kRotated = 0x15552c, kNodeSet = 0x155558, kReparented = 0x155560
    };
    const RegVar randValue{call, v0}; // v0, role 12
    const RegVar pickupKind{call, s3}; // s3, role 1
    uint32_t kindArgSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pickupSlotSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAdded:
        goto added;
    case kRandomised:
        goto randomised;
    case kAngleBounded:
        goto angleBounded;
    case kRotated:
        goto rotated;
    case kNodeSet:
        goto nodeSet;
    case kReparented:
        goto reparented;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s0, 0x10}});
    {
        {
            const uint64_t kind = call.reg64(a1);
            const uint64_t position = call.reg64(a2);
            const uint64_t pickupsArg = call.reg64(a0);
            const uint64_t pickupAnglesXY = fieldAt<&GameConst::pickupAnglesXY>(0x4e0000u + 0x7640);
            const uint64_t pickupAnglesZW = fieldAt<&GameConst::pickupAnglesZW>(0x4e7640u + 0x8);
            kindBelow17 = kind < 0x11ull;
            as<PickupsCreatePickupFrame>(call.sp())->anglesXY = pickupAnglesXY;
            as<PickupsCreatePickupFrame>(call.sp())->anglesZW = pickupAnglesZW;
            const uint64_t startAnglesXY = pickupAnglesXY;
            const uint64_t startAnglesZW = pickupAnglesZW;
            const uint64_t selfArg = pickupsArg;
            self = static_cast<uint32_t>(selfArg);
            const uint64_t positionArg = position;
            fvector = static_cast<uint32_t>(positionArg);
            const uint64_t kindArg = kind;
            call.leave(v0, kindBelow17);
            call.leave(v1, 0x4e7640u);
            call.leave64(a1, startAnglesXY);
            call.leave64(a3, startAnglesZW);
            call.leave64(s1, selfArg);
            call.leave64(s2, positionArg);
            pickupKind.setFull(kindArg);
            kindArgSaved = pickupKind;
        }
    }
    if (wide(kindBelow17) == 0)
        goto refuse;
    {
        const uint32_t unlockIndex = kindArgSaved - 0xa;
        isUnlockable = wide(unlockIndex) < 0x7ull;
        call.leave(a1, unlockIndex);
    }
    {
        const bool c = wide(isUnlockable) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto place;
    }
    {
        const uint32_t gameModeBase = call.reg(v0) + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, gameModeBase);
        call.leave(v1, gameMode);
        call.leave(a0, 1);
        call.leave(a2, 0);
    }
    if (wide(gameMode) != 1ull)
    {
        call.leave(v0, 4);
        {
            const bool c = wide(gameMode) != 4ull;
            call.leave(v1, 0x4e0000);
            if (c)
                goto checkUnlock;
        }
    }
    call.leave(a2, 1);
    call.leave(v1, 0x4e0000);
checkUnlock:
    {
        const uint32_t unlockPairOffset = call.reg(a1) << 3;
        const uint32_t unlockLevelMapAt = call.reg(v1) + 0x76b0;
        const uint32_t shell = sdata->shell;
        const uint32_t unlockLevelPair = unlockPairOffset + unlockLevelMapAt;
        const uint32_t first = as<UnlockLevelPair>(unlockLevelPair)->first;
        const uint32_t levelLockedBase = shell + 0x1a1ccu;
        const uint32_t levelLockedOffset = first << 2;
        const uint32_t levelLockedAt = levelLockedBase + levelLockedOffset;
        const uint32_t levelLocked = element<&ShellInfo::levelLocked>(levelLockedAt);
        const uint64_t notLocked = wide(levelLocked) ^ 0x1ull;
        call.leave64(v0, notLocked);
        call.leave(v1, levelLockedOffset);
        call.leave(a0, unlockLevelPair);
        call.leave(a1, levelLockedAt);
    }
    if (call.reg64(a2) == 0)
        goto refuse;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto done;
    }
place:
    {
        const uint32_t slotCount = fieldAt<&Pickups::slotCount>(self + 0x2158);
        hasFreeSlot = static_cast<int64_t>(wide(slotCount)) < 105;
        call.leave(v1, slotCount);
    }
    {
        const bool c = wide(hasFreeSlot) == 0;
        call.leave(v0, 0xc);
        if (c)
            goto refuse;
    }
    call.move(a0, s1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    {
        {
            const uint32_t slotOffset = call.reg(v0) + 0x44;
            const uint32_t pickupSlot = self + slotOffset;
            // type: pickupSlot PickupSlot
            as<PickupSlot>(pickupSlot)->kind = kindArgSaved;
            const uint32_t slotCount2 = fieldAt<&Pickups::slotCount>(self + 0x2158);
            pickupSlotSaved = pickupSlot;
            call.leave(v0, slotOffset);
            call.leave(a1, slotCount2);
            call.leave(s0, pickupSlot);
        }
    }
    if (call.callGuest(8, kAddPickupsByTypeEntry, kAdded)) return;
added:
    positionX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    cs3 = as<PickupSlot>(pickupSlotSaved)->cs;
    call.leave(v0, cs3);
    // type: v0 HierCsPool
    as<HierCsPool>(cs3)->positionX = positionX;
    positionY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    f[1] = positionY;
    as<HierCsPool>(cs3)->positionY = positionY;
    positionZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
    f[0] = positionZ;
    as<HierCsPool>(cs3)->positionZ = positionZ;
    if (call.callGuest(8, kRand, kRandomised)) return;
randomised:
    {
        const uint64_t randomDegrees = randValue.full() & 0x1ffull;
        piRadians = 0x40490fdbu; // 3.14159f
        f[2] = piRadians;
        f[0] = static_cast<uint32_t>(randomDegrees);
        degreesFloat = bozo::ps2f::fromInt(f[0]);
        f[1] = 0x43340000u;
        const uint64_t angle = call.reg64(sp) | 0x8ull;
        {
            const uint32_t degreesTimesPi = bozo::fmul(ctx, degreesFloat, piRadians);
            const uint32_t headingRadians = bozo::fdiv(ctx, degreesTimesPi, 0x43340000u);
            as<PickupsCreatePickupFrame>(call.sp())->heading = headingRadians;
            f[0] = headingRadians;
        }
        call.leave(at, 0x43340000);
        call.leave64(v0, randomDegrees);
        if (call.callGuest(8, kBoundFAngle, kAngleBounded, {argIn64(a0, angle)})) return;
    }
angleBounded:
    {
        const uint32_t cs = as<PickupSlot>(pickupSlotSaved)->cs;
        const uint64_t angles2 = call.reg64(sp);
        const uint32_t angles = cs + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kRotated, {argIn(a0, angles), argIn64(a1, angles2)})) return;
    }
rotated:
    suppressed = as<PickupSlot>(pickupSlotSaved)->suppressed;
    {
        const bool c = wide(suppressed) != 0;
        call.leave(v0, kindArgSaved << 2);
        if (!c)
        {
            const uint32_t hierCsPool = as<PickupSlot>(pickupSlotSaved)->cs;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->drawMe = 1u;
            const uint32_t kindOffset = kindArgSaved << 2;
            call.leave(v0, kindOffset);
            call.leave(v1, hierCsPool);
        }
    }
    {
        const uint32_t cs2 = as<PickupSlot>(pickupSlotSaved)->cs;
        const uint32_t kindEpNodeAt = self + call.reg(v0);
        const uint32_t kindEpNode = element<&Pickups::kindEpNode>(kindEpNodeAt);
        call.leave(v0, kindEpNodeAt);
        if (call.callGuest(8, kHierSetCsEpNode, kNodeSet, {argIn(a0, cs2), argIn(a1, kindEpNode)})) return;
    }
nodeSet:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<PickupSlot>(pickupSlotSaved)->cs)})) return;
reparented:
    {
        const uint32_t slotCount3 = fieldAt<&Pickups::slotCount>(self + 0x2158);
        const uint32_t newSlotCount = slotCount3 + 1;
        fieldAt<&Pickups::slotCount>(self + 0x2158) = newSlotCount;
        call.leave(v0, slotCount3);
        call.leave(v1, newSlotCount);
    }
    goto done;
refuse:
    call.leave(v0, 0xffffffff);
done:
    return finish();
}
TMB_RESUMES(0x1553e0, 0x1554ccu, 0x1554ecu, 0x15551cu, 0x15552cu, 0x155558u, 0x155560u);
TMB_WAITS(0x1553e0);

// void Pickups::KillPickup(int slot): removePickupsByTypeEntry(this, slot); the slot's cs +0xc and +0 cleared; the
// later slots (12 bytes from +0x44) move down one (changePickupsByTypeEntry(this, i + 1, i), then an 8-byte
// unaligned copy of +0x44/+0x48 and a word copy of +0x4c), the count +0x2158 goes down and the freed last slot's cs
// (+0x4c) is the killed one's. s2 this, s1 the slot index, s0 index + 1, s3 this + 0x4c, s4 the killed cs.
TMB_ROUTINE(0x1557b8, "KillPickup__7Pickupsi", calls, none)
{
    uint32_t cs;
    uint64_t nextIndex;
    uint32_t hasLaterSlots;
    uint32_t moreToShift;
    uint32_t pickupSlot3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRemovePickupsByTypeEntry = 0x1558b0, kChangePickupsByTypeEntry = 0x1559e8, kRemoved = 0x1557e4, kChanged = 0x155830, kShift = 0x155820
    };
    const RegVar newSlotCount{call, v1}; // v1, role 11
    const RegVar killSlot{call, s0}; // s0, role 1
    const RegVar slotOffset{call, s0}; // s0, role 2
    const RegVar laterIndex{call, s0}; // s0, role 4,5
    const RegVar thisPickups{call, s2}; // s2, role 1
    const RegVar slotCursor{call, s1}; // s1
    const RegVar slotCsStart{call, s3}; // s3
    uint32_t slotCsBase = slotCsStart; // what s3 holds (a resume re-enters here)
    uint32_t slotIndex = slotCursor; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t hierCsPool2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s2, 0x20}, {s0, 0}, {s4, 0x40}, {s1, 0x10}, {ra, 0x50}, {s3, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRemoved:
        goto removed;
    case kShift:
        goto shift;
    case kChanged:
        goto changed;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s0, 0}, {s4, 0x40}, {s1, 0x10}, {ra, 0x50}, {s3, 0x30}});
    {
        const uint64_t pickupsArg = call.reg64(a0);
        self = static_cast<uint32_t>(pickupsArg);
        const uint64_t slot = call.reg64(a1);
        killSlot.setFull(slot);
        slotCursor.setFull(slot);
        slotIndex = slotCursor;
        thisPickups.setFull(pickupsArg);
    }
    if (call.callGuest(8, kRemovePickupsByTypeEntry, kRemoved)) return;
removed:
    call.leave(v0, 0xc);
    slotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, killSlot, 0xcu));
    {
        {
            const uint32_t pickupSlot = slotOffset + 0x44;
            const uint32_t pickupSlot2 = self + pickupSlot;
            // type: pickupSlot2 PickupSlot
            const uint32_t hierCsPool = as<PickupSlot>(pickupSlot2)->cs;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->drawMe = 0;
            const uint32_t slotCount = as<Pickups>(self)->slotCount;
            const uint32_t hierCsPool2 = as<PickupSlot>(pickupSlot2)->cs;
            // type: hierCsPool2 HierCsPool
            const uint32_t slotCountMinus1 = slotCount - 0x1;
            hasLaterSlots = static_cast<int64_t>(slotCursor.full()) < static_cast<int64_t>(wide(slotCountMinus1));
            as<HierCsPool>(hierCsPool2)->epNode = 0;
            hierCsPool2Saved = hierCsPool2;
            call.leave(v0, hasLaterSlots);
            call.leave(v1, slotCount);
            call.leave(s0, pickupSlot2);
            call.leave(s4, hierCsPool2);
        }
    }
    if (wide(hasLaterSlots) != 0)
    {
        slotCsStart = self + 0x4c;
        slotCsBase = slotCsStart;
        laterIndex = slotIndex + 1;
        while (true)
        {
    shift:
            if (call.callGuest(8, kChangePickupsByTypeEntry, kChanged, {argIn64(a2, slotCursor.full()), argIn64(a0, thisPickups.full()), argIn64(a1, laterIndex.full())})) return;
        changed:
            call.leave(v0, 0xc);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
            {
                nextIndex = laterIndex.full();
                pickupSlot3 = call.reg(v1) + self;
                // type: pickupSlot3 PickupSlot -0x44
                const uint64_t slotWordsPartial = tmb::decomp::lifted::ldl(call, (pickupSlot3 + 0x57), call.reg64(a0));
                const uint64_t slotWords = tmb::decomp::lifted::ldr(call, (pickupSlot3 + 0x50), slotWordsPartial);
                cs = call.read<uint32_t>(pickupSlot3 + 0x58);
                tmb::decomp::lifted::sdl(call, (pickupSlot3 + 0x4b), slotWords);
                tmb::decomp::lifted::sdr(call, (pickupSlot3 + 0x44), slotWords);
                call.leave64(a0, slotWords);
                call.leave(a1, cs);
                slotCursor.setFull(nextIndex);
                slotIndex = slotCursor;
            }
            {
                as<PickupSlot>(pickupSlot3 + 0x44)->cs = cs;
                const uint32_t slotCount2 = as<Pickups>(self)->slotCount;
                const uint32_t slotCount2Minus1 = slotCount2 - 0x1;
                moreToShift = static_cast<int64_t>(nextIndex) < static_cast<int64_t>(wide(slotCount2Minus1));
                const uint32_t followingIndex = static_cast<uint32_t>(nextIndex) + 1;
                call.leave(v0, moreToShift);
                call.leave(v1, slotCount2);
                laterIndex = followingIndex;
            }
            if (wide(moreToShift) == 0)
                break;
            if (call.checkpoint(32, kShift)) return;
        }
        call.leave(v1, call.reg(v1) - 0x1);
    }
    else
    {
        slotCsStart = self + 0x4c;
        slotCsBase = slotCsStart;
        newSlotCount = call.reg(v1) - 0x1;
    }
    call.leave(v0, 0xc);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, newSlotCount, 0xcu));
    as<Pickups>(self)->slotCount = newSlotCount;
    call.leave(v0, call.reg(a0) + slotCsBase);
    // type: v0 PickupSlot 0x8
    as<PickupSlot>(call.reg(v0) - 0x8)->cs = hierCsPool2Saved;
    return finish();
}
TMB_RESUMES(0x1557b8, 0x1557e4u, 0x155820u, 0x155830u);

// void Pickups::LoadRegenTimes(void): when regenMultiplier == oldRegenMultiplier, the 17 kinds' +0x21a0 =
// tweakMinRegenCount * 60, +0x21e4 = tweakMaxRegenCount * 60, +0x2228 = 0. Otherwise from MIN_REGEN_COUNT /
// MAX_REGEN_COUNT times (int)(regenMultiplier * 60) and the tweak counts = (int)(count * regenMultiplier), then
// oldRegenMultiplier = regenMultiplier. a3 the count down (16..0), f3 regenMultiplier.
TMB_ROUTINE(0x155ad8, "LoadRegenTimes__7Pickups", calls, none)
{
    uint32_t regenMultiplier;
    uint32_t oldRegenMultiplier;
    uint32_t ticksFloat;
    uint32_t ticksInt;
    uint32_t minRegenFloat;
    uint32_t maxRegenFloat;
    uint32_t tweakMinRegenCount;
    uint32_t tweakMaxRegenCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29
    };
    enum : uint32_t
    {
        kUnchanged = 0x155b18, kScaled = 0x155ba0
    };
    const RegVar regenNextCursor{call, a1}; // a1, role 1
    const RegVar minCountCursor{call, a1}; // a1, role 3
    const RegVar regenMinCursor{call, a2}; // a2, role 1
    const RegVar scaledNextCursor{call, a2}; // a2, role 3
    const RegVar pickups{call, a3}; // a3, role 1
    const RegVar tweakMaxCursor{call, t0}; // t0, role 1
    const RegVar scaledMinCursor{call, t0}; // t0, role 3
    const RegVar maxCountCursor{call, t1}; // t1, role 2
    const RegVar tickScale{call, t2}; // t2, role 1
    const RegVar tweakMaxWriteCursor{call, t3}; // t3, role 1
    const RegVar regenMaxCursor{call, a0}; // a0
    const RegVar tweakMinCursor{call, v1}; // v1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &countScale = f[2]; // f2
    uint32_t &curMultiplier = f[3]; // f3
    switch (call.from)
    {
    case 0:
        break;
    case kUnchanged:
        goto unchanged;
    case kScaled:
        goto scaled;
    default:
        return;
    }
    regenMultiplier = sdata->regenMultiplier;
    curMultiplier = regenMultiplier;
    oldRegenMultiplier = sdata->oldRegenMultiplier;
    f[0] = oldRegenMultiplier;
    bozo::fcompare(ctx, bozo::ps2f::eq(regenMultiplier, oldRegenMultiplier));
    pickups.setFull(call.reg64(a0));
    // type: a3 Pickups
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t regenMinAt = pickups + 0x21a0;
            const uint32_t regenNextAt = pickups + 0x2228;
            const uint32_t regenMaxAt = pickups + 0x21e4;
            // tweakMaxRegenCount;
            // tweakMinRegenCount;
            tweakMinCursor = sym::tweakMinRegenCount.address;
            regenMaxCursor = regenMaxAt;
            regenNextCursor = regenNextAt;
            regenMinCursor = regenMinAt;
            call.leave(a3, 0x10);
            tweakMaxCursor = sym::tweakMaxRegenCount.address;
            call.leave(t1, 0x3c);
        }
        while (true)
        {
    unchanged:
            tweakMinRegenCount = element<&GameBss::tweakMinRegenCount>(tweakMinCursor);
            call.leave(v0, tweakMinRegenCount);
            call.leave(a3, call.reg(a3) - 0x1);
            tweakMinCursor = tweakMinCursor + 4;
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, tweakMinRegenCount, call.reg(t1)));
            element<&Pickups::regenMin>(regenMinCursor) = call.reg(v0);
            call.leave(a2, regenMinCursor + 4);
            tweakMaxRegenCount = element<&GameBss::tweakMaxRegenCount>(tweakMaxCursor);
            call.leave(v0, tweakMaxRegenCount);
            call.leave(t0, tweakMaxCursor + 4);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, tweakMaxRegenCount, call.reg(t1)));
            element<&Pickups::regenMax>(regenMaxCursor) = call.reg(v0);
            element<&Pickups::regenNext>(regenNextCursor) = 0;
            regenMaxCursor = regenMaxCursor + 4;
            call.leave(a1, regenNextCursor + 4);
            if (static_cast<int64_t>(call.reg64(a3)) < 0)
                break;
            if (call.checkpoint(32, kUnchanged)) return;
        }
        return;
    }
    // type: a3 Pickups
    {
        // tweakMaxRegenCount;
        ticksFloat = bozo::fmul(ctx, curMultiplier, 0x42700000u);
        f[0] = ticksFloat;
        // MAX_REGEN_COUNT;
        const uint32_t regenMinAt2 = call.reg(a3) + 0x21a0;
        const uint32_t regenNextAt2 = call.reg(a3) + 0x2228;
        ticksInt = bozo::ps2f::toInt(ticksFloat);
        f[1] = ticksInt;
        const uint32_t scaledTicks = ticksInt;
        const uint32_t regenMaxAt2 = call.reg(a3) + 0x21e4;
        // tweakMinRegenCount;
        // MIN_REGEN_COUNT;
        countScale = curMultiplier;
        call.leave(at, 0x42700000);
        tweakMinCursor = sym::tweakMinRegenCount.address;
        regenMaxCursor = regenMaxAt2;
        minCountCursor = sym::MIN_REGEN_COUNT.address;
        scaledNextCursor = regenNextAt2;
        call.leave(a3, 0x10);
        scaledMinCursor = regenMinAt2;
        maxCountCursor = sym::MAX_REGEN_COUNT.address;
        tickScale = scaledTicks;
        tweakMaxWriteCursor = sym::tweakMaxRegenCount.address;
    }
    while (true)
    {
scaled:
        call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(minCountCursor));
        call.leave(a3, call.reg(a3) - 0x1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), tickScale));
        element<&Pickups::regenMin>(scaledMinCursor) = call.reg(v0);
        call.leave(t0, scaledMinCursor + 4);
        call.leave(v0, element<&GameData::MAX_REGEN_COUNT>(maxCountCursor));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), tickScale));
        element<&Pickups::regenMax>(regenMaxCursor) = call.reg(v0);
        regenMaxCursor = regenMaxCursor + 4;
        {
            const uint32_t mIN_REGEN_COUNT = element<&GameData::MIN_REGEN_COUNT>(minCountCursor);
            minRegenFloat = bozo::ps2f::fromInt(mIN_REGEN_COUNT);
            const uint32_t mAX_REGEN_COUNT = element<&GameData::MAX_REGEN_COUNT>(maxCountCursor);
            maxRegenFloat = bozo::ps2f::fromInt(mAX_REGEN_COUNT);
        }
        call.leave(a1, minCountCursor + 4);
        call.leave(t1, maxCountCursor + 4);
        {
            const uint32_t scaledMin = bozo::fmul(ctx, minRegenFloat, countScale);
            const uint32_t scaledMax = bozo::fmul(ctx, maxRegenFloat, countScale);
            const uint32_t tweakMin = bozo::ps2f::toInt(scaledMin);
            element<&GameBss::tweakMinRegenCount>(tweakMinCursor) = tweakMin;
            const uint32_t tweakMax = bozo::ps2f::toInt(scaledMax);
            element<&GameBss::tweakMaxRegenCount>(tweakMaxWriteCursor) = tweakMax;
            f[0] = tweakMax;
            f[1] = scaledMax;
            f[4] = tweakMin;
        }
        tweakMinCursor = tweakMinCursor + 4;
        element<&Pickups::regenNext>(scaledNextCursor) = 0;
        call.leave(t3, tweakMaxWriteCursor + 4);
        call.leave(a2, scaledNextCursor + 4);
        if (static_cast<int64_t>(call.reg64(a3)) < 0)
            break;
        if (call.checkpoint(32, kScaled)) return;
    }
    sdata->oldRegenMultiplier = curMultiplier;
    return;
}
TMB_RESUMES(0x155ad8, 0x155b18u, 0x155ba0u);
TMB_WAITS(0x155ad8);

// void Pickups::TakeHit(Vehicle *car, cs *pickup, bool force): the car (state +0x580 1 or 2) picks up `pickup` when
// it is showing (+0xc) or force. Its kind = (the cs's node word >> 18) - 5000, weapon = PICKUP_WEAPON_MAPPING[kind],
// amount = PICKUP_COUNT[kind]; nothing when hitPickups is 0. A human car (state 1) gets addMessage(game, kind + 0xab,
// 1, its player +0x20c0, 0). By kind (jump table 0x4e7650): 0 adds to the weapon slot +0x22c4 up to 60; 1,2,4,5,6,9 add
// a weapon to its slot (+0x22c4 + weapon * 4) within the 30-total limit of the 8 slots +0x22c8.., starting its
// animation (+0x2140) when the car had none (message 0xa6 when full); 3 (refused with +0x2354/+0x2380/+0x2398
// set) likewise, then a random +0x224c (mathfRand(mode, 2) + 11) and its message; 7 health +0x410 up to 100; 8
// vehicleRestoreHealth(amount * 0.01) unless +0x475 is set (kind 0x1e0 in state 2 only clears this +0x217c); 10..16
// in modes 1/4 for a human car set the shell's +0x2188 = 1 and clear its unlock word (+0x221c, +0x21dc/+0x2200,
// +0x21f8, +0x21e8, +0x21f0, +0x21d8, +0x2204). When taken (sp+0 still 1) the pickup's +0xc = 0 and
// soundPlayPickupSound(car, kind). s0 this, s1 car, fp pickup, s7 kind, s2 kind * 4, s3 weapon, s4 car + 0x22c4,
// s0 also the total/amount, sp+0 taken.
TMB_ROUTINE(0x155c10, "TakeHit__7PickupsP7VehicleP3_csb", calls, none)
{
    uint32_t turbo;
    uint32_t c0_01;
    uint32_t game;
    uint32_t drawMe;
    uint32_t taken2;
    uint32_t skillShotCharging3;
    uint32_t satellitesOut;
    uint32_t zoomiesActive;
    uint64_t dead;
    uint32_t vehicleKind;
    uint32_t state3;
    uint32_t state4;
    uint32_t state5;
    uint32_t state6;
    uint32_t state7;
    uint32_t state8;
    uint32_t state9;
    uint32_t state10;
    uint32_t launcher;
    uint32_t slotsLeft;
    uint32_t slotsLeft2;
    uint32_t slotsLeft3;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t gameMode4;
    uint32_t gameMode5;
    uint32_t gameMode6;
    uint32_t gameMode7;
    uint32_t gameMode8;
    uint32_t hitPickups;
    uint32_t level;
    uint32_t state2;
    uint32_t countBelowRoom;
    uint32_t countBelowRoom2;
    uint32_t specialAmmoBelow2;
    uint32_t stateMinus1Below2;
    uint32_t weaponAmmoBelow60;
    uint32_t weaponAmmo10Below61;
    uint32_t kindJumpTarget;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kStartAnimation = 0x14c1f8, kSoundPlayPickupSound = 0x186920, kVehicleRestoreHealth = 0x1ae0c8, kMathfRand = 0x1dc248, kPickupMessage = 0x155cc4, kWeaponAnimated = 0x155d78, kFullMessage = 0x155dcc, kSpecialFullMessage = 0x155e90, kSpecialPicked = 0x155f04, kSpecialMessage = 0x155f38, kSpecialAnimated = 0x155f8c, kHealthRestored = 0x156040, kSounded = 0x156290, kWeaponTotal = 0x155d38, kSpecialTotal = 0x155e28, kSpecialCount = 0x155f48, kKindSlot0 = 0x155ce4, kKindWeapon = 0x155d1c, kKindSpecial = 0x155dec, kKindHealth = 0x155f9c, kKindRepair = 0x155fec, kKindUnlock10 = 0x156048, kKindUnlock11 = 0x156098, kKindUnlock12 = 0x1560ec, kKindUnlock13 = 0x15613c, kKindUnlock14 = 0x15618c, kKindUnlock15 = 0x1561dc, kKindUnlock16 = 0x15622c
    };
    const RegVar ammoCursor{call, v1}; // v1, role 7,14,25
    const RegVar weaponAmmoSlot{call, v1}; // v1, role 13
    const RegVar randomPick{call, v0}; // v0, role 34
    const RegVar totalAmmo{call, s0}; // s0, role 2,8
    const RegVar ammoAmount{call, s0}; // s0, role 3,4,6,7
    const RegVar pickupType{call, s7}; // s7, role 1
    const RegVar pickupNode{call, fp}; // fp
    const RegVar hitCar{call, s1}; // s1
    const RegVar kindTableOffset{call, s2}; // s2
    const RegVar weaponIndex{call, s3}; // s3
    const RegVar ammoSlotBase{call, s4}; // s4
    const RegVar weaponTablePage{call, s5}; // s5
    const RegVar weaponByteOffset{call, s6}; // s6
    uint32_t takingCar = hitCar; // what s1 holds (a resume re-enters here)
    uint32_t kindWordOffset = kindTableOffset; // what s2 holds (a resume re-enters here)
    uint32_t pickupWeapon = weaponIndex; // what s3 holds (a resume re-enters here)
    uint32_t ammoSlots = ammoSlotBase; // what s4 holds (a resume re-enters here)
    uint32_t pickupTablePage = weaponTablePage; // what s5 holds (a resume re-enters here)
    uint32_t weaponSlotOffset = weaponByteOffset; // what s6 holds (a resume re-enters here)
    uint32_t hierCsPool = pickupNode; // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &turboMax = f[2]; // f2
    switch (call.from)
    {
    case 0:
        break;
    case kPickupMessage:
        goto pickupMessage;
    case kKindSlot0:
        goto kindSlot0;
    case kKindWeapon:
        goto kindWeapon;
    case kWeaponTotal:
        goto weaponTotal;
    case kWeaponAnimated:
        goto weaponAnimated;
    case kFullMessage:
        goto fullMessage;
    case kKindSpecial:
        goto kindSpecial;
    case kSpecialTotal:
        goto specialTotal;
    case kSpecialFullMessage:
        goto specialFullMessage;
    case kSpecialPicked:
        goto specialPicked;
    case kSpecialMessage:
        goto specialMessage;
    case kSpecialCount:
        goto specialCount;
    case kSpecialAnimated:
        goto specialAnimated;
    case kKindHealth:
        goto kindHealth;
    case kKindRepair:
        goto kindRepair;
    case kHealthRestored:
        goto healthRestored;
    case kKindUnlock10:
        goto kindUnlock10;
    case kKindUnlock11:
        goto kindUnlock11;
    case kKindUnlock12:
        goto kindUnlock12;
    case kKindUnlock13:
        goto kindUnlock13;
    case kKindUnlock14:
        goto kindUnlock14;
    case kKindUnlock15:
        goto kindUnlock15;
    case kKindUnlock16:
        goto kindUnlock16;
    case kSounded:
        goto sounded;
    default:
        return;
    }
    call.open64(0xb0, {{fp, 0x90}, {s1, 0x20}, {s0, 0x10}, {ra, 0xa0}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}});
    {
        {
            const uint64_t pickup = call.reg64(a2);
            const uint64_t vehicle = call.reg64(a1);
            const uint32_t state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
            as<PickupsTakeHitFrame>(call.sp())->taken = 1u;
            const uint32_t stateMinus1 = state - 0x1;
            stateMinus1Below2 = wide(stateMinus1) < 0x2ull;
            const uint64_t pickupsArg = call.reg64(a0);
            const uint32_t carActive = stateMinus1Below2;
            const uint64_t selfArg = pickupsArg;
            self = static_cast<uint32_t>(selfArg);
            const uint64_t carArg = vehicle;
            const uint64_t pickupArg = pickup;
            call.leave(v0, carActive);
            call.leave(t0, state);
            call.leave64(s0, selfArg);
            hitCar.setFull(carArg);
            takingCar = hitCar;
            pickupNode.setFull(pickupArg);
            hierCsPool = pickupNode;
        }
    }
    if (wide(stateMinus1Below2) == 0)
        goto sounded;
    drawMe = as<HierCsPool>(hierCsPool)->drawMe;
    call.leave(v0, drawMe);
    if (wide(drawMe) != 0)
    {
        call.leave(a0, as<HierCsPool>(hierCsPool)->epNode);
    }
    else
    {
        call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
        if (call.reg64(a3) == 0)
            goto done;
        call.leave(a0, as<HierCsPool>(hierCsPool)->epNode);
    }
    {
        // PICKUP_WEAPON_MAPPING;
        hitPickups = sdata->hitPickups;
        const uint32_t nodeWord = as<hierhead>(call.reg(a0))->word;
        const uint32_t nodeTypeId = nodeWord >> 18;
        const uint32_t pickupKind = nodeTypeId - 0x1388;
        const uint32_t kindOffset = pickupKind << 2;
        const uint32_t launcher5 = kindOffset + sym::PICKUP_WEAPON_MAPPING.address;
        const uint32_t zoomieFrames = as<Launcher>(launcher5 - 0x25c)->zoomieFrames;
        call.leave(v0, nodeTypeId);
        call.leave(v1, launcher5);
        call.leave(a1, hitPickups);
        kindTableOffset = kindOffset;
        kindWordOffset = kindTableOffset;
        weaponIndex = zoomieFrames;
        pickupWeapon = weaponIndex;
        pickupType = pickupKind;
    }
    if (wide(hitPickups) == 0)
        goto sounded;
    taken2 = as<PickupsTakeHitFrame>(call.sp())->taken;
    call.leave(v1, taken2);
    if (call.reg64(t0) != wide(taken2))
    {
        call.leave(v0, pickupType.full() < 0x11ull);
    }
    else
    {
        if (call.callGuest(8, kAddMessage, kPickupMessage, {argIn(a0, sdata->game), argIn(a1, call.reg(v0) - 0x12dd), argIn(a3, as<Vehicle>(takingCar)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    pickupMessage:
        call.leave(v0, pickupType.full() < 0x11ull);
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto taken;
    }
    {
        const uint32_t kindJumpTableAt = call.reg(v0) + 0x7650;
        const uint32_t kindJumpEntryAt = kindWordOffset + kindJumpTableAt;
        kindJumpTarget = call.read<uint32_t>(kindJumpEntryAt);
        call.leave(v0, kindJumpEntryAt);
        call.leave(v1, kindJumpTarget);
    }
    {
        const uint32_t target = kindJumpTarget;
        switch (target) { case 0x155ce4: goto kindSlot0; case 0x155d1c: goto kindWeapon; case 0x155dec: goto kindSpecial; case 0x155f9c: goto kindHealth; case 0x155fec: goto kindRepair; case 0x156048: goto kindUnlock10; case 0x156098: goto kindUnlock11; case 0x1560ec: goto kindUnlock12; case 0x15613c: goto kindUnlock13; case 0x15618c: goto kindUnlock14; case 0x1561dc: goto kindUnlock15; case 0x15622c: goto kindUnlock16; default: break; }
        call.jumpGuest(target);
        return;
    }
kindSlot0:
    {
        const uint32_t weaponAmmo = as<Vehicle>(takingCar)->weaponAmmo[0];
        weaponAmmoBelow60 = static_cast<int64_t>(wide(weaponAmmo)) < 60;
        call.leave(a0, weaponAmmo);
    }
    {
        const bool c = wide(weaponAmmoBelow60) == 0;
        call.leave(v0, 0x250000);
        if (c)
            goto taken;
    }
    {
        const uint32_t pickupCountBase = call.reg(v0) - 0x38f0;
        const uint32_t launcher4 = kindWordOffset + pickupCountBase;
        const uint32_t skillShotCharging = as<Launcher>(launcher4 - 0x214)->skillShotCharging;
        const uint32_t weaponAmmo10 = call.reg(a0) + skillShotCharging;
        weaponAmmo10Below61 = static_cast<int64_t>(wide(weaponAmmo10)) < 61;
        as<Vehicle>(takingCar)->weaponAmmo[0] = weaponAmmo10;
        call.leave(v0, weaponAmmo10Below61);
        call.leave(v1, weaponAmmo10);
    }
    if (wide(weaponAmmo10Below61) != 0)
        goto taken;
    call.leave(v0, 0x3c);
    as<Vehicle>(takingCar)->weaponAmmo[0] = 0x3cu;
    goto taken;
kindWeapon:
    {
        self = 0u;
        const uint32_t weaponAmmoAt = takingCar + 0x22c4;
        const uint32_t weaponOffset = pickupWeapon << 2;
        const uint32_t otherAmmoAt = takingCar + 0x22c8;
        ammoCursor = otherAmmoAt;
        call.leave(a0, 7);
        ammoSlotBase = weaponAmmoAt;
        ammoSlots = ammoSlotBase;
        weaponTablePage = 0x250000;
        pickupTablePage = weaponTablePage;
        weaponByteOffset = weaponOffset;
        weaponSlotOffset = weaponByteOffset;
    }
    while (true)
    {
weaponTotal:
        {
            {
                const uint32_t weaponAmmo2 = as<Launcher>(ammoCursor - 0x188)->weaponAmmo[1];
                slotsLeft = call.reg(a0) - 0x1;
                const uint32_t nextAmmoAt = ammoCursor + 4;
                const uint32_t ammoTotal = self + weaponAmmo2;
                const uint32_t slotsLeftCopy = slotsLeft;
                self = ammoTotal;
                call.leave(v0, weaponAmmo2);
                call.leave(v1, nextAmmoAt);
                call.leave(a0, slotsLeftCopy);
                totalAmmo = ammoTotal;
            }
        }
        if (static_cast<int64_t>(wide(slotsLeft)) < 0)
            break;
        if (call.checkpoint(32, kWeaponTotal)) return;
    }
    call.leave(v0, pickupTablePage - 0x38f0);
    if (static_cast<int64_t>(totalAmmo.full()) <= 0)
    {
        {
            as<Vehicle>(takingCar)->launcherWeapon = pickupWeapon;
            const uint64_t weapon = weaponIndex.full();
            f[12] = 0x3f800000u;
            const uint32_t animationAt = takingCar + 0x2140;
            const uint64_t car = hitCar.full();
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kStartAnimation, kWeaponAnimated, {argIn(a0, animationAt), argIn64(a1, car), argIn64(a2, weapon)})) return;
        }
    weaponAnimated:
        call.leave(v0, pickupTablePage - 0x38f0);
    }
    {
        {
            const uint32_t weaponAmmo3 = as<Vehicle>(takingCar)->weaponAmmo[1];
            // type: v0 GameData 0x17a10
            const uint32_t pickupCountAt = kindWordOffset + call.reg(v0);
            const uint32_t pICKUP_COUNT = element<&GameData::PICKUP_COUNT>(pickupCountAt);
            const uint32_t otherAmmoTotal = self - weaponAmmo3;
            const uint32_t roomLeft = 0x1eu - otherAmmoTotal;
            countBelowRoom = static_cast<int64_t>(wide(pICKUP_COUNT)) < static_cast<int64_t>(wide(roomLeft));
            const uint32_t countBelowRoomCopy = countBelowRoom;
            self = roomLeft;
            call.leave(v0, countBelowRoomCopy);
            call.leave(v1, 0x1e);
            call.leave(a0, weaponAmmo3);
            call.leave(a1, pICKUP_COUNT);
            ammoAmount = roomLeft;
        }
    }
    if (wide(countBelowRoom) == 0)
    {
        call.leave(v1, as<Vehicle>(takingCar)->state);
    }
    else
    {
        ammoAmount.setFull(call.reg64(a1));
        self = ammoAmount;
        goto fullMessage;
    }
    {
        const bool c = call.reg64(v1) != 1ull;
        call.leave(v0, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto storeWeapon;
    }
    if (call.callGuest(8, kAddMessage, kFullMessage, {argIn(a0, sdata->game), argIn(a1, 0xa6), argIn(a3, as<Vehicle>(takingCar)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
fullMessage:
    call.leave(v0, as<PickupsTakeHitFrame>(call.sp())->taken);
storeWeapon:
    weaponAmmoSlot = ammoSlots + weaponSlotOffset;
    if (ammoAmount.full() == 0)
        call.leave64(v0, 0);
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = call.reg(v0);
        const uint32_t weaponAmmo4 = as<Launcher>(weaponAmmoSlot - 0x190)->weaponAmmo[3];
        const uint32_t weaponAmmo9 = weaponAmmo4 + self;
        as<Launcher>(weaponAmmoSlot - 0x190)->weaponAmmo[3] = weaponAmmo9;
        call.leave(v0, weaponAmmo9);
    }
    goto taken;
kindSpecial:
    skillShotCharging3 = as<Vehicle>(takingCar)->skillShotCharging;
    call.leave(v0, skillShotCharging3);
    if (wide(skillShotCharging3) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    satellitesOut = as<Vehicle>(takingCar)->satellitesOut;
    call.leave(v0, satellitesOut);
    if (wide(satellitesOut) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    zoomiesActive = as<Vehicle>(takingCar)->zoomiesActive;
    call.leave(v0, zoomiesActive);
    if (wide(zoomiesActive) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    {
        const uint32_t weaponAmmo8 = as<Vehicle>(takingCar)->weaponAmmo[1];
        self = 0u;
        const uint32_t weaponAmmoAt2 = takingCar + 0x22c4;
        const uint32_t otherAmmoAt2 = takingCar + 0x22c8;
        ammoCursor = otherAmmoAt2;
        call.leave(a0, 7);
        call.leave(a1, weaponAmmo8);
        ammoSlotBase = weaponAmmoAt2;
        ammoSlots = ammoSlotBase;
        weaponTablePage = 0x250000;
        pickupTablePage = weaponTablePage;
    }
    while (true)
    {
specialTotal:
        {
            {
                const uint32_t weaponAmmo5 = as<Launcher>(ammoCursor - 0x188)->weaponAmmo[1];
                slotsLeft2 = call.reg(a0) - 0x1;
                const uint32_t nextAmmoAt2 = ammoCursor + 4;
                const uint32_t ammoTotal2 = self + weaponAmmo5;
                const uint32_t slotsLeftCopy2 = slotsLeft2;
                self = ammoTotal2;
                call.leave(v0, weaponAmmo5);
                call.leave(v1, nextAmmoAt2);
                call.leave(a0, slotsLeftCopy2);
                call.leave(s0, ammoTotal2);
            }
        }
        if (static_cast<int64_t>(wide(slotsLeft2)) < 0)
            break;
        if (call.checkpoint(32, kSpecialTotal)) return;
    }
    {
        {
            const uint32_t pickupCountBase2 = pickupTablePage - 0x38f0;
            const uint32_t otherAmmoTotal2 = self - call.reg(a1);
            const uint32_t launcher2 = kindWordOffset + pickupCountBase2;
            const uint32_t skillShotCharging2 = as<Launcher>(launcher2 - 0x214)->skillShotCharging;
            const uint32_t roomLeft2 = 0x1eu - otherAmmoTotal2;
            countBelowRoom2 = static_cast<int64_t>(wide(skillShotCharging2)) < static_cast<int64_t>(wide(roomLeft2));
            const uint32_t countBelowRoomCopy2 = countBelowRoom2;
            self = roomLeft2;
            call.leave(v0, countBelowRoomCopy2);
            call.leave(v1, 0x1e);
            call.leave(a0, skillShotCharging2);
            ammoAmount = roomLeft2;
        }
    }
    if (wide(countBelowRoom2) == 0)
    {
        call.leave(v1, as<Vehicle>(takingCar)->state);
    }
    else
    {
        ammoAmount.setFull(call.reg64(a0));
        self = ammoAmount;
        goto specialFullMessage;
    }
    call.leave(v0, 1);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) == 1ull)
    {
        if (call.callGuest(8, kAddMessage, kSpecialFullMessage, {argIn(a1, 0xa6), argIn(a3, as<Vehicle>(takingCar)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    }
specialFullMessage:
    call.leave(v0, pickupWeapon << 2);
    if (static_cast<int64_t>(ammoAmount.full()) <= 0)
        goto notTaken;
    {
        launcher = ammoSlots + call.reg(v0);
        const uint32_t weaponAmmo6 = element<&Launcher::weaponAmmo>(launcher);
        const uint32_t weaponAmmo11 = weaponAmmo6 + self;
        specialAmmoBelow2 = static_cast<int64_t>(wide(weaponAmmo11)) < 2;
        element<&Launcher::weaponAmmo>(launcher) = weaponAmmo11;
        call.leave(v0, specialAmmoBelow2);
        call.leave(v1, weaponAmmo11);
        call.leave(a0, launcher);
    }
    if (wide(specialAmmoBelow2) == 0)
    {
        element<&Launcher::weaponAmmo>(launcher) = 1u;
    }
    {
        game = sdata->game;
        const uint32_t gameLevelBase = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameLevelBase + 0x3db0);
        call.leave(v0, gameLevelBase);
        call.leave(v1, level);
        call.leave(a1, game);
    }
    {
        const bool c = wide(level) != 0x14ull;
        call.leave(a0, 0);
        if (!c)
        {
            {
                const uint32_t gameModeBase = game + 0x1a8000u;
                gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
                call.leave(v0, 4);
                call.leave(v1, 1);
                call.leave(a0, gameMode);
            }
            if (wide(gameMode) != 1ull)
            {
                const bool c = wide(gameMode) != 4ull;
                call.leave(a0, 0);
                if (c)
                    goto randomSpecial;
            }
            call.leave(a0, 1);
        }
    }
randomSpecial:
    if (call.callGuest(8, kMathfRand, kSpecialPicked, {argIn(a1, 2)})) return;
specialPicked:
    {
        const uint32_t weaponVariant2 = randomPick + 0xb;
        as<Vehicle>(takingCar)->weaponVariant[5] = weaponVariant2;
        state2 = as<Vehicle>(takingCar)->state;
        call.leave(v0, 1);
    }
    {
        const bool c = wide(state2) != 1ull;
        call.leave(v1, ammoSlots + 4);
        if (c)
            goto countSpecial;
    }
    {
        const uint32_t weaponVariant = as<Vehicle>(takingCar)->weaponVariant[5];
        const uint32_t game2 = sdata->game;
        const uint32_t viewIndex = as<Vehicle>(takingCar)->viewIndex;
        const uint32_t specialMessageId = weaponVariant + 0xb1;
        if (call.callGuest(8, kAddMessage, kSpecialMessage, {argIn(a0, game2), argIn(a1, specialMessageId), argIn(a2, 0), argIn(a3, viewIndex), argIn(t0, 0)})) return;
    }
specialMessage:
    ammoCursor = ammoSlots + 4;
countSpecial:
    {
        self = 0u;
        call.leave(a0, 7);
    }
    while (true)
    {
specialCount:
        {
            {
                const uint32_t weaponAmmo7 = as<Launcher>(ammoCursor - 0x188)->weaponAmmo[1];
                slotsLeft3 = call.reg(a0) - 0x1;
                const uint32_t nextAmmoAt3 = ammoCursor + 4;
                const uint32_t ammoTotal3 = self + weaponAmmo7;
                const uint32_t slotsLeftCopy3 = slotsLeft3;
                self = ammoTotal3;
                call.leave(v0, weaponAmmo7);
                call.leave(v1, nextAmmoAt3);
                call.leave(a0, slotsLeftCopy3);
                totalAmmo = ammoTotal3;
            }
        }
        if (static_cast<int64_t>(wide(slotsLeft3)) < 0)
            break;
        if (call.checkpoint(32, kSpecialCount)) return;
    }
    call.leave(v0, 1);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (totalAmmo.full() != 1ull)
        goto sound;
    {
        as<Vehicle>(takingCar)->launcherWeapon = pickupWeapon;
        const uint64_t weapon2 = weaponIndex.full();
        f[12] = 0x3f800000u;
        const uint32_t animationAt2 = takingCar + 0x2140;
        const uint64_t car2 = hitCar.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kStartAnimation, kSpecialAnimated, {argIn(a0, animationAt2), argIn64(a1, car2), argIn64(a2, weapon2)})) return;
    }
specialAnimated:
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    goto sound;
notTaken:
    as<PickupsTakeHitFrame>(call.sp())->taken = 0;
    goto taken;
kindHealth:
    turbo = as<Vehicle>(takingCar)->turbo;
    f[1] = turbo;
    call.leave(at, 0x42c80000); // 100.0f
    turboMax = 0x42c80000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42c80000u, turbo));
    call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto done;
    {
        // PICKUP_COUNT;
        const uint32_t pickupCountAddr = kindWordOffset + sym::PICKUP_COUNT.address;
        {
            const uint32_t pickupAmount = as<Launcher>(pickupCountAddr - 0x214)->skillShotCharging;
            const uint32_t amountFloat = bozo::ps2f::fromInt(pickupAmount);
            const uint32_t newTurbo = bozo::fadd(ctx, f[1], amountFloat);
            f[0] = newTurbo;
        }
        call.leave(v0, pickupCountAddr);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(turboMax, f[0]));
    as<Vehicle>(takingCar)->turbo = f[0];
    if (!bozo::fcond(ctx))
        goto taken;
    as<Vehicle>(takingCar)->turbo = turboMax;
    goto taken;
kindRepair:
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(takingCar)->dead));
    call.leave64(v0, dead);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (dead != 0)
        goto sound;
    vehicleKind = as<Vehicle>(takingCar)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) != 0x1e0ull;
        call.leave(v0, 0x250000);
        if (!c)
        {
            state3 = as<Vehicle>(takingCar)->state;
            call.leave(v1, state3);
            {
                const bool c = wide(state3) != 2ull;
                call.leave(v0, 0x250000);
                if (!c)
                {
                    // type: s0 Pickups
                    as<Pickups>(self)->regenCounter[8] = 0;
                    goto taken;
                }
            }
        }
    }
    {
        c0_01 = 0x3c23d70au; // 0.01f
        f[0] = c0_01;
        const uint32_t pickupCountBase3 = call.reg(v0) - 0x38f0;
        // type: pickupCountAt2 GameData 0x17a10
        const uint64_t carSaved = hitCar.full();
        const uint32_t pickupCountAt2 = kindWordOffset + pickupCountBase3;
        {
            const uint32_t pICKUP_COUNT2 = element<&GameData::PICKUP_COUNT>(pickupCountAt2);
            const uint32_t repairAmountFloat = bozo::ps2f::fromInt(pICKUP_COUNT2);
            const uint32_t repairFraction = bozo::fmul(ctx, repairAmountFloat, c0_01);
            f[12] = repairFraction;
        }
        call.leave(v0, pickupCountAt2);
        if (call.callGuest(8, kVehicleRestoreHealth, kHealthRestored, {argIn64(a0, carSaved)})) return;
    }
healthRestored:
    element<&Pickups::regenCounter>(self + 0x217c) = 0;
    goto taken;
kindUnlock10:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t gameModeBase2 = game3 + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode2);
        call.leave(a1, 1);
    }
    if (wide(gameMode2) != 1ull)
    {
        const bool c = wide(gameMode2) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state4 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state4);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state4) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellUnlockBase = shell + 0x18000u;
        // type: shellUnlockBase ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase + 0x221c) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase);
    }
    goto taken;
kindUnlock11:
    {
        const uint32_t game4 = sdata->game;
        const uint32_t gameModeBase3 = game4 + 0x1a8000u;
        gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase3 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode3);
        call.leave(a1, 1);
    }
    if (wide(gameMode3) != 1ull)
    {
        const bool c = wide(gameMode3) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state5 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state5);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state5) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t shellUnlockBase2 = shell2 + 0x18000u;
        // type: shellUnlockBase2 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase2 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase2 + 0x21dc) = 0;
        element<&ShellInfo::levelLocked>(shellUnlockBase2 + 0x2200) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase2);
    }
    goto taken;
kindUnlock12:
    {
        const uint32_t game5 = sdata->game;
        const uint32_t gameModeBase4 = game5 + 0x1a8000u;
        gameMode4 = fieldAt<&TheGame::gameMode>(gameModeBase4 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode4);
        call.leave(a1, 1);
    }
    if (wide(gameMode4) != 1ull)
    {
        const bool c = wide(gameMode4) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state6 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state6);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state6) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t shellUnlockBase3 = shell3 + 0x18000u;
        // type: shellUnlockBase3 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase3 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase3 + 0x21f8) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase3);
    }
    goto taken;
kindUnlock13:
    {
        const uint32_t game6 = sdata->game;
        const uint32_t gameModeBase5 = game6 + 0x1a8000u;
        gameMode5 = fieldAt<&TheGame::gameMode>(gameModeBase5 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode5);
        call.leave(a1, 1);
    }
    if (wide(gameMode5) != 1ull)
    {
        const bool c = wide(gameMode5) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state7 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state7);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state7) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell4 = sdata->shell;
        const uint32_t shellUnlockBase4 = shell4 + 0x18000u;
        // type: shellUnlockBase4 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase4 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase4 + 0x21e8) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase4);
    }
    goto taken;
kindUnlock14:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t gameModeBase6 = game7 + 0x1a8000u;
        gameMode6 = fieldAt<&TheGame::gameMode>(gameModeBase6 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode6);
        call.leave(a1, 1);
    }
    if (wide(gameMode6) != 1ull)
    {
        const bool c = wide(gameMode6) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state8 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state8);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state8) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t shellUnlockBase5 = shell5 + 0x18000u;
        // type: shellUnlockBase5 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase5 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase5 + 0x21f0) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase5);
    }
    goto taken;
kindUnlock15:
    {
        const uint32_t game8 = sdata->game;
        const uint32_t gameModeBase7 = game8 + 0x1a8000u;
        gameMode7 = fieldAt<&TheGame::gameMode>(gameModeBase7 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode7);
        call.leave(a1, 1);
    }
    if (wide(gameMode7) != 1ull)
    {
        const bool c = wide(gameMode7) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state9 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state9);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state9) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell6 = sdata->shell;
        const uint32_t shellUnlockBase6 = shell6 + 0x18000u;
        // type: shellUnlockBase6 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase6 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase6 + 0x21d8) = 0;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, shellUnlockBase6);
    }
    goto taken;
kindUnlock16:
    {
        const uint32_t game9 = sdata->game;
        const uint32_t gameModeBase8 = game9 + 0x1a8000u;
        gameMode8 = fieldAt<&TheGame::gameMode>(gameModeBase8 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode8);
        call.leave(a1, 1);
    }
    if (wide(gameMode8) != 1ull)
    {
        const bool c = wide(gameMode8) != 4ull;
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
    state10 = as<Vehicle>(takingCar)->state;
    call.leave(a0, state10);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (wide(state10) != call.reg64(a1))
        goto sound;
    {
        const uint32_t shell7 = sdata->shell;
        const uint32_t shellUnlockBase7 = shell7 + 0x18000u;
        // type: shellUnlockBase7 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(shellUnlockBase7 + 0x2188) = call.reg(a0);
        element<&ShellInfo::levelLocked>(shellUnlockBase7 + 0x2204) = 0;
        call.leave64(v0, 0x18000ull);
    }
taken:
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
sound:
    call.move(a0, s1);
    if (call.reg64(v1) != 0)
    {
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        if (call.callGuest(8, kSoundPlayPickupSound, kSounded, {argIn64(a1, pickupType.full())})) return;
    }
sounded:
    call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedFp = as<PickupsTakeHitFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<PickupsTakeHitFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<PickupsTakeHitFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<PickupsTakeHitFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<PickupsTakeHitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<PickupsTakeHitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<PickupsTakeHitFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<PickupsTakeHitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<PickupsTakeHitFrame>(call.sp())->savedS0;
        self = static_cast<uint32_t>(savedS0);
        call.leave64(s0, savedS0);
        hitCar.setFull(savedS1);
        takingCar = hitCar;
        kindTableOffset.setFull(savedS2);
        kindWordOffset = kindTableOffset;
        weaponIndex.setFull(savedS3);
        pickupWeapon = weaponIndex;
        ammoSlotBase.setFull(savedS4);
        ammoSlots = ammoSlotBase;
        weaponTablePage.setFull(savedS5);
        pickupTablePage = weaponTablePage;
        weaponByteOffset.setFull(savedS6);
        weaponSlotOffset = weaponByteOffset;
        call.leave64(s7, savedS7);
        pickupNode.setFull(savedFp);
        hierCsPool = pickupNode;
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x155c10, 0x155cc4u, 0x155ce4u, 0x155d1cu, 0x155d38u, 0x155d78u, 0x155dccu, 0x155decu, 0x155e28u, 0x155e90u, 0x155f04u, 0x155f38u, 0x155f48u, 0x155f8cu, 0x155f9cu, 0x155fecu, 0x156040u, 0x156048u, 0x156098u, 0x1560ecu, 0x15613cu, 0x15618cu, 0x1561dcu, 0x15622cu, 0x156290u);
TMB_WAITS(0x155c10);

// int Pickups::GetClosestPickup(fvector *position, int kind): the cs of the showing pickup (+0xc) nearest to
// position (mathfDist3Squared against cs + 0x10, under 1e8), or 0 when none was looked at. kind < 0: every slot
// (count +0x2158, 12 bytes from +0x44); else the kind's list (count +0x2114[kind], slot indices at +0x530 + i * 0x44
// + kind * 4). f20 the best distance (saved at sp+0xa0), s2 this, s6 position, s7 the best slot, s0 the index, s1 the
// slot (or its index), fp kind * 4, s5 this + 0x2114, s4 this + 0x530, s3 this + 0x4c.
TMB_ROUTINE(0x1562c0, "GetClosestPickup__7PickupsP8_fvectori", calls, none)
{
    uint32_t slotCount;
    uint32_t byTypeCount;
    uint32_t drawMe;
    uint32_t drawMe2;
    uint32_t moreSlots;
    uint32_t moreInKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfDist3Squared = 0x1dbae8, kSlotMeasured = 0x156330, kKindMeasured = 0x1563bc, kSlot = 0x156318, kKindSlot = 0x156388
    };
    const RegVar slotTotal{call, v1}; // v1, role 3
    const RegVar targetPosition{call, s6}; // s6, role 1
    const RegVar kindByteOffset{call, a2}; // a2
    const RegVar slotIndex{call, s0}; // s0
    const RegVar pickups{call, s2}; // s2
    const RegVar slotCsField{call, s3}; // s3
    const RegVar kindLists{call, s4}; // s4
    const RegVar kindCounts{call, s5}; // s5
    const RegVar closestSlot{call, s7}; // s7
    uint32_t slotCsBase = slotCsField; // what s3 holds (a resume re-enters here)
    uint32_t byTypeListBase = kindLists; // what s4 holds (a resume re-enters here)
    uint32_t byTypeCounts = kindCounts; // what s5 holds (a resume re-enters here)
    uint32_t index = slotIndex; // what s0 holds (a resume re-enters here)
    uint32_t self = pickups; // what s2 holds (a resume re-enters here)
    uint32_t bestSlot = closestSlot; // what s7 holds (a resume re-enters here)
    uint32_t pickupSlot = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &distSquared = f[0]; // f0
    uint32_t &bestDistSquared = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kSlot:
        goto slot;
    case kSlotMeasured:
        goto slotMeasured;
    case kKindSlot:
        goto kindSlot;
    case kKindMeasured:
        goto kindMeasured;
    default:
        return;
    }
    call.open64(0xb0, {{s7, 0x70}, {s6, 0x60}, {s2, 0x20}, {ra, 0x90}, {fp, 0x80}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}});
    closestSlot = 0xffffffff;
    bestSlot = closestSlot;
    targetPosition.setFull(call.reg64(a1));
    as<PickupsGetClosestPickupFrame>(call.sp())->savedF20 = f[20];
    call.move(s2, a0);
    self = pickups;
    bestDistSquared = 0x4cbebc20u; // 1e+08f
    as<PickupsGetClosestPickupFrame>(call.sp())->savedS0 = slotIndex.full();
    if (static_cast<int64_t>(kindByteOffset.full()) < 0)
    {
        {
            slotCount = fieldAt<&Pickups::slotCount>(self + 0x2158);
            const uint32_t firstSlotAt = self + 0x44;
            pickupSlot = firstSlotAt;
            call.leave(v1, slotCount);
            slotIndex = 0;
            index = slotIndex;
            call.leave(s1, firstSlotAt);
        }
        if (static_cast<int64_t>(wide(slotCount)) <= 0)
            goto result;
        while (true)
        {
    slot:
            // type: s1 PickupSlot
            {
                const uint32_t cs = as<PickupSlot>(pickupSlot)->cs;
                drawMe = as<HierCsPool>(cs)->drawMe;
                const uint32_t positionAt = cs + offsetof(HierCsPool, position);
                call.leave(v0, drawMe);
                call.leave(a1, positionAt);
            }
            if (wide(drawMe) != 0)
            {
                if (call.callGuest(8, kMathfDist3Squared, kSlotMeasured, {argIn64(a0, targetPosition.full())})) return;
            slotMeasured:
                bozo::fcompare(ctx, bozo::ps2f::lt(distSquared, bestDistSquared));
                slotTotal = fieldAt<&Pickups::slotCount>(self + 0x2158);
                if (bozo::fcond(ctx))
                {
                    bestDistSquared = distSquared;
                    call.move(s7, s0);
                    bestSlot = closestSlot;
                }
            }
            {
                {
                    const uint32_t nextIndex = index + 1;
                    moreSlots = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(slotTotal.full());
                    const uint32_t pickupSlotPlus12 = pickupSlot + 0xc;
                    const uint32_t moreSlotsCopy = moreSlots;
                    pickupSlot = pickupSlotPlus12;
                    call.leave(v0, moreSlotsCopy);
                    slotIndex = nextIndex;
                    index = slotIndex;
                    call.leave(s1, pickupSlotPlus12);
                }
            }
            if (wide(moreSlots) == 0)
                break;
            if (call.checkpoint(32, kSlot)) return;
        }
         goto result;
    }
    {
        const uint32_t kindOffset = kindByteOffset << 2;
        const uint32_t byTypeCountAt = self + 0x2114;
        const uint32_t kindCountAt = byTypeCountAt + kindOffset;
        byTypeCount = element<&Pickups::byTypeCount>(kindCountAt);
        call.leave(v0, kindCountAt);
        call.leave(v1, byTypeCount);
        kindByteOffset = kindOffset;
        slotIndex = 0;
        index = slotIndex;
        kindCounts = byTypeCountAt;
        byTypeCounts = kindCounts;
        call.leave(fp, kindOffset);
    }
    if (static_cast<int64_t>(wide(byTypeCount)) <= 0)
        goto result;
    kindLists = self + 0x530;
    byTypeListBase = kindLists;
    slotCsField = self + 0x4c;
    slotCsBase = slotCsField;
    call.leave(v0, 0x44);
kindSlot:
    call.leave(v1, 0xc);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, index, call.reg(v0)));
    {
        {
            const uint32_t listOffset = call.reg(a0) + kindByteOffset;
            const uint32_t listEntryAt = byTypeListBase + listOffset;
            const uint32_t byTypeList = element<&Pickups::byTypeList>(listEntryAt);
            pickupSlot = byTypeList;
            call.leave(v0, listEntryAt);
            call.leave(s1, byTypeList);
        }
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, pickupSlot, 0xcu));
    {
        const uint32_t pickupSlot2 = call.reg(v0) + slotCsBase;
        // type: pickupSlot2 PickupSlot 0x8
        const uint32_t hierCsPool = as<PickupSlot>(pickupSlot2 - 0x8)->cs;
        // type: hierCsPool HierCsPool
        drawMe2 = as<HierCsPool>(hierCsPool)->drawMe;
        const uint32_t positionAt2 = hierCsPool + offsetof(HierCsPool, position);
        call.leave(v0, drawMe2);
        call.leave(v1, hierCsPool);
        call.leave(a1, positionAt2);
    }
    if (wide(drawMe2) != 0)
    {
        if (call.callGuest(8, kMathfDist3Squared, kKindMeasured, {argIn64(a0, targetPosition.full())})) return;
    kindMeasured:
        bozo::fcompare(ctx, bozo::ps2f::lt(distSquared, bestDistSquared));
        call.move(a2, fp);
        if (!bozo::fcond(ctx))
            goto nextKindSlot;
        call.move(s7, s1);
        bestSlot = closestSlot;
        bestDistSquared = distSquared;
    }
    call.move(a2, fp);
nextKindSlot:
    {
        const uint32_t nextIndex2 = index + 1;
        const uint32_t kindCountAt2 = byTypeCounts + kindByteOffset;
        const uint32_t byTypeCount2 = element<&Pickups::byTypeCount>(kindCountAt2);
        moreInKind = static_cast<int64_t>(wide(nextIndex2)) < static_cast<int64_t>(wide(byTypeCount2));
        call.leave(v1, kindCountAt2);
        slotIndex = nextIndex2;
        index = slotIndex;
    }
    {
        const bool c = wide(moreInKind) != 0;
        call.leave(v0, 0x44);
        if (c)
        {
            if (call.checkpoint(32, kKindSlot)) return;
            goto kindSlot;
        }
    }
result:
    call.leave(v1, 0xc);
    if (static_cast<int64_t>(slotIndex.full()) <= 0)
    {
        call.leave(v0, 0);
    }
    else
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, bestSlot, 0xcu));
        {
            const uint32_t pickupSlot3 = call.reg(v0) + self;
            // type: pickupSlot3 PickupSlot -0x44
            const uint32_t cs2 = as<PickupSlot>(pickupSlot3 + 0x44)->cs;
            call.leave(v0, cs2);
            call.leave(v1, pickupSlot3);
        }
    }
    {
        const uint64_t savedRa = as<PickupsGetClosestPickupFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<PickupsGetClosestPickupFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS1;
        pickupSlot = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<PickupsGetClosestPickupFrame>(call.sp())->savedS0;
        f[20] = as<PickupsGetClosestPickupFrame>(call.sp())->savedF20;
        slotIndex.setFull(savedS0);
        index = slotIndex;
        call.leave64(s1, savedS1);
        pickups.setFull(savedS2);
        self = pickups;
        slotCsField.setFull(savedS3);
        slotCsBase = slotCsField;
        kindLists.setFull(savedS4);
        byTypeListBase = kindLists;
        kindCounts.setFull(savedS5);
        byTypeCounts = kindCounts;
        call.leave64(s6, savedS6);
        closestSlot.setFull(savedS7);
        bestSlot = closestSlot;
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1562c0, 0x156318u, 0x156330u, 0x156388u, 0x1563bcu);
