// TMB decompilation: pickup, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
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

// AddPickupsByTypeEntry__7Pickupsi
TMB_ROUTINE(0x1559a0, "AddPickupsByTypeEntry__7Pickupsi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t value = call.read<int32_t>((product + call.arg(0)) + 0x48u);
    const int32_t value2 = call.read<int32_t>((call.arg(0) + 0x2114u + (value << 2)));
    const uint32_t product2 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value2, 0x44u));
    call.write<int32_t>((call.arg(0) + (product2 + (value << 2))) + 0x530u, static_cast<int32_t>(call.arg(1)));
    const int32_t value3 = call.read<int32_t>((call.arg(0) + 0x2114u + (value << 2)));
    call.write<int32_t>((call.arg(0) + 0x2114u + (value << 2)), static_cast<int32_t>(value3 + 0x1u));
    call.ret(value3 + 0x1u);

    // The registers the original leaves.
    call.leave(3, (value << 2)); // v1
    call.leave(4, (arg0 + (product2 + (value << 2)))); // a0
    call.leave(6, (arg0 + 0x2114u + (value << 2))); // a2
    call.leave(7, 0x44u); // a3
    call.leave(8, product2); // t0
}

// pickupGetPickupsWeaponType__7PickupsP3_cs
TMB_ROUTINE(0x156498, "pickupGetPickupsWeaponType__7PickupsP3_cs", leaf, v0)
{
    const int32_t value = std::bit_cast<int32_t>(as<HierCsPool>(call.arg(1))->epNode);
    const int32_t value2 = std::bit_cast<int32_t>(as<hierhead>(value)->word);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(value2) >> 18) - 0x1388u))) < 0x12ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(value2) >> 18) - 0x1388u); // v1
    }
    else
    {
        const int32_t value3 = std::bit_cast<int32_t>(element<&GameData::PICKUP_WEAPON_MAPPING>((((static_cast<uint32_t>(value2) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address)));
        call.ret(value3);

        // The registers the original leaves.
        call.leave(3, (((static_cast<uint32_t>(value2) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address)); // v1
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kNext = 0x155a30;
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
        const uint32_t self = call.reg(a0);
        call.leave(v1, 0xc);
        call.leave(t1, self + 0x2114);
        // type: t1 Pickups 0x2114
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0xc));
        call.leave(a3, 0);
        call.leave(v1, call.reg(v0) + self);
        // type: v1 PickupSlot -0x44
        call.leave(v0, as<PickupSlot>(call.reg(v1) + 0x44)->kind);
        call.leave(t0, call.reg(v0) << 2);
        call.leave(v0, call.reg(t1) + call.reg(t0));
        call.leave(v1, element<&Pickups::byTypeCount>(call.reg(v0)));
        call.move(t2, t0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return;
        call.leave(a0, self + 0x530);
    }
    // type: a0 Pickups 0x530
    call.leave(v1, call.reg(a0) + call.reg(t0));
    call.leave(v0, element<&Pickups::byTypeList>(call.reg(v1)));
    if (call.reg64(v0) == call.reg64(a1))
    {
        element<&Pickups::byTypeList>(call.reg(v1)) = call.reg(a2);
        return;
    }
    call.leave(v1, call.reg(t1) + call.reg(t2));
next:
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    {
        const bool more = static_cast<int32_t>(call.reg(a3)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, 0x44);
        if (!more)
            return;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(v0)));
    call.leave(v0, call.reg(a0) + call.reg(v1) + call.reg(t0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    {
        const bool other = call.reg64(v1) != call.reg64(a1);
        call.leave(v1, call.reg(t1) + call.reg(t2));
        if (other)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.write<uint32_t>(call.reg(v0), call.reg(a2));
}
TMB_RESUMES(0x1559e8, 0x155a30u);

// void Pickups::RemovePickupsByTypeEntry(int entry): the entry's number taken out of the list of its type (+0x48 +
// entry * 0xc), the later positions moved up one, the type's count (+0x2114) less one. t2 the entry then this +
// 0x530, t3 and t5 this + 0x2114, t4 and t1 type * 4 (t1 then the position), a3 the position (then its row offset).
TMB_ROUTINE(0x1558b0, "RemovePickupsByTypeEntry__7Pickupsi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kFind = 0x1558f0, kShift = 0x155930
    };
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
        call.move(t2, a1);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t2), 0xc));
        call.leave(t3, self + 0x2114);
        // type: t3 Pickups 0x2114
        call.move(t5, t3);
        call.leave(a3, 0);
        call.leave(v0, call.reg(v1) + self);
        // type: v0 PickupSlot -0x44
        call.leave(v1, as<PickupSlot>(call.reg(v0) + 0x44)->kind);
        call.leave(t4, call.reg(v1) << 2);
        call.leave(v0, call.reg(t3) + call.reg(t4));
        call.leave(v1, element<&Pickups::byTypeCount>(call.reg(v0)));
        call.move(t1, t4);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            goto last;
        call.leave(a0, self + 0x530);
        call.leave(v0, 0x44);
    }
find:
    call.move(a2, t1);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(v0)));
    call.leave(v0, call.reg(a0) + call.reg(a2) + call.reg(a1));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.move(t0, a2);
    if (call.reg64(v1) != call.reg64(t2))
        goto miss;
    call.leave(v1, call.reg(t3) + call.reg(a2));
    call.move(t1, a3);
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)) - 1);
    {
        const bool more = static_cast<int32_t>(call.reg(t1)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, more);
        call.move(t2, a0);
        if (!more)
            goto last;
    }
    call.move(a3, a1);
shift:
    call.leave(a1, call.reg(a3) + 0x44);
    call.leave(a0, call.reg(t2) + call.reg(t0) + call.reg(a3));
    call.leave(v0, call.reg(t2) + call.reg(t0) + call.reg(a1));
    call.leave(a2, element<&Pickups::byTypeList>(call.reg(v0)));
    call.leave(v1, call.reg(t5) + call.reg(t0));
    call.leave(t1, call.reg(t1) + 1);
    call.write<uint32_t>(call.reg(a0), call.reg(a2));
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)) - 1);
    {
        const bool more = static_cast<int32_t>(call.reg(t1)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, more);
        call.move(a3, a1);
        if (more)
        {
            if (call.checkpoint(32, kShift))
                return;
            goto shift;
        }
    }
    call.leave(v1, call.reg(t3) + call.reg(t4));
    goto drop;
miss:
    call.leave(v1, call.reg(t3) + call.reg(t1));
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)));
    {
        const bool more = static_cast<int32_t>(call.reg(a3)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, 0x44);
        if (more)
        {
            if (call.checkpoint(32, kFind))
                return;
            goto find;
        }
    }
last:
    call.leave(v1, call.reg(t3) + call.reg(t4));
drop:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)) - 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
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
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s0, a0);
        call.move(s2, a2);
        if (call.callGuest(8, kRemove, kRemoved))
            return;
        [[fallthrough]];
    case kRemoved:
    {
        // type: s0 Pickups
        const uint32_t self = call.reg(s0), type = call.reg(s2);
        call.leave(v0, 0xc);
        call.leave(v1, self + (type << 2));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xc));
        call.leave(a1, call.read<uint32_t>(call.reg(v1)));
        call.leave(v0, self + call.reg(v0) + 0x44);
        // type: v0 PickupSlot
        call.leave(a0, as<PickupSlot>(call.reg(v0))->cs);
        as<PickupSlot>(call.reg(v0))->kind = type;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x156458;
    if (call.from == 0)
    {
        const uint32_t self = call.reg(a0);
        call.move(a1, a0);
        call.leave(v1, self + 0x4c);
        call.leave(a3, 1);
        call.leave(a0, self + 0x44);
        call.leave(a2, 0x68);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        // type: a0 PickupSlot
        // type: v1 PickupSlot 0x8
        call.leave(v0, call.read<uint32_t>(call.reg(a1)));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, as<PickupSlot>(call.reg(a0))->suppressed);
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, as<PickupSlot>(call.reg(v1) - 0x8)->cs);
                // type: v0 HierCsPool
                as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(a3));
            }
        }
        call.leave(v1, call.reg(v1) + 0xc);
        call.leave(a0, call.reg(a0) + 0xc);
        call.leave(a2, call.reg(a2) - 1);
        call.leave(a1, call.reg(a1) + 4);
        if (static_cast<int32_t>(call.reg(a2)) < 0)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x156440, 0x156458u);

// void Pickups::InitPickupsBefore(void): regenMultiplier 2; the words +0 and the counts +0x2114 and +0x215c (17
// each) cleared; each entry's three words cleared and each by-type row set to -1; oldRegenMultiplier 2;
// LoadRegenTimes; +0x2270 and +0x2158 cleared. s0 this; a2 the count down; f0 2.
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
    call.leave(at, kTwo);
    f[0] = kTwo;
    call.leave(a2, 0x10);
    call.move(s0, a0);
    sdata->regenMultiplier = f[0];
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, self + 0x48);
        call.leave(v0, self + 0x4c);
        call.leave(a0, self + 0x44);
        call.leave(t4, self + 0x530);
        call.leave(t0, self + 0x215c);
        call.leave(a3, self + 0x2114);
        call.move(a1, s0);
    }
    // type: t0 Pickups 0x215c
    // type: a1 Pickups
    // type: a3 Pickups 0x2114
clear:
    element<&Pickups::byTypeCount>(call.reg(a3)) = 0;
    call.leave(a2, call.reg(a2) - 1);
    element<&Pickups::kindEpNode>(call.reg(a1)) = 0;
    call.leave(a3, call.reg(a3) + 4);
    element<&Pickups::regenCounter>(call.reg(t0)) = 0;
    call.leave(a1, call.reg(a1) + 4);
    call.leave(t0, call.reg(t0) + 4);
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
    call.leave(a2, 0);
    call.leave(t5, 0xc);
    call.leave(t0, 0xffffffffu);
    call.leave(t4, 0x44);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(t4)));
entry:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(t5)));
    call.leave(a3, call.reg(a2) + 1);
    call.leave(a2, 0x10);
    call.leave(a1, call.reg(v1) + call.reg(t6));
    call.leave(a0, call.reg(t1) + call.reg(v0));
    // type: a0 PickupSlot
    call.leave(v1, call.reg(t3) + call.reg(v0));
    // type: v1 PickupSlot 0x4
    as<PickupSlot>(call.reg(a0))->suppressed = 0;
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 PickupSlot 0x8
    as<PickupSlot>(call.reg(v1) - 0x4)->kind = 0;
    as<PickupSlot>(call.reg(v0) - 0x8)->cs = 0;
    call.leave(a1, call.reg(a1) + 0x40);
