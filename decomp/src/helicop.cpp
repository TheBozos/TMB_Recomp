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

// ---- Drafts (drafts/ag): helicop routines written by hand from the lifted ones ----

// void Helicopter::GetClosestPlayer(void): the player (game +0x1b28b0 + i * 4, count game +0x1b3db8) nearest the
// helicopter's position (its object +0xa8, vector +0x10) by mathfManhatDist to the player's +0x1d0, players whose
// byte +0x475 is set skipped after the first; the player kept at +0xdc, the distance at +0xd8. The first player is
// taken unchecked (the game itself if player 0 is null). s0 the player, s1 this, s2 the index, s3 the count.
TMB_ROUTINE(0x138eb8, "GetClosestPlayer__10Helicopter", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, // mathfManhatDist__FP8_fvectorT0
        kFirstMeasured = 0x138f10,
        kNext = 0x138f28,
        kMeasured = 0x138f54,
    };
    constexpr uint32_t kGamePage = 0x1b0000, kPlayers = 0x28b0, kPlayerCount = 0x3db8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto more = [&] { return static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s3)); };
    const auto measure = [&](uint32_t site) {
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0xa8) + 0x10);
        call.leave(a1, call.reg(s0) + 0x1d0);
        return call.callGuest(8, kManhatDist, site);
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstMeasured:
        goto firstMeasured;
    case kNext:
        goto next;
    case kMeasured:
        goto measured;
    default:
        return;
    }
    {
        call.open64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v1, game);
        call.leave(v0, game + kGamePage);
        call.move(s1, a0);
        call.leave(s0, call.read<uint32_t>(game + kGamePage + kPlayers));
        call.leave(s3, call.read<uint32_t>(game + kGamePage + kPlayerCount));
        if (call.reg64(s0) == 0)
        {
            call.move(s0, v1);
            call.leave(s2, 1);
            if (call.reg64(s0) == 0)
                goto compare;
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0xa8));
        call.leave(a1, call.reg(s0) + 0x1d0);
        call.write<uint32_t>(call.reg(s1) + 0xdc, call.reg(s0));
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kManhatDist, kFirstMeasured))
            return;
    }
firstMeasured:
    call.write<uint32_t>(call.reg(s1) + 0xd8, f[0]);
    call.leave(s2, 1);
compare:
    {
        const bool any = more();
        call.leave(v0, any ? 1 : 0);
        call.leave(s4, kGamePage);
        if (!any)
            goto done;
        call.leave(v0, call.read<uint32_t>(sym::game));
    }
next:
    call.leave(v1, call.reg(s2) << 2);
    call.leave(v0, call.reg(v0) + call.reg(s4) + call.reg(v1));
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + kPlayers));
    call.leave(v1, static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475)));
    if (call.reg64(v1) != 0)
    {
        call.leave(s2, call.reg(s2) + 1);
        goto stepped;
    }
    if (measure(kMeasured))
        return;
measured:
    f[1] = f[0];
    f[0] = call.read<uint32_t>(call.reg(s1) + 0xd8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s2, call.reg(s2) + 1);
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s1) + 0xd8, f[1]);
        call.write<uint32_t>(call.reg(s1) + 0xdc, call.reg(s0));
    }
stepped:
    {
        const bool again = more();
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (again)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
done:
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x138eb8, 0x138f10u, 0x138f28u, 0x138f54u);
TMB_WAITS(0x138eb8);

// void Helicopters::AddHeliEpNode(_hierhead *node): files an effect-point node by its type (the node's first word,
// top 14 bits; low 6 bits a sub-type): type 0x9c80.. sub 3: node +0x1c into the three helicopters' +0x710 (stride
// 0x100), else the node into their +0x910 slots (downwards); both then a tail jump to EnvHeli::AddEpNode(game
// +0x1aa560, node). Type 0x9c84..: into the last helicopter's +0x714 (count +0x930). Type 0x9c7c.. or a game mode
// (game +0x1b3db0) other than 5 and 0x11, or game +0x1a27f4 set: appended to the list at +0x620 (count +0x930);
// else the tail jump to EnvHeli::AddEpNode.
TMB_ROUTINE(0x138178, "AddHeliEpNode__11HelicoptersP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kAddEpNode = 0x12a368, // AddEpNode__7EnvHeliP9_hierhead
        kNextFront = 0x1381a8,
        kNextBack = 0x1381e0,
    };
    constexpr uint32_t kEnvHeli = 0x1aa560;
    const auto toEnvHeli = [&](int game) {
        call.leave(a0, call.reg(game) + kEnvHeli);
        call.jumpGuest(kAddEpNode);
    };
    const auto append = [&] {
        const uint32_t self = call.reg(a0);
        const uint32_t count = call.reg(v0);
        call.leave(v1, self + (count << 2));
        call.leave(v0, count + 1);
        call.write<uint32_t>(self + 0x930, count + 1);
        call.write<uint32_t>(call.reg(v1) + 0x620, call.reg(a1));
    };
    switch (call.from)
    {
    case 0:
        break;
    case kNextFront:
        goto front;
    case kNextBack:
        goto back;
    default:
        return;
    }
    {
        const uint32_t word = call.read<uint32_t>(call.reg(a1));
        call.leave(a2, word);
        const uint32_t type = word & 0xfffc0000u;
        call.leave(v1, type);
        call.leave(v0, 3);
        if (type == 0x9c800000u)
        {
            call.leave(v1, word & 0x3f);
            call.leave(a2, call.read<uint32_t>(sym::game));
            if ((word & 0x3f) == 3)
            {
                call.leave(v1, call.reg(a0) + 0x710);
                call.leave(a0, 2);
                goto front;
            }
            call.leave(v0, call.reg(a0) + 0x910);
            call.leave(v1, 2);
            goto back;
        }
        call.leave(v0, 0x9c840000u);
        if (type == 0x9c840000u)
        {
            const uint32_t self = call.reg(a0);
            call.leave(v0, self + ((call.read<uint32_t>(self + 0x930) - 1) << 8));
            call.write<uint32_t>(call.reg(v0) + 0x714, call.reg(a1));
            return;
        }
        call.leave(v0, 0x9c7c0000u);
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a3, game);
        if (type == 0x9c7c0000u)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x930));
            return append();
        }
        call.leave(v1, 5);
        call.leave(v0, game + 0x1b0000);
        const uint32_t mode = call.read<uint32_t>(game + 0x1b3db0);
        call.leave(a2, mode);
        call.leave(v0, 0x11);
        if (mode != 5 && mode != 0x11)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x930));
            return append();
        }
        call.leave(v0, game + 0x1a8000);
        call.leave(v1, call.read<uint32_t>(game + 0x1a8000 + 0x27f4));
        if (call.reg64(v1) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x930));
            return append();
        }
        return toEnvHeli(a3);
    }
