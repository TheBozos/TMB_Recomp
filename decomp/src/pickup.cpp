// TMB decompilation: pickup, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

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
    const int32_t value = call.read<int32_t>(call.arg(1));
    const int32_t value2 = call.read<int32_t>(value);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(value2) >> 18) - 0x1388u))) < 0x12ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(value2) >> 18) - 0x1388u); // v1
    }
    else
    {
        const int32_t value3 = call.read<int32_t>((((static_cast<uint32_t>(value2) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address));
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
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0xc));
        call.leave(a3, 0);
        call.leave(v1, call.reg(v0) + self);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x48));
        call.leave(t0, call.reg(v0) << 2);
        call.leave(v0, call.reg(t1) + call.reg(t0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.move(t2, t0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return;
        call.leave(a0, self + 0x530);
    }
    call.leave(v1, call.reg(a0) + call.reg(t0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    if (call.reg64(v0) == call.reg64(a1))
    {
        call.write<uint32_t>(call.reg(v1), call.reg(a2));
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
        call.move(t5, t3);
        call.leave(a3, 0);
        call.leave(v0, call.reg(v1) + self);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x48));
        call.leave(t4, call.reg(v1) << 2);
        call.leave(v0, call.reg(t3) + call.reg(t4));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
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
    call.leave(v0, call.read<uint32_t>(call.reg(v1)) - 1);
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
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(t5) + call.reg(t0));
    call.leave(t1, call.reg(t1) + 1);
    call.write<uint32_t>(call.reg(a0), call.reg(a2));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)) - 1);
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
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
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
        const uint32_t self = call.reg(s0), type = call.reg(s2);
        call.leave(v0, 0xc);
        call.leave(v1, self + (type << 2));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0xc));
        call.leave(a1, call.read<uint32_t>(call.reg(v1)));
        call.leave(v0, self + call.reg(v0) + 0x44);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
        call.write<uint32_t>(call.reg(v0) + 4, type);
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
        call.leave(v0, call.read<uint32_t>(call.reg(a1)));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0)));
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, call.read<uint32_t>(call.reg(v1)));
                call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(a3)));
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
    call.write<uint32_t>(sym::regenMultiplier, f[0]);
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
clear:
    call.write<uint32_t>(call.reg(a3), 0);
    call.leave(a2, call.reg(a2) - 1);
    call.write<uint32_t>(call.reg(a1), 0);
    call.leave(a3, call.reg(a3) + 4);
    call.write<uint32_t>(call.reg(t0), 0);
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
    call.leave(v1, call.reg(t3) + call.reg(v0));
    call.write<uint32_t>(call.reg(a0), 0);
    call.leave(v0, call.reg(t2) + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), 0);
    call.write<uint32_t>(call.reg(v0), 0);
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
    call.write<uint32_t>(sym::oldRegenMultiplier, f[0]);
    if (call.callGuest(8, kLoadRegenTimes, kLoaded))
        return;
loaded:
    call.write<uint32_t>(call.reg(s0) + 0x2270, 0);
    call.write<uint32_t>(call.reg(s0) + 0x2158, 0);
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
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8));
    call.write<uint32_t>(call.reg(v0) + 4, 0);
    call.write<uint8_t>(call.reg(a0) + 0xc, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 8));
    call.leave(a0, call.reg(v1) + 0x10);
    call.write<uint32_t>(call.reg(v1), 0);
    if (call.callGuest(8, kSetFVector, kCleared))
        return;
cleared:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(s5)));
    call.leave(a1, call.reg(s0) + 1);
    call.leave(a0, 0x10);
    call.leave(v0, call.reg(v1) + call.reg(s4));
    call.move(v1, s3);
slot:
    call.write<uint32_t>(call.reg(v0), call.reg(s2));
    call.leave(a0, call.reg(a0) - 1);
    call.write<uint32_t>(call.reg(v1), 0);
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
    call.write<uint32_t>(call.reg(s1) + 0x2158, 0);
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
next:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)) + 1);
    call.move(a1, s5);
    call.move(a0, s4);
    call.write<uint32_t>(call.reg(s0), call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s1)));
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
    call.write<uint32_t>(call.reg(s0), 0);
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    call.leave(a0, call.read<uint32_t>(call.reg(s3)));
    call.leave64(v0, call.reg64(v0) & 0xfff);
    call.leave(v1, call.read<uint32_t>(call.reg(s2)) - call.reg(a0));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 12));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.write<uint32_t>(call.reg(s1), call.reg(a0));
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
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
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
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v1, call.read<uint8_t>(call.reg(v0) + 0xc));
    {
        const bool shown = call.reg64(v1) != 0;
        call.leave(v1, call.reg(t2) + call.reg(a1));
        if (!shown)
        {
            call.leave(v0, call.reg(s0) << 2);
            call.leave(v1, call.sp() + call.reg(v0));
            call.leave(s0, call.reg(s0) + 1);
            call.write<uint32_t>(call.reg(v1), call.reg(a2));
            call.leave(v1, call.reg(t2) + call.reg(a1));
        }
    }
    call.leave(a3, call.reg(a3) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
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
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1)));
    call.leave(v1, call.reg(s1) + call.reg(a0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x4c));
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    {
        const bool none = call.reg64(v0) == 0;
        call.move(v0, v1);
        if (none)
            goto finish;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x44));
    if (call.reg64(v1) != 0)
        goto finish;
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(a1) + 0xc, 1);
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
        const uint32_t self = call.reg(a0), game = call.read<uint32_t>(sym::game);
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
    call.leave(a1, call.read<uint32_t>(call.reg(s0)));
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
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    call.write<uint8_t>(call.reg(v0) + 0xc, static_cast<uint8_t>(call.reg(s2)));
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