slot:
    call.write<uint32_t>(call.reg(a1), call.reg(t0));
    call.leave(a2, call.reg(a2) - 1);
    call.leave(a1, call.reg(a1) - 4);
    if (static_cast<int32_t>(call.reg(a2)) >= 0)
    {
        if (call.checkpoint(32, kSlot))
            return;
        goto slot;
    }
    call.move(a2, a3);
    {
        const bool more = static_cast<int64_t>(call.reg64(a2)) < 105;
        call.leave(v0, more);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(t4)));
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
    call.move(a0, s0);
    sdata->oldRegenMultiplier = f[0];
    if (call.callGuest(8, kLoadRegenTimes, kLoaded))
        return;
loaded:
    fieldAt<&Pickups::resetWord>(call.reg(s0) + 0x2270) = 0;
    fieldAt<&Pickups::slotCount>(call.reg(s0) + 0x2158) = 0;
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
    call.write<uint32_t>(call.sp() + kF20, f[20]);
    call.move(s1, a0);
    call.leave(s6, 0xc);
    call.leave(s5, 0x44);
    call.leave(s4, call.reg(s1) + 0x530);
    call.leave(s3, call.reg(s1) + 0x2114);
    call.leave(s2, 0xffffffffu);
    call.leave(s0, 0);
    f[20] = 0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s6)));
entry:
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    call.leave(v0, call.reg(s1) + call.reg(v0) + 0x44);
    // type: v0 PickupSlot
    call.leave(a0, as<PickupSlot>(call.reg(v0))->cs);
    // type: a0 HierCsPool
    as<PickupSlot>(call.reg(v0))->kind = 0;
    as<HierCsPool>(call.reg(a0))->drawMe = 0;
    call.leave(v1, as<PickupSlot>(call.reg(v0))->cs);
    // type: v1 HierCsPool
    call.leave(a0, call.reg(v1) + 0x10);
    as<HierCsPool>(call.reg(v1))->epNode = 0;
    if (call.callGuest(8, kSetFVector, kCleared))
        return;
cleared:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s5)));
    call.leave(a1, call.reg(s0) + 1);
    call.leave(a0, 0x10);
    call.leave(v0, call.reg(v1) + call.reg(s4));
    // type: v0 Pickups 0x530
    call.move(v1, s3);
    // type: v1 Pickups 0x2114
slot:
    element<&Pickups::byTypeList>(call.reg(v0)) = call.reg(s2);
    call.leave(a0, call.reg(a0) - 1);
    element<&Pickups::byTypeCount>(call.reg(v1)) = 0;
    call.leave(v0, call.reg(v0) + 4);
    call.leave(v1, call.reg(v1) + 4);
    if (static_cast<int32_t>(call.reg(a0)) >= 0)
    {
        if (call.checkpoint(32, kSlot))
            return;
        goto slot;
    }
    call.move(s0, a1);
    {
        const bool more = static_cast<int64_t>(call.reg64(s0)) < 105;
        call.leave(v0, more);
        if (more)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s6)));
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
    fieldAt<&Pickups::slotCount>(call.reg(s1) + 0x2158) = 0;
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x90, {{ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1556c0, 0x155710u, 0x155740u, 0x155758u);

// void Pickups::UpdatePickups(void): each of the 10 regen timers counts up (+0x215c); past its next time (+0x2228)
// RegenPickup(n), the counter cleared and the next time drawn between the least (+0x21a0) and the most (+0x21e4):
// least + ((rand() & 0xfff) * (most - least) >> 12). s0..s3 the timer's four words, s4 this, s5 the next timer.
TMB_ROUTINE(0x155318, "UpdatePickups__7Pickups", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kRegenPickup = 0x155590, kRand = 0x21d228, kNext = 0x155350, kRegenerated = 0x15537c, kDrawn = 0x155384
    };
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
    call.move(s4, a0);
    call.leave(s5, 0);
    call.leave(s3, call.reg(s4) + 0x21a0);
    call.leave(s2, call.reg(s4) + 0x21e4);
    call.leave(s1, call.reg(s4) + 0x2228);
    call.leave(s0, call.reg(s4) + 0x215c);
    // type: s0 Pickups 0x215c
    // type: s1 Pickups 0x2228
    // type: s2 Pickups 0x21e4
    // type: s3 Pickups 0x21a0
next:
    call.leave(v1, element<&Pickups::regenCounter>(call.reg(s0)) + 1);
    call.move(a1, s5);
    call.move(a0, s4);
    element<&Pickups::regenCounter>(call.reg(s0)) = call.reg(v1);
    call.leave(v0, element<&Pickups::regenNext>(call.reg(s1)));
    {
        const bool due = static_cast<int32_t>(call.reg(v0)) < static_cast<int32_t>(call.reg(v1));
        call.leave(v0, due);
        call.leave(s5, call.reg(s5) + 1);
        if (!due)
            goto advance;
    }
    if (call.callGuest(8, kRegenPickup, kRegenerated))
        return;
regenerated:
    element<&Pickups::regenCounter>(call.reg(s0)) = 0;
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    call.leave(a0, element<&Pickups::regenMin>(call.reg(s3)));
    call.leave64(v0, call.reg64(v0) & 0xfff);
    call.leave(v1, element<&Pickups::regenMax>(call.reg(s2)) - call.reg(a0));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 12));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    element<&Pickups::regenNext>(call.reg(s1)) = call.reg(a0);
advance:
    call.leave(s3, call.reg(s3) + 4);
    call.leave(s2, call.reg(s2) + 4);
    call.leave(s1, call.reg(s1) + 4);
    {
        const bool more = static_cast<int32_t>(call.reg(s5)) < 10;
        call.leave(v0, more);
        call.leave(s0, call.reg(s0) + 4);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x21d228, kEntry = 0x1555d0, kDrawn = 0x155634
    };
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
    call.leave(a1, call.reg(a1) << 2);
    call.leave(a3, 0);
    call.move(s1, a0);
    call.leave(t2, call.reg(s1) + 0x2114);
    call.leave(v1, call.reg(t2) + call.reg(a1));
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)));
    call.leave(s0, 0);
    if (static_cast<int32_t>(call.reg(v0)) <= 0)
        goto gathered;
    call.leave(t1, call.reg(s1) + 0x530);
    call.leave(t0, call.reg(s1) + 0x4c);
    call.leave(v0, 0x44);
entry:
    call.leave(a0, 0xc);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(v0)));
    call.leave(v0, call.reg(t1) + call.reg(v1) + call.reg(a1));
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(a0)));
    call.leave(a0, call.reg(v0) + call.reg(t0));
    // type: a0 PickupSlot 0x8
    call.leave(v0, as<PickupSlot>(call.reg(a0) - 0x8)->cs);
    // type: v0 HierCsPool
    call.leave(v1, as<HierCsPool>(call.reg(v0))->drawMe);
    {
        const bool shown = call.reg64(v1) != 0;
        call.leave(v1, call.reg(t2) + call.reg(a1));
        if (!shown)
        {
            call.leave(v0, call.reg(s0) << 2);
            call.leave(v1, call.sp() + call.reg(v0));
            call.leave(s0, call.reg(s0) + 1);
            element<&PickupsRegenPickupFrame::hidden>(call.reg(v1)) = call.reg(a2);
            call.leave(v1, call.reg(t2) + call.reg(a1));
        }
    }
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)));
    {
        const bool more = static_cast<int32_t>(call.reg(a3)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, 0x44);
        if (more)
        {
            if (call.checkpoint(32, kEntry))
                return;
            goto entry;
        }
    }
gathered:
    if (call.reg64(s0) == 0)
        goto finish;
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    call.leave64(v0, call.reg64(v0) & 0xfff);
    call.leave(a0, call.reg(s0) - 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0)));
    call.leave(a1, 0xc);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 12));
    {
        const bool under = static_cast<int32_t>(call.reg(v0)) < static_cast<int32_t>(call.reg(s0));
        call.leave(v1, under);
        if (!under)
            call.move(v0, a0);
    }
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(v0, element<&PickupsRegenPickupFrame::hidden>(call.reg(v1)));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1)));
    call.leave(v1, call.reg(s1) + call.reg(a0));
    // type: v1 PickupSlot -0x44
    call.leave(a1, as<PickupSlot>(call.reg(v1) + 0x44)->cs);
    // type: a1 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(a1))->epNode);
    {
        const bool none = call.reg64(v0) == 0;
        call.move(v0, v1);
        if (none)
            goto finish;
    }
    call.leave(v1, as<PickupSlot>(call.reg(v0) + 0x44)->suppressed);
    if (call.reg64(v1) != 0)
        goto finish;
    call.leave(v0, 1);
    as<HierCsPool>(call.reg(a1))->drawMe = 1;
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
        const uint32_t self = call.reg(a0), game = sdata->game;
        call.leave(v0, game);
        call.leave(v1, kAttractorPoints);
        call.move(s2, a1);
        call.leave(fp, 0x17);
        call.leave(s7, 0x3a);
        call.leave(s5, self + 0x530);
        call.leave(s4, game + kAttractorPoints);
        call.leave64(s3, call.reg64(s2) ^ 1);
        call.leave(s6, 0x3b);
        call.leave(s1, self + 0x44);
        call.leave(s0, self + 0x4c);
    }
next:
    // type: s0 PickupSlot 0x8
    // type: s1 PickupSlot
    call.leave(a1, as<PickupSlot>(call.reg(s0) - 0x8)->cs);
    {
        const bool none = call.reg64(a1) == 0;
        call.leave(a1, call.reg(a1) + 0x10);
        if (none)
            goto skip;
    }
    call.move(a0, s4);
    if (call.callGuest(8, kGroupTestPointIsIn, kFound))
        return;