front:
    // node +0x1c into +0x710 of each helicopter, a0 counting down.
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x1c));
    call.leave(a0, call.reg(a0) - 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(v1, call.reg(v1) + 0x100);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kNextFront))
            return;
        goto front;
    }
    return toEnvHeli(a2);
back:
    // the node into +0x910, +0x810, +0x710, v1 counting down.
    call.write<uint32_t>(call.reg(v0), call.reg(a1));
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 0x100);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kNextBack))
            return;
        goto back;
    }
    return toEnvHeli(a2);
}
TMB_RESUMES(0x138178, 0x1381a8u, 0x1381e0u);
TMB_WAITS(0x138178);

// void Helicopter::UpdateRot(float heading): rotation matrix +0x50 = mathfRotMatrixH(object's heading (+0xa8, +0x68));
// the turn left (heading - object's heading, boundFAngle) sets a target roll: at speed (+0x34) under 0.7333, +-0.5236
// for a turn beyond +-0.1745, at speed, +-0.7854 beyond +-0.2618, else 0; the object's roll (+0x64) eased toward it
// by smoothEasyInTC(roll, target, 0.01, 0.0001), then the object's matrix (+0x20) = mathfRotMatrixRPH(&+0x60).
// s0 this, f20 the heading then the turn (its stack slot sp+0 for boundFAngle).
TMB_ROUTINE(0x138828, "UpdateRot__10Helicopterf", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRotMatrixH = 0x1db120,   // mathfRotMatrixH__FPA3_ff
        kBoundAngle = 0x1bffc8,   // boundFAngle__FPf
        kSmoothEase = 0x1ee778,   // smoothEasyInTC__Fffff
        kRotMatrixRPH = 0x1db230, // mathfRotMatrixRPH__FPA3_fP8_fvector
        kMatrixSet = 0x138850,
        kBounded = 0x138868,
        kEased = 0x138954,
        kRotated = 0x138968,
    };
    // gp-relative float constants.
    enum : int16_t
    {
        kSlowSpeed = -0x6e24,                                     // 0.7333
        kSlowLeft = -0x6e20, kSlowLeftRoll = -0x6e1c, kSlowLeftRate = -0x6e18,   // 0.1745, 0.5236, 0.01
        kSlowRight = -0x6e14, kSlowRightRoll = -0x6e10, kSlowRightRate = -0x6e0c, // -0.1745, -0.5236, 0.01
        kFastLeft = -0x6e08, kFastLeftRoll = -0x6e04, kFastLeftRate = -0x6e00,   // 0.2618, 0.7854, 0.01
        kFastRight = -0x6dfc, kFastRightRoll = -0x6df8, kFastRightRate = -0x6df4, // -0.2618, -0.7854, 0.01
        kLevelRate = -0x6df0,                                     // 0.01
        kEaseMin = -0x6dec,                                       // 0.0001
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto k = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}});
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(s0, a0);
        call.open64(0, {{ra, 0x20}});
        f[20] = f[12];
        call.leave(a0, call.reg(s0) + 0x50);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa8));
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x68);
        if (call.callGuest(8, kRotMatrixH, kMatrixSet))
            return;
        [[fallthrough]];
    case kMatrixSet:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa8));
        call.leave(a0, call.sp());
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        call.write<uint32_t>(call.sp(), f[20]);
        if (call.callGuest(8, kBoundAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        // The target roll: (limit, roll, rate) for the side the turn goes, by speed; f13 the roll (0 when level).
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x34);
        f[0] = k(kSlowSpeed);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        const bool slow = bozo::fcond(ctx);
        f[1] = call.read<uint32_t>(call.sp());
        f[13] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[1]));
        const bool left = bozo::fcond(ctx);
        int16_t limit, roll, rate;
        if (slow)
        {
            limit = left ? kSlowLeft : kSlowRight;
            roll = left ? kSlowLeftRoll : kSlowRightRoll;
            rate = left ? kSlowLeftRate : kSlowRightRate;
        }
        else
        {
            limit = left ? kFastLeft : kFastRight;
            roll = left ? kFastLeftRoll : kFastRightRoll;
            rate = left ? kFastLeftRate : kFastRightRate;
        }
        f[0] = k(limit);
        bozo::fcompare(ctx, left ? bozo::ps2f::lt(f[0], f[1]) : bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa8));
        if (bozo::fcond(ctx))
        {
            f[13] = k(roll);
            f[14] = k(rate);
        }
        else
            f[14] = k(kLevelRate);
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x64);
        f[15] = k(kEaseMin);
        if (call.callGuest(8, kSmoothEase, kEased))
            return;
    }
        [[fallthrough]];
    case kEased:
    {
        const uint32_t object = call.read<uint32_t>(call.reg(s0) + 0xa8);
        call.write<uint32_t>(object + 0x64, f[0]);
        call.leave(a1, object + 0x60);
        call.leave(a0, object + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
    }
        [[fallthrough]];
    case kRotated:
        call.close64(0, {{ra, 0x20}, {s0, 0x10}});
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.close64(0x40, {});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x138828, 0x138850u, 0x138868u, 0x138954u, 0x138968u);
TMB_WAITS(0x138828);

