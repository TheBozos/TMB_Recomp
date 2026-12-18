// TMB decompilation: helicop, the helicopter. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// float Helicopter::GetHeading(_fvector *from, _fvector *to): the heading from one point to the other, atan2(dx, dy)
// (dy the constant at 0x4f80d8 when 0), bounded (boundFAngle at sp).
TMB_ROUTINE(0x1394f8, "GetHeading__10HelicopterP8_fvectorT1", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kTurned = 0x139534, kBounded = 0x139540
    };
    constexpr uint32_t kTinyY = 0x4f80d8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        f[3] = 0;
        f[1] = call.read<uint32_t>(to);
        f[0] = call.read<uint32_t>(from + 4);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = call.read<uint32_t>(from);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (bozo::fcond(ctx))
            f[13] = call.read<uint32_t>(kTinyY);
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        call.write<uint32_t>(call.sp(), f[0]);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = call.read<uint32_t>(call.sp());
        break;
    default:
        break;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1394f8, 0x139534u, 0x139540u);

// void Helicopter::FigureOutState(void): the byte +6 from the byte +5 and the counters: with +5 2, +6 cleared unless
// already 2; else the counter +0x10, when running, counts up to 1800 (then 0) and clears +6; when not, +6 is 1 while
// the float +0xd8 is under 300, else cleared when the word +0x14 is 0.
TMB_ROUTINE(0x1387a8, "FigureOutState__10Helicopter", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t k300 = 0x43960000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t heli = call.reg(a0);
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    call.leave(v1, signedByte(heli + 5));
    call.leave(v0, 2);
    if (call.reg(v1) == 2)
    {
        call.leave(v0, signedByte(heli + 6));
        if (call.reg(v0) != 2)
            call.write<uint8_t>(heli + 6, 0);
        return;
    }
    call.leave(v0, call.read<uint32_t>(heli + 0x10));
    const bool idle = call.reg(v0) == 0;
    call.leave(v0, call.reg(v0) + 1);
    if (!idle)
    {
        const bool counting = static_cast<int32_t>(call.reg(v0)) < 1801;
        call.leave(v1, counting);
        call.write<uint32_t>(heli + 0x10, call.reg(v0));
        if (!counting)
            call.write<uint32_t>(heli + 0x10, 0);
        call.write<uint8_t>(heli + 6, 0);
        return;
    }
    f[1] = call.read<uint32_t>(heli + 0xd8);
    call.leave(at, k300);
    f[0] = k300;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
        call.write<uint8_t>(heli + 6, 1);
        return;
    }
    call.leave(v0, call.read<uint32_t>(heli + 0x14));
    if (call.reg(v0) == 0)
        call.write<uint8_t>(heli + 6, 0);
}
TMB_WAITS(0x1387a8);

// void Cable::Init(Helicopter *heli): a pickup made at the helicopter's cs position (its +0xa8, +0x10) with the type
// in PICKUP_CYCLE (CreatePickup on the game's Pickups, game + 0x19be40), the pickup's number kept at +4 and its
// record (game + 0x19be84 + number * 0xc) at +0; +8 cleared; then hierSetSwitch(the helicopter's +0xe4, 1) (a tail
// jump). s0 this, s1 heli.
TMB_ROUTINE(0x137bd8, "Init__5CableP10Helicopter", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCreatePickup = 0x1553e0, kSetSwitch = 0x1d4ff8, kCreated = 0x137c18
    };
    constexpr uint32_t kPickups = 0x19be40, kPickupRecords = 0x19be84;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, 0x500000);
        call.move(s1, a1);
        call.move(s0, a0);
        call.leave(a1, call.read<uint32_t>(sym::PICKUP_CYCLE));
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0xa8));
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v1, game);
        call.write<uint32_t>(call.reg(s0) + 8, 0);
        call.leave(a2, call.reg(a2) + 0x10);
        call.leave(a0, game + kPickups);
        if (call.callGuest(8, kCreatePickup, kCreated))
            return;
    }
    else if (call.from != kCreated)
        return;
    const uint32_t number = call.reg(v0);
    call.leave(a2, kPickupRecords);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, number, 0xc));
    call.leave(a1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0xe4));
    call.write<uint32_t>(call.reg(s0) + 4, number);
    call.leave(v1, call.reg(v1) + kPickupRecords);
    call.leave(a3, call.read<uint32_t>(sym::game) + call.reg(v1));
    call.write<uint32_t>(call.reg(s0), call.reg(a3));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSetSwitch);
}
TMB_RESUMES(0x137bd8, 0x137c18u);
TMB_WAITS(0x137bd8);

// void Helicopters::UpdateHelis(void): when +0 is set, each of the +0x930 helicopters (0x100 bytes each from
// +0x630) with a cs (+0xa8) and its byte +4 set: UpdateDeath when its byte +7 is set, else Update when the cs's byte
// +0xc is set. s0 the helicopter, s1 those left.
TMB_ROUTINE(0x1380e8, "UpdateHelis__11Helicopters", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x139250, kUpdate = 0x1382a0, kNext = 0x138110, kDeathUpdated = 0x13813c,
        kUpdated = 0x138154
    };
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        const uint32_t self = call.reg(a0);
        call.leave(v0, call.read<uint32_t>(self));
        if (call.reg64(v0) == 0)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(s1, call.read<uint32_t>(self + 0x930));
        call.leave(s0, self + 0x630);
        if (call.reg64(s1) == 0)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        break;
    }
    case kNext:
        break;
    case kDeathUpdated:
    case kUpdated:
        goto updated;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t heli = call.reg(s0);
            call.leave(v1, call.read<uint32_t>(heli + 0xa8));
            if (call.reg64(v1) == 0)
                goto updated;
            call.leave(v0, signedByte(heli + 4));
            if (call.reg64(v0) == 0)
                goto updated;
            call.leave(v0, signedByte(heli + 7));
            if (call.reg64(v0) != 0)
            {
                call.move(a0, s0);
                if (call.callGuest(8, kUpdateDeath, kDeathUpdated))
                    return;
                goto updated;
            }
            call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0xc));
            if (call.reg64(v0) == 0)
                goto updated;
            call.move(a0, s0);
            if (call.callGuest(8, kUpdate, kUpdated))
                return;
        }
    updated:
        call.leave(s1, call.reg(s1) - 1);
        call.leave(s0, call.reg(s0) + 0x100);
        if (call.reg64(s1) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1380e8, 0x138110u, 0x13813cu, 0x138154u);
TMB_WAITS(0x1380e8);