found:
    call.move(v1, v0);
    {
        const bool first = call.reg64(v1) == call.reg64(fp);
        call.leave(v0, call.reg(v1) - 0x24);
        if (first)
            goto skip;
    }
    {
        const bool range = call.reg(v0) < 0xe;
        call.leave(v0, range);
        if (range || call.reg64(v1) == call.reg64(s7) || call.reg64(v1) == call.reg64(s6))
        {
            call.leave(s1, call.reg(s1) + 0xc);
            goto advance;
        }
    }
    // type: s1 PickupSlot
    call.leave(v0, as<PickupSlot>(call.reg(s0) - 0x8)->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = static_cast<uint8_t>(call.reg(s2));
    call.write<uint32_t>(call.reg(s1), call.reg(s3));
skip:
    call.leave(s1, call.reg(s1) + 0xc);
advance:
    {
        const bool more = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s5));
        call.leave(v0, more);
        call.leave(s0, call.reg(s0) + 0xc);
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
// void Pickups::InitPickupsAfter(void): makes the pickups' coordinate systems and their regeneration times.
// Each of the 105 pickup slots (12 bytes from +0x44; +8 its cs, here walked from +0x4c to +0x538) without a cs gets
// one from csCreate, added with hierCsAddToCsList and its +0xd set to 1. The 17 counters at +0x2228 are zeroed. Then
// MIN_REGEN_COUNT and MAX_REGEN_COUNT (17 words each, seconds) are filled per level: the game's +0x1b3db0 (0..20;
// a jump table at 0x4e75e0, 19 and anything above 20 the default 60/120) picks a case, and in most cases the player
// count (+0x1b3db8: 1, 2, other) picks one of three fills, with a few entries (slot 0 at +0, slot 8 at +0x20,
// slot 9 at +0x24) set apart. Mode 4 (the game's +0x1ae650) scales every min and max by 75/100 (divide traps kept
// as in the original). Finally regenMultiplier = 1.0 and, per kind, +0x21a0 = min * 60, +0x21e4 = max * 60,
// tweakMinRegenCount / tweakMaxRegenCount = min / max (through a float multiply by 1.0).
// s0 the cs slot, s3 the end (+0x538), s4 1, s1/s2 0x250000 (the bases of MIN_REGEN_COUNT/MAX_REGEN_COUNT), s5 this +
// 0x2228, s6 this + 0x21a0, s7 this + 0x21e4, t2 game. Label names: levelN is level N's case, levelNB.. its branches,
// kLevelNFillK its fill loops.
TMB_ROUTINE(0x153e98, "InitPickupsAfter__7Pickups", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kCsMade = 0x153ef8, kCsListed = 0x153f08, kCsSlot = 0x153ee8, kClearRegen = 0x153f30, kLevel1Fill1 = 0x153fb0, kLevel1Fill2 = 0x153ff0, kLevel0Fill1 = 0x154088, kLevel0Fill2 = 0x1540b0, kLevel3Fill1 = 0x154140, kLevel3Fill2 = 0x154180, kLevel3Fill3 = 0x1541d0, kLevel2Fill1 = 0x154238, kLevel2Fill2 = 0x154280, kLevel6Fill1 = 0x154310, kLevel6Fill2 = 0x154350, kLevel6Fill3 = 0x1543b0, kLevel5Fill1 = 0x154418, kLevel5Fill2 = 0x154458, kLevel4Fill1 = 0x1544f0, kLevel4Fill2 = 0x154530, kLevel4Fill3 = 0x154590, kLevel7Fill1 = 0x154600, kLevel7Fill2 = 0x154640, kLevel7Fill3 = 0x1546a0, kLevel8Fill1 = 0x154710, kLevel8Fill2 = 0x154750, kLevel8Fill3 = 0x1547a0, kLevel9Fill1 = 0x154810, kLevel9Fill2 = 0x154850, kLevel9Fill3 = 0x154898, kLevel10Fill1 = 0x154908, kLevel10Fill2 = 0x154948, kLevel10Fill3 = 0x154988, kLevel11Fill1 = 0x1549f0, kLevel11Fill2 = 0x154a30, kLevel11Fill3 = 0x154a90, kLevel12Fill1 = 0x154b00, kLevel12Fill2 = 0x154b58, kLevel12Fill3 = 0x154bc0, kLevel14Fill1 = 0x154c30, kLevel14Fill2 = 0x154c70, kLevel14Fill3 = 0x154cc0, kLevel20Fill1 = 0x154d30, kLevel20Fill2 = 0x154db0, kLevel20Fill3 = 0x154e08, kLevel15Fill1 = 0x154e78, kLevel15Fill2 = 0x154eb8, kLevel15Fill3 = 0x154f08, kLevel16Fill1 = 0x154f78, kLevel16Fill2 = 0x154fb8, kLevel16Fill3 = 0x155018, kLevel18Fill1 = 0x155080, kLevel18Fill2 = 0x1550b0, kLevel13Fill1 = 0x155110, kLevel17Fill1 = 0x155150, kLevel19Fill1 = 0x1551a8, kMode4Scale = 0x155200, kTweakCopy = 0x155288, kLevel0 = 0x154054, kLevel1 = 0x153f7c, kLevel2 = 0x154200, kLevel3 = 0x1540fc, kLevel4 = 0x1544ac, kLevel5 = 0x1543e0, kLevel6 = 0x1542cc, kLevel7 = 0x1545c0, kLevel8 = 0x1546d0, kLevel9 = 0x1547d0, kLevel10 = 0x1548c8, kLevel11 = 0x1549ac, kLevel12 = 0x154ac0, kLevel13 = 0x1550f4, kLevel14 = 0x154bf0, kLevel15 = 0x154e38, kLevel16 = 0x154f38, kLevel17 = 0x155134, kLevel18 = 0x155048, kLevelDefault = 0x155188, kLevel20 = 0x154cf0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s7, call.reg(a0) + 0x21e4);
    call.leave(s6, call.reg(a0) + 0x21a0);
    call.leave(s5, call.reg(a0) + 0x2228);
    call.leave(s4, 1);
    call.leave(s3, call.reg(a0) + 0x538);
    call.leave(s2, 0x250000);
    call.leave(s1, 0x250000);
    call.leave(s0, call.reg(a0) + 0x4c);
    call.leave(v0, fieldAt<&PickupSlot::cs>(call.reg(s0)));
csSlot:
    if (call.reg64(v0) != 0)
    {
        call.leave(s0, call.reg(s0) + 0xc);
        goto checkCs;
    }
     if (call.callGuest(8, kCsCreate, kCsMade)) return;
csMade:
    // type: s0 PickupSlot 0x8
    as<PickupSlot>(call.reg(s0) - 0x8)->cs = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto nextCs;
    call.move(a0, v0);
    if (call.callGuest(8, kHierCsAddToCsList, kCsListed)) return;
csListed:
    // type: s0 PickupSlot 0x8
    call.leave(v0, as<PickupSlot>(call.reg(s0) - 0x8)->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->collideMe = call.reg(s4);
nextCs:
    call.leave(s0, call.reg(s0) + 0xc);
checkCs:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s3)));
    if (call.reg64(v0) != 0)
    {
        // type: s0 PickupSlot 0x8
        call.leave(v0, as<PickupSlot>(call.reg(s0) - 0x8)->cs);
        if (call.checkpoint(32, kCsSlot)) return;
        goto csSlot;
    }
    call.leave(t2, sdata->game);
    call.leave(a0, call.reg(s5) + 0x40);
    call.leave(a3, 0x10);
clearRegen:
    element<&Pickups::regenNext>(call.reg(a0)) = 0;
    call.leave(a3, call.reg(a3) - 0x1);
    call.leave(a0, call.reg(a0) - 0x4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kClearRegen)) return;
        goto clearRegen;
    }
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(a0, fieldAt<&TheGame::level>(call.reg(v0) + 0x3db0));
    call.leave(v1, call.reg64(a0) < 0x15ull);
    call.leave(v0, 0x4e0000);
    if (call.reg64(v1) == 0)
        goto levelDefault;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x75e0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, element<&GameConst::initPickupsAfterJumps>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x154054: goto level0; case 0x153f7c: goto level1; case 0x154200: goto level2; case 0x1540fc: goto level3; case 0x1544ac: goto level4; case 0x1543e0: goto level5; case 0x1542cc: goto level6; case 0x1545c0: goto level7; case 0x1546d0: goto level8; case 0x1547d0: goto level9; case 0x1548c8: goto level10; case 0x1549ac: goto level11; case 0x154ac0: goto level12; case 0x1550f4: goto level13; case 0x154bf0: goto level14; case 0x154e38: goto level15; case 0x154f38: goto level16; case 0x155134: goto level17; case 0x155048: goto level18; case 0x155188: goto levelDefault; case 0x154cf0: goto level20; default: break; }
        call.jumpGuest(target);
        return;
    }
level1:
    call.leave(v0, 0x1b0000);
    call.leave(a0, 1);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto level1Fill2;
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x19);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level1Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel1Fill1)) return;
        goto level1Fill1;
    }
    call.leave(a1, 0x41);
    call.leave(v0, 0x5f);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x28);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0x37);
    goto storeSlot8Alt;
level1Fill2:
    call.leave(v1, call.reg(a3) << 2);
    call.leave(t0, call.reg(s1) - 0x3860);
    // type: t0 GameData 0x17aa0
    call.leave(a2, call.reg(v1) + call.reg(t0));
    call.leave(t1, call.reg(s2) - 0x3818);
    // type: t1 GameData 0x17ae8
    call.leave(a0, 0x20);
    call.leave(v1, call.reg(v1) + call.reg(t1));
    call.leave(a1, 0x2d);
    call.leave(a3, call.reg(a3) + 1);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a2)) = call.reg(a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 17);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel1Fill2)) return;
        goto level1Fill2;
    }
    call.leave(a0, 0x7d);
    call.leave(a1, 0x96);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a0));
    call.leave(v0, 0x32);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(a1));
    call.leave(v1, 0x4b);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x24) = call.reg(v0);
    call.leave(a2, 0x41);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x24) = call.reg(v1);
    call.leave(a3, 0x5a);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x20) = call.reg(a2);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x20) = call.reg(a3);
    goto adjustForMode;
level0:
    call.leave(v0, 0x1b0000);
    call.leave(a0, 1);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto level0Fill2;
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x19);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level0Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel0Fill1)) return;
        goto level0Fill1;
    }
    call.leave(v1, 0x41);
    goto level2B;
level0Fill2:
    call.leave(v1, call.reg(a3) << 2);
    call.leave(t0, call.reg(s1) - 0x3860);
    // type: t0 GameData 0x17aa0
    call.leave(a2, call.reg(v1) + call.reg(t0));
    call.leave(t1, call.reg(s2) - 0x3818);
    // type: t1 GameData 0x17ae8
    call.leave(a0, 0x16);
    call.leave(v1, call.reg(v1) + call.reg(t1));
    call.leave(a1, 0x2d);
    call.leave(a3, call.reg(a3) + 1);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a2)) = call.reg(a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 17);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel0Fill2)) return;
        goto level0Fill2;
    }
    call.leave(v0, 0x78);
    call.leave(v1, 0x8c);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v0));
    call.leave(a0, 0x5f);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v1));
    call.leave(a1, 0x7d);
    goto level5B;