// void Cable::Update(Helicopter *heli): while the cable's cs (this +0 -> +8) is active (its byte +0xc): its position
// (cs +0x10) = the helicopter object's position (+0xa8, +0x10) + the vector at 0x4e56c0 (a copy on the stack)
// transformed by the object's matrix (+0x20, the routine at 0x1da298), hdReparentCsGrid(cs); every 301st frame (the
// helicopter's counter +0x14 wraps to 0) the pickup (this +4) changes to the next of the 3 PICKUP_CYCLE types (cycle
// index this +8, kept counting; type 8 when the game mode, game +0x1b3db0, is 0x14), Pickups::ChangePickupType(game
// +0x19be40, ...). Inactive: the helicopter's byte +6 = 2. s0 the helicopter, s1 this.
TMB_ROUTINE(0x137c58, "Update__5CableP10Helicopter", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298,       // (no symbol) the vector transformed by a matrix
        kAddVector = 0x1daef0,         // mathfAddVector__FP8_fvectorT0T0
        kReparent = 0x1c89e8,          // hdReparentCsGrid__FP3_cs
        kChangePickupType = 0x155a68,  // ChangePickupType__7Pickupsii
        kTransformed = 0x137cac,
        kPlaced = 0x137cc8,
        kReparented = 0x137cd4,
        kChanged = 0x137d54,
    };
    constexpr uint32_t kOffset = 0x4e56c0; // the cable's offset from the helicopter, 16 bytes
    auto *ctx = call.ctx;
    const auto cs = [&] { return call.read<uint32_t>(call.read<uint32_t>(call.reg(s1)) + 8); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}});
        call.leave(v0, 0x4e0000);
        call.leave(v1, kOffset);
        call.move(s1, a0);
        call.open64(0, {{ra, 0x30}});
        call.leave64(a0, call.read<uint64_t>(kOffset));
        call.leave64(a2, call.read<uint64_t>(kOffset + 8));
        call.write<uint64_t>(call.sp(), call.reg64(a0));
        call.write<uint64_t>(call.sp() + 8, call.reg64(a2));
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 8));
        call.leave(a0, call.read<uint8_t>(call.reg(v1) + 0xc));
        call.move(s0, a1);
        if (call.reg64(a0) == 0)
        {
            call.leave(v0, 2);
            call.write<uint8_t>(call.reg(s0) + 6, 2);
            call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
            return;
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x20);
        call.leave(a1, call.sp());
        call.leave(a2, call.sp());
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
    }
        [[fallthrough]];
    case kTransformed:
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        call.leave(a2, call.sp());
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x10);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 8) + 0x10);
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        call.leave(a0, cs());
        if (call.callGuest(8, kReparent, kReparented))
            return;
        [[fallthrough]];
    case kReparented:
    {
        const uint32_t heli = call.reg(s0);
        const int32_t frames = call.read<int32_t>(heli + 0x14);
        call.leave(v1, frames < 301 ? 1 : 0);
        call.leave(v0, frames + 1);
        call.write<uint32_t>(heli + 0x14, frames + 1);
        if (frames < 301)
            break;
        call.write<uint32_t>(heli + 0x14, 0);
        call.leave(a0, 3);
        call.leave(a3, 0x1b0000);
        call.leave(a2, 0x19be40);
        call.leave(t0, sym::PICKUP_CYCLE);
        const uint32_t cycle = call.read<uint32_t>(call.reg(s1) + 8) + 1;
        call.leave(v0, cycle);
        call.leave(t1, 8);
        bozo::div(ctx->hi, ctx->lo, cycle, 3); // a constant divisor: the original's division trap never fires
        call.write<uint32_t>(call.reg(s1) + 8, cycle);
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 4));
        call.leave(a3, game + 0x1b0000);
        call.leave(a0, game + 0x19be40);
        call.leave(v0, call.read<uint32_t>(game + 0x1b3db0) ^ 0x14);
        call.leave(v1, sym::PICKUP_CYCLE + (static_cast<uint32_t>(ctx->hi) << 2));
        call.leave(a2, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) == 0)
            call.move(a2, t1);
        if (call.callGuest(8, kChangePickupType, kChanged))
            return;
        break;
    }
    case kChanged:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x137c58, 0x137cacu, 0x137cc8u, 0x137cd4u, 0x137d54u);
TMB_WAITS(0x137c58);

// void Helicopter::GetNextAttractPt(void): picks the next attract point (0x30-byte points at +0xb4; current index
// +0xac, previous +0xb0). A point (+0x10 the link count, +0x14 the links): none: Regen; one: that link; two: the
// link that isn't the previous point; more: a random link (mathfRand(0, count - 1)), the next one if it is the
// previous point. Then the heading vector +0x40 = normalized (next point - previous point) (mathfSubVector,
// mathfNormalize), its length at +0x4c. s0 the current point then this +0x40, s1 this.
TMB_ROUTINE(0x138fa0, "GetNextAttractPt__10Helicopter", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x139390,     // Regen__10Helicopter
        kRand = 0x1dc248,      // mathfRand__Fii
        kSubVector = 0x1daf28, // mathfSubVector__FP8_fvectorT0T0
        kNormalize = 0x1da778, // mathfNormalize__FP8_fvectorT0
        kRegened = 0x138fdc,
        kRolled = 0x139028,
        kSubtracted = 0x13909c,
        kNormalized = 0x1390a8,
    };
    auto *ctx = call.ctx;
    const auto pick = [&](uint32_t next) { call.write<uint32_t>(call.reg(s1) + 0xac, next); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}});
        call.leave(v0, 0x30);
        call.move(s1, a0);
        call.open64(0, {{ra, 0x20}});
        const uint32_t self = call.reg(s1);
        call.leave(a0, call.read<uint32_t>(self + 0xac));
        call.leave(a3, call.read<uint32_t>(self + 0xb4));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x30));
        call.leave(s0, call.reg(a3) + call.reg(v0));
        const uint32_t point = call.reg(s0);
        const int32_t links = call.read<int32_t>(point + 0x10);
        call.leave(a1, links);
        call.leave(v0, 1);
        if (links == 0)
        {
            call.move(a0, s1);
            if (call.callGuest(8, kRegen, kRegened))
                return;
            call.leave(a3, call.read<uint32_t>(self + 0xb4));
            break;
        }
        call.leave(v0, 2);
        if (links == 1)
        {
            call.write<uint32_t>(self + 0xb0, call.reg(a0));
            call.leave(v0, call.read<uint32_t>(point + 0x14));
            pick(call.reg(v0));
            break;
        }
        if (links == 2)
        {
            const uint32_t previous = call.read<uint32_t>(self + 0xb0);
            call.leave(v1, previous);
            call.leave(v0, call.read<uint32_t>(point + 0x14));
            call.write<uint32_t>(self + 0xb0, call.reg(a0));
            if (previous == call.reg(v0))
                call.leave(v0, call.read<uint32_t>(point + 0x18));
            else
                call.leave(v0, call.read<uint32_t>(point + 0x14));
            pick(call.reg(v0));
            break;
        }
        call.leave(a1, links - 1);
        call.leave(a0, 0);
        if (call.callGuest(8, kRand, kRolled))
            return;
    }
        [[fallthrough]];
    case kRolled:
    {
        const uint32_t self = call.reg(s1);
        const uint32_t point = call.reg(s0);
        call.move(a1, v0);
        call.leave(a3, point + 0x14);
        call.leave(a2, call.reg(a1) << 2);
        call.leave(v0, call.read<uint32_t>(self + 0xb0));
        call.leave(v1, call.reg(a3) + call.reg(a2));
        call.leave(a0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(a0) == call.reg64(v0))
        {
            // the previous point: the next link, wrapping.
            const int64_t count = static_cast<int32_t>(call.read<uint32_t>(point + 0x10));
            call.leave(a1, call.reg(a1) + 1);
            const bool inside = static_cast<int64_t>(call.reg64(a1)) < count;
            call.leave(v0, inside ? 1 : 0);
            if (!inside)
                call.leave(a1, 0);
            call.leave(a2, call.reg(a1) << 2);
        }
        call.leave(v0, call.read<uint32_t>(self + 0xac));
        call.leave(a0, call.reg(a3) + call.reg(a2));
        call.leave(a3, call.read<uint32_t>(self + 0xb4));
        call.write<uint32_t>(self + 0xb0, call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        pick(call.reg(v1));
        break;
    }
    case kRegened:
        call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0xb4));
        break;
    case kSubtracted:
        goto subtracted;
    case kNormalized:
        goto normalized;
    default:
        return;
    }
    {
        const uint32_t self = call.reg(s1);
        const uint32_t points = call.reg(a3);
        call.leave(a1, call.read<uint32_t>(self + 0xac));
        call.leave(v0, 0x30);
        call.leave(a2, call.read<uint32_t>(self + 0xb0));
        call.leave(s0, self + 0x40);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0x30));
        call.move(a0, s0);
        call.leave(a1, call.reg(v1) + points);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), 0x30));
        call.leave(a2, call.reg(v1) + points);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
    }