level3:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto level3B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level3C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level3D;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level3Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel3Fill1)) return;
        goto level3Fill1;
    }
    call.leave(v0, 0x3e);
    goto setSlot0;
level3B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xc);
    call.leave(a0, 0x19);
    call.leave(a3, 0x10);
level3Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel3Fill2)) return;
        goto level3Fill2;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x5f);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x82);
    goto storeSlot8;
level3C:
    call.leave(v1, 0x250000);
level3D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level3Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel3Fill3)) return;
        goto level3Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level2:
    call.leave(v0, 0x1b0000);
    call.leave(a0, 1);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto level2Fill2;
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x37);
    call.leave(a0, 0x6e);
    call.leave(a3, 0x10);
level2Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel2Fill1)) return;
        goto level2Fill1;
    }
    call.leave(v1, 0x41);
level2B:
    call.leave(a1, call.reg(s1) - 0x3860);
    // type: a1 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v1));
    call.leave(v0, 0x4b);
    call.leave(a2, 0x5f);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a1) + 0x20) = call.reg(v0);
    call.leave(a0, call.reg(s2) - 0x3818);
    // type: a0 GameData 0x17ae8
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(a2);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(a2));
    goto adjustForMode;
level2Fill2:
    call.leave(v1, call.reg(a3) << 2);
    call.leave(t0, call.reg(s1) - 0x3860);
    // type: t0 GameData 0x17aa0
    call.leave(a2, call.reg(v1) + call.reg(t0));
    call.leave(t1, call.reg(s2) - 0x3818);
    // type: t1 GameData 0x17ae8
    call.leave(a0, 0x20);
    call.leave(v1, call.reg(v1) + call.reg(t1));
    call.leave(a1, 0x41);
    call.leave(a3, call.reg(a3) + 1);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a2)) = call.reg(a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 17);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel2Fill2)) return;
        goto level2Fill2;
    }
    call.leave(v0, 0x6e);
    call.leave(v1, 0x8c);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v0));
    call.leave(a0, 0x69);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v1));
    call.leave(a1, 0x9b);
    goto level5B;
level6:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto level6B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level6C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level6D;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level6Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel6Fill1)) return;
        goto level6Fill1;
    }
    call.leave(v0, 0x3e);
    goto setSlot0;
level6B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x20);
    call.leave(a0, 0x37);
    call.leave(a3, 0x10);
level6Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel6Fill2)) return;
        goto level6Fill2;
    }
    call.leave(a1, 0x1e);
    call.leave(v0, 0x41);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x69);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0x87);
    goto storeSlot8Alt;
level6C:
    call.leave(v1, 0x250000);
level6D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level6Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel6Fill3)) return;
        goto level6Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level5:
    call.leave(v0, 0x1b0000);
    call.leave(a0, 1);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto level5Fill2;
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x14);
    call.leave(a0, 0x28);
    call.leave(a3, 0x10);
level5Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel5Fill1)) return;
        goto level5Fill1;
    }
    call.leave(a0, 0x4b);
    call.leave(v0, call.reg(s1) - 0x3860);
    // type: v0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v0) + 0x20) = call.reg(a0);
    call.leave(a1, 0x78);
    call.leave(v1, call.reg(s2) - 0x3818);
    // type: v1 GameData 0x17ae8
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1) + 0x20) = call.reg(a1);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a0));
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(a1));
    goto adjustForMode;
level5Fill2:
    call.leave(v1, call.reg(a3) << 2);
    call.leave(t0, call.reg(s1) - 0x3860);
    // type: t0 GameData 0x17aa0
    call.leave(a2, call.reg(v1) + call.reg(t0));
    call.leave(t1, call.reg(s2) - 0x3818);
    // type: t1 GameData 0x17ae8
    call.leave(a0, 0x14);
    call.leave(v1, call.reg(v1) + call.reg(t1));
    call.leave(a1, 0x1e);
    call.leave(a3, call.reg(a3) + 1);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a2)) = call.reg(a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 17);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel5Fill2)) return;
        goto level5Fill2;
    }
    call.leave(v0, 0x3c);
    call.leave(v1, 0x50);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v0));
    call.leave(a0, 0x28);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v1));
    call.leave(a1, 0x46);
level5B:
    // type: t1 GameData 0x17ae8
    // type: t0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x20) = call.reg(a0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x20) = call.reg(a1);
    goto adjustForMode;
level4:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto level4B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level4C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level4D;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level4Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel4Fill1)) return;
        goto level4Fill1;
    }
    call.leave(v0, 0x3e);
    goto setSlot0;
level4B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xa);
    call.leave(a0, 0x14);
    call.leave(a3, 0x10);
level4Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel4Fill2)) return;
        goto level4Fill2;
    }
    call.leave(a1, 0x46);
    call.leave(v0, 0x64);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x5a);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0x87);
    goto storeSlot8Alt;
level4C:
    call.leave(v1, 0x250000);
level4D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level4Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel4Fill3)) return;
        goto level4Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level7:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x3c);
    call.leave(a0, 0x78);
    call.leave(a3, 0x10);
level7Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel7Fill1)) return;
        goto level7Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level7B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xa);
    call.leave(a0, 0x14);
    call.leave(a3, 0x10);
level7Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel7Fill2)) return;
        goto level7Fill2;
    }
    call.leave(a1, 0x69);
    call.leave(v0, 0x8c);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x78);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0xa0);
    goto storeSlot8Alt;
level7C:
    call.leave(v1, 0x250000);
level7D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level7Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel7Fill3)) return;
        goto level7Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x18);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x28);
    goto storeSlot8;
level8:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x3c);
    call.leave(a0, 0x78);
    call.leave(a3, 0x10);
level8Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel8Fill1)) return;
        goto level8Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level8B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xf);
    call.leave(a0, 0x1e);
    call.leave(a3, 0x10);
level8Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel8Fill2)) return;
        goto level8Fill2;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x55);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x6e);
    goto storeSlot8;
level8C:
    call.leave(v1, 0x250000);
level8D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level8Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel8Fill3)) return;
        goto level8Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level9:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x3c);
    call.leave(a0, 0x78);
    call.leave(a3, 0x10);
level9Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel9Fill1)) return;
        goto level9Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level9B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level9Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel9Fill2)) return;
        goto level9Fill2;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x2d);
    goto slot8Max75;
level9C:
    call.leave(v1, 0x250000);
level9D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level9Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel9Fill3)) return;
        goto level9Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x3c);
    goto storeSlot8;
level10:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x1e);
    call.leave(a0, 0x3c);
    call.leave(a3, 0x10);
level10Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel10Fill1)) return;
        goto level10Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level10B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xf);
    call.leave(a0, 0x1e);
    call.leave(a3, 0x10);
level10Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel10Fill2)) return;
        goto level10Fill2;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level10C:
    call.leave(v1, 0x250000);
level10D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level10Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel10Fill3)) return;
        goto level10Fill3;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level11:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto level11B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level11C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level11D;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level11Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel11Fill1)) return;
        goto level11Fill1;
    }
    call.leave(v0, 0x3e);
    goto setSlot0;
level11B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xc);
    call.leave(a0, 0x19);
    call.leave(a3, 0x10);
level11Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel11Fill2)) return;
        goto level11Fill2;
    }
    call.leave(a1, 0x6e);
    call.leave(v0, 0x8c);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x3c);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0x5a);
    goto storeSlot8Alt;
level11C:
    call.leave(v1, 0x250000);
level11D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level11Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel11Fill3)) return;
        goto level11Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level12:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto level12B;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto level12C;
    }
    call.leave(v1, 0x250000);
    if (call.reg64(a0) != call.reg64(v0))
        goto level12D;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level12Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel12Fill1)) return;
        goto level12Fill1;
    }
    call.leave(v0, 0x1a0000);
    call.leave(a0, 0x5a);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, 0x3e);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1a8000
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(a0));
    call.leave(a1, fieldAt<&TheGame::difficulty>(call.reg(v0) + 0x6654));
    goto setSlot0Mode1;
level12B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 7);
    call.leave(a0, 0xf);
    call.leave(a3, 0x10);
level12Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel12Fill2)) return;
        goto level12Fill2;
    }
    call.leave(a1, 0xf);
    call.leave(v0, 0x1e);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a1));
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(v1, 0x7d);
    call.leave(a2, call.reg(s2) - 0x3818);
    // type: a2 GameData 0x17ae8
    call.leave(a0, 0x96);
storeSlot8Alt:
    // type: a2 GameData 0x17ae8
    // type: a3 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a3) + 0x20) = call.reg(v1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a2) + 0x20) = call.reg(a0);
    goto adjustForMode;
level12C:
    call.leave(v1, 0x250000);
level12D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level12Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel12Fill3)) return;
        goto level12Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x23);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x46);
    goto storeSlot8;
level14:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x1e);
    call.leave(a0, 0x32);
    call.leave(a3, 0x10);
level14Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel14Fill1)) return;
        goto level14Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level14B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xf);
    call.leave(a0, 0x1e);
    call.leave(a3, 0x10);
level14Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel14Fill2)) return;
        goto level14Fill2;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x78);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0xd2);
    goto storeSlot8;
level14C:
    call.leave(v1, 0x250000);
level14D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level14Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel14Fill3)) return;
        goto level14Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level20:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 2);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level20Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel20Fill1)) return;
        goto level20Fill1;
    }
    call.leave(v0, 0x1a0000);
    call.leave(a0, 0x5a);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, 0x3e);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1a8000
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(a0));
    call.leave(a1, fieldAt<&TheGame::gameMode>(call.reg(v0) + 0x6650));
setSlot0Mode1:
    call.leave(a3, call.reg(s1) - 0x3860);
    // type: a3 GameData 0x17aa0
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v1));
    call.leave(v0, 1);
    call.leave(a0, call.reg(s2) - 0x3818);
    // type: a0 GameData 0x17ae8
    if (call.reg64(a1) != call.reg64(v0))
        goto adjustForMode;
    call.leave(v0, 0x14);
    call.leave(v1, 0x28);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a3) + 0x20) = call.reg(v0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(v1);
    goto adjustForMode;
level20B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x1e);
    call.leave(a0, 0x3c);
    call.leave(a3, 0x10);