subtracted:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kNormalize, kNormalized))
        return;
normalized:
    call.write<uint32_t>(call.reg(s1) + 0x4c, ctx->fu[0]);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x138fa0, 0x138fdcu, 0x139028u, 0x13909cu, 0x1390a8u);
TMB_WAITS(0x138fa0);

// void Helicopter::UpdateDeath(void): the death timer (+0xc) counts up; under 120 the helicopter falls: the object's
// (+0xa8) heading (+0x68) turns by 0.05236, its height (+0x18) drops by 0.25, its matrix rebuilt (mathfRotMatrixRPH);
// the forward speed (+0x30) zeroed, the speed (+0x34) eased to 0 (smoothEasyIn, 0.06, 0.0001), the velocity (+0x30
// vector through the matrix +0x50, the routine at 0x1da298) added to the position. At 60: TheGame::BlowDebris (the
// debris +0xe0), the object's active byte (+0xc) cleared, the sound (+0xf4) ended, playDestructibleSound. At 120:
// Regen. s0 this, f20 0 (from +0x30), f21 0.25.
TMB_ROUTINE(0x139250, "UpdateDeath__10Helicopter", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRotMatrixRPH = 0x1db230,  // mathfRotMatrixRPH__FPA3_fP8_fvector
        kSmoothEase = 0x1ee1c8,    // smoothEasyIn__Fffff
        kMulTransVec = 0x1da298,   // (no symbol) the vector transformed by a matrix
        kAddVector = 0x1daef0,     // mathfAddVector__FP8_fvectorT0T0
        kBlowDebris = 0x10de38,    // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
        kEndSound = 0x178840,      // terminateHelicopterSound__15HelicopterSound
        kPlaySound = 0x185f90,     // playDestructibleSound__FP8_fvectoriiii
        kRegen = 0x139390,         // Regen__10Helicopter
        kRotated = 0x1392b0,
        kEased = 0x1392cc,
        kTransformed = 0x1392e4,
        kMoved = 0x1392f8,
        kBlown = 0x139338,
        kSilenced = 0x139348,
        kSounded = 0x139364,
        kRegened = 0x139374,
    };
    // gp-relative float constants.
    enum : int16_t
    {
        kSpin = -0x6dac,      // 0.05236
        kEaseRate = -0x6da8,  // 0.06
        kEaseMin = -0x6da4,   // 0.0001
        kDebrisA = -0x6da0,   // 0.01
        kDebrisB = -0x6d9c,   // 0.02
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto k = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s0, 0x10}});
        f[21] = call.read<uint32_t>(call.sp() + 0x38);
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.close64(0x40, {});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x38, f[21]);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        const uint32_t self = call.reg(s0);
        const int32_t timer = call.read<int32_t>(self + 0xc) + 1;
        call.leave(v0, timer);
        call.leave(v1, timer < 120 ? 1 : 0);
        call.write<int32_t>(self + 0xc, timer);
        if (timer >= 120)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kRegen, kRegened))
                return;
            return finish();
        }
        const uint32_t object = call.read<uint32_t>(self + 0xa8);
        call.leave(v0, object);
        f[2] = k(kSpin);
        f[1] = call.read<uint32_t>(object + 0x18);
        call.leave(a1, object + 0x60);
        f[0] = call.read<uint32_t>(object + 0x68);
        call.leave(a0, object + 0x20);
        call.leave(at, 0x3e800000u); // 0.25
        f[21] = 0x3e800000u;
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[1] = bozo::fsub(ctx, f[1], f[21]);
        call.write<uint32_t>(object + 0x68, f[0]);
        call.write<uint32_t>(object + 0x18, f[1]);
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
    }
        [[fallthrough]];
    case kRotated:
        call.write<uint32_t>(call.reg(s0) + 0x30, 0);
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x34);
        f[20] = call.read<uint32_t>(call.reg(s0) + 0x30);
        f[14] = k(kEaseRate);
        f[15] = k(kEaseMin);
        f[13] = f[20];
        if (call.callGuest(8, kSmoothEase, kEased))
            return;
        [[fallthrough]];
    case kEased:
        call.write<uint32_t>(call.reg(s0) + 0x38, f[20]);
        call.leave(a0, call.reg(s0) + 0x50);
        call.write<uint32_t>(call.reg(s0) + 0x34, f[0]);
        call.leave(a1, call.reg(s0) + 0x30);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kMulTransVec, kTransformed))
            return;
        [[fallthrough]];
    case kTransformed:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x10);
        call.leave(a2, call.sp());
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kMoved))
            return;
        [[fallthrough]];
    case kMoved:
    {
        const uint32_t timer = call.read<uint32_t>(call.reg(s0) + 0xc);
        call.leave(v1, timer);
        call.leave(v0, 0x3c);
        if (timer != 60)
            return finish();
        const uint32_t object = call.read<uint32_t>(call.reg(s0) + 0xa8);
        f[12] = f[20];
        call.leave(a0, call.read<uint32_t>(sym::game));
        f[13] = f[21];
        call.leave(a3, object + 0x60);
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xe0));
        f[14] = k(kDebrisA);
        call.leave(a2, object + 0x10);
        f[15] = k(kDebrisB);
        call.leave(t0, 0);
        call.leave(t1, 0x168);
        if (call.callGuest(8, kBlowDebris, kBlown))
            return;
    }
        [[fallthrough]];
    case kBlown:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xa8));
        call.leave(a0, call.reg(s0) + 0xf4);
        call.write<uint8_t>(call.reg(v0) + 0xc, 0);
        if (call.callGuest(8, kEndSound, kSilenced))
            return;
        [[fallthrough]];
    case kSilenced:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x10);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kPlaySound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
    case kRegened:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x139250, 0x1392b0u, 0x1392ccu, 0x1392e4u, 0x1392f8u, 0x139338u, 0x139348u, 0x139364u, 0x139374u);
TMB_WAITS(0x139250);

// void Helicopter::Regen(void): out of lives (signed byte +0xd0 <= 0): inactive (+4 = 0, the object's +0xc = 0).
// Else back alive: +7, +6 cleared, +4 = 1, health (+8) 3, previous point (+0xb0) -1, +0xc/+0x10/+0x14 zeroed; the
// current point (+0xac) the next start point (byte table +0xd4, index currentStartPt, wrapping at the lives count);
// the object placed at that point (0x30-byte points at +0xb4, mathfCopyVector) 500 higher (+0x18); GetNextAttractPt;
// the velocity (+0x30), the object's rotation (+0x60) and +0x20 zeroed (mathfSetFVector); the object's matrix (+0x20)
// and the helicopter's (+0x50) rebuilt (mathfRotMatrixRPH); the object active (+0xc = 1) and, if the byte +5 is 2,
// the cable's cs (+0xe8 -> +8) too. s0 this, s1 1, f20 0.
TMB_ROUTINE(0x139390, "Regen__10Helicopter", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88,     // mathfCopyVector__FP8_fvectorT0
        kNextAttractPt = 0x138fa0,  // GetNextAttractPt__10Helicopter
        kSetFVector = 0x1dc008,     // mathfSetFVector__FP8_fvectorfff
        kRotMatrixRPH = 0x1db230,   // mathfRotMatrixRPH__FPA3_fP8_fvector
        kPlaced = 0x139438,
        kAimed = 0x139458,
        kStopped = 0x13946c,
        kLevelled = 0x139484,
        kCleared = 0x139498,
        kObjectRotated = 0x1394a8,
        kRotated = 0x1394b8,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto zeroes = [&](uint32_t vector, uint32_t site) {
        call.leave(a0, vector);
        f[12] = f[20];
        f[13] = f[12];
        f[14] = f[12];
        return call.callGuest(8, kSetFVector, site);
    };
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.close64(0x40, {});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        call.open64(0, {{s1, 0x10}});
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        const uint32_t self = call.reg(s0);
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(self + 0xd0)));
        call.leave(s1, 1);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        {
            call.leave(v0, call.read<uint32_t>(self + 0xa8));
            call.write<uint8_t>(self + 4, 0);
            call.write<uint8_t>(call.reg(v0) + 0xc, 0);
            return finish();
        }
        call.write<uint8_t>(self + 7, 0);
        call.write<uint8_t>(self + 4, 1);
        call.leave(a1, 3);
        call.write<uint8_t>(self + 6, 0);
        call.leave(a0, -1);
        const uint32_t table = call.read<uint32_t>(self + 0xd4);
        const uint32_t start = call.read<uint32_t>(sym::currentStartPt);
        call.write<uint32_t>(self + 8, 3);
        call.write<uint32_t>(self + 0xb0, 0xffffffffu);
        call.leave(v0, table + start);
        call.write<uint32_t>(self + 0xc, 0);
        call.leave(v1, start + 1);
        call.write<uint32_t>(self + 0x10, 0);
        call.write<uint32_t>(self + 0x14, 0);
        call.leave(a2, call.read<uint8_t>(call.reg(v0)));
        call.write<uint32_t>(self + 0xac, call.reg(a2));
        call.write<uint32_t>(sym::currentStartPt, start + 1);
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(self + 0xd0)));
        const bool inside = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v1, inside ? 1 : 0);
        if (!inside)
            call.write<uint32_t>(sym::currentStartPt, 0);
        call.leave(a1, 0x30);
        call.leave(a0, call.read<uint32_t>(self + 0xa8) + 0x10);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), 0x30));
        call.leave(v0, call.read<uint32_t>(self + 0xb4));
        f[20] = 0;
        call.leave(a1, call.reg(v0) + call.reg(a1));
        if (call.callGuest(8, kCopyVector, kPlaced))
            return;
    }
        [[fallthrough]];
    case kPlaced:
    {
        const uint32_t object = call.read<uint32_t>(call.reg(s0) + 0xa8);
        call.leave(v0, object);
        call.move(a0, s0);
        call.leave(at, 0x43fa0000u); // 500.0
        f[1] = 0x43fa0000u;
        f[0] = call.read<uint32_t>(object + 0x18);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(object + 0x18, f[0]);
        if (call.callGuest(8, kNextAttractPt, kAimed))
            return;
    }
        [[fallthrough]];
    case kAimed:
        if (zeroes(call.reg(s0) + 0x30, kStopped))
            return;
        [[fallthrough]];
    case kStopped:
        if (zeroes(call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x60, kLevelled))
            return;
        [[fallthrough]];
    case kLevelled:
        if (zeroes(call.reg(s0) + 0x20, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t object = call.read<uint32_t>(call.reg(s0) + 0xa8);
        call.leave(a1, object + 0x60);
        call.leave(a0, object + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kObjectRotated))
            return;
    }
        [[fallthrough]];
    case kObjectRotated:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x60);
        call.leave(a0, call.reg(s0) + 0x50);
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
        [[fallthrough]];
    case kRotated:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(self + 0xa8));
        call.leave(a0, 2);
        call.write<uint8_t>(call.reg(v1) + 0xc, static_cast<uint8_t>(call.reg(s1)));
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(self + 5)));
        if (call.reg64(v0) == 2)
        {
            call.leave(v0, call.read<uint32_t>(self + 0xe8));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 8));
            call.write<uint8_t>(call.reg(v1) + 0xc, static_cast<uint8_t>(call.reg(s1)));
        }
        return finish();
    }
    default:
        return;
    }
}
TMB_RESUMES(0x139390, 0x139438u, 0x139458u, 0x13946cu, 0x139484u, 0x139498u, 0x1394a8u, 0x1394b8u);
TMB_WAITS(0x139390);