level20Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel20Fill2)) return;
        goto level20Fill2;
    }
    call.leave(v0, 0x8c);
    call.leave(a2, 0x6e);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(a2);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x91);
    goto storeSlot8Max;
level20C:
    call.leave(v1, 0x250000);
level20D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level20Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel20Fill3)) return;
        goto level20Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level15:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x1e);
    call.leave(a0, 0x3c);
    call.leave(a3, 0x10);
level15Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel15Fill1)) return;
        goto level15Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level15B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0xc);
    call.leave(a0, 0x19);
    call.leave(a3, 0x10);
level15Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel15Fill2)) return;
        goto level15Fill2;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x39);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x50);
    goto storeSlot8;
level15C:
    call.leave(v1, 0x250000);
level15D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level15Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel15Fill3)) return;
        goto level15Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level16:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(a0, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2);
    if (call.reg64(v1) == 0)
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
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 0x3c);
    call.leave(a0, 0x78);
    call.leave(a3, 0x10);
level16Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel16Fill1)) return;
        goto level16Fill1;
    }
    call.leave(v0, 0x1a0000);
    goto adjustForModeHigh;
level16B:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x1e);
    call.leave(a0, 0x28);
    call.leave(a3, 0x10);
level16Fill2:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel16Fill2)) return;
        goto level16Fill2;
    }
    call.leave(v0, 0x46);
    call.leave(a2, 0x28);
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v0));
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(a2);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x32);
storeSlot8Max:
    // type: a1 GameData 0x17ae8
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a1) + 0x20) = call.reg(v1);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(a2));
    goto adjustForMode;
level16C:
    call.leave(v1, 0x250000);
level16D:
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    call.leave(a1, 5);
    call.leave(a0, 0xa);
    call.leave(a3, 0x10);
level16Fill3:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel16Fill3)) return;
        goto level16Fill3;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    call.leave(v0, 0x1e);
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x55);
    goto storeSlot8;
level18:
    call.leave(v0, 0x1b0000);
    call.leave(a0, 1);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(a3, 0);
    if (call.reg64(v1) != call.reg64(a0))
        goto level18Fill2;
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x16);
    call.leave(a0, 0x2d);
    call.leave(a3, 0x10);
level18Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel18Fill1)) return;
        goto level18Fill1;
    }
    call.leave(v0, 0x3e);
setSlot0:
    call.leave(v1, 0x5a);
    call.write<uint32_t>(call.reg(s1) - 0x3860, call.reg(v0));
    call.write<uint32_t>(call.reg(s2) - 0x3818, call.reg(v1));
    goto adjustForMode;
level18Fill2:
    call.leave(v1, call.reg(a3) << 2);
    call.leave(t0, call.reg(s1) - 0x3860);
    // type: t0 GameData 0x17aa0
    call.leave(a2, call.reg(v1) + call.reg(t0));
    call.leave(t1, call.reg(s2) - 0x3818);
    // type: t1 GameData 0x17ae8
    call.leave(a0, 0xa);
    call.leave(v1, call.reg(v1) + call.reg(t1));
    call.leave(a1, 0x1e);
    call.leave(a3, call.reg(a3) + 1);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a2)) = call.reg(a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 17);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLevel18Fill2)) return;
        goto level18Fill2;
    }
    call.leave(v0, 0x50);
    call.leave(v1, 0x78);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(t0) + 0x20) = call.reg(v0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(t1) + 0x20) = call.reg(v1);
    goto adjustForMode;
level13:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x14);
    call.leave(a0, 0x1e);
    call.leave(a3, 0x10);
level13Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel13Fill1)) return;
        goto level13Fill1;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
    goto slot8Min60;
level17:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x14);
    call.leave(a0, 0x1e);
    call.leave(a3, 0x10);
level17Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel17Fill1)) return;
        goto level17Fill1;
    }
    call.leave(a0, call.reg(s1) - 0x3860);
    // type: a0 GameData 0x17aa0
slot8Min60:
    call.leave(v0, 0x3c);
slot8Max75:
    call.leave(a1, call.reg(s2) - 0x3818);
    // type: a1 GameData 0x17ae8
    call.leave(v1, 0x4b);
storeSlot8:
    // type: a1 GameData 0x17ae8
    // type: a0 GameData 0x17aa0
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a0) + 0x20) = call.reg(v0);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a1) + 0x20) = call.reg(v1);
    goto adjustForMode;
levelDefault:
    call.leave(v1, 0x250000);
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x3818);
    // type: v0 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(v1, call.reg(v1) - 0x3860);
    // type: v1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(a1, 0x3c);
    call.leave(a0, 0x78);
    call.leave(a3, 0x10);
level19Fill1:
    element<&GameData::MIN_REGEN_COUNT>(call.reg(v1)) = call.reg(a1);
    call.leave(a3, call.reg(a3) - 0x1);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(v0, call.reg(v0) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kLevel19Fill1)) return;
        goto level19Fill1;
    }
adjustForMode:
    call.leave(v0, 0x1a0000);
adjustForModeHigh:
    call.leave(a0, 4);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v0) + 0x6650));
    {
        const bool c = call.reg64(v1) != call.reg64(a0);
        call.leave(v1, 0x250000);
        if (c)
            goto applyMultiplier;
    }
    call.leave(v0, 0x250000);
    call.leave(a2, call.reg(v0) - 0x3818);
    // type: a2 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(a1, call.reg(v1) - 0x3860);
    // type: a1 GameData 0x17aa0
    call.leave(t1, 0x4b);
    call.leave(a0, 0x64);
    call.leave(t0, 0);
    call.leave(a3, 0x10);
mode4Scale:
    call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(call.reg(a1)));
    if (call.reg64(a0) == call.reg64(t0))
    {
        ctx->pc = 0x155208;
        bozo_break(rdram, ctx, rt, 0x7);
        goto minScaled;
    }
minScaled:
    call.leave(v1, element<&GameData::MAX_REGEN_COUNT>(call.reg(a2)));
    call.leave(a3, call.reg(a3) - 0x1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
    call.leave64(v1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(v1), call.reg(t1)));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(v1), call.reg(a0));
    call.leave64(v0, ctx->lo);
    element<&GameData::MIN_REGEN_COUNT>(call.reg(a1)) = call.reg(v0);
    call.leave64(v1, ctx->lo1);
    if (call.reg64(a0) == call.reg64(t0))
    {
        ctx->pc = 0x155234;
        bozo_break(rdram, ctx, rt, 0x7);
        goto maxScaled;
    }
maxScaled:
    call.leave(a1, call.reg(a1) + 4);
    element<&GameData::MAX_REGEN_COUNT>(call.reg(a2)) = call.reg(v1);
    call.leave(a2, call.reg(a2) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kMode4Scale)) return;
        goto mode4Scale;
    }
applyMultiplier:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(a0, 0x250000);
    call.leave(a1, 0x250000);
    call.leave(v1, 0x500000);
    call.leave(v0, 0x500000);
    call.leave(a2, call.reg(a0) - 0x3818);
    // type: a2 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    sdata->regenMultiplier = f[0];
    f[2] = f[0];
    call.leave(t1, call.reg(v0) - 0x1f18);
    // tweakMaxRegenCount;
    // type: t1 GameBss 0x20e8
    call.leave(v1, call.reg(v1) - 0x1f60);
    // tweakMinRegenCount;
    // type: v1 GameBss 0x20a0
    call.move(t0, s7);
    call.move(a0, s6);
    call.leave(a1, call.reg(a1) - 0x3860);
    // type: a1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    call.leave(t2, 0x3c);
    call.leave(a3, 0x10);
tweakCopy:
    call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(call.reg(a1)));
    call.leave(a3, call.reg(a3) - 0x1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
    element<&Pickups::regenMin>(call.reg(a0)) = call.reg(v0);
    call.leave(a0, call.reg(a0) + 4);
    call.leave(v0, element<&GameData::MAX_REGEN_COUNT>(call.reg(a2)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
    element<&Pickups::regenMax>(call.reg(t0)) = call.reg(v0);
    call.leave(t0, call.reg(t0) + 4);
    f[0] = element<&GameData::MIN_REGEN_COUNT>(call.reg(a1));
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = element<&GameData::MAX_REGEN_COUNT>(call.reg(a2));
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(a1, call.reg(a1) + 4);
    call.leave(a2, call.reg(a2) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[3] = bozo::ps2f::toInt(f[0]);
    element<&GameBss::tweakMinRegenCount>(call.reg(v1)) = f[3];
    f[0] = bozo::ps2f::toInt(f[1]);
    element<&GameBss::tweakMaxRegenCount>(call.reg(t1)) = f[0];
    call.leave(v1, call.reg(v1) + 4);
    call.leave(t1, call.reg(t1) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kTweakCopy)) return;
        goto tweakCopy;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddPickupsByTypeEntry = 0x1559a0, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kHierSetCsEpNode = 0x1d4ed8, kMathfRotMatrixRPH = 0x1db230, kRand = 0x21d228, kAdded = 0x1554cc, kRandomised = 0x1554ec, kAngleBounded = 0x15551c, kRotated = 0x15552c, kNodeSet = 0x155558, kReparented = 0x155560
    };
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
    call.leave(v0, 0x4e0000);
    call.leave(v1, call.reg(v0) + 0x7640);
    call.move(s3, a1);
    call.move(s2, a2);
    call.move(s1, a0);
    call.leave64(a1, fieldAt<&GameConst::pickupAnglesXY>(call.reg(v0) + 0x7640));
    call.leave64(a3, fieldAt<&GameConst::pickupAnglesZW>(call.reg(v1) + 0x8));
    call.leave(v0, call.reg64(s3) < 0x11ull);
    as<PickupsCreatePickupFrame>(call.sp())->anglesXY = call.reg64(a1);
    as<PickupsCreatePickupFrame>(call.sp())->anglesZW = call.reg64(a3);
    if (call.reg64(v0) == 0)
        goto refuse;
    call.leave(a1, call.reg(s3) - 0xa);
    call.leave(v0, call.reg64(a1) < 0x7ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto place;
    }
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, 1);
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v0) + 0x6650));
    call.leave(a2, 0);
    if (call.reg64(v1) == call.reg64(a0))
        goto unlockMode;
    call.leave(v0, 4);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, 0x4e0000);
        if (c)
            goto checkUnlock;
    }
unlockMode:
    call.leave(a2, 1);
    call.leave(v1, 0x4e0000);