// void Helicopter::TakeHit(_fvector *where, int damage, int attacker): health (+8) -= damage; at 0, unless already
// dying (+7 == 1): dying (+7 = 1, timer +0xc = 0), an explosion (particleCreateFx 0x14 at the object's position and
// matrix), playDestructibleSound(position, 0, 3 + mathfRand(0, 20), 0xfa, 0x578). The 10th helicopter down
// (numHelisHit) by an interactive vehicle (TheGame::IsInteractiveAVehicle(attacker, &index)) in game mode 4 (game
// +0x150570): that vehicle (game + index * 0x2d00) gets, if its eight counts (+0x22c8) are all spent, animation 3
// (Launcher::StartAnimation(+0x2140, vehicle, 3, 1.0)); its +0x22d0 grows by min(30 - (sum - first count), 12)
// ... (the AddMessage(0xa9, 1, +0x20c0, ...) count). s0 this then the vehicle, s1 the attacker then the sum.
TMB_ROUTINE(0x1390c0, "TakeHit__10HelicopterP8_fvectorii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCreateFx = 0x1e67d0,       // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
        kRand = 0x1dc248,           // mathfRand__Fii
        kPlaySound = 0x185f90,      // playDestructibleSound__FP8_fvectoriiii
        kIsInteractive = 0x133e00,  // IsInteractiveAVehicle__7TheGameiPi
        kStartAnimation = 0x14c1f8, // StartAnimation__8LauncherP7Vehicleif
        kAddMessage = 0x112358,     // AddMessage__7TheGameiiii
        kExploded = 0x139128,
        kRolled = 0x13913c,
        kSounded = 0x139154,
        kChecked = 0x139178,
        kNextCount = 0x1391b8,
        kAnimated = 0x1391fc,
        kMessaged = 0x13923c,
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}});
        call.move(s1, a3);
        call.open64(0, {{ra, 0x30}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const int32_t health = call.read<int32_t>(self + 8) - static_cast<int32_t>(call.reg(a2));
        call.leave(v0, health);
        call.write<int32_t>(self + 8, health);
        if (health > 0)
            return finish();
        call.leave(v0, static_cast<int8_t>(call.read<uint8_t>(self + 7)));
        call.leave(v1, 1);
        call.leave(a2, 0x14);
        if (call.reg64(v0) == 1)
            return finish();
        const uint32_t object = call.read<uint32_t>(self + 0xa8);
        call.write<uint32_t>(self + 0xc, 0);
        call.leave(a3, 0);
        call.leave(a1, object + 0x20);
        call.leave(at, 0x3f800000u); // 1.0
        f[12] = 0x3f800000u;
        f[13] = 0;
        call.leave(a0, object + 0x10);
        call.write<uint8_t>(self + 7, 1);
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, kCreateFx, kExploded))
            return;
    }
        [[fallthrough]];
    case kExploded:
        call.leave(s0, call.read<uint32_t>(call.reg(s0) + 0xa8) + 0x10);
        call.leave(a0, 0);
        call.leave(a1, 0x14);
        if (call.callGuest(8, kRand, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 3);
        call.leave(a1, 0);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kPlaySound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
    {
        const uint32_t hit = call.read<uint32_t>(sym::numHelisHit) + 1;
        call.leave(v0, hit);
        call.leave(v1, 10);
        call.write<uint32_t>(sym::numHelisHit, hit);
        if (hit != 10)
            return finish();
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a1, s1);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kIsInteractive, kChecked))
            return;
    }
        [[fallthrough]];
    case kChecked:
    {
        const bool interactive = call.reg64(v0) != 0;
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a1, game);
        if (!interactive)
            return finish();
        call.leave(v0, game + 0x150560);
        call.leave(a0, 4);
        call.leave(v1, call.read<uint32_t>(game + 0x150570));
        call.close64(0, {{ra, 0x30}}); // ra reloaded here already (a delay slot)
        if (call.reg64(v1) != 4)
            return finish();
        call.leave(v1, call.read<uint32_t>(call.sp()));
        call.leave(v0, 0x2d00);
        call.leave(s1, 0);
        call.leave(a2, 7);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00));
        call.leave(s0, call.reg(a0) + game);
        call.leave(v1, call.reg(s0) + 0x22c8);
    }
        [[fallthrough]];
    case kNextCount:
        // s1 = the sum of the vehicle's eight counts (+0x22c8).
        for (;;)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(v1)));
            call.leave(a2, call.reg(a2) - 1);
            call.leave(v1, call.reg(v1) + 4);
            call.leave(s1, call.reg(s1) + call.reg(v0));
            if (static_cast<int64_t>(call.reg64(a2)) < 0)
                break;
            if (call.checkpoint(32, kNextCount))
                return;
        }
        if (static_cast<int64_t>(call.reg64(s1)) > 0)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x22c8));
            goto message;
        }
        call.leave(v0, 3);
        call.leave(at, 0x3f800000u); // 1.0
        f[12] = 0x3f800000u;
        call.write<uint32_t>(call.reg(s0) + 0x2140, 3);
        call.leave(a0, call.reg(s0) + 0x2140);
        call.move(a1, s0);
        call.leave(a2, 3);
        if (call.callGuest(8, kStartAnimation, kAnimated))
            return;
        [[fallthrough]];
    case kAnimated:
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x22c8));
    message:
    {
        const uint32_t vehicle = call.reg(s0);
        call.leave(t1, call.read<uint32_t>(vehicle + 0x22d0));
        call.leave(a2, 0xc);
        call.leave(s1, call.reg(s1) - call.reg(v1));
        call.leave(a3, call.read<uint32_t>(vehicle + 0x20c0));
        call.leave(v0, 0x1e - call.reg(s1));
        call.leave(a0, call.read<uint32_t>(sym::game));
        const bool small = static_cast<int64_t>(call.reg64(v0)) < 13;
        call.leave(v1, small ? 1 : 0);
        call.leave(a1, 0xa9);
        if (!small)
            call.move(v0, a2);
        call.leave(t0, 0);
        call.leave(t1, call.reg(t1) + call.reg(v0));
        call.leave(a2, 1);
        call.write<uint32_t>(vehicle + 0x22d0, call.reg(t1));
        if (call.callGuest(8, kAddMessage, kMessaged))
            return;
        return finish();
    }
    case kMessaged:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x1390c0, 0x139128u, 0x13913cu, 0x139154u, 0x139178u, 0x1391b8u, 0x1391fcu, 0x13923cu);
TMB_WAITS(0x1390c0);

// void Helicopters::InitHelisBefore(void): +0 = 1; the three helicopters (0x100 bytes from +0x630; s1 counting down)
// reset: health (+8) 3, +7, +0xc, +0x10, +0x14, +0x18, the object (+0xa8), lives (+0xd0) and the points (+0xb4)
// cleared, the vector +0x30 zeroed (mathfSetFVector); helicopter i's floats: +0x9c 40, +0xa0 15i + 50, +0xa4
// 15i + 20, +0x98 60 in game modes (game +0x1b3db0) 11, 15 and 16, else 15i + 120; the slots +0x620 zeroed. Then the
// bytes +4..+6 and +7, +0xb, +0xf cleared, +0x13 cleared, the count +0x930 zeroed. s0 the helicopter, s1 the count,
// s2 its +0x30, s3 this, s4 the slot, s5 15i, s6 this +4, s7 this +7, fp 11; f20 0, f21 20, f22 50, f23 40.
TMB_ROUTINE(0x137d78, "InitHelisBefore__11Helicopters", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, fp = 30,
        ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, // mathfSetFVector__FP8_fvectorfff
        kNextHeli = 0x137e00,
        kZeroed = 0x137e40,
        kNextByte = 0x137ed8,
    };
    constexpr uint32_t k20 = 0x41a00000u, k40 = 0x42200000u, k50 = 0x42480000u, k60 = 0x42700000u, k120 = 0x42f00000u;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextHeli:
        goto nextHeli;
    case kZeroed:
        goto zeroed;
    case kNextByte:
        goto nextByte;
    default:
        return;
    }
    {
        call.open64(0xc0, {{s3, 0x30}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20},
                           {s1, 0x10}, {s0, 0}});
        const uint32_t self = call.reg(a0);
        call.leave(v0, 1);
        call.leave(s3, self);
        call.leave(fp, 0xb);
        call.leave(s7, self + 7);
        call.leave(s6, self + 4);
        call.leave(s5, 0);
        call.leave(s4, self + 0x620);
        call.leave(s2, self + 0x660);
        call.leave(s1, 2);
        call.leave(s0, self + 0x630);
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + 0xb8, f[23]);
        call.write<uint32_t>(sp + 0xb0, f[22]);
        call.write<uint32_t>(sp + 0xa8, f[21]);
        call.write<uint32_t>(sp + 0xa0, f[20]);
        call.open64(0, {{ra, 0x90}});
        call.write<uint32_t>(self, 1);
        f[20] = 0;
        f[23] = k40;
        f[22] = k50;
        call.leave(at, k20);
        f[21] = k20;
    }
nextHeli:
    {
        const uint32_t heli = call.reg(s0);
        call.write<uint32_t>(call.reg(s4), 0);
        call.leave(v0, 3);
        call.write<uint32_t>(heli + 8, 3);
        call.move(a0, s2);
        call.write<uint8_t>(heli + 7, 0);
        f[12] = f[20];
        call.write<uint32_t>(heli + 0xc, 0);
        f[13] = f[20];
        call.write<uint32_t>(heli + 0x10, 0);
        f[14] = f[20];
        call.write<uint32_t>(heli + 0x14, 0);
        call.write<uint32_t>(heli + 0x18, 0);
        call.write<uint32_t>(heli + 0xa8, 0);
        call.write<uint8_t>(heli + 0xd0, 0);
        call.write<uint32_t>(heli + 0xb4, 0);
        if (call.callGuest(8, kSetFVector, kZeroed))
            return;
    }
zeroed:
    {
        f[2] = bozo::ps2f::fromInt(call.reg(s5));
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v1, 0x1b0000);
        call.leave(a0, call.reg(s2) - 0x660);
        call.leave(v0, game + 0x1b0000);
        const uint32_t base = call.reg(a0); // this + i * 0x100
        call.write<uint32_t>(base + 0x6cc, f[23]);
        f[1] = bozo::fadd(ctx, f[2], f[22]);
        const uint32_t mode = call.read<uint32_t>(game + 0x1b3db0);
        call.leave(v1, mode);
        f[0] = bozo::fadd(ctx, f[2], f[21]);
        call.write<uint32_t>(base + 0x6d0, f[1]);
        call.write<uint32_t>(base + 0x6d4, f[0]);
        bool fixed = mode == 0xb;
        if (!fixed)
        {
            call.leave(v0, 0x10);
            fixed = mode == 0xf || mode == 0x10;
        }
        if (fixed)
        {
            call.leave(at, k60);
            f[0] = k60;
        }
        else
        {
            call.leave(at, k120);
            f[0] = k120;
            f[0] = bozo::fadd(ctx, f[2], f[0]);
        }
        call.write<uint32_t>(base + 0x6c8, f[0]);
        call.leave(s5, call.reg(s5) + 0xf);
        call.leave(s2, call.reg(s2) + 0x100);
        call.leave(s4, call.reg(s4) + 4);
        call.leave(s1, call.reg(s1) - 1);
        call.leave(s0, call.reg(s0) + 0x100);
        if (static_cast<int64_t>(call.reg64(s1)) >= 0)
        {
            if (call.checkpoint(32, kNextHeli))
                return;
            goto nextHeli;
        }
        call.move(a0, s6);
        call.move(v1, s7);
        call.leave(s1, 0);
    }
nextByte:
    // the bytes this +4 + i and this +7 + 4i cleared, i < 3.
    for (;;)
    {
        call.leave(v0, call.reg(a0) + call.reg(s1));
        call.write<uint8_t>(call.reg(v0), 0);
        call.leave(s1, call.reg(s1) + 1);
        call.write<uint8_t>(call.reg(v1), 0);
        const bool more = static_cast<int64_t>(call.reg64(s1)) < 3;
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, call.reg(v1) + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNextByte))
            return;
    }
    const uint32_t self = call.reg(s3);
    call.write<uint8_t>(self + 0x13, 0);
    call.write<uint32_t>(self + 0x930, 0);
    call.close64(0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                     {s1, 0x10}, {s0, 0}});
    const uint32_t sp = call.sp();
    f[23] = call.read<uint32_t>(sp + 0xb8);
    f[22] = call.read<uint32_t>(sp + 0xb0);
    f[21] = call.read<uint32_t>(sp + 0xa8);
    f[20] = call.read<uint32_t>(sp + 0xa0);
    call.close64(0xc0, {});
}
TMB_RESUMES(0x137d78, 0x137e00u, 0x137e40u, 0x137ed8u);
TMB_WAITS(0x137d78);