checkUnlock:
    call.leave(a0, call.reg(a1) << 3);
    call.leave(v1, call.reg(v1) + 0x76b0);
    // type: v1 GameConst 0x2f30
    call.leave(a1, sdata->shell);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(v0, 0x10000);
    call.leave(v1, as<UnlockLevelPair>(call.reg(a0))->first);
    call.leave64(v0, call.reg64(v0) | 0xa1ccull);
    call.leave(a1, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    call.leave(v0, element<&ShellInfo::levelLocked>(call.reg(a1)));
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    if (call.reg64(a2) == 0)
        goto refuse;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto done;
    }
place:
    call.leave(v1, fieldAt<&Pickups::slotCount>(call.reg(s1) + 0x2158));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 105);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xc);
        if (c)
            goto refuse;
    }
    call.move(a0, s1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    call.leave(v0, call.reg(v0) + 0x44);
    call.leave(s0, call.reg(s1) + call.reg(v0));
    // type: s0 PickupSlot
    as<PickupSlot>(call.reg(s0))->kind = call.reg(s3);
    call.leave(a1, fieldAt<&Pickups::slotCount>(call.reg(s1) + 0x2158));
    if (call.callGuest(8, kAddPickupsByTypeEntry, kAdded)) return;
added:
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->x);
    call.leave(v0, as<PickupSlot>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->positionX = f[0];
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->y);
    as<HierCsPool>(call.reg(v0))->positionY = f[1];
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    as<HierCsPool>(call.reg(v0))->positionZ = f[0];
    if (call.callGuest(8, kRand, kRandomised)) return;
randomised:
    call.leave64(v0, call.reg64(v0) & 0x1ffull);
    f[2] = call.read<uint32_t>(0x4f8d30); // 3.14159f
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x43340000); // 180.0f
    f[1] = call.reg(at);
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    as<PickupsCreatePickupFrame>(call.sp())->heading = f[0];
    if (call.callGuest(8, kBoundFAngle, kAngleBounded)) return;
angleBounded:
    call.leave(a0, as<PickupSlot>(call.reg(s0))->cs);
    call.move(a1, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kRotated)) return;
rotated:
    call.leave(v0, as<PickupSlot>(call.reg(s0))->suppressed);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s3) << 2);
        if (c)
            goto setNode;
    }
    call.leave(v1, as<PickupSlot>(call.reg(s0))->cs);
    // type: v1 HierCsPool
    call.leave(v0, 1);
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(v0);
    call.leave(v0, call.reg(s3) << 2);
setNode:
    call.leave(a0, as<PickupSlot>(call.reg(s0))->cs);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(a1, element<&Pickups::kindEpNode>(call.reg(v0)));
    if (call.callGuest(8, kHierSetCsEpNode, kNodeSet)) return;
nodeSet:
    call.leave(a0, as<PickupSlot>(call.reg(s0))->cs);
    if (call.callGuest(8, kHdReparentCsGrid, kReparented)) return;
reparented:
    call.leave(v0, fieldAt<&Pickups::slotCount>(call.reg(s1) + 0x2158));
    call.leave(v1, call.reg(v0) + 1);
    fieldAt<&Pickups::slotCount>(call.reg(s1) + 0x2158) = call.reg(v1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRemovePickupsByTypeEntry = 0x1558b0, kChangePickupsByTypeEntry = 0x1559e8, kRemoved = 0x1557e4, kChanged = 0x155830, kShift = 0x155820
    };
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
    call.move(s2, a0);
    call.move(s0, a1);
    call.move(s1, s0);
    if (call.callGuest(8, kRemovePickupsByTypeEntry, kRemoved)) return;
removed:
    call.leave(v0, 0xc);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    call.leave(s0, call.reg(s0) + 0x44);
    call.leave(s0, call.reg(s2) + call.reg(s0));
    // type: s0 PickupSlot
    call.leave(v0, as<PickupSlot>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    call.leave(v1, as<Pickups>(call.reg(s2))->slotCount);
    call.leave(s4, as<PickupSlot>(call.reg(s0))->cs);
    // type: s4 HierCsPool
    call.leave(v0, call.reg(v1) - 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    as<HierCsPool>(call.reg(s4))->epNode = 0;
    if (call.reg64(v0) == 0)
        goto lastSlot;
    call.leave(s3, call.reg(s2) + 0x4c);
    call.leave(s0, call.reg(s1) + 1);
shift:
    call.move(a2, s1);
    call.move(a0, s2);
    call.move(a1, s0);
    if (call.callGuest(8, kChangePickupsByTypeEntry, kChanged)) return;
changed:
    call.leave(v0, 0xc);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    call.move(s1, s0);
    call.leave(v0, call.reg(v1) + call.reg(s2));
    // type: v0 PickupSlot -0x44
    call.leave64(a0, tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x57), call.reg64(a0)));
    call.leave64(a0, tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x50), call.reg64(a0)));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x58));
    tmb::decomp::lifted::sdl(call, (call.reg(v0) + 0x4b), call.reg64(a0));
    tmb::decomp::lifted::sdr(call, (call.reg(v0) + 0x44), call.reg64(a0));
    as<PickupSlot>(call.reg(v0) + 0x44)->cs = call.reg(a1);
    call.leave(v1, as<Pickups>(call.reg(s2))->slotCount);
    call.leave(v0, call.reg(v1) - 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s1) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kShift)) return;
        goto shift;
    }
    call.leave(v1, call.reg(v1) - 0x1);
    goto storeCs;
lastSlot:
    call.leave(s3, call.reg(s2) + 0x4c);
    call.leave(v1, call.reg(v1) - 0x1);
storeCs:
    call.leave(v0, 0xc);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0)));
    as<Pickups>(call.reg(s2))->slotCount = call.reg(v1);
    call.leave(v0, call.reg(a0) + call.reg(s3));
    // type: v0 PickupSlot 0x8
    as<PickupSlot>(call.reg(v0) - 0x8)->cs = call.reg(s4);
    return finish();
}
TMB_RESUMES(0x1557b8, 0x1557e4u, 0x155820u, 0x155830u);

// void Pickups::LoadRegenTimes(void): when regenMultiplier == oldRegenMultiplier, the 17 kinds' +0x21a0 =
// tweakMinRegenCount * 60, +0x21e4 = tweakMaxRegenCount * 60, +0x2228 = 0. Otherwise from MIN_REGEN_COUNT /
// MAX_REGEN_COUNT times (int)(regenMultiplier * 60) and the tweak counts = (int)(count * regenMultiplier), then
// oldRegenMultiplier = regenMultiplier. a3 the count down (16..0), f3 regenMultiplier.
TMB_ROUTINE(0x155ad8, "LoadRegenTimes__7Pickups", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29
    };
    enum : uint32_t
    {
        kUnchanged = 0x155b18, kScaled = 0x155ba0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    f[3] = sdata->regenMultiplier;
    f[0] = sdata->oldRegenMultiplier;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    call.move(a3, a0);
    // type: a3 Pickups
    if (!bozo::fcond(ctx))
        goto rescale;
    call.leave(v1, 0x500000);
    call.leave(v0, 0x500000);
    call.leave(a2, call.reg(a3) + 0x21a0);
    call.leave(a1, call.reg(a3) + 0x2228);
    call.leave(a0, call.reg(a3) + 0x21e4);
    call.leave(t0, call.reg(v0) - 0x1f18);
    // tweakMaxRegenCount;
    // type: t0 GameBss 0x20e8
    call.leave(v1, call.reg(v1) - 0x1f60);
    // tweakMinRegenCount;
    // type: v1 GameBss 0x20a0
    call.leave(t1, 0x3c);
    call.leave(a3, 0x10);
unchanged:
    call.leave(v0, element<&GameBss::tweakMinRegenCount>(call.reg(v1)));
    call.leave(a3, call.reg(a3) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
    element<&Pickups::regenMin>(call.reg(a2)) = call.reg(v0);
    call.leave(a2, call.reg(a2) + 4);
    call.leave(v0, element<&GameBss::tweakMaxRegenCount>(call.reg(t0)));
    call.leave(t0, call.reg(t0) + 4);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
    element<&Pickups::regenMax>(call.reg(a0)) = call.reg(v0);
    element<&Pickups::regenNext>(call.reg(a1)) = 0;
    call.leave(a0, call.reg(a0) + 4);
    call.leave(a1, call.reg(a1) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kUnchanged)) return;
        goto unchanged;
    }
    return;
rescale:
    // type: a3 Pickups
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    call.leave(v0, 0x500000);
    call.leave(a0, 0x250000);
    call.leave(t3, call.reg(v0) - 0x1f18);
    // tweakMaxRegenCount;
    // type: t3 GameBss 0x20e8
    f[0] = bozo::fmul(ctx, f[3], f[0]);
    call.leave(t1, call.reg(a0) - 0x3818);
    // type: t1 GameData 0x17ae8
    // MAX_REGEN_COUNT;
    call.leave(a1, 0x250000);
    call.leave(v1, 0x500000);
    call.leave(t0, call.reg(a3) + 0x21a0);
    call.leave(a2, call.reg(a3) + 0x2228);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(t2, f[1]);
    call.leave(a0, call.reg(a3) + 0x21e4);
    call.leave(v1, call.reg(v1) - 0x1f60);
    // tweakMinRegenCount;
    // type: v1 GameBss 0x20a0
    call.leave(a1, call.reg(a1) - 0x3860);
    // type: a1 GameData 0x17aa0
    // MIN_REGEN_COUNT;
    f[2] = f[3];
    call.leave(a3, 0x10);
scaled:
    call.leave(v0, element<&GameData::MIN_REGEN_COUNT>(call.reg(a1)));
    call.leave(a3, call.reg(a3) - 0x1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
    element<&Pickups::regenMin>(call.reg(t0)) = call.reg(v0);
    call.leave(t0, call.reg(t0) + 4);
    call.leave(v0, element<&GameData::MAX_REGEN_COUNT>(call.reg(t1)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t2)));
    element<&Pickups::regenMax>(call.reg(a0)) = call.reg(v0);
    call.leave(a0, call.reg(a0) + 4);
    f[0] = element<&GameData::MIN_REGEN_COUNT>(call.reg(a1));
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = element<&GameData::MAX_REGEN_COUNT>(call.reg(t1));
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(a1, call.reg(a1) + 4);
    call.leave(t1, call.reg(t1) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[4] = bozo::ps2f::toInt(f[0]);
    element<&GameBss::tweakMinRegenCount>(call.reg(v1)) = f[4];
    f[0] = bozo::ps2f::toInt(f[1]);
    element<&GameBss::tweakMaxRegenCount>(call.reg(t3)) = f[0];
    call.leave(v1, call.reg(v1) + 4);
    element<&Pickups::regenNext>(call.reg(a2)) = 0;
    call.leave(t3, call.reg(t3) + 4);
    call.leave(a2, call.reg(a2) + 4);
    if (static_cast<int64_t>(call.reg64(a3)) >= 0)
    {
        if (call.checkpoint(32, kScaled)) return;
        goto scaled;
    }
    sdata->oldRegenMultiplier = f[3];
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kStartAnimation = 0x14c1f8, kSoundPlayPickupSound = 0x186920, kVehicleRestoreHealth = 0x1ae0c8, kMathfRand = 0x1dc248, kPickupMessage = 0x155cc4, kWeaponAnimated = 0x155d78, kFullMessage = 0x155dcc, kSpecialFullMessage = 0x155e90, kSpecialPicked = 0x155f04, kSpecialMessage = 0x155f38, kSpecialAnimated = 0x155f8c, kHealthRestored = 0x156040, kSounded = 0x156290, kWeaponTotal = 0x155d38, kSpecialTotal = 0x155e28, kSpecialCount = 0x155f48, kKindSlot0 = 0x155ce4, kKindWeapon = 0x155d1c, kKindSpecial = 0x155dec, kKindHealth = 0x155f9c, kKindRepair = 0x155fec, kKindUnlock10 = 0x156048, kKindUnlock11 = 0x156098, kKindUnlock12 = 0x1560ec, kKindUnlock13 = 0x15613c, kKindUnlock14 = 0x15618c, kKindUnlock15 = 0x1561dc, kKindUnlock16 = 0x15622c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, 1);
    call.move(fp, a2);
    call.move(s1, a1);
    call.leave(t0, as<Vehicle>(call.reg(s1))->state);
    as<PickupsTakeHitFrame>(call.sp())->taken = call.reg(v0);
    call.leave(v0, call.reg(t0) - 0x1);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.move(s0, a0);
    if (call.reg64(v0) == 0)
        goto sounded;
    call.leave(v0, as<HierCsPool>(call.reg(fp))->drawMe);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<HierCsPool>(call.reg(fp))->epNode);
        goto take;
    }
    call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
    if (call.reg64(a3) == 0)
        goto done;
    call.leave(a0, as<HierCsPool>(call.reg(fp))->epNode);
take:
    call.leave(v1, 0x250000);
    call.leave(v1, call.reg(v1) - 0x38a8);
    // PICKUP_WEAPON_MAPPING;
    call.leave(a1, sdata->hitPickups);
    call.leave(v0, as<hierhead>(call.reg(a0))->word);
    call.leave(v0, call.reg(v0) >> 18);
    call.leave(s7, call.reg(v0) - 0x1388);
    call.leave(s2, call.reg(s7) << 2);
    call.leave(v1, call.reg(s2) + call.reg(v1));
    call.leave(s3, as<Launcher>(call.reg(v1) - 0x25c)->zoomieFrames);
    if (call.reg64(a1) == 0)
        goto sounded;
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(t0) != call.reg64(v1))
    {
        call.leave(v0, call.reg64(s7) < 0x11ull);
        goto byKind;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, call.reg(v0) - 0x12dd);
    call.leave(a3, as<Vehicle>(call.reg(s1))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kPickupMessage)) return;
pickupMessage:
    call.leave(v0, call.reg64(s7) < 0x11ull);
byKind:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto taken;
    }
    call.leave(v0, call.reg(v0) + 0x7650);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    {
        const uint32_t target = call.reg(v1);
        switch (target) { case 0x155ce4: goto kindSlot0; case 0x155d1c: goto kindWeapon; case 0x155dec: goto kindSpecial; case 0x155f9c: goto kindHealth; case 0x155fec: goto kindRepair; case 0x156048: goto kindUnlock10; case 0x156098: goto kindUnlock11; case 0x1560ec: goto kindUnlock12; case 0x15613c: goto kindUnlock13; case 0x15618c: goto kindUnlock14; case 0x1561dc: goto kindUnlock15; case 0x15622c: goto kindUnlock16; default: break; }
        call.jumpGuest(target);
        return;
    }
kindSlot0:
    call.leave(a0, as<Vehicle>(call.reg(s1))->weaponAmmo[0]);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 60);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x250000);
        if (c)
            goto taken;
    }
    call.leave(v0, call.reg(v0) - 0x38f0);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, as<Launcher>(call.reg(v0) - 0x214)->skillShotCharging);
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 61);
    as<Vehicle>(call.reg(s1))->weaponAmmo[0] = call.reg(v1);
    if (call.reg64(v0) != 0)
        goto taken;
    call.leave(v0, 0x3c);
    as<Vehicle>(call.reg(s1))->weaponAmmo[0] = call.reg(v0);
    goto taken;
kindWeapon:
    call.leave(s0, 0);
    call.leave(s5, 0x250000);
    call.leave(s4, call.reg(s1) + 0x22c4);
    call.leave(s6, call.reg(s3) << 2);
    call.leave(v1, call.reg(s1) + 0x22c8);
    call.leave(a0, 7);
weaponTotal:
    call.leave(v0, as<Launcher>(call.reg(v1) - 0x188)->weaponAmmo[1]);
    call.leave(a0, call.reg(a0) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kWeaponTotal)) return;
        goto weaponTotal;
    }
    call.leave(v0, call.reg(s5) - 0x38f0);
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
        goto addWeapon;
    as<Vehicle>(call.reg(s1))->launcherWeapon = call.reg(s3);
    call.move(a2, s3);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(s1) + 0x2140);
    call.move(a1, s1);
    if (call.callGuest(8, kStartAnimation, kWeaponAnimated)) return;
weaponAnimated:
    call.leave(v0, call.reg(s5) - 0x38f0);
addWeapon:
    call.leave(a0, as<Vehicle>(call.reg(s1))->weaponAmmo[1]);
    // type: v0 GameData 0x17a10
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, 0x1e);
    call.leave(a1, element<&GameData::PICKUP_COUNT>(call.reg(v0)));
    call.leave(s0, call.reg(s0) - call.reg(a0));
    call.leave(s0, call.reg(v1) - call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Vehicle>(call.reg(s1))->state);
        goto weaponFull;
    }
    call.move(s0, a1);
    goto fullMessage;
weaponFull:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto storeWeapon;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xa6);
    call.leave(a3, as<Vehicle>(call.reg(s1))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kFullMessage)) return;
fullMessage:
    call.leave(v0, as<PickupsTakeHitFrame>(call.sp())->taken);
storeWeapon:
    call.leave(v1, call.reg(s4) + call.reg(s6));
    if (call.reg64(s0) == 0)
        call.leave64(v0, 0);
    as<PickupsTakeHitFrame>(call.sp())->taken = call.reg(v0);
    call.leave(v0, as<Launcher>(call.reg(v1) - 0x190)->weaponAmmo[3]);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    as<Launcher>(call.reg(v1) - 0x190)->weaponAmmo[3] = call.reg(v0);
    goto taken;
kindSpecial:
    call.leave(v0, as<Vehicle>(call.reg(s1))->skillShotCharging);
    if (call.reg64(v0) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    call.leave(v0, as<Vehicle>(call.reg(s1))->satellitesOut);
    if (call.reg64(v0) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    call.leave(v0, as<Vehicle>(call.reg(s1))->zoomiesActive);
    if (call.reg64(v0) != 0)
    {
        as<PickupsTakeHitFrame>(call.sp())->taken = 0;
        goto taken;
    }
    call.leave(a1, as<Vehicle>(call.reg(s1))->weaponAmmo[1]);
    call.leave(s0, 0);
    call.leave(s5, 0x250000);
    call.leave(s4, call.reg(s1) + 0x22c4);
    call.leave(v1, call.reg(s1) + 0x22c8);
    call.leave(a0, 7);
specialTotal:
    call.leave(v0, as<Launcher>(call.reg(v1) - 0x188)->weaponAmmo[1]);
    call.leave(a0, call.reg(a0) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kSpecialTotal)) return;
        goto specialTotal;
    }
    call.leave(v0, call.reg(s5) - 0x38f0);
    call.leave(s0, call.reg(s0) - call.reg(a1));
    call.leave(v0, call.reg(s2) + call.reg(v0));
    call.leave(v1, 0x1e);
    call.leave(a0, as<Launcher>(call.reg(v0) - 0x214)->skillShotCharging);
    call.leave(s0, call.reg(v1) - call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<Vehicle>(call.reg(s1))->state);
        goto specialFull;
    }
    call.move(s0, a0);
    goto specialFullMessage;
specialFull:
    call.leave(v0, 1);
    call.leave(a0, sdata->game);
    if (call.reg64(v1) != call.reg64(v0))
        goto specialFullMessage;
    call.leave(a1, 0xa6);
    call.leave(a3, as<Vehicle>(call.reg(s1))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kSpecialFullMessage)) return;
specialFullMessage:
    call.leave(v0, call.reg(s3) << 2);
    if (static_cast<int64_t>(call.reg64(s0)) <= 0)
        goto notTaken;
    call.leave(a0, call.reg(s4) + call.reg(v0));
    call.leave(v1, as<Launcher>(call.reg(a0) - 0x198)->weaponAmmo[5]);
    call.leave(v1, call.reg(v1) + call.reg(s0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    as<Launcher>(call.reg(a0) - 0x198)->weaponAmmo[5] = call.reg(v1);
    if (call.reg64(v0) != 0)
        goto pickSpecial;
    call.leave(v0, 1);
    as<Launcher>(call.reg(a0) - 0x198)->weaponAmmo[5] = call.reg(v0);
pickSpecial:
    call.leave(a1, sdata->game);
    call.leave(v0, 0x1b0000);
    call.leave(a0, 0x14);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, fieldAt<&TheGame::level>(call.reg(v0) + 0x3db0));
    {
        const bool c = call.reg64(v1) != call.reg64(a0);
        call.leave(a0, 0);
        if (c)
            goto randomSpecial;
    }
    call.leave(v0, 0x1a0000);
    call.leave(v1, 1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    // type: v0 TheGame 0x1a8000
    call.leave(a0, fieldAt<&TheGame::gameMode>(call.reg(v0) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(a0) == call.reg64(v1))
        goto specialMode;
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, 0);
        if (c)
            goto randomSpecial;
    }
specialMode:
    call.leave(a0, 1);
randomSpecial:
    call.leave(a1, 2);
    if (call.callGuest(8, kMathfRand, kSpecialPicked)) return;
specialPicked:
    call.leave(v0, call.reg(v0) + 0xb);
    as<Vehicle>(call.reg(s1))->weaponVariant[5] = call.reg(v0);
    call.leave(v1, as<Vehicle>(call.reg(s1))->state);
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, call.reg(s4) + 4);
        if (c)
            goto countSpecial;
    }
    call.leave(a1, as<Vehicle>(call.reg(s1))->weaponVariant[5]);
    call.leave(a2, 0);
    call.leave(a0, sdata->game);
    call.leave(t0, 0);
    call.leave(a3, as<Vehicle>(call.reg(s1))->viewIndex);
    call.leave(a1, call.reg(a1) + 0xb1);
    if (call.callGuest(8, kAddMessage, kSpecialMessage)) return;