// void Helicopters::InitHelisAfter(void): for each helicopter i < count (+0x930; 0x100 bytes from +0x630) without an
// object (+0xa8): a cs made (csCreate; none: return at once) and listed (hierCsAddToCsList), its node the slot
// +0x620 + i * 4, active (+0xc, +0xd = 1), added as interactive type 4 (Interactives::Add(interactives, 4, heli,
// &position)) with the id (& 0x7ff) put in the node word's bits 7-17, a fodder lock (TheGame::RegisterFodderLock);
// node type 0x271f (word >> 18): the byte +5 = 2 and a cable (Cable::Init(+0xe8, heli)), else +5 = 0; +6 = 0; the
// points +0xb4 = this +0x20, the start points +0xd4 = this + 7 + 4 * (+5), lives (+0xd0) this's byte +4 + (+5);
// Regen, HelicopterSound::initHelicopterSound(+0xf4). Then PICKUP_CYCLE = {0, 6, 8}. s0 the slot, s1 the
// helicopter, s2 this, s3 i, s4 the helicopter again, s5 1.
TMB_ROUTINE(0x137f40, "InitHelisAfter__11Helicopters", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58,        // csCreate__Fv
        kAddToCsList = 0x1d4eb8,     // hierCsAddToCsList__FP3_cs
        kAddInteractive = 0x142d40,  // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
        kFodderLock = 0x133eb0,      // RegisterFodderLock__7TheGameP8_fvector
        kCableInit = 0x137bd8,       // Init__5CableP10Helicopter
        kRegen = 0x139390,           // Regen__10Helicopter
        kInitSound = 0x178838,       // initHelicopterSound__15HelicopterSound
        kNextHeli = 0x137f80,
        kCreated = 0x137f94,
        kListed = 0x137fa4,
        kAdded = 0x137fe0,
        kLocked = 0x138018,
        kCabled = 0x138058,
        kRegened = 0x138088,
        kSounded = 0x138090,
    };
    const auto finish = [&] {
        call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kNextHeli:
        goto nextHeli;
    case kCreated:
        goto created;
    case kListed:
        goto listed;
    case kAdded:
        goto added;
    case kLocked:
        goto locked;
    case kCabled:
        goto cabled;
    case kRegened:
        goto regened;
    case kSounded:
        goto sounded;
    default:
        return;
    }
    {
        call.open64(0x70, {{s3, 0x30}, {s2, 0x20}});
        call.leave(s3, 0);
        call.open64(0, {{s1, 0x10}});
        call.move(s2, a0);
        call.open64(0, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s0, 0}});
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x930));
        call.leave(s1, call.reg(s2) + 0x630);
        if (static_cast<int64_t>(call.reg64(v1)) <= 0)
            goto pickups;
        call.leave(s5, 1);
        call.move(s4, s1);
    }
nextHeli:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0xa8));
    if (call.reg64(v0) != 0)
    {
        call.leave(s3, call.reg(s3) + 1);
        goto step;
    }
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    call.write<uint32_t>(call.reg(s1) + 0xa8, call.reg(v0));
    if (call.reg64(v0) == 0)
        return finish();
    call.move(a0, v0);
    if (call.callGuest(8, kAddToCsList, kListed))
        return;
listed:
    {
        const uint32_t heli = call.reg(s1);
        call.leave(v0, call.reg(s3) << 2);
        call.leave(s0, call.reg(s2) + 0x620 + call.reg(v0));
        call.leave(a0, call.read<uint32_t>(heli + 0xa8));
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        call.move(a2, s4);
        call.write<uint8_t>(call.reg(a0) + 0xc, static_cast<uint8_t>(call.reg(s5)));
        call.leave(a1, 4);
        call.write<uint32_t>(call.reg(a0), call.reg(v1));
        call.leave(v0, call.read<uint32_t>(heli + 0xa8));
        call.write<uint8_t>(call.reg(v0) + 0xd, static_cast<uint8_t>(call.reg(s5)));
        call.leave(a3, call.read<uint32_t>(heli + 0xa8) + 0x10);
        call.leave(a0, call.read<uint32_t>(sym::interactives));
        if (call.callGuest(8, kAddInteractive, kAdded))
            return;
    }
added:
    {
        const uint32_t object = call.read<uint32_t>(call.reg(s1) + 0xa8);
        call.leave(v1, object);
        call.leave64(a1, 0xfffffffffffc007full);
        call.leave(v0, (call.reg(v0) & 0x7ff) << 7);
        call.leave(a2, call.read<uint32_t>(object));
        call.leave(a0, call.read<uint32_t>(sym::game));
        const uint32_t word = (call.read<uint32_t>(call.reg(a2)) & 0xfffc007fu) | call.reg(v0);
        call.leave(v1, word);
        call.write<uint32_t>(call.reg(a2), word);
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0xa8) + 0x10);
        if (call.callGuest(8, kFodderLock, kLocked))
            return;
    }
locked:
    {
        const uint32_t heli = call.reg(s1);
        call.leave(v1, call.read<uint32_t>(call.reg(s0)));
        call.leave(a0, 0x271e);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        const uint32_t type = call.reg(v0) >> 18;
        call.leave(v1, type);
        call.leave(v0, 0x271f);
        if (type != 0x271e)
        {
            call.leave(v0, 2);
            if (type == 0x271f)
            {
                call.write<uint8_t>(heli + 6, 0);
                call.write<uint8_t>(heli + 5, 2);
                call.leave(a0, heli + 0xe8);
                call.move(a1, s1);
                if (call.callGuest(8, kCableInit, kCabled))
                    return;
                goto cabled;
            }
        }
        call.write<uint8_t>(heli + 5, 0);
        call.write<uint8_t>(heli + 6, 0);
    }
cabled:
    {
        const uint32_t heli = call.reg(s1);
        const uint32_t self = call.reg(s2);
        const uint32_t kind = static_cast<uint32_t>(static_cast<int8_t>(call.read<uint8_t>(heli + 5)));
        call.leave(v1, kind);
        call.leave(v0, self + 0x20);
        call.write<uint32_t>(heli + 0xb4, self + 0x20);
        call.move(a0, s1);
        call.leave(v0, kind << 2);
        call.leave(v1, self + kind);
        call.leave(v0, call.reg(v0) + 7);
        call.leave(a1, call.read<uint8_t>(call.reg(v1) + 4));
        call.leave(v0, self + call.reg(v0));
        call.write<uint32_t>(heli + 0xd4, call.reg(v0));
        call.write<uint8_t>(heli + 0xd0, static_cast<uint8_t>(call.reg(a1)));
        if (call.callGuest(8, kRegen, kRegened))
            return;
    }
regened:
    call.leave(a0, call.reg(s1) + 0xf4);
    if (call.callGuest(8, kInitSound, kSounded))
        return;
sounded:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x930));
    call.leave(s3, call.reg(s3) + 1);
step:
    {
        call.leave(s4, call.reg(s4) + 0x100);
        const bool more = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, more ? 1 : 0);
        call.leave(s1, call.reg(s1) + 0x100);
        if (more)
        {
            if (call.checkpoint(32, kNextHeli))
                return;
            goto nextHeli;
        }
    }
pickups:
    call.leave(a0, 0x500000);
    call.leave(v0, 8);
    call.leave(v1, sym::PICKUP_CYCLE);
    call.leave(a1, 6);
    call.write<uint32_t>(sym::PICKUP_CYCLE + 8, 8);
    call.write<uint32_t>(sym::PICKUP_CYCLE, 0);
    call.write<uint32_t>(sym::PICKUP_CYCLE + 4, 6);
    finish();
}
TMB_RESUMES(0x137f40, 0x137f80u, 0x137f94u, 0x137fa4u, 0x137fe0u, 0x138018u, 0x138058u, 0x138088u, 0x138090u);
TMB_WAITS(0x137f40);