specialMessage:
    call.leave(v1, call.reg(s4) + 4);
countSpecial:
    call.leave(s0, 0);
    call.leave(a0, 7);
specialCount:
    call.leave(v0, as<Launcher>(call.reg(v1) - 0x188)->weaponAmmo[1]);
    call.leave(a0, call.reg(a0) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kSpecialCount)) return;
        goto specialCount;
    }
    call.leave(v0, 1);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(s0) != call.reg64(v0))
        goto sound;
    as<Vehicle>(call.reg(s1))->launcherWeapon = call.reg(s3);
    call.move(a2, s3);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(s1) + 0x2140);
    call.move(a1, s1);
    if (call.callGuest(8, kStartAnimation, kSpecialAnimated)) return;
specialAnimated:
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    goto sound;
notTaken:
    as<PickupsTakeHitFrame>(call.sp())->taken = 0;
    goto taken;
kindHealth:
    f[1] = as<Vehicle>(call.reg(s1))->turbo;
    call.leave(at, 0x42c80000); // 100.0f
    f[2] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto done;
    call.leave(v0, 0x250000);
    call.leave(v0, call.reg(v0) - 0x38f0);
    // PICKUP_COUNT;
    call.leave(v0, call.reg(s2) + call.reg(v0));
    f[0] = as<Launcher>(call.reg(v0) - 0x214)->skillShotCharging;
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    as<Vehicle>(call.reg(s1))->turbo = f[0];
    if (!bozo::fcond(ctx))
        goto taken;
    as<Vehicle>(call.reg(s1))->turbo = f[2];
    goto taken;
kindRepair:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s1))->dead)));
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(v0) != 0)
        goto sound;
    call.leave(v1, as<Vehicle>(call.reg(s1))->vehicleKind);
    call.leave(v0, 0x1e0);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x250000);
        if (c)
            goto repair;
    }
    call.leave(v1, as<Vehicle>(call.reg(s1))->state);
    call.leave(v0, 2);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x250000);
        if (c)
            goto repair;
    }
    // type: s0 Pickups
    as<Pickups>(call.reg(s0))->regenCounter[8] = 0;
    goto taken;
repair:
    f[0] = call.read<uint32_t>(0x4f8d34); // 0.01f
    call.leave(v0, call.reg(v0) - 0x38f0);
    // type: v0 GameData 0x17a10
    call.move(a0, s1);
    call.leave(v0, call.reg(s2) + call.reg(v0));
    f[12] = element<&GameData::PICKUP_COUNT>(call.reg(v0));
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    if (call.callGuest(8, kVehicleRestoreHealth, kHealthRestored)) return;
healthRestored:
    element<&Pickups::regenCounter>(call.reg(s0) + 0x217c) = 0;
    goto taken;
kindUnlock10:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock10;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock10:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x221c) = 0;
    goto taken;
kindUnlock11:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock11;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock11:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x21dc) = 0;
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x2200) = 0;
    goto taken;
kindUnlock12:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock12;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock12:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x21f8) = 0;
    goto taken;
kindUnlock13:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock13;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock13:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x21e8) = 0;
    goto taken;
kindUnlock14:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock14;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock14:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x21f0) = 0;
    goto taken;
kindUnlock15:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock15;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock15:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x21d8) = 0;
    goto taken;
kindUnlock16:
    call.leave(v1, sdata->game);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 TheGame 0x1a8000
    call.leave(v1, fieldAt<&TheGame::gameMode>(call.reg(v1) + 0x6650));
    call.leave(v0, 4);
    if (call.reg64(v1) == call.reg64(a1))
        goto unlock16;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
        if (c)
            goto sound;
    }
unlock16:
    call.leave(a0, as<Vehicle>(call.reg(s1))->state);
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
    if (call.reg64(a0) != call.reg64(a1))
        goto sound;
    call.leave(v1, sdata->shell);
    call.leave(v0, 0x10000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    // type: v1 ShellInfo 0x18000
    fieldAt<&ShellInfo::unlockPending>(call.reg(v1) + 0x2188) = call.reg(a0);
    element<&ShellInfo::levelLocked>(call.reg(v1) + 0x2204) = 0;
taken:
    call.leave(v1, as<PickupsTakeHitFrame>(call.sp())->taken);
sound:
    call.move(a0, s1);
    if (call.reg64(v1) == 0)
        goto sounded;
    as<HierCsPool>(call.reg(fp))->drawMe = 0;
    call.move(a1, s7);
    if (call.callGuest(8, kSoundPlayPickupSound, kSounded)) return;
sounded:
    call.leave64(ra, as<PickupsTakeHitFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<PickupsTakeHitFrame>(call.sp())->savedFp);
    call.leave64(s7, as<PickupsTakeHitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<PickupsTakeHitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<PickupsTakeHitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<PickupsTakeHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<PickupsTakeHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PickupsTakeHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PickupsTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PickupsTakeHitFrame>(call.sp())->savedS0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfDist3Squared = 0x1dbae8, kSlotMeasured = 0x156330, kKindMeasured = 0x1563bc, kSlot = 0x156318, kKindSlot = 0x156388
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s7, 0xffffffff);
    call.move(s6, a1);
    as<PickupsGetClosestPickupFrame>(call.sp())->savedF20 = f[20];
    call.move(s2, a0);
    f[20] = call.read<uint32_t>(0x4f8d38); // 1e+08f
    as<PickupsGetClosestPickupFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
        goto byKind;
    call.leave(v1, fieldAt<&Pickups::slotCount>(call.reg(s2) + 0x2158));
    call.leave(s1, call.reg(s2) + 0x44);
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto result;
slot:
    // type: s1 PickupSlot
    call.leave(a1, as<PickupSlot>(call.reg(s1))->cs);
    call.leave(v0, as<HierCsPool>(call.reg(a1))->drawMe);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.reg64(v0) == 0)
        goto nextSlot;
    call.move(a0, s6);
    if (call.callGuest(8, kMathfDist3Squared, kSlotMeasured)) return;
slotMeasured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(v1, fieldAt<&Pickups::slotCount>(call.reg(s2) + 0x2158));
    if (!bozo::fcond(ctx))
        goto nextSlot;
    f[20] = f[0];
    call.move(s7, s0);
nextSlot:
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(s1, call.reg(s1) + 0xc);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kSlot)) return;
        goto slot;
    }
     goto result;
byKind:
    call.leave(a2, call.reg(a2) << 2);
    call.leave(s5, call.reg(s2) + 0x2114);
    call.leave(v0, call.reg(s5) + call.reg(a2));
    call.move(fp, a2);
    call.leave(v1, element<&Pickups::byTypeCount>(call.reg(v0)));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto result;
    call.leave(s4, call.reg(s2) + 0x530);
    call.leave(s3, call.reg(s2) + 0x4c);
    call.leave(v0, 0x44);
kindSlot:
    call.leave(v1, 0xc);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    call.leave(v0, call.reg(a0) + call.reg(a2));
    call.leave(v0, call.reg(s4) + call.reg(v0));
    call.leave(s1, element<&Pickups::byTypeList>(call.reg(v0)));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v1)));
    call.leave(v1, call.reg(v0) + call.reg(s3));
    // type: v1 PickupSlot 0x8
    call.leave(v1, as<PickupSlot>(call.reg(v1) - 0x8)->cs);
    // type: v1 HierCsPool
    call.leave(v0, as<HierCsPool>(call.reg(v1))->drawMe);
    call.leave(a1, call.reg(v1) + 0x10);
    if (call.reg64(v0) == 0)
        goto skipKind;
    call.move(a0, s6);
    if (call.callGuest(8, kMathfDist3Squared, kKindMeasured)) return;
kindMeasured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.move(a2, fp);
    if (!bozo::fcond(ctx))
        goto nextKindSlot;
    call.move(s7, s1);
    f[20] = f[0];
skipKind:
    call.move(a2, fp);
nextKindSlot:
    call.leave(s0, call.reg(s0) + 1);
    call.leave(v1, call.reg(s5) + call.reg(a2));
    call.leave(v0, element<&Pickups::byTypeCount>(call.reg(v1)));
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x44);
        if (c)
        {
            if (call.checkpoint(32, kKindSlot)) return;
            goto kindSlot;
        }
    }
result:
    call.leave(v1, 0xc);
    if (static_cast<int64_t>(call.reg64(s0)) > 0)
        goto found;
    call.leave(v0, 0);
    goto done;
found:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s7), call.reg(v1)));
    call.leave(v1, call.reg(v0) + call.reg(s2));
    // type: v1 PickupSlot -0x44
    call.leave(v0, as<PickupSlot>(call.reg(v1) + 0x44)->cs);
done:
    call.leave64(ra, as<PickupsGetClosestPickupFrame>(call.sp())->savedRa);
    call.leave64(fp, as<PickupsGetClosestPickupFrame>(call.sp())->savedFp);
    call.leave64(s7, as<PickupsGetClosestPickupFrame>(call.sp())->savedS7);
    call.leave64(s6, as<PickupsGetClosestPickupFrame>(call.sp())->savedS6);
    call.leave64(s5, as<PickupsGetClosestPickupFrame>(call.sp())->savedS5);
    call.leave64(s4, as<PickupsGetClosestPickupFrame>(call.sp())->savedS4);
    call.leave64(s3, as<PickupsGetClosestPickupFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PickupsGetClosestPickupFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PickupsGetClosestPickupFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PickupsGetClosestPickupFrame>(call.sp())->savedS0);
    f[20] = as<PickupsGetClosestPickupFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1562c0, 0x156318u, 0x156330u, 0x156388u, 0x1563bcu);
