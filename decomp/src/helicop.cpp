// TMB decompilation: helicop, the helicopter. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/HierCsPool.h"
#include "records/Vehicle.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Vehicle;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Helicopter.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Helicopter;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/Helicopters.h"
#include "records/GameConst.h"
#include "records/PickupSlot.h"
#include "records/FVector.h"
#include "frames/helicop.h"
#include "records/HeliPoint.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::Helicopters;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::PickupSlot;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HeliPoint;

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
    constexpr uint32_t kTinyY = 0x3c23d70a /* 0.01f */;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &bearing = f[0]; // f0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        {
             // type: from FVector
            const uint32_t toX = call.read<uint32_t>(to);
            const uint32_t fromY = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t toY = call.read<uint32_t>(to + 4);
            const uint32_t deltaY = bozo::fsub(ctx, toY, fromY);
            const uint32_t fromX = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
            const uint32_t deltaX = bozo::fsub(ctx, toX, fromX);
            bearing = fromX;
            f[1] = toX;
            f[2] = toY;
            f[3] = 0u;
            f[12] = deltaX;
            f[13] = deltaY;
        }
        if (bozo::fcond(ctx))
            f[13] = kTinyY;
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        as<HelicopterGetHeadingFrame>(call.sp())->heading = bearing;
        if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kBounded:
        bearing = as<HelicopterGetHeadingFrame>(call.sp())->heading;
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
    uint32_t closestPlayerDist;
    uint32_t attackCooldown;
    uint32_t attackTimer;
    const uint32_t helicopter = call.arg(0);
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t k300 = 0x43960000;
    const RegVar cooldown{call, v0}; // v0, role 3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t heli = helicopter;
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    call.leave(v1, signedByte(heli + 5));
    call.leave(v0, 2);
    if (call.reg(v1) == 2)
    {
        call.leave(v0, signedByte(heli + 6));
        if (call.reg(v0) != 2)
            as<Helicopter>(heli)->state = 0;
        return;
    }
    attackCooldown = as<Helicopter>(heli)->attackCooldown;
    const bool idle = attackCooldown == 0;
    cooldown = attackCooldown + 1;
    if (!idle)
    {
        const bool counting = static_cast<int32_t>(cooldown) < 1801;
        call.leave(v1, counting);
        as<Helicopter>(heli)->attackCooldown = cooldown;
        if (!counting)
            as<Helicopter>(heli)->attackCooldown = 0;
        as<Helicopter>(heli)->state = 0;
        return;
    }
    closestPlayerDist = as<Helicopter>(heli)->closestPlayerDist;
    f[1] = closestPlayerDist;
    call.leave(at, k300);
    f[0] = k300;
    bozo::fcompare(ctx, bozo::ps2f::lt(closestPlayerDist, f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, 1);
        as<Helicopter>(heli)->state = 1;
        return;
    }
    attackTimer = as<Helicopter>(heli)->attackTimer;
    call.leave(v0, attackTimer);
    if (attackTimer == 0)
        as<Helicopter>(heli)->state = 0;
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
    uint32_t cableSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t helicopterSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t helicopter = call.reg64(a1);
                const uint64_t cable = call.reg64(a0);
                const uint32_t pICKUP_CYCLE = element<&GameBss::PICKUP_CYCLE>(sym::PICKUP_CYCLE);
                const uint32_t model = as<Helicopter>(static_cast<uint32_t>(helicopter))->model;
                const uint32_t game = sdata->game;
                as<Helicopter>(static_cast<uint32_t>(cable) - 0xe8)->cableCycleIndex = 0;
                const uint32_t position = model + 0x10;
                const uint32_t gamePlusKPickups = game + kPickups;
                const uint64_t cableArg = cable;
                cableSaved = static_cast<uint32_t>(cableArg);
                const uint64_t heliArg = helicopter;
                helicopterSaved = static_cast<uint32_t>(heliArg);
                call.leave(v0, 0x500000);
                call.leave(v1, game);
                call.leave(a0, gamePlusKPickups);
                call.leave(a1, pICKUP_CYCLE);
                call.leave(a2, position);
                call.leave64(s0, cableArg);
                call.leave64(s1, heliArg);
            }
        }
        if (call.callGuest(8, kCreatePickup, kCreated))
            return;
    }
    else if (call.from != kCreated)
        return;
    const uint32_t number = call.reg(v0);
    call.leave(a2, kPickupRecords);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, number, 0xc));
    {
        const uint32_t cableSwitchNode = as<Helicopter>(helicopterSaved)->cableSwitchNode;
        as<Helicopter>(cableSaved - 0xe8)->cablePickupNumber = number;
        const uint32_t recordOffset = call.reg(v1) + kPickupRecords;
        const uint32_t cablePickupRecord = sdata->game + recordOffset;
        as<Helicopter>(cableSaved - 0xe8)->cablePickupRecord = cablePickupRecord;
        call.leave(v1, recordOffset);
        call.leave(a0, cableSwitchNode);
        call.leave(a1, 1);
        call.leave(a3, cablePickupRecord);
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSetSwitch);
}
TMB_RESUMES(0x137bd8, 0x137c18u);
TMB_WAITS(0x137bd8);

// void Helicopters::UpdateHelis(void): when +0 is set, each of the +0x930 helicopters (0x100 bytes each from +0x630)
// with a cs (+0xa8) and its byte +4 set: UpdateDeath when its byte +7 is set, else Update when the cs's byte +0xc is
// set. s0 the helicopter, s1 those left.
TMB_ROUTINE(0x1380e8, "UpdateHelis__11Helicopters", calls, none)
{
    uint32_t model;
    uint32_t drawMe;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x139250, kUpdate = 0x1382a0, kNext = 0x138110, kDeathUpdated = 0x13813c,
        kUpdated = 0x138154
    };
    const RegVar helisLeft{call, s1}; // s1, role 1,2
    const RegVar heliCursor{call, s0}; // s0
    uint32_t helicopter = heliCursor; // what s0 holds (a resume re-enters here)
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
        helisLeft = call.read<uint32_t>(self + 0x930);
        heliCursor = self + 0x630;
        helicopter = heliCursor;
        if (helisLeft.full() == 0)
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
            const uint32_t heli = helicopter;
            model = as<Helicopter>(heli)->model;
            call.leave(v1, model);
            if (wide(model) == 0)
                goto updated;
            call.leave(v0, signedByte(heli + 4));
            if (call.reg64(v0) == 0)
                goto updated;
            call.leave(v0, signedByte(heli + 7));
            if (call.reg64(v0) != 0)
            {
                if (call.callGuest(8, kUpdateDeath, kDeathUpdated, {argIn64(a0, heliCursor.full())}))
                    return;
                goto updated;
            }
            drawMe = as<HierCsPool>(call.reg(v1))->drawMe;
            call.leave(v0, drawMe);
            if (wide(drawMe) == 0)
                goto updated;
            if (call.callGuest(8, kUpdate, kUpdated, {argIn64(a0, heliCursor.full())}))
                return;
        }
    updated:
        helisLeft = helisLeft - 1;
        heliCursor = helicopter + 0x100;
        helicopter = heliCursor;
        if (helisLeft.full() == 0)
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
    uint32_t closestPlayerDist;
    uint32_t closestPlayerDist2;
    uint32_t dead;
    uint32_t firstPlayer;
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
    const RegVar playerCar{call, s0}; // s0
    const RegVar playerIndex{call, s2}; // s2
    uint32_t player = playerCar; // what s0 holds (a resume re-enters here)
    uint32_t index = playerIndex; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t kGamePageSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &playerDistance = f[0]; // f0
    const auto more = [&] { return static_cast<int64_t>(playerIndex.full()) < static_cast<int64_t>(call.reg64(s3)); };
    const auto measure = [&](uint32_t site) {
        // type: s1 Helicopter
        return call.callGuest(8, kManhatDist, site, {argIn(a0, as<Helicopter>(self)->model + 0x10), argIn(a1, player + 0x1d0)});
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
        {
            const uint32_t game = sdata->game;
            const uint32_t gamePlusKGamePage = game + kGamePage;
            const uint64_t helicopter = call.reg64(a0);
            self = static_cast<uint32_t>(helicopter);
            // type: helicopter Helicopter
            firstPlayer = call.read<uint32_t>(game + kGamePage + kPlayers);
            const uint32_t playerCount = call.read<uint32_t>(game + kGamePage + kPlayerCount);
            call.leave(v0, gamePlusKGamePage);
            call.leave(v1, game);
            playerCar = firstPlayer;
            player = playerCar;
            call.leave64(s1, helicopter);
            call.leave(s3, playerCount);
        }
        if (wide(firstPlayer) == 0)
        {
            call.move(s0, v1);
            player = playerCar;
            playerIndex = 1;
            index = playerIndex;
            if (playerCar.full() == 0)
                goto compare;
        }
        {
            const uint32_t model = as<Helicopter>(self)->model;
            const uint32_t target = player + 0x1d0;
            as<Helicopter>(self)->targetPlayer = player;
            const uint32_t modelPlus16 = model + 0x10;
            call.leave(a0, modelPlus16);
            call.leave(a1, target);
        }
        if (call.callGuest(8, kManhatDist, kFirstMeasured))
            return;
    }
firstMeasured:
    as<Helicopter>(self)->closestPlayerDist = playerDistance;
    playerIndex = 1;
    index = playerIndex;
compare:
    {
        const bool any = more();
        {
            const uint32_t anyFound = any ? 1 : 0;
            const uint32_t gamePageOffset = kGamePage;
            kGamePageSaved = gamePageOffset;
            call.leave(v0, anyFound);
            call.leave(s4, gamePageOffset);
        }
        if (!any)
            goto done;
        call.leave(v0, sdata->game);
    }
next:
    {
        const uint32_t playerOffset = index << 2;
        const uint32_t playerSlotAt = call.reg(v0) + kGamePageSaved + playerOffset;
        const uint32_t vehicle = call.read<uint32_t>(playerSlotAt + kPlayers);
        // type: vehicle Vehicle
        dead = static_cast<int8_t>(as<Vehicle>(vehicle)->dead);
        call.leave(v0, playerSlotAt);
        call.leave(v1, dead);
        playerCar = vehicle;
        player = playerCar;
    }
    if (wide(dead) != 0)
    {
        playerIndex = index + 1;
        index = playerIndex;
    }
    else
    {
        if (measure(kMeasured))
            return;
    measured:
        closestPlayerDist = playerDistance;
        f[1] = closestPlayerDist;
        closestPlayerDist2 = as<Helicopter>(self)->closestPlayerDist;
        playerDistance = closestPlayerDist2;
        bozo::fcompare(ctx, bozo::ps2f::lt(closestPlayerDist, closestPlayerDist2));
        playerIndex = index + 1;
        index = playerIndex;
        if (bozo::fcond(ctx))
        {
            as<Helicopter>(self)->closestPlayerDist = closestPlayerDist;
            as<Helicopter>(self)->targetPlayer = player;
        }
    }
    {
        const bool again = more();
        call.leave(v0, sdata->game);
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
    uint32_t count2;
    uint32_t helisLeft;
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
    const RegVar epNode{call, a1}; // a1
    const auto toEnvHeli = [&](int game) {
        call.jumpGuest(kAddEpNode, {argIn(a0, call.reg(game) + kEnvHeli)});
    };
    const auto append = [&] {
        const uint32_t self = call.reg(a0);
        {
            // type: self TheGame 0x1a9c20
            const uint32_t count = call.reg(v0);
            const uint32_t slotBase = self + (count << 2);
            const uint32_t nextCount = count + 1;
            fieldAt<&Helicopters::count>(self + 0x930) = count + 1;
            call.write<uint32_t>(slotBase + 0x620, epNode);
            call.leave(v0, nextCount);
            call.leave(v1, slotBase);
        }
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
        const uint32_t nodeWord = as<hierhead>(epNode)->word;
        call.leave(a2, nodeWord);
        const uint32_t type = nodeWord & 0xfffc0000u;
        call.leave(v1, type);
        call.leave(v0, 3);
        if (type == 0x9c800000u)
        {
            call.leave(v1, nodeWord & 0x3f);
            call.leave(a2, sdata->game);
            if ((nodeWord & 0x3f) == 3)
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
            // type: self TheGame 0x1a9c20
            count2 = self + ((fieldAt<&Helicopters::count>(self + 0x930) - 1) << 8);
            call.leave(v0, count2);
            as<Helicopter>(count2 + 0x630)->cableSwitchNode = epNode;
            return;
        }
        call.leave(v0, 0x9c7c0000u);
        const uint32_t game = sdata->game;
        call.leave(a3, game);
        if (type == 0x9c7c0000u)
        {
            call.leave(v0, fieldAt<&Helicopters::count>(call.reg(a0) + 0x930));
            return append();
        }
        call.leave(v1, 5);
        const uint32_t mode = fieldAt<&TheGame::level>(game + 0x1b3db0);
        call.leave(a2, mode);
        call.leave(v0, 0x11);
        if (mode != 5 && mode != 0x11)
        {
            call.leave(v0, fieldAt<&Helicopters::count>(call.reg(a0) + 0x930));
            return append();
        }
        call.leave(v0, game + 0x1a8000);
        call.leave(v1, call.read<uint32_t>(game + 0x1a8000 + 0x27f4));
        if (call.reg64(v1) != 0)
        {
            // type: a0 TheGame 0x1a9c20
            call.leave(v0, fieldAt<&Helicopters::count>(call.reg(a0) + 0x930));
            return append();
        }
        return toEnvHeli(a3);
    }
front:
    // type: v1 Helicopter 0xe0
    // node +0x1c into +0x710 of each helicopter, a0 counting down.
    {
        const uint32_t debrisNode = call.read<uint32_t>(epNode + 0x1c);
        helisLeft = call.reg(a0) - 1;
        as<Helicopter>(call.reg(v1) - 0xe0)->debrisNode = debrisNode;
        const uint32_t nextHeli = call.reg(v1) + 0x100;
        call.leave(v0, debrisNode);
        call.leave(v1, nextHeli);
        call.leave(a0, helisLeft);
    }
    if (static_cast<int64_t>(wide(helisLeft)) >= 0)
    {
        if (call.checkpoint(32, kNextFront))
            return;
        goto front;
    }
    return toEnvHeli(a2);
back:
    // the node into +0x910, +0x810, +0x710, v1 counting down.
    as<Helicopter>(call.reg(v0) - 0xe0)->debrisNode = epNode;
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

// void Helicopter::UpdateRot(float heading): rotation matrix +0x50 = mathfRotMatrixH(object's heading (+0xa8,
// +0x68)); the turn left (heading - object's heading, boundFAngle) sets a target roll: at speed (+0x34) under 0.7333,
// +-0.5236 for a turn beyond +-0.1745, at speed, +-0.7854 beyond +-0.2618, else 0; the object's roll (+0x64) eased
// toward it by smoothEasyInTC(roll, target, 0.01, 0.0001), then the object's matrix (+0x20) =
// mathfRotMatrixRPH(&+0x60). s0 this, f20 the heading then the turn (its stack slot sp+0 for boundFAngle).
TMB_ROUTINE(0x138828, "UpdateRot__10Helicopterf", calls, none)
{
    uint32_t turn;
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
    const RegVar heliModel{call, v0}; // v0, role 5
    const RegVar thisHeli{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &easedRoll = f[0]; // f0, role 6
    uint32_t &heliSpeed = f[1]; // f1, role 3
    uint32_t &heading = f[12]; // f12, role 0
    const auto k = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0x10}});
        as<HelicopterUpdateRotFrame>(call.sp())->savedF20 = f[20];
        thisHeli.setFull(call.reg64(a0));
        self = thisHeli;
        call.open64(0, {{ra, 0x20}});
        {
            f[20] = heading;
            const uint32_t matrix = self + 0x50;
            const uint32_t model = as<Helicopter>(self)->model;
            f[12] = as<HierCsPool>(model)->yaw;
            call.leave(v0, model);
            call.leave(a0, matrix);
        }
        if (call.callGuest(8, kRotMatrixH, kMatrixSet))
            return;
        [[fallthrough]];
    case kMatrixSet:
        {
            const uint32_t model2 = as<Helicopter>(self)->model;
            const uint32_t angle = call.sp();
            {
                const uint32_t yaw = as<HierCsPool>(model2)->yaw;
                const uint32_t turnAngle = bozo::fsub(ctx, f[20], yaw);
                as<HelicopterUpdateRotFrame>(call.sp())->turn = turnAngle;
                f[0] = yaw;
                f[20] = turnAngle;
            }
            call.leave(v0, model2);
            call.leave(a0, angle);
        }
        if (call.callGuest(8, kBoundAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
    {
        // The target roll: (limit, roll, rate) for the side the turn goes, by speed; f13 the roll (0 when level).
        heliSpeed = as<Helicopter>(self)->speed;
        f[0] = k(kSlowSpeed);
        bozo::fcompare(ctx, bozo::ps2f::lt(heliSpeed, f[0]));
        const bool slow = bozo::fcond(ctx);
        turn = as<HelicopterUpdateRotFrame>(call.sp())->turn;
        f[1] = turn;
        f[13] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn));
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
        heliModel = as<Helicopter>(self)->model;
        if (bozo::fcond(ctx))
        {
            f[13] = k(roll);
            f[14] = k(rate);
        }
        else
            f[14] = k(kLevelRate);
        f[12] = as<HierCsPool>(heliModel)->roll;
        f[15] = k(kEaseMin);
        if (call.callGuest(8, kSmoothEase, kEased))
            return;
    }
        [[fallthrough]];
    case kEased:
    {
        const uint32_t object = as<Helicopter>(self)->model;
        // type: object HierCsPool
        as<HierCsPool>(object)->roll = easedRoll;
        if (call.callGuest(8, kRotMatrixRPH, kRotated, {argIn(a1, object + 0x60), argIn(a0, object + 0x20)}))
            return;
    }
        [[fallthrough]];
    case kRotated:
        call.close64(0, {{ra, 0x20}, {s0, 0x10}});
        f[20] = as<HelicopterUpdateRotFrame>(call.sp())->savedF20;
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
    uint64_t helicopter2;
    uint32_t drawMe;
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
    const RegVar notLevel20{call, v0}; // v0, role 11
    const RegVar cycleSlot{call, v1}; // v1, role 7
    const RegVar heliOwner{call, s0}; // s0, role 1
    uint32_t helicopter2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto cs = [&] { return call.read<uint32_t>(as<Helicopter>(self - 0xe8)->cablePickupRecord + 8); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}});
        {
            const uint32_t offsetVector = kOffset;
            const uint64_t cableArg = call.reg64(a0);
            self = static_cast<uint32_t>(cableArg);
            call.leave(v0, 0x4e0000);
            call.leave(v1, offsetVector);
            call.leave64(s1, cableArg);
        }
        call.open64(0, {{ra, 0x30}});
        {
            const uint64_t offset2 = call.read<uint64_t>(kOffset);
            const uint64_t offsetHigh = call.read<uint64_t>(kOffset + 8);
            as<CableUpdateFrame>(call.sp())->offset = offset2;
            as<CableUpdateFrame>(call.sp())->offsetHigh = offsetHigh;
            const uint32_t pickupSlot = as<Helicopter>(self - 0xe8)->cablePickupRecord;
            // type: pickupSlot PickupSlot
            const uint32_t cs2 = as<PickupSlot>(pickupSlot)->cs;
            drawMe = as<HierCsPool>(cs2)->drawMe;
            helicopter2 = call.reg64(a1);
            call.leave(v0, pickupSlot);
            call.leave(v1, cs2);
            call.leave(a0, drawMe);
            call.leave64(a2, offsetHigh);
            heliOwner.setFull(helicopter2);
            helicopter2Saved = heliOwner;
        }
        if (wide(drawMe) == 0)
        {
            call.leave(v0, 2);
            as<Helicopter>(static_cast<uint32_t>(helicopter2))->state = 2;
            call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
            return;
        }
        if (call.callGuest(8, kMulTransVec, kTransformed, {argIn(a0, as<Helicopter>(helicopter2Saved)->model + 0x20), argIn(a1, call.sp()), argIn(a2, call.sp())}))
            return;
    }
        [[fallthrough]];
    case kTransformed:
        {
            const uint32_t pickupSlot2 = as<Helicopter>(self - 0xe8)->cablePickupRecord;
            // type: pickupSlot2 PickupSlot
            const uint32_t rhs = call.sp();
            const uint32_t modelPlus16 = as<Helicopter>(helicopter2Saved)->model + 0x10;
            const uint32_t csPlus16 = as<PickupSlot>(pickupSlot2)->cs + 0x10;
            call.leave(v0, pickupSlot2);
            call.leave(a0, csPlus16);
            call.leave(a1, modelPlus16);
            call.leave(a2, rhs);
        }
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(v0, as<Helicopter>(self - 0xe8)->cablePickupRecord);
        call.leave(a0, cs());
        if (call.callGuest(8, kReparent, kReparented))
            return;
        [[fallthrough]];
    case kReparented:
    {
        const uint32_t heli = helicopter2Saved;
        const int32_t frames = std::bit_cast<int32_t>(as<Helicopter>(heli)->attackTimer);
        call.leave(v1, frames < 301 ? 1 : 0);
        call.leave(v0, frames + 1);
        as<Helicopter>(heli)->attackTimer = frames + 1;
        if (frames < 301)
            break;
        as<Helicopter>(heli)->attackTimer = 0;
        call.leave(a0, 3);
        call.leave(a3, 0x1b0000);
        call.leave(a2, 0x19be40);
        call.leave(t0, sym::PICKUP_CYCLE);
        const uint32_t cycle = as<Helicopter>(self - 0xe8)->cableCycleIndex + 1;
        call.leave(v0, cycle);
        call.leave(t1, 8);
        bozo::div(ctx->hi, ctx->lo, cycle, 3); // a constant divisor: the original's division trap never fires
        as<Helicopter>(self - 0xe8)->cableCycleIndex = cycle;
        const uint32_t game = sdata->game;
        call.leave(a1, as<Helicopter>(self - 0xe8)->cablePickupNumber);
        call.leave(a3, game + 0x1b0000);
        call.leave(a0, game + 0x19be40);
        notLevel20 = fieldAt<&TheGame::level>(game + 0x1b3db0) ^ 0x14;
        cycleSlot = sym::PICKUP_CYCLE + (static_cast<uint32_t>(ctx->hi) << 2);
        call.leave(a2, element<&GameBss::PICKUP_CYCLE>(cycleSlot));
        if (notLevel20.full() == 0)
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
// +0xac, previous +0xb0). A point (+0x10 the link count, +0x14 the links): none: Regen; one: that link; two: the link
// that isn't the previous point; more: a random link (mathfRand(0, count - 1)), the next one if it is the previous
// point. Then the heading vector +0x40 = normalized (next point - previous point) (mathfSubVector, mathfNormalize),
// its length at +0x4c. s0 the current point then this +0x40, s1 this.
TMB_ROUTINE(0x138fa0, "GetNextAttractPt__10Helicopter", calls, none)
{
    uint32_t currentPoint2;
    uint32_t points3;
    uint32_t neighbours3;
    uint32_t neighbours4;
    uint32_t currentPoint3;
    uint32_t previousPoint2;
    uint32_t pointPlus20;
    uint32_t neighbours;
    uint32_t previousPoint;
    uint64_t linkIndex;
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
    const RegVar pointOffset{call, v0}; // v0, role 2
    const RegVar neighbourPoint{call, v0}; // v0, role 6,9
    const RegVar curPointOffset{call, v1}; // v1, role 6
    const RegVar prevPointOffset{call, v1}; // v1, role 7
    const RegVar nextLink{call, a1}; // a1, role 5
    const RegVar linkOff{call, a2}; // a2, role 4
    const RegVar pickedPoint{call, s0}; // s0, role 1
    const RegVar headingAt{call, s0}; // s0, role 2
    const RegVar thisHeli{call, s1}; // s1, role 1
    uint32_t helicopter = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto pick = [&](uint32_t next) { as<Helicopter>(helicopter)->currentPoint = next; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}});
        {
            const uint64_t heliArg = call.reg64(a0);
            helicopter = static_cast<uint32_t>(heliArg);
            call.leave(v0, 0x30);
            thisHeli.setFull(heliArg);
        }
        call.open64(0, {{ra, 0x20}});
        const uint32_t self = helicopter;
        currentPoint2 = as<Helicopter>(self)->currentPoint;
        call.leave(a0, currentPoint2);
        points3 = as<Helicopter>(self)->points;
        call.leave(a3, points3);
        pointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentPoint2, 0x30));
        pickedPoint = points3 + pointOffset;
        const uint32_t point = pickedPoint;
        // type: point HeliPoint
        const int32_t links = std::bit_cast<int32_t>(as<HeliPoint>(point)->neighbourCount);
        call.leave(a1, links);
        call.leave(v0, 1);
        if (links == 0)
        {
            if (call.callGuest(8, kRegen, kRegened, {argIn64(a0, thisHeli.full())}))
                return;
            call.leave(a3, as<Helicopter>(self)->points);
            break;
        }
        call.leave(v0, 2);
        if (links == 1)
        {
            as<Helicopter>(self)->previousPoint = call.reg(a0);
            neighbours3 = as<HeliPoint>(point)->neighbours[0];
            neighbourPoint = neighbours3;
            pick(neighbourPoint);
            break;
        }
        if (links == 2)
        {
            const uint32_t previous = as<Helicopter>(self)->previousPoint;
            call.leave(v1, previous);
            neighbours4 = as<HeliPoint>(point)->neighbours[0];
            call.leave(v0, neighbours4);
            as<Helicopter>(self)->previousPoint = call.reg(a0);
            if (previous == neighbours4)
                call.leave(v0, as<HeliPoint>(point)->neighbours[1]);
            else
                neighbourPoint = as<HeliPoint>(point)->neighbours[0];
            pick(neighbourPoint);
            break;
        }
        if (call.callGuest(8, kRand, kRolled, {argIn(a1, links - 1), argIn(a0, 0)}))
            return;
    }
        [[fallthrough]];
    case kRolled:
    {
        const uint32_t self = helicopter;
        const uint32_t point = pickedPoint;
        {
            // type: point HeliPoint
            linkIndex = call.reg64(v0);
            pointPlus20 = point + 0x14;
            // type: pointPlus20 HeliPoint 0x14
            const uint32_t linkOffset = static_cast<uint32_t>(linkIndex) << 2;
            previousPoint = as<Helicopter>(self)->previousPoint;
            const uint32_t linkAt = pointPlus20 + linkOffset;
            neighbours = element<&HeliPoint::neighbours>(linkAt);
            call.leave(v0, previousPoint);
            call.leave(v1, linkAt);
            call.leave(a0, neighbours);
            call.leave64(a1, linkIndex);
            call.leave(a2, linkOffset);
            call.leave(a3, pointPlus20);
        }
        if (wide(neighbours) == wide(previousPoint))
        {
            // the previous point: the next link, wrapping.
            const int64_t count = static_cast<int32_t>(as<HeliPoint>(point)->neighbourCount);
            nextLink = static_cast<uint32_t>(linkIndex) + 1;
            const bool inside = static_cast<int64_t>(nextLink.full()) < count;
            call.leave(v0, inside ? 1 : 0);
            if (!inside)
                call.leave(a1, 0);
            linkOff = call.reg(a1) << 2;
        }
        {
            const uint32_t currentPoint = as<Helicopter>(self)->currentPoint;
            const uint32_t linkAt2 = pointPlus20 + linkOff;
            const uint32_t points2 = as<Helicopter>(self)->points;
            as<Helicopter>(self)->previousPoint = currentPoint;
            const uint32_t neighbours2 = element<&HeliPoint::neighbours>(linkAt2);
            call.leave(v0, currentPoint);
            call.leave(v1, neighbours2);
            call.leave(a0, linkAt2);
            call.leave(a3, points2);
        }
        pick(call.reg(v1));
        break;
    }
    case kRegened:
        call.leave(a3, as<Helicopter>(helicopter)->points);
        break;
    case kSubtracted:
        goto subtracted;
    case kNormalized:
        goto normalized;
    default:
        return;
    }
    {
        const uint32_t self = helicopter;
        const uint32_t points = call.reg(a3);
        currentPoint3 = as<Helicopter>(self)->currentPoint;
        call.leave(a1, currentPoint3);
        call.leave(v0, 0x30);
        previousPoint2 = as<Helicopter>(self)->previousPoint;
        call.leave(a2, previousPoint2);
        headingAt = self + 0x40;
        curPointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentPoint3, 0x30));
        call.move(a0, s0);
        call.leave(a1, curPointOffset + points);
        prevPointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, previousPoint2, 0x30));
        if (call.callGuest(8, kSubVector, kSubtracted, {argIn(a2, prevPointOffset + points)}))
            return;
    }
subtracted:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kNormalize, kNormalized))
        return;
normalized:
    as<Helicopter>(helicopter)->segmentLength = ctx->fu[0];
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
    uint32_t positionZ;
    uint32_t yaw;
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
    const RegVar thisHeli{call, s0}; // s0, role 1
    uint32_t helicopter = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &easedSpeed = f[0]; // f0, role 4
    uint32_t &zeroSpeed = f[20]; // f20
    const auto k = [&](int16_t offset) { return call.read<uint32_t>(call.gpRelative(offset)); };
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s0, 0x10}});
        f[21] = as<HelicopterUpdateDeathFrame>(call.sp())->savedF21;
        f[20] = as<HelicopterUpdateDeathFrame>(call.sp())->savedF20;
        call.close64(0x40, {});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        thisHeli.setFull(call.reg64(a0));
        helicopter = thisHeli;
        as<HelicopterUpdateDeathFrame>(call.sp())->savedF21 = f[21];
        as<HelicopterUpdateDeathFrame>(call.sp())->savedF20 = f[20];
        const uint32_t self = helicopter;
        const int32_t timer = std::bit_cast<int32_t>(as<Helicopter>(self)->deathTimer) + 1;
        call.leave(v0, timer);
        call.leave(v1, timer < 120 ? 1 : 0);
        as<Helicopter>(self)->deathTimer = std::bit_cast<uint32_t>(static_cast<int32_t>(timer));
        if (timer >= 120)
        {
            if (call.callGuest(8, kRegen, kRegened, {argIn64(a0, thisHeli.full())}))
                return;
            return finish();
        }
        const uint32_t object = as<Helicopter>(self)->model;
        // type: object HierCsPool
        call.leave(v0, object);
        f[2] = k(kSpin);
        positionZ = as<HierCsPool>(object)->positionZ;
        call.leave(a1, object + 0x60);
        yaw = as<HierCsPool>(object)->yaw;
        call.leave(a0, object + 0x20);
        call.leave(at, 0x3e800000u); // 0.25
        {
            const uint32_t newYaw = bozo::fadd(ctx, yaw, f[2]);
            const uint32_t newZ = bozo::fsub(ctx, positionZ, 0x3e800000u);
            as<HierCsPool>(object)->yaw = newYaw;
            as<HierCsPool>(object)->positionZ = newZ;
            f[0] = newYaw;
            f[1] = newZ;
            f[21] = 0x3e800000u;
        }
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
    }
        [[fallthrough]];
    case kRotated:
        call.write<uint32_t>(helicopter + 0x30, 0);
        f[12] = as<Helicopter>(helicopter)->speed;
        zeroSpeed = call.read<uint32_t>(helicopter + 0x30);
        f[14] = k(kEaseRate);
        f[15] = k(kEaseMin);
        f[13] = zeroSpeed;
        if (call.callGuest(8, kSmoothEase, kEased))
            return;
        [[fallthrough]];
    case kEased:
        as<Helicopter>(helicopter)->climbRate = zeroSpeed;
        call.leave(a0, helicopter + 0x50);
        as<Helicopter>(helicopter)->speed = easedSpeed;
        if (call.callGuest(8, kMulTransVec, kTransformed, {argIn(a1, helicopter + 0x30), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kTransformed:
        call.leave(a0, as<Helicopter>(helicopter)->model + 0x10);
        call.leave(a2, call.sp());
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kMoved))
            return;
        [[fallthrough]];
    case kMoved:
    {
        const uint32_t timer = as<Helicopter>(helicopter)->deathTimer;
        call.leave(v1, timer);
        call.leave(v0, 0x3c);
        if (timer != 60)
            return finish();
        const uint32_t object = as<Helicopter>(helicopter)->model;
        f[12] = zeroSpeed;
        call.leave(a0, sdata->game);
        f[13] = f[21];
        call.leave(a3, object + 0x60);
        call.leave(a1, as<Helicopter>(helicopter)->debrisNode);
        f[14] = k(kDebrisA);
        call.leave(a2, object + 0x10);
        f[15] = k(kDebrisB);
        if (call.callGuest(8, kBlowDebris, kBlown, {argIn(t0, 0), argIn(t1, 0x168)}))
            return;
    }
        [[fallthrough]];
    case kBlown:
        {
            const uint32_t hierCsPool = as<Helicopter>(helicopter)->model;
            const uint32_t heliSoundAt = helicopter + 0xf4;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->drawMe = 0;
            call.leave(v0, hierCsPool);
            call.leave(a0, heliSoundAt);
        }
        if (call.callGuest(8, kEndSound, kSilenced))
            return;
        [[fallthrough]];
    case kSilenced:
        if (call.callGuest(8, kPlaySound, kSounded, {argIn(a0, as<Helicopter>(helicopter)->model + 0x10), argIn(a1, 0), argIn(a2, 0x41), argIn(a3, 0xfa), argIn(t0, 0x578)}))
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

// void Helicopter::Regen(void): out of lives (signed byte +0xd0 <= 0): inactive (+4 = 0, the object's +0xc = 0). Else
// back alive: +7, +6 cleared, +4 = 1, health (+8) 3, previous point (+0xb0) -1, +0xc/+0x10/+0x14 zeroed; the current
// point (+0xac) the next start point (byte table +0xd4, index currentStartPt, wrapping at the lives count); the
// object placed at that point (0x30-byte points at +0xb4, mathfCopyVector) 500 higher (+0x18); GetNextAttractPt; the
// velocity (+0x30), the object's rotation (+0x60) and +0x20 zeroed (mathfSetFVector); the object's matrix (+0x20) and
// the helicopter's (+0x50) rebuilt (mathfRotMatrixRPH); the object active (+0xc = 1) and, if the byte +5 is 2, the
// cable's cs (+0xe8 -> +8) too. s0 this, s1 1, f20 0.
TMB_ROUTINE(0x139390, "Regen__10Helicopter", calls, none)
{
    uint32_t lives2;
    uint32_t model2;
    uint32_t currentPoint;
    uint32_t kind;
    uint32_t lives;
    uint32_t nextStart;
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
    const RegVar enabled{call, s1}; // s1, role 1
    const RegVar pointOffset{call, a1}; // a1, role 4
    const RegVar thisHeli{call, s0}; // s0, role 1
    uint32_t helicopter = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &zeroX = f[12]; // f12
    const auto zeroes = [&](uint32_t vector, uint32_t site) {
        call.leave(a0, vector);
        zeroX = f[20];
        f[13] = zeroX;
        f[14] = zeroX;
        return call.callGuest(8, kSetFVector, site);
    };
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[20] = as<HelicopterRegenFrame>(call.sp())->savedF20;
        call.close64(0x40, {});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s0, 0}, {ra, 0x20}});
        thisHeli.setFull(call.reg64(a0));
        helicopter = thisHeli;
        call.open64(0, {{s1, 0x10}});
        as<HelicopterRegenFrame>(call.sp())->savedF20 = f[20];
        const uint32_t self = helicopter;
        lives2 = static_cast<int8_t>(as<Helicopter>(self)->lives);
        call.leave(v0, lives2);
        enabled = 1;
        if (static_cast<int64_t>(wide(lives2)) <= 0)
        {
            model2 = as<Helicopter>(self)->model;
            call.leave(v0, model2);
            as<Helicopter>(self)->active = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
            as<HierCsPool>(model2)->drawMe = 0;
            return finish();
        }
        {
            as<Helicopter>(self)->dying = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
            as<Helicopter>(self)->active = std::bit_cast<int8_t>(static_cast<uint8_t>(1));
            as<Helicopter>(self)->state = 0;
            const uint32_t table = as<Helicopter>(self)->startPoints;
            const uint32_t start = sdata->currentStartPt;
            as<Helicopter>(self)->health = 3;
            as<Helicopter>(self)->previousPoint = 0xffffffffu;
            const uint32_t tablePlusStart = table + start;
            as<Helicopter>(self)->deathTimer = 0;
            nextStart = start + 1;
            as<Helicopter>(self)->attackCooldown = 0;
            as<Helicopter>(self)->attackTimer = 0;
            currentPoint = call.read<uint8_t>(tablePlusStart);
            as<Helicopter>(self)->currentPoint = currentPoint;
            sdata->currentStartPt = start + 1;
            lives = static_cast<int8_t>(as<Helicopter>(self)->lives);
            call.leave(v0, lives);
            call.leave(a0, 0xffffffffu);
            call.leave(a1, 3);
            call.leave(a2, currentPoint);
        }
        const bool inside = static_cast<int64_t>(wide(nextStart)) < static_cast<int64_t>(wide(lives));
        call.leave(v1, inside ? 1 : 0);
        if (!inside)
            sdata->currentStartPt = 0;
        call.leave(a1, 0x30);
        call.leave(a0, as<Helicopter>(self)->model + 0x10);
        pointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentPoint, 0x30));
        {
            const uint32_t points = as<Helicopter>(self)->points;
            f[20] = 0;
            const uint32_t source = points + pointOffset;
            call.leave(v0, points);
            call.leave(a1, source);
        }
        if (call.callGuest(8, kCopyVector, kPlaced))
            return;
    }
        [[fallthrough]];
    case kPlaced:
    {
        const uint32_t object = as<Helicopter>(helicopter)->model;
        // type: object HierCsPool
        call.leave(v0, object);
        call.move(a0, s0);
        call.leave(at, 0x43fa0000u); // 500.0
        {
            const uint32_t positionZ = as<HierCsPool>(object)->positionZ;
            const uint32_t raisedZ = bozo::fadd(ctx, positionZ, 0x43fa0000u);
            as<HierCsPool>(object)->positionZ = raisedZ;
            f[0] = raisedZ;
            f[1] = 0x43fa0000u;
        }
        if (call.callGuest(8, kNextAttractPt, kAimed))
            return;
    }
        [[fallthrough]];
    case kAimed:
        if (zeroes(helicopter + 0x30, kStopped))
            return;
        [[fallthrough]];
    case kStopped:
        if (zeroes(as<Helicopter>(helicopter)->model + 0x60, kLevelled))
            return;
        [[fallthrough]];
    case kLevelled:
        if (zeroes(helicopter + 0x20, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t object = as<Helicopter>(helicopter)->model;
        if (call.callGuest(8, kRotMatrixRPH, kObjectRotated, {argIn(a1, object + 0x60), argIn(a0, object + 0x20)}))
            return;
    }
        [[fallthrough]];
    case kObjectRotated:
        if (call.callGuest(8, kRotMatrixRPH, kRotated, {argIn(a1, as<Helicopter>(helicopter)->model + 0x60), argIn(a0, helicopter + 0x50)}))
            return;
        [[fallthrough]];
    case kRotated:
    {
        const uint32_t self = helicopter;
        {
            const uint32_t model = as<Helicopter>(self)->model;
            as<HierCsPool>(model)->drawMe = static_cast<uint8_t>(enabled);
            kind = static_cast<int8_t>(as<Helicopter>(self)->kind);
            call.leave(v0, kind);
            call.leave(v1, model);
            call.leave(a0, 2);
        }
        if (wide(kind) == 2)
        {
            {
                const uint32_t pickupSlot = as<Helicopter>(self)->cablePickupRecord;
                // type: pickupSlot PickupSlot
                const uint32_t cs = as<PickupSlot>(pickupSlot)->cs;
                as<HierCsPool>(cs)->drawMe = static_cast<uint8_t>(enabled);
                call.leave(v0, pickupSlot);
                call.leave(v1, cs);
            }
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
    uint32_t dying;
    uint32_t vehicleIndex;
    uint32_t rand;
    uint64_t isInteractive;
    uint32_t countsLeft;
    uint32_t ammoLeft;
    uint32_t weaponAmmo2;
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
    const RegVar hitWeaponKind{call, v1}; // v1, role 7
    const RegVar vehicleOffset{call, a0}; // a0, role 7
    const RegVar damage{call, a2}; // a2, role 0
    const RegVar thisHeli{call, s0}; // s0, role 1
    const RegVar modelPosition{call, s0}; // s0, role 2
    const RegVar attackerCar{call, s0}; // s0, role 3
    const RegVar attacker{call, s1}; // s1, role 1
    const RegVar countTotal{call, s1}; // s1, role 2,3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}});
        attacker.setFull(call.reg64(a3));
        call.open64(0, {{ra, 0x30}});
        thisHeli.setFull(call.reg64(a0));
        const uint32_t self = thisHeli;
        const int32_t health = std::bit_cast<int32_t>(as<Helicopter>(self)->health) - static_cast<int32_t>(damage);
        call.leave(v0, health);
        as<Helicopter>(self)->health = std::bit_cast<uint32_t>(static_cast<int32_t>(health));
        if (health > 0)
            return finish();
        dying = static_cast<int8_t>(std::bit_cast<uint8_t>(as<Helicopter>(self)->dying));
        call.leave(v0, dying);
        call.leave(v1, 1);
        call.leave(a2, 0x14);
        if (wide(dying) == 1)
            return finish();
        const uint32_t object = as<Helicopter>(self)->model;
        as<Helicopter>(self)->deathTimer = 0;
        call.leave(a3, 0);
        call.leave(a1, object + 0x20);
        call.leave(at, 0x3f800000u); // 1.0
        f[12] = 0x3f800000u;
        f[13] = 0;
        call.leave(a0, object + 0x10);
        as<Helicopter>(self)->dying = std::bit_cast<int8_t>(static_cast<uint8_t>(1));
        if (call.callGuest(8, kCreateFx, kExploded, {argIn(t0, 0), argIn(t1, 0)}))
            return;
    }
        [[fallthrough]];
    case kExploded:
        modelPosition = as<Helicopter>(thisHeli)->model + 0x10;
        if (call.callGuest(8, kRand, kRolled, {argIn(a0, 0), argIn(a1, 0x14)}))
            return;
        [[fallthrough]];
    case kRolled:
        rand = call.reg(v0);
        if (call.callGuest(8, kPlaySound, kSounded, {argIn64(a0, modelPosition.full()), argIn(a2, rand + 3), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x578)}))
            return;
        [[fallthrough]];
    case kSounded:
    {
        const uint32_t hit = sdata->numHelisHit + 1;
        call.leave(v0, hit);
        call.leave(v1, 10);
        sdata->numHelisHit = hit;
        if (hit != 10)
            return finish();
        if (call.callGuest(8, kIsInteractive, kChecked, {argIn(a0, sdata->game), argIn64(a1, attacker.full()), argIn(a2, call.sp())}))
            return;
    }
        [[fallthrough]];
    case kChecked:
        isInteractive = call.reg64(v0);
    {
        const bool interactive = isInteractive != 0;
        const uint32_t game = sdata->game;
        call.leave(a1, game);
        if (!interactive)
            return finish();
        call.leave(v0, game + 0x150560);
        call.leave(a0, 4);
        hitWeaponKind = fieldAt<&TheGame::hitInfoWeaponKind>(game + 0x150570);
        call.close64(0, {{ra, 0x30}}); // ra reloaded here already (a delay slot)
        if (hitWeaponKind.full() != 4)
            return finish();
        vehicleIndex = as<HelicopterTakeHitFrame>(call.sp())->vehicleIndex;
        call.leave(v1, vehicleIndex);
        call.leave(v0, 0x2d00);
        countTotal = 0;
        call.leave(a2, 7);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicleIndex, 0x2d00));
        {
            const uint32_t hitVehicle = vehicleOffset + game;
            const uint32_t countsAt = hitVehicle + 0x22c8;
            call.leave(v1, countsAt);
            attackerCar = hitVehicle;
        }
    }
        [[fallthrough]];
    case kNextCount:
        // s1 = the sum of the vehicle's eight counts (+0x22c8).
        for (;;)
        {
            {
                const uint32_t weaponAmmo = as<Vehicle>(call.reg(v1) - 0x22c8)->weaponAmmo[1];
                countsLeft = call.reg(a2) - 1;
                const uint32_t nextCountAt = call.reg(v1) + 4;
                const uint32_t countSum = countTotal + weaponAmmo;
                call.leave(v0, weaponAmmo);
                call.leave(v1, nextCountAt);
                call.leave(a2, countsLeft);
                countTotal = countSum;
            }
            if (static_cast<int64_t>(wide(countsLeft)) < 0)
                break;
            if (call.checkpoint(32, kNextCount))
                return;
        }
        if (static_cast<int64_t>(countTotal.full()) > 0)
        {
            call.leave(v1, as<Vehicle>(attackerCar)->weaponAmmo[1]);
            goto message;
        }
        call.leave(v0, 3);
        call.leave(at, 0x3f800000u); // 1.0
        f[12] = 0x3f800000u;
        as<Vehicle>(attackerCar)->launcherWeapon = 3;
        if (call.callGuest(8, kStartAnimation, kAnimated, {argIn(a0, attackerCar + 0x2140), argIn64(a1, attackerCar.full()), argIn(a2, 3)}))
            return;
        [[fallthrough]];
    case kAnimated:
        call.leave(v1, as<Vehicle>(attackerCar)->weaponAmmo[1]);
    message:
    {
        const uint32_t vehicle = attackerCar;
        {
            weaponAmmo2 = as<Vehicle>(vehicle)->weaponAmmo[3];
            const uint32_t countsSpent = countTotal - call.reg(v1);
            const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
            ammoLeft = 0x1e - countsSpent;
            const uint32_t game2 = sdata->game;
            call.leave(v0, ammoLeft);
            call.leave(a0, game2);
            call.leave(a2, 0xc);
            call.leave(a3, viewIndex);
            call.leave(t1, weaponAmmo2);
            call.leave(s1, countsSpent);
        }
        const bool small = static_cast<int64_t>(wide(ammoLeft)) < 13;
        call.leave(v1, small ? 1 : 0);
        call.leave(a1, 0xa9);
        if (!small)
            call.move(v0, a2);
        {
            const uint32_t weaponAmmo3 = weaponAmmo2 + call.reg(v0);
            as<Vehicle>(vehicle)->weaponAmmo[3] = weaponAmmo3;
            call.leave(a2, 1);
            call.leave(t0, 0);
            call.leave(t1, weaponAmmo3);
        }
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
// cleared, the vector +0x30 zeroed (mathfSetFVector); helicopter i's floats: +0x9c 40, +0xa0 15i + 50, +0xa4 15i +
// 20, +0x98 60 in game modes (game +0x1b3db0) 11, 15 and 16, else 15i + 120; the slots +0x620 zeroed. Then the bytes
// +4..+6 and +7, +0xb, +0xf cleared, +0x13 cleared, the count +0x930 zeroed. s0 the helicopter, s1 the count, s2 its
// +0x30, s3 this, s4 the slot, s5 15i, s6 this +4, s7 this +7, fp 11; f20 0, f21 20, f22 50, f23 40.
TMB_ROUTINE(0x137d78, "InitHelisBefore__11Helicopters", calls, none)
{
    uint32_t stepOffsetF;
    uint32_t offsetPlus50;
    uint32_t offsetPlus20;
    uint32_t nextCount;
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
    const RegVar clearByteAt{call, v1}; // v1, role 3
    const RegVar heliCursor{call, s0}; // s0
    const RegVar loopCount{call, s1}; // s1
    const RegVar headingCursor{call, s2}; // s2
    const RegVar epSlotCursor{call, s4}; // s4
    const RegVar heightStep{call, s5}; // s5
    uint32_t heliVectorAt = headingCursor; // what s2 holds (a resume re-enters here)
    uint32_t cursor = heightStep; // what s5 holds (a resume re-enters here)
    uint32_t helicopter = heliCursor; // what s0 holds (a resume re-enters here)
    uint32_t count = loopCount; // what s1 holds (a resume re-enters here)
    uint32_t slot = epSlotCursor; // what s4 holds (a resume re-enters here)
    uint32_t selfSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &startTopSpeed = f[0]; // f0, role 5
    uint32_t &zero = f[20]; // f20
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
        {
            selfSaved = self;
            const uint32_t byte7At = self + 7;
            const uint32_t word4At = self + 4;
            const uint32_t epSlotsAt = self + 0x620;
            const uint32_t heliEndAt = self + 0x660;
            const uint32_t firstHeli = self + 0x630;
            call.leave(v0, 1);
            heliCursor = firstHeli;
            helicopter = heliCursor;
            loopCount = 2;
            count = loopCount;
            headingCursor = heliEndAt;
            heliVectorAt = headingCursor;
            call.leave(s3, self);
            epSlotCursor = epSlotsAt;
            slot = epSlotCursor;
            heightStep = 0;
            cursor = heightStep;
            call.leave(s6, word4At);
            call.leave(s7, byte7At);
            call.leave(fp, 0xb);
        }
        const uint32_t sp = call.sp();
        as<HelicoptersInitHelisBeforeFrame>(sp)->savedF23 = f[23];
        as<HelicoptersInitHelisBeforeFrame>(sp)->savedF22 = f[22];
        as<HelicoptersInitHelisBeforeFrame>(sp)->savedF21 = f[21];
        as<HelicoptersInitHelisBeforeFrame>(sp)->savedF20 = f[20];
        call.open64(0, {{ra, 0x90}});
        as<Helicopters>(self)->active = 1;
        zero = 0;
        f[23] = k40;
        f[22] = k50;
        call.leave(at, k20);
        f[21] = k20;
    }
nextHeli:
    {
        const uint32_t heli = helicopter;
        // type: heli Helicopter
        as<Helicopter>(slot - 0xc)->deathTimer = 0;
        call.leave(v0, 3);
        as<Helicopter>(heli)->health = 3;
        call.move(a0, s2);
        as<Helicopter>(heli)->dying = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        f[12] = zero;
        as<Helicopter>(heli)->deathTimer = 0;
        f[13] = zero;
        as<Helicopter>(heli)->attackCooldown = 0;
        f[14] = zero;
        as<Helicopter>(heli)->attackTimer = 0;
        as<Helicopter>(heli)->tooLow = 0;
        as<Helicopter>(heli)->model = 0;
        as<Helicopter>(heli)->lives = 0;
        as<Helicopter>(heli)->points = 0;
        if (call.callGuest(8, kSetFVector, kZeroed))
            return;
    }
zeroed:
    {
        stepOffsetF = bozo::ps2f::fromInt(cursor);
        f[2] = stepOffsetF;
        const uint32_t game = sdata->game;
        call.leave(a0, heliVectorAt - 0x660);
        call.leave(v0, game + 0x1b0000);
        const uint32_t base = call.reg(a0); // this + i * 0x100
        call.write<uint32_t>(base + 0x6cc, f[23]);
        offsetPlus50 = bozo::fadd(ctx, stepOffsetF, f[22]);
        f[1] = offsetPlus50;
        const uint32_t mode = fieldAt<&TheGame::level>(game + 0x1b3db0);
        call.leave(v1, mode);
        offsetPlus20 = bozo::fadd(ctx, stepOffsetF, f[21]);
        f[0] = offsetPlus20;
        call.write<uint32_t>(base + 0x6d0, offsetPlus50);
        call.write<uint32_t>(base + 0x6d4, offsetPlus20);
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
            startTopSpeed = bozo::fadd(ctx, stepOffsetF, f[0]);
        }
        call.write<uint32_t>(base + 0x6c8, startTopSpeed);
        heightStep = cursor + 0xf;
        cursor = heightStep;
        headingCursor = heliVectorAt + 0x100;
        heliVectorAt = headingCursor;
        epSlotCursor = slot + 4;
        slot = epSlotCursor;
        loopCount = count - 1;
        count = loopCount;
        heliCursor = helicopter + 0x100;
        helicopter = heliCursor;
        if (static_cast<int64_t>(loopCount.full()) >= 0)
        {
            if (call.checkpoint(32, kNextHeli))
                return;
            goto nextHeli;
        }
        call.move(a0, s6);
        clearByteAt.setFull(call.reg64(s7));
        loopCount = 0;
        count = loopCount;
    }
nextByte:
    // the bytes this +4 + i and this +7 + 4i cleared, i < 3.
    for (;;)
    {
        // type: a0 Helicopters 0x4
        {
            const uint32_t kindLivesAt = call.reg(a0) + count;
            element<&Helicopters::kindLives>(kindLivesAt) = 0;
            nextCount = count + 1;
            call.write<uint8_t>(clearByteAt, 0);
            loopCount = nextCount;
            count = loopCount;
        }
        const bool more = static_cast<int64_t>(wide(nextCount)) < 3;
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, clearByteAt + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNextByte))
            return;
    }
    const uint32_t self = selfSaved;
    // type: self TheGame 0x1a9c20
    fieldAt<&Helicopters::pointCount>(self + 0x13) = 0;
    fieldAt<&Helicopters::count>(self + 0x930) = 0;
    call.close64(0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                     {s1, 0x10}, {s0, 0}});
    const uint32_t sp = call.sp();
    f[23] = as<HelicoptersInitHelisBeforeFrame>(sp)->savedF23;
    f[22] = as<HelicoptersInitHelisBeforeFrame>(sp)->savedF22;
    f[21] = as<HelicoptersInitHelisBeforeFrame>(sp)->savedF21;
    f[20] = as<HelicoptersInitHelisBeforeFrame>(sp)->savedF20;
    call.close64(0xc0, {});
}
TMB_RESUMES(0x137d78, 0x137e00u, 0x137e40u, 0x137ed8u);
TMB_WAITS(0x137d78);

// void Helicopters::InitHelisAfter(void): for each helicopter i < count (+0x930; 0x100 bytes from +0x630) without an
// object (+0xa8): a cs made (csCreate; none: return at once) and listed (hierCsAddToCsList), its node the slot +0x620
// + i * 4, active (+0xc, +0xd = 1), added as interactive type 4 (Interactives::Add(interactives, 4, heli, &position))
// with the id (& 0x7ff) put in the node word's bits 7-17, a fodder lock (TheGame::RegisterFodderLock); node type
// 0x271f (word >> 18): the byte +5 = 2 and a cable (Cable::Init(+0xe8, heli)), else +5 = 0; +6 = 0; the points +0xb4
// = this +0x20, the start points +0xd4 = this + 7 + 4 * (+5), lives (+0xd0) this's byte +4 + (+5); Regen,
// HelicopterSound::initHelicopterSound(+0xf4). Then PICKUP_CYCLE = {0, 6, 8}. s0 the slot, s1 the helicopter, s2
// this, s3 i, s4 the helicopter again, s5 1.
TMB_ROUTINE(0x137f40, "InitHelisAfter__11Helicopters", calls, none)
{
    uint32_t count;
    uint32_t model3;
    uint32_t nodeWord;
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
    const RegVar enabled{call, s5}; // s5, role 1
    const RegVar createdModel{call, v0}; // v0, role 2
    const RegVar interactiveId{call, v0}; // v0, role 5
    const RegVar epSlotCursor{call, s0}; // s0, role 1
    const RegVar heliSet{call, s2}; // s2, role 1
    const RegVar heliEntry{call, s4}; // s4, role 1,2
    const RegVar heliCursor{call, s1}; // s1
    const RegVar heliIndex{call, s3}; // s3
    uint32_t index = heliIndex; // what s3 holds (a resume re-enters here)
    uint32_t slot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t helicopter = heliCursor; // what s1 holds (a resume re-enters here)
    uint32_t helicopters = call.reg(s2); // what s2 holds (a resume re-enters here)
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
        heliIndex = 0;
        index = heliIndex;
        call.open64(0, {{s1, 0x10}});
        heliSet.setFull(call.reg64(a0));
        helicopters = heliSet;
        call.open64(0, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s0, 0}});
        count = fieldAt<&Helicopters::count>(helicopters + 0x930);
        call.leave(v1, count);
        heliCursor = helicopters + 0x630;
        helicopter = heliCursor;
        if (static_cast<int64_t>(wide(count)) <= 0)
            goto pickups;
        enabled = 1;
        heliEntry.setFull(call.reg64(s1));
    }
nextHeli:
    model3 = as<Helicopter>(helicopter)->model;
    call.leave(v0, model3);
    if (wide(model3) != 0)
    {
        heliIndex = index + 1;
        index = heliIndex;
        goto step;
    }
    if (call.callGuest(8, kCsCreate, kCreated))
        return;
created:
    as<Helicopter>(helicopter)->model = createdModel;
    if (createdModel.full() == 0)
        return finish();
    if (call.callGuest(8, kAddToCsList, kListed, {argIn64(a0, createdModel.full())}))
        return;
listed:
    {
        const uint32_t heli = helicopter;
        {
            const uint32_t slotOffset = index << 2;
            const uint32_t epSlotAt = helicopters + 0x620 + slotOffset;
            const uint32_t model = as<Helicopter>(heli)->model;
            const uint32_t epNode2 = call.read<uint32_t>(epSlotAt);
            const uint64_t interactive = heliEntry.full();
            as<HierCsPool>(model)->drawMe = static_cast<uint8_t>(enabled);
            as<HierCsPool>(model)->epNode = epNode2;
            const uint32_t model2 = as<Helicopter>(heli)->model;
            as<HierCsPool>(model2)->collideMe = static_cast<uint8_t>(enabled);
            const uint32_t modelPlus162 = as<Helicopter>(heli)->model + 0x10;
            const uint32_t interactives = sdata->interactives;
            call.leave(v0, model2);
            call.leave(v1, epNode2);
            call.leave(a0, interactives);
            call.leave(a1, 4);
            call.leave64(a2, interactive);
            call.leave(a3, modelPlus162);
            epSlotCursor = epSlotAt;
            slot = epSlotCursor;
        }
        if (call.callGuest(8, kAddInteractive, kAdded))
            return;
    }
added:
    {
        {
            const uint32_t object = as<Helicopter>(helicopter)->model;
            // type: object HierCsPool
            const uint64_t idClearMask = 0xfffffffffffc007full;
            const uint32_t csIdBits = (interactiveId & 0x7ff) << 7;
            const uint32_t epNode = as<HierCsPool>(object)->epNode;
            const uint32_t game = sdata->game;
            const uint32_t taggedWord = (as<hierhead>(epNode)->word & 0xfffc007fu) | csIdBits;
            as<hierhead>(epNode)->word = taggedWord;
            const uint32_t modelPlus16 = as<Helicopter>(helicopter)->model + 0x10;
            call.leave(v0, csIdBits);
            call.leave(v1, taggedWord);
            call.leave(a0, game);
            call.leave(a1, modelPlus16);
            call.leave(a2, epNode);
        }
        if (call.callGuest(8, kFodderLock, kLocked))
            return;
    }
locked:
    {
        const uint32_t heli = helicopter;
        {
            const uint32_t hierhead2 = call.read<uint32_t>(slot);
            nodeWord = as<hierhead>(hierhead2)->word;
            call.leave(a0, 0x271e);
        }
        const uint32_t type = nodeWord >> 18;
        call.leave(v1, type);
        call.leave(v0, 0x271f);
        if (type != 0x271e)
        {
            call.leave(v0, 2);
            if (type == 0x271f)
            {
                as<Helicopter>(heli)->state = 0;
                as<Helicopter>(heli)->kind = 2;
                if (call.callGuest(8, kCableInit, kCabled, {argIn(a0, heli + 0xe8), argIn64(a1, heliCursor.full())}))
                    return;
                goto cabled;
            }
        }
        as<Helicopter>(heli)->kind = 0;
        as<Helicopter>(heli)->state = 0;
    }
cabled:
    {
        {
            const uint32_t heli = helicopter;
            const uint32_t self = helicopters;
            const uint32_t kind = static_cast<uint32_t>(static_cast<int8_t>(as<Helicopter>(heli)->kind));
            const uint32_t pointsAt = self + offsetof(Helicopters, points[0]);
            as<Helicopter>(heli)->points = self + 0x20;
            const uint64_t heliSaved = heliCursor.full();
            const uint32_t kindOffset = kind << 2;
            const uint32_t kindAt = self + kind;
            const uint32_t startPointsOffset = kindOffset + 7;
            const uint32_t lives = call.read<uint8_t>(kindAt + 4);
            const uint32_t startPoints = self + startPointsOffset;
            as<Helicopter>(heli)->startPoints = startPoints;
            as<Helicopter>(heli)->lives = static_cast<uint8_t>(lives);
            call.leave(v0, startPoints);
            call.leave(v1, kindAt);
            call.leave64(a0, heliSaved);
            call.leave(a1, lives);
        }
        if (call.callGuest(8, kRegen, kRegened))
            return;
    }
regened:
    if (call.callGuest(8, kInitSound, kSounded, {argIn(a0, helicopter + 0xf4)}))
        return;
sounded:
    call.leave(v1, fieldAt<&Helicopters::count>(helicopters + 0x930));
    heliIndex = index + 1;
    index = heliIndex;
step:
    {
        heliEntry = heliEntry + 0x100;
        const bool more = static_cast<int64_t>(heliIndex.full()) < static_cast<int64_t>(call.reg64(v1));
        call.leave(v0, more ? 1 : 0);
        heliCursor = helicopter + 0x100;
        helicopter = heliCursor;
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
    element<&GameBss::PICKUP_CYCLE>(sym::PICKUP_CYCLE + 0x8) = 8;
    element<&GameBss::PICKUP_CYCLE>(sym::PICKUP_CYCLE) = 0;
    element<&GameBss::PICKUP_CYCLE>(sym::PICKUP_CYCLE + 0x4) = 6;
    finish();
}
TMB_RESUMES(0x137f40, 0x137f80u, 0x137f94u, 0x137fa4u, 0x137fe0u, 0x138018u, 0x138058u, 0x138088u, 0x138090u);
TMB_WAITS(0x137f40);
// void Helicopter::Update(void): one frame of the helicopter. Fields: +5 its kind (signed byte), +6 its state, +0x14
// a count, +0x18 a flag, +0x34 the speed, +0x94 the turn rate, +0x98 the top speed, +0xa8 the model (+0x10 the
// position, +0x60 pitch/roll, +0x68 the yaw), +0xac the point index into +0xb4 (0x30-byte points), +0xdc the target
// vehicle, +0xe8 a part, +0xf4 the sound. The frame scale f21 is 60 / timerGetUpdateRate(); a kind 0 one first finds
// its target (getClosestPlayer), then figureOutState. State 0 (following its points): getHeading toward the point,
// the turn rate eased (smoothEasyInTC to 0.03 by 0.008) and the yaw (smoothEasyInAngleTC), updateRot, updateTrans;
// within 50 of the point (mathfManhatDist2D) getNextAttractPt and a turn rate 0.0001, else within 250 or beyond, by
// the yaw error (over 30 degrees) and +0x18, the pitch +0x60 eased to -5, 10 or -17.5 degrees and the speed to 1.222
// or the top speed * 0.0244; a small error also eases the position's x/y toward +0xc0/+0xc4. State 1 (attacking):
// +0x14 counts up and past 300 resets (+0x10 = 1, +0x94 = 0.0001); it faces the target (mathfRotationFromPointToPoint
// to the target's +0x1d0, the pitch at least -30 degrees): an error under 90 degrees or a speed under 0.367 turns it
// (turn rate, yaw, pitch eased, updateRot), else only the pitch eases to 5 degrees (mathfRotMatrixRPH); the speed
// drops by 0.015 * scale (at least 0.05), updateTrans. State 2 (leaving): updateTrans, and above 1200 (+0x18 of the
// model) regen. A kind 2 one updates its part (0x137c58(+0xe8, this)); last updateHelicopterSound(+0xf4, the
// position, 0, 0). s0 this, s1 the point, f20 the heading (later 0.005 / 0.0001), f21 the frame scale (later 0.0001).
TMB_ROUTINE(0x1382a0, "Update__10Helicopter", calls, none)
{
    uint32_t headingError2;
    uint32_t headingError3;
    uint32_t rad30;
    uint32_t rad302;
    uint32_t rad303;
    uint32_t c0_0052;
    uint32_t c0_001;
    uint32_t turnRate;
    uint32_t facingPitch;
    uint32_t facingPitch2;
    uint32_t headingError4;
    uint32_t halfPi;
    uint32_t headingError5;
    uint32_t speed3;
    uint32_t c0_366667;
    uint32_t c0_0001;
    uint32_t turnRate2;
    uint32_t c0_05;
    uint64_t kind;
    uint64_t lo;
    uint32_t currentPoint;
    uint32_t points;
    uint64_t state;
    uint32_t model9;
    uint32_t tooLow2;
    uint32_t model10;
    uint32_t tooLow3;
    uint32_t model11;
    uint32_t model12;
    uint32_t model13;
    uint32_t model14;
    uint32_t model15;
    uint32_t model16;
    uint32_t model17;
    uint32_t model18;
    uint32_t tooLow;
    uint32_t attackPending;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdatePart = 0x137c58, kFigureOutState = 0x1387a8, kUpdateRot = 0x138828, kUpdateTrans = 0x138980, kGetClosestPlayer = 0x138eb8, kGetNextAttractPt = 0x138fa0, kRegen = 0x139390, kGetHeading = 0x1394f8, kUpdateHelicopterSound = 0x178848, kBoundFAngle = 0x1bffc8, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist2D = 0x1dbbf0, kMathfRotationFromPointToPoint = 0x1dbd58, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kTimerGetUpdateRate = 0x1f6a40, kRated = 0x1382c0, kTargeted = 0x1382f4, kStated = 0x1382fc, kHeading = 0x13835c, kHeadingBounded = 0x138378, kTurnRateEased = 0x138398, kYawEased = 0x1383b4, kRotated = 0x1383c8, kMoved = 0x1383d0, kPointDistance = 0x1383e0, kNextPoint = 0x138408, kPitchEasedNear = 0x138478, kPitchEasedFar = 0x1384d0, kPitchEasedTurning = 0x138508, kPitchEasedCruise = 0x138528, kSpeedEased = 0x138550, kXEased = 0x13858c, kYEased = 0x1385a8, kFacing = 0x1385f0, kErrorBounded = 0x138624, kAttackTurnRateEased = 0x138670, kAttackYawEased = 0x13868c, kAttackPitchEased = 0x1386a8, kAttackRotated = 0x1386bc, kAttackPitchOnly = 0x1386dc, kAttackMatrix = 0x1386f0, kAttackMoved = 0x138720, kLeaveMoved = 0x138730, kRegenerated = 0x138758, kPartUpdated = 0x138774, kSounded = 0x13878c
    };
    const RegVar updateRate{call, v0}; // v0, role 1
    const RegVar pointOffset{call, v0}; // v0, role 6
    const RegVar heliModel{call, v0}; // v0, role 21,25,27,28,30,50
    const RegVar modelAt{call, a1}; // a1, role 5,34
    const RegVar heliState{call, a3}; // a3, role 4
    const RegVar thisHeli{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedTurnRate = f[0]; // f0, role 8,33
    uint32_t &easedYaw = f[0]; // f0, role 9,34
    uint32_t &easedPitch = f[0]; // f0, role 17,19,20,21,35,37
    uint32_t &easedSpeed = f[0]; // f0, role 22
    uint32_t &easedX = f[0]; // f0, role 24
    uint32_t &easedY = f[0]; // f0, role 25
    uint32_t &modelHeight = f[0]; // f0, role 42
    uint32_t &distanceToPoint = f[1]; // f1, role 11
    uint32_t &turnError = f[1]; // f1, role 13,15,21
    uint32_t &targetHeading = f[20]; // f20, role 1
    uint32_t &easeEpsilon = f[20]; // f20, role 3
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRated:
        goto rated;
    case kTargeted:
        goto targeted;
    case kStated:
        goto stated;
    case kHeading:
        goto heading;
    case kHeadingBounded:
        goto headingBounded;
    case kTurnRateEased:
        goto turnRateEased;
    case kYawEased:
        goto yawEased;
    case kRotated:
        goto rotated;
    case kMoved:
        goto moved;
    case kPointDistance:
        goto pointDistance;
    case kNextPoint:
        goto nextPoint;
    case kPitchEasedNear:
        goto pitchEasedNear;
    case kPitchEasedFar:
        goto pitchEasedFar;
    case kPitchEasedTurning:
        goto pitchEasedTurning;
    case kPitchEasedCruise:
        goto pitchEasedCruise;
    case kSpeedEased:
        goto speedEased;
    case kXEased:
        goto xEased;
    case kYEased:
        goto yEased;
    case kFacing:
        goto facing;
    case kErrorBounded:
        goto errorBounded;
    case kAttackTurnRateEased:
        goto attackTurnRateEased;
    case kAttackYawEased:
        goto attackYawEased;
    case kAttackPitchEased:
        goto attackPitchEased;
    case kAttackRotated:
        goto attackRotated;
    case kAttackPitchOnly:
        goto attackPitchOnly;
    case kAttackMatrix:
        goto attackMatrix;
    case kAttackMoved:
        goto attackMoved;
    case kLeaveMoved:
        goto leaveMoved;
    case kRegenerated:
        goto regenerated;
    case kPartUpdated:
        goto partUpdated;
    case kSounded:
        goto sounded;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x20}, {ra, 0x40}, {s1, 0x30}});
    as<HelicopterUpdateFrame>(call.sp())->savedF21 = f[21];
    thisHeli.setFull(call.reg64(a0));
    self = thisHeli;
    as<HelicopterUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kTimerGetUpdateRate, kRated)) return;
rated:
    call.leave(v1, 0x3c);
    if (updateRate.full() == 0)
    {
        ctx->pc = 0x1382c8;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, 0x3cu, updateRate);
    kind = static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind));
    call.leave64(v0, kind);
    lo = ctx->lo;
    call.leave64(v1, lo);
    f[21] = static_cast<uint32_t>(lo);
    f[21] = bozo::ps2f::fromInt(f[21]);
    if (kind == 0)
    {
        if (call.callGuest(8, kGetClosestPlayer, kTargeted, {argIn64(a0, thisHeli.full())})) return;
    }
targeted:
    if (call.callGuest(8, kFigureOutState, kStated, {argIn64(a0, thisHeli.full())})) return;
stated:
    currentPoint = as<Helicopter>(self)->currentPoint;
    call.leave(v0, currentPoint);
    call.leave(a0, 0x30);
    points = as<Helicopter>(self)->points;
    call.leave(v1, points);
    call.leave(a1, 1);
    pointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentPoint, 0x30u));
    state = static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->state));
    heliState.setFull(state);
    call.leave(s1, points + pointOffset);
    if (state == 1ull)
        goto attack;
    call.leave(v0, static_cast<int64_t>(heliState.full()) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            if (heliState.full() == 0)
            {
                modelAt = as<Helicopter>(self)->model;
                goto followPoints;
            }
            call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
            goto kindCheckLoaded;
        }
    }
    if (heliState.full() == call.reg64(v0))
        goto leave;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
    goto kindCheckLoaded;
followPoints:
    call.move(a0, s0);
    call.move(a2, s1);
    f[21] = 0x38d1b717u; // 0.0001f
    if (call.callGuest(8, kGetHeading, kHeading, {argIn(a1, modelAt + 0x10)})) return;
heading:
    {
        const uint32_t model = as<Helicopter>(self)->model;
        targetHeading = f[0];
        const uint32_t angle = call.sp() + offsetof(HelicopterUpdateFrame, headingError);
        {
            const uint32_t yaw = as<HierCsPool>(model)->yaw;
            const uint32_t pathHeadingErr = bozo::fsub(ctx, yaw, targetHeading);
            as<HelicopterUpdateFrame>(call.sp())->headingError = pathHeadingErr;
            f[0] = pathHeadingErr;
        }
        call.leave(v0, model);
        if (call.callGuest(8, kBoundFAngle, kHeadingBounded, {argIn(a0, angle)})) return;
    }
headingBounded:
    headingError2 = as<HelicopterUpdateFrame>(call.sp())->headingError;
    f[15] = f[21];
    f[12] = as<Helicopter>(self)->turnRate;
    headingError3 = headingError2 & 0x7FFFFFFFu;
    f[0] = headingError3;
    f[13] = 0x3cf5c28fu; // 0.03f
    f[14] = 0x3c03126fu; // 0.008f
    as<HelicopterUpdateFrame>(call.sp())->headingError = headingError3;
    if (call.callGuest(8, kSmoothEasyInTC, kTurnRateEased)) return;
turnRateEased:
    model9 = as<Helicopter>(self)->model;
    call.leave(v0, model9);
    f[14] = easedTurnRate;
    as<Helicopter>(self)->turnRate = easedTurnRate;
    f[13] = targetHeading;
    f[15] = f[21];
    f[12] = as<HierCsPool>(model9)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kYawEased)) return;
yawEased:
    {
        const uint32_t model2 = as<Helicopter>(self)->model;
        f[12] = targetHeading;
        const uint64_t heliRot = thisHeli.full();
        as<HierCsPool>(model2)->yaw = easedYaw;
        call.leave(v0, model2);
        if (call.callGuest(8, kUpdateRot, kRotated, {argIn64(a0, heliRot)})) return;
    }
rotated:
    if (call.callGuest(8, kUpdateTrans, kMoved, {argIn64(a0, thisHeli.full())})) return;
moved:
    {
        const uint32_t model3 = as<Helicopter>(self)->model;
        const uint64_t pointPosition = call.reg64(s1);
        const uint32_t model3Plus16 = model3 + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kPointDistance, {argIn(a0, model3Plus16), argIn64(a1, pointPosition)})) return;
    }
pointDistance:
    distanceToPoint = f[0];
    call.leave(at, 0x42480000); // 50.0f
    f[0] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(distanceToPoint, 0x42480000u));
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetNextAttractPt, kNextPoint, {argIn64(a0, thisHeli.full())})) return;
    nextPoint:
        as<Helicopter>(self)->turnRate = f[21];
        goto checkError;
    }
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x437a0000u));
    turnError = as<HelicopterUpdateFrame>(call.sp())->headingError;
    if (!bozo::fcond(ctx))
        goto far;
    rad30 = 0x3f060a92u; // 0.523599f
    f[0] = rad30;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad30, turnError));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Helicopter>(self)->model);
    }
    else
    {
        tooLow2 = as<Helicopter>(self)->tooLow;
        {
            const bool c = wide(tooLow2) != 0;
            model10 = as<Helicopter>(self)->model;
            heliModel = model10;
            if (!c)
            {
                f[15] = f[21];
                f[13] = 0xbdb2b8c3u; // -0.0872665f
                f[14] = 0x3ba3d70au; // 0.005f
                f[12] = as<HierCsPool>(model10)->pitch;
                goto easePitchNear;
            }
        }
    }
    f[13] = 0x3e32b8c3u; // 0.174533f
    f[12] = as<HierCsPool>(heliModel)->pitch;
    f[14] = 0x3c75c28fu; // 0.015f
    f[15] = 0x38d1b717u; // 0.0001f
easePitchNear:
     if (call.callGuest(8, kSmoothEasyInTC, kPitchEasedNear)) return;
pitchEasedNear:
    {
        const uint32_t model4 = as<Helicopter>(self)->model;
        as<HierCsPool>(model4)->pitch = easedPitch;
        tooLow = as<Helicopter>(self)->tooLow;
        turnError = as<HelicopterUpdateFrame>(call.sp())->headingError;
        call.leave(v0, tooLow);
    }
    if (wide(tooLow) != 0)
        goto checkErrorLoaded;
    f[13] = 0x3f9c71c7u; // 1.22222f
    f[14] = 0x3ca3d70au; // 0.02f
    f[15] = 0x38d1b717u; // 0.0001f
    f[12] = as<Helicopter>(self)->speed;
    goto easeSpeed;
far:
    rad302 = 0x3f060a92u; // 0.523599f
    f[0] = rad302;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad302, turnError));
    tooLow3 = as<Helicopter>(self)->tooLow;
    call.leave(v0, tooLow3);
    if (bozo::fcond(ctx))
    {
        {
            const bool c = wide(tooLow3) != 0;
            heliModel = as<Helicopter>(self)->model;
            if (c)
                goto pitchBack;
        }
        f[15] = f[21];
        f[13] = 0xbdb2b8c3u; // -0.0872665f
        f[14] = 0x3ba3d70au; // 0.005f
        f[12] = as<HierCsPool>(heliModel)->pitch;
        if (call.callGuest(8, kSmoothEasyInTC, kPitchEasedFar)) return;
    pitchEasedFar:
        model11 = as<Helicopter>(self)->model;
        heliModel = model11;
        f[15] = f[21];
        f[13] = 0x3f9c71c7u; // 1.22222f
        as<HierCsPool>(model11)->pitch = easedPitch;
        f[14] = 0x3ca3d70au; // 0.02f
        f[12] = as<Helicopter>(self)->speed;
        goto easeSpeed;
    }
    {
        const bool c = heliModel.full() == 0;
        heliModel = as<Helicopter>(self)->model;
        if (c)
            goto cruise;
    }
pitchBack:
    f[15] = f[21];
    f[13] = 0x3db2b8c3u; // 0.0872665f
    f[14] = 0x3ba3d70au; // 0.005f
    f[12] = as<HierCsPool>(heliModel)->pitch;
    if (call.callGuest(8, kSmoothEasyInTC, kPitchEasedTurning)) return;
pitchEasedTurning:
    model12 = as<Helicopter>(self)->model;
    heliModel = model12;
    as<HierCsPool>(model12)->pitch = easedPitch;
    goto checkError;
cruise:
    f[15] = f[21];
    f[13] = 0xbe9c61abu; // -0.305433f
    f[14] = 0x3c23d70au; // 0.01f
    f[12] = as<HierCsPool>(heliModel)->pitch;
    if (call.callGuest(8, kSmoothEasyInTC, kPitchEasedCruise)) return;
pitchEasedCruise:
    model13 = as<Helicopter>(self)->model;
    call.leave(v0, model13);
    {
        const uint32_t frameScale = f[21];
        const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        as<HierCsPool>(model13)->pitch = easedPitch;
        const uint32_t c0_005 = 0x3ba3d70au; // 0.005f
        const uint32_t topSpeed = as<Helicopter>(self)->topSpeed;
        const uint32_t speed = as<Helicopter>(self)->speed;
        const uint32_t cruiseSpeed = bozo::fmul(ctx, topSpeed, mphToFrameSpeed);
        f[1] = mphToFrameSpeed;
        f[12] = speed;
        f[13] = cruiseSpeed;
        f[14] = c0_005;
        f[15] = frameScale;
    }
easeSpeed:
     if (call.callGuest(8, kSmoothEasyInTC, kSpeedEased)) return;
speedEased:
    as<Helicopter>(self)->speed = easedSpeed;
checkError:
    turnError = as<HelicopterUpdateFrame>(call.sp())->headingError;
checkErrorLoaded:
    rad303 = 0x3f060a92u; // 0.523599f
    f[0] = rad303;
    bozo::fcompare(ctx, bozo::ps2f::lt(turnError, rad303));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
        goto kindCheck;
    }
    model14 = as<Helicopter>(self)->model;
    call.leave(v0, model14);
    c0_0052 = 0x3ba3d70au; // 0.005f
    f[20] = c0_0052;
    c0_001 = 0x3a83126fu; // 0.001f
    f[21] = c0_001;
    f[12] = as<HierCsPool>(model14)->positionX;
    f[14] = c0_0052;
    f[13] = as<Helicopter>(self)->pathPointX;
    f[15] = c0_001;
    if (call.callGuest(8, kSmoothEasyInTC, kXEased)) return;
xEased:
    model15 = as<Helicopter>(self)->model;
    call.leave(v0, model15);
    f[14] = f[20];
    f[15] = f[21];
    as<HierCsPool>(model15)->positionX = easedX;
    f[12] = as<HierCsPool>(model15)->positionY;
    f[13] = as<Helicopter>(self)->pathPointY;
    if (call.callGuest(8, kSmoothEasyInTC, kYEased)) return;
yEased:
    model16 = as<Helicopter>(self)->model;
    call.leave(v0, model16);
    as<HierCsPool>(model16)->positionY = easedY;
    goto regenerated;
attack:
    {
        const uint32_t attackTimer = as<Helicopter>(self)->attackTimer;
        const uint32_t attackTimer2 = attackTimer + 1;
        attackPending = static_cast<int64_t>(wide(attackTimer2)) < 301;
        as<Helicopter>(self)->attackTimer = attackTimer2;
        call.leave(v0, attackTimer2);
        call.leave(v1, attackPending);
    }
    if (wide(attackPending) == 0)
    {
        turnRate = 0x38d1b717u; // 0.0001f
        f[0] = turnRate;
        as<Helicopter>(self)->attackCooldown = call.reg(a3);
        as<Helicopter>(self)->turnRate = turnRate;
        as<Helicopter>(self)->attackTimer = 0;
    }
    {
        const uint32_t model5 = as<Helicopter>(self)->model;
        const uint64_t angles = call.reg64(sp);
        const uint32_t targetPlayer = as<Helicopter>(self)->targetPlayer;
        const uint32_t from = model5 + 0x10;
        const uint32_t targetPosition = targetPlayer + 0x1d0;
        if (call.callGuest(8, kMathfRotationFromPointToPoint, kFacing, {argIn64(a0, angles), argIn(a1, from), argIn(a2, targetPosition)})) return;
    }
facing:
    facingPitch = 0xbf060a92u; // -0.523599f
    f[1] = facingPitch;
    facingPitch2 = as<HelicopterUpdateFrame>(call.sp())->facingPitch;
    f[0] = facingPitch2;
    bozo::fcompare(ctx, bozo::ps2f::lt(facingPitch2, facingPitch));
    if (bozo::fcond(ctx))
    {
        as<HelicopterUpdateFrame>(call.sp())->facingPitch = facingPitch;
    }
    {
        const uint32_t model6 = as<Helicopter>(self)->model;
        const uint32_t angle2 = call.sp() + offsetof(HelicopterUpdateFrame, headingError);
        {
            const uint32_t facingYaw = as<HelicopterUpdateFrame>(call.sp())->facingYaw;
            const uint32_t yaw2 = as<HierCsPool>(model6)->yaw;
            const uint32_t targetHeadingErr = bozo::fsub(ctx, yaw2, facingYaw);
            as<HelicopterUpdateFrame>(call.sp())->headingError = targetHeadingErr;
            f[0] = targetHeadingErr;
            f[1] = facingYaw;
        }
        call.leave(v0, model6);
        if (call.callGuest(8, kBoundFAngle, kErrorBounded, {argIn(a0, angle2)})) return;
    }
errorBounded:
    headingError4 = as<HelicopterUpdateFrame>(call.sp())->headingError;
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[1] = halfPi;
    headingError5 = headingError4 & 0x7FFFFFFFu;
    f[0] = headingError5;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingError5, halfPi));
    as<HelicopterUpdateFrame>(call.sp())->headingError = headingError5;
    if (!bozo::fcond(ctx))
    {
        speed3 = as<Helicopter>(self)->speed;
        f[1] = speed3;
        c0_366667 = 0x3ebbbbbcu; // 0.366667f
        f[0] = c0_366667;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed3, c0_366667));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Helicopter>(self)->model);
            goto pitchOnly;
        }
    }
    c0_0001 = 0x38d1b717u; // 0.0001f
    easeEpsilon = c0_0001;
    f[12] = as<Helicopter>(self)->turnRate;
    f[13] = 0x3ca3d70au; // 0.02f
    f[14] = 0x3b449ba6u; // 0.003f
    f[15] = c0_0001;
    if (call.callGuest(8, kSmoothEasyInTC, kAttackTurnRateEased)) return;
attackTurnRateEased:
    as<Helicopter>(self)->turnRate = easedTurnRate;
    f[14] = easedTurnRate;
    model17 = as<Helicopter>(self)->model;
    call.leave(v0, model17);
    f[15] = easeEpsilon;
    f[13] = as<HelicopterUpdateFrame>(call.sp())->facingYaw;
    f[12] = as<HierCsPool>(model17)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAttackYawEased)) return;
attackYawEased:
    model18 = as<Helicopter>(self)->model;
    call.leave(v0, model18);
    f[15] = easeEpsilon;
    f[14] = 0x3c23d70au; // 0.01f
    as<HierCsPool>(model18)->yaw = easedYaw;
    f[12] = as<HierCsPool>(model18)->pitch;
    f[13] = as<HelicopterUpdateFrame>(call.sp())->facingPitch;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAttackPitchEased)) return;
attackPitchEased:
    {
        const uint32_t model7 = as<Helicopter>(self)->model;
        const uint64_t heliRot2 = thisHeli.full();
        as<HierCsPool>(model7)->pitch = easedPitch;
        f[12] = as<HelicopterUpdateFrame>(call.sp())->facingYaw;
        call.leave(v0, model7);
        if (call.callGuest(8, kUpdateRot, kAttackRotated, {argIn64(a0, heliRot2)})) return;
    }
attackRotated:
     goto attackMatrix;
pitchOnly:
    // type: v0 HierCsPool
    turnRate2 = 0x38d1b717u; // 0.0001f
    f[15] = turnRate2;
    as<Helicopter>(self)->turnRate = turnRate2;
    f[13] = 0x3db2b8c3u; // 0.0872665f
    f[14] = 0x3c23d70au; // 0.01f
    f[12] = as<HierCsPool>(heliModel)->pitch;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAttackPitchOnly)) return;
attackPitchOnly:
    {
        const uint32_t hierCsPool = as<Helicopter>(self)->model;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->pitch = easedPitch;
        const uint32_t rotationAt = hierCsPool + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = hierCsPool + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAttackMatrix, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
attackMatrix:
    {
        const uint32_t c0_015 = 0x3c75c28fu; // 0.015f
        const uint32_t speed2 = as<Helicopter>(self)->speed;
        const uint32_t speedDrop = bozo::fmul(ctx, f[21], c0_015);
        c0_05 = 0x3d4ccccdu; // 0.05f
        const uint32_t slowedSpeed = bozo::fsub(ctx, speed2, speedDrop);
        bozo::fcompare(ctx, bozo::ps2f::lt(slowedSpeed, c0_05));
        as<Helicopter>(self)->speed = slowedSpeed;
        f[0] = speedDrop;
        f[1] = slowedSpeed;
        f[2] = c0_05;
    }
    if (bozo::fcond(ctx))
    {
        as<Helicopter>(self)->speed = c0_05;
    }
    if (call.callGuest(8, kUpdateTrans, kAttackMoved, {argIn64(a0, thisHeli.full())})) return;
attackMoved:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
    goto kindCheck;
leave:
    if (call.callGuest(8, kUpdateTrans, kLeaveMoved, {argIn64(a0, thisHeli.full())})) return;
leaveMoved:
    {
        const uint32_t model8 = as<Helicopter>(self)->model;
        f[1] = 0x44960000u;
        modelHeight = as<HierCsPool>(model8)->positionZ;
        call.leave(at, 0x44960000);
        call.leave(v0, model8);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x44960000u, modelHeight));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
        goto kindCheck;
    }
    if (call.callGuest(8, kRegen, kRegenerated, {argIn64(a0, thisHeli.full())})) return;
regenerated:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind)));
kindCheck:
    call.leave(v0, 2);
kindCheckLoaded:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a1, as<Helicopter>(self)->model);
    }
    else
    {
        if (call.callGuest(8, kUpdatePart, kPartUpdated, {argIn(a0, self + 0xe8), argIn64(a1, thisHeli.full())})) return;
    partUpdated:
        modelAt = as<Helicopter>(self)->model;
    }
    if (call.callGuest(8, kUpdateHelicopterSound, kSounded, {argIn(a0, self + 0xf4), argIn(a2, 0), argIn(a3, 0), argIn(a1, modelAt + 0x10)})) return;
sounded:
    call.leave64(ra, as<HelicopterUpdateFrame>(call.sp())->savedRa);
    call.leave64(s1, as<HelicopterUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HelicopterUpdateFrame>(call.sp())->savedS0);
    f[21] = as<HelicopterUpdateFrame>(call.sp())->savedF21;
    f[20] = as<HelicopterUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1382a0, 0x1382c0u, 0x1382f4u, 0x1382fcu, 0x13835cu, 0x138378u, 0x138398u, 0x1383b4u, 0x1383c8u, 0x1383d0u, 0x1383e0u, 0x138408u, 0x138478u, 0x1384d0u, 0x138508u, 0x138528u, 0x138550u, 0x13858cu, 0x1385a8u, 0x1385f0u, 0x138624u, 0x138670u, 0x13868cu, 0x1386a8u, 0x1386bcu, 0x1386dcu, 0x1386f0u, 0x138720u, 0x138730u, 0x138758u, 0x138774u, 0x13878cu);
TMB_WAITS(0x1382a0);

// void Helicopter::UpdateTrans(void): moves the helicopter along its path. The frame scale f22 is 60 /
// timerGetUpdateRate(). The progress along the segment (the model +0xa8's position less the point +0xb4[+0xb0]
// (0x30-byte points) against the direction +0x40, over the length +0x4c) blends the heights +8/+0xc of the points
// +0xb0 and +0xac into f20/f21; the ground under the point ahead (the heading +0x30 scaled by speed +0x34 * scale *
// 35 + 5, mathfAddVector, z 0) is hdHatTest's, kept in +0x90. f21 becomes the least height to keep: in kind 2 (+5)
// ground + +0x9c, in state 1 (+6) ground + +0xa4, else ground + +0xa0, at least f21 + +0x9c. State 1 eases the
// model's z (+0x18) toward the target's (+0xdc) +0x1d8 + +0xa4 kept between f21 and f20; state 0 climbs (the vertical
// speed +0x38 eased to 0 and z to f21) or, far below (over 4), slows (speed to 0.244, +0x18 = 1) and eases +0x38
// toward 0.75 or to 0 and z to f21; other states rise by 0.03 a frame in +0x38. Then z += +0x38 (the first call sets
// MAX_V_816 to +0x98 * 0.0244 once, o__tmp_0_817), the model moves by +0x60 * speed * scale (mathfScaleVector twice,
// mathfAddVector) and hdReparentCsGrid; +0xc0..+0xc8 become the point on the path (the point plus the direction times
// the progress). With locatorEnable set, drawInit and five terrainDrawLine from +0xc0 to it jittered by
// mathfRandf(-7, 7) on each axis, with the colour at 0x4e56d0. s1 this, s3 this + 0x40, s2 sp + 0x20 (later this +
// 0xc0), s0 0x30 (later the count), s4/s3 the colour, s6/s5 the line's ends, f22 the frame scale.
TMB_ROUTINE(0x138980, "UpdateTrans__10Helicopter", calls, none)
{
    uint32_t segmentLength;
    uint32_t segProgress;
    uint32_t speed;
    uint32_t frameSpeed;
    uint32_t progressLeft;
    uint32_t zPartA;
    uint32_t groundHeight;
    uint32_t positionZ5;
    uint32_t c0_001;
    uint32_t positionZ6;
    uint32_t c0_0012;
    uint32_t topSpeed;
    uint32_t climbRate;
    uint32_t positionZ7;
    uint32_t pathPointZ;
    uint32_t lineEndZ;
    uint32_t segmentDirZ;
    uint32_t z2;
    uint64_t lo;
    uint32_t previousPoint2;
    uint32_t currentPoint;
    uint64_t kind;
    uint32_t model5;
    uint64_t state;
    uint32_t model6;
    uint32_t model7;
    uint32_t targetPlayer;
    uint32_t model8;
    uint32_t model9;
    uint32_t model10;
    uint32_t model11;
    uint32_t o__tmp_0_817;
    uint32_t previousPoint3;
    uint32_t model12;
    uint32_t previousPoint4;
    uint32_t points3;
    uint32_t locatorEnable;
    uint32_t points;
    uint32_t previousPoint;
    uint32_t heliKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDrawInit = 0x1c1b20, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfRandf = 0x1dc1d0, kSmoothEasyInTC = 0x1ee778, kTerrainDrawLine = 0x1f4d60, kTimerGetUpdateRate = 0x1f6a40, kRated = 0x1389c0, kOffset = 0x138a04, kProgress = 0x138a10, kAheadScaled = 0x138a98, kAhead = 0x138ab0, kGround = 0x138ac0, kClimbRateEased = 0x138bf8, kClimbed = 0x138c14, kSlowed = 0x138c54, kDescentRateEased = 0x138c90, kLevelRateEased = 0x138cb0, kHeightEased = 0x138cd0, kVelocity = 0x138d30, kVelocityScaled = 0x138d40, kMoved = 0x138d54, kReparented = 0x138d5c, kOffset2 = 0x138d7c, kProgress2 = 0x138d88, kDrawReady = 0x138de8, kJitterX = 0x138e28, kJitterY = 0x138e44, kJitterZ = 0x138e5c, kLineDrawn = 0x138e78, kLine = 0x138e18
    };
    const RegVar updateRate{call, v0}; // v0, role 1
    const RegVar pointOff{call, v0}; // v0, role 6,33
    const RegVar hasTarget{call, v0}; // v0, role 14
    const RegVar heliModel{call, v1}; // v1, role 20
    const RegVar heliState{call, a0}; // a0, role 10
    const RegVar prevPointOffset{call, a2}; // a2, role 3,6,21
    const RegVar linesLeft{call, s0}; // s0, role 4,5
    const RegVar thisHeli{call, s1}; // s1, role 1
    const RegVar differenceAt{call, s2}; // s2, role 1
    const RegVar lineFromAt{call, s2}; // s2, role 2
    const RegVar headingAt{call, s3}; // s3, role 1
    const RegVar colourHigh{call, s3}; // s3, role 2
    const RegVar colourLow{call, s4}; // s4, role 1
    uint32_t remaining = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &altitudeFloor = f[21]; // f21, role 4
    uint32_t &progressDot = f[0]; // f0, role 3
    uint32_t &easedClimbRate = f[0]; // f0, role 14,19,20
    uint32_t &easedHeight = f[0]; // f0, role 15,21
    uint32_t &easedSpeed = f[0]; // f0, role 17
    uint32_t &jitter = f[0]; // f0, role 34,35,36
    uint32_t &alongPath = f[6]; // f6, role 20
    uint32_t &easeEpsilon = f[20]; // f20, role 2,3
    uint32_t &frameScale = f[22]; // f22
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRated:
        goto rated;
    case kOffset:
        goto offset;
    case kProgress:
        goto progress;
    case kAheadScaled:
        goto aheadScaled;
    case kAhead:
        goto ahead;
    case kGround:
        goto ground;
    case kClimbRateEased:
        goto climbRateEased;
    case kClimbed:
        goto climbed;
    case kSlowed:
        goto slowed;
    case kDescentRateEased:
        goto descentRateEased;
    case kLevelRateEased:
        goto levelRateEased;
    case kHeightEased:
        goto heightEased;
    case kVelocity:
        goto velocity;
    case kVelocityScaled:
        goto velocityScaled;
    case kMoved:
        goto moved;
    case kReparented:
        goto reparented;
    case kOffset2:
        goto offset2;
    case kProgress2:
        goto progress2;
    case kDrawReady:
        goto drawReady;
    case kLine:
        goto line;
    case kJitterX:
        goto jitterX;
    case kJitterY:
        goto jitterY;
    case kJitterZ:
        goto jitterZ;
    case kLineDrawn:
        goto lineDrawn;
    default:
        return;
    }
    call.open64(0xf0, {{s1, 0x60}, {s3, 0x80}, {s2, 0x70}, {s0, 0x50}, {ra, 0xc0}, {s6, 0xb0}, {s5, 0xa0}});
    {
        const uint64_t heliArg = call.reg64(a0);
        const uint32_t directionAt = static_cast<uint32_t>(heliArg) + 0x40;
        as<HelicopterUpdateTransFrame>(call.sp())->savedF22 = f[22];
        as<HelicopterUpdateTransFrame>(call.sp())->savedF21 = f[21];
        as<HelicopterUpdateTransFrame>(call.sp())->savedF20 = f[20];
        as<HelicopterUpdateTransFrame>(call.sp())->savedS4 = call.reg64(s4);
        call.leave(s0, 0x30);
        remaining = call.reg(s0);
        thisHeli.setFull(heliArg);
        self = thisHeli;
        headingAt = directionAt;
    }
    if (call.callGuest(8, kTimerGetUpdateRate, kRated)) return;
rated:
    call.leave(v1, 0x3c);
    if (updateRate.full() == 0)
    {
        ctx->pc = 0x1389c8;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, 0x3cu, updateRate);
    {
        previousPoint = as<Helicopter>(self)->previousPoint;
        const uint32_t model = as<Helicopter>(self)->model;
        const uint32_t pointOffsetAt = call.sp() + offsetof(HelicopterUpdateTransFrame, pointOffset);
        points = as<Helicopter>(self)->points;
        const uint32_t modelPlus16 = model + 0x10;
        call.leave(v0, points);
        call.leave(a0, pointOffsetAt);
        call.leave(a1, modelPlus16);
        call.leave(a2, previousPoint);
        differenceAt = pointOffsetAt;
    }
    lo = ctx->lo;
    call.leave64(v1, lo);
    prevPointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, previousPoint, remaining));
    frameScale = static_cast<uint32_t>(lo);
    frameScale = bozo::ps2f::fromInt(frameScale);
    if (call.callGuest(8, kMathfSubVector, kOffset, {argIn(a2, points + prevPointOffset)})) return;
offset:
    if (call.callGuest(8, kMathfDotProduct, kProgress, {argIn64(a0, headingAt.full()), argIn64(a1, differenceAt.full())})) return;
progress:
    segmentLength = as<Helicopter>(self)->segmentLength;
    call.move(a0, sp);
    previousPoint2 = as<Helicopter>(self)->previousPoint;
    call.leave(v1, previousPoint2);
    segProgress = bozo::fdiv(ctx, progressDot, segmentLength);
    f[6] = segProgress;
    currentPoint = as<Helicopter>(self)->currentPoint;
    call.leave(v0, currentPoint);
    speed = as<Helicopter>(self)->speed;
    prevPointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, previousPoint2, remaining));
    pointOff.setFull(bozo::mult(ctx->hi, ctx->lo, currentPoint, remaining));
    {
        const uint32_t heliPoint = as<Helicopter>(self)->points;
        // type: heliPoint HeliPoint
        frameSpeed = bozo::fmul(ctx, speed, frameScale);
        const uint32_t heliPoint4 = prevPointOffset + heliPoint;
        f[5] = 0x40a00000u;
        progressLeft = bozo::fsub(ctx, 0x3f800000u, segProgress);
        const uint32_t heliPoint2 = pointOff + heliPoint;
        {
             // type: heliPoint2 HeliPoint
             // type: heliPoint4 HeliPoint
            const uint32_t lookAheadDist = bozo::fmul(ctx, frameSpeed, 0x420c0000u);
            const uint32_t height2 = as<HeliPoint>(heliPoint4)->height2;
            const uint32_t height22 = as<HeliPoint>(heliPoint2)->height2;
            const uint32_t z = as<HeliPoint>(heliPoint2)->z;
            const uint32_t heightPartA = bozo::fmul(ctx, progressLeft, height2);
            z2 = as<HeliPoint>(heliPoint4)->z;
            const uint32_t heightPartB = bozo::fmul(ctx, segProgress, height22);
            const uint32_t zPartB = bozo::fmul(ctx, segProgress, z);
            f[0] = heightPartA;
            f[1] = zPartB;
            f[3] = heightPartB;
            f[4] = z2;
            f[12] = lookAheadDist;
        }
        const uint32_t model2 = as<Helicopter>(self)->model;
        zPartA = bozo::fmul(ctx, progressLeft, z2);
        f[2] = zPartA;
        f[12] = bozo::fadd(ctx, f[12], 0x40a00000u);
        const uint32_t model2Plus48 = model2 + 0x30;
        f[21] = bozo::fadd(ctx, f[3], f[0]);
        f[20] = bozo::fadd(ctx, f[1], zPartA);
        call.leave(at, 0x40a00000);
        call.leave(v0, heliPoint2);
        call.leave(v1, heliPoint4);
        if (call.callGuest(8, kMathfScaleVector, kAheadScaled, {argIn(a1, model2Plus48)})) return;
    }
aheadScaled:
    {
        const uint32_t model3 = as<Helicopter>(self)->model;
        const uint64_t aheadOut = call.reg64(sp);
        as<HelicopterUpdateTransFrame>(call.sp())->aheadZ = 0;
        const uint64_t lhs = call.reg64(sp);
        const uint32_t model3Plus16 = model3 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAhead, {argIn64(a0, aheadOut), argIn64(a1, lhs), argIn(a2, model3Plus16)})) return;
    }
ahead:
    if (call.callGuest(8, kHdHatTest, kGround, {argIn64(a0, call.reg64(sp)), argIn(a1, call.sp() + offsetof(HelicopterUpdateTransFrame, groundNormal)), argIn(a2, 0)})) return;
ground:
    groundHeight = f[0];
    f[4] = groundHeight;
    kind = static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->kind));
    call.leave64(v1, kind);
    call.leave(v0, 2);
    as<Helicopter>(self)->groundHeight = groundHeight;
    if (kind == 2ull)
    {
        model5 = as<Helicopter>(self)->model;
        call.leave(v1, model5);
        {
            const uint32_t minAltitude = as<Helicopter>(self)->minAltitude;
            const uint32_t positionZ = as<HierCsPool>(model5)->positionZ;
            const uint32_t minFloor = bozo::fadd(ctx, f[21], minAltitude);
            const uint32_t zOverGround = bozo::fsub(ctx, positionZ, groundHeight);
            const uint32_t groundFloor = bozo::fadd(ctx, zOverGround, minAltitude);
            bozo::fcompare(ctx, bozo::ps2f::lt(minFloor, groundFloor));
            f[0] = groundFloor;
            f[1] = zOverGround;
            f[2] = minFloor;
            f[13] = minFloor;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = f[0];
        }
        f[21] = f[13];
        call.leave(a0, as<Helicopter>(self)->state);
    }
    else
    {
        state = static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(self)->state));
        call.leave64(v1, state);
        call.leave(v0, 1);
        heliState = as<Helicopter>(self)->state;
        if (state == 1ull)
        {
            model6 = as<Helicopter>(self)->model;
            call.leave(v1, model6);
            {
                const uint32_t attackAltitude = as<Helicopter>(self)->attackAltitude;
                const uint32_t positionZ2 = as<HierCsPool>(model6)->positionZ;
                const uint32_t zOverGround2 = bozo::fsub(ctx, positionZ2, groundHeight);
                const uint32_t attackFloor = bozo::fadd(ctx, zOverGround2, attackAltitude);
                f[0] = zOverGround2;
                f[1] = attackAltitude;
                f[21] = attackFloor;
            }
            goto byState;
        }
        model7 = as<Helicopter>(self)->model;
        call.leave(v1, model7);
        {
            const uint32_t minAltitude2 = as<Helicopter>(self)->minAltitude;
            const uint32_t positionZ3 = as<HierCsPool>(model7)->positionZ;
            const uint32_t cruiseAltitude = as<Helicopter>(self)->cruiseAltitude;
            const uint32_t minFloor2 = bozo::fadd(ctx, f[21], minAltitude2);
            const uint32_t zOverGround3 = bozo::fsub(ctx, positionZ3, f[4]);
            const uint32_t cruiseFloor = bozo::fadd(ctx, zOverGround3, cruiseAltitude);
            bozo::fcompare(ctx, bozo::ps2f::lt(minFloor2, cruiseFloor));
            f[0] = minFloor2;
            f[1] = cruiseFloor;
            f[2] = cruiseAltitude;
            f[13] = minFloor2;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = f[1];
        }
        altitudeFloor = f[13];
    }
byState:
    {
        const uint32_t kindShifted = heliState << 24;
        heliKind = static_cast<uint32_t>(static_cast<int32_t>(kindShifted) >> 24);
        call.leave(v0, heliKind);
        call.leave(s0, 1);
        remaining = call.reg(s0);
    }
    if (wide(heliKind) == 1ull)
    {
        targetPlayer = as<Helicopter>(self)->targetPlayer;
        hasTarget = targetPlayer;
        {
            const uint32_t attackAltitude2 = as<Helicopter>(self)->attackAltitude;
            const uint32_t positionWord8 = as<Vehicle>(targetPlayer)->positionWord8;
            const uint32_t targetAttackZ = bozo::fadd(ctx, positionWord8, attackAltitude2);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], targetAttackZ));
            f[0] = positionWord8;
            f[1] = attackAltitude2;
            f[13] = targetAttackZ;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = f[20];
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[13], altitudeFloor));
            if (bozo::fcond(ctx))
            {
                f[13] = altitudeFloor;
            }
        }
        f[14] = 0x3ba3d70au; // 0.005f
        f[15] = 0x3a83126fu; // 0.001f
        f[12] = as<HierCsPool>(call.reg(v1))->positionZ;
    }
    else
    {
        if (hasTarget.full() != 0)
        {
            f[0] = as<Helicopter>(self)->climbRate;
            goto rise;
        }
        positionZ5 = as<HierCsPool>(call.reg(v1))->positionZ;
        f[0] = positionZ5;
        bozo::fcompare(ctx, bozo::ps2f::le(altitudeFloor, positionZ5));
        if (!bozo::fcond(ctx))
        {
            f[1] = bozo::fsub(ctx, altitudeFloor, positionZ5);
        }
        else
        {
            c0_001 = 0x3a83126fu; // 0.001f
            easeEpsilon = c0_001;
            f[12] = as<Helicopter>(self)->climbRate;
            f[13] = 0;
            f[14] = 0x3dcccccdu; // 0.1f
            f[15] = c0_001;
            if (call.callGuest(8, kSmoothEasyInTC, kClimbRateEased)) return;
        climbRateEased:
            as<Helicopter>(self)->climbRate = easedClimbRate;
            f[13] = altitudeFloor;
            model8 = as<Helicopter>(self)->model;
            call.leave(v0, model8);
            f[15] = easeEpsilon;
            f[14] = 0x3c23d70au; // 0.01f
            f[12] = as<HierCsPool>(model8)->positionZ;
            if (call.callGuest(8, kSmoothEasyInTC, kClimbed)) return;
        climbed:
            model9 = as<Helicopter>(self)->model;
            call.leave(v1, model9);
            as<Helicopter>(self)->tooLow = 0;
            as<HierCsPool>(model9)->positionZ = easedHeight;
            goto climb;
        }
        call.leave(at, 0x40800000); // 4.0f
        f[0] = 0x40800000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40800000u, f[1]));
        if (!bozo::fcond(ctx))
        {
            as<Helicopter>(self)->tooLow = 0;
        }
        else
        {
            f[13] = 0x3e7a4fa5u; // 0.244444f
            f[14] = 0x3cf5c28fu; // 0.03f
            f[15] = 0x3a83126fu; // 0.001f
            f[12] = as<Helicopter>(self)->speed;
            if (call.callGuest(8, kSmoothEasyInTC, kSlowed)) return;
        slowed:
            as<Helicopter>(self)->speed = easedSpeed;
            as<Helicopter>(self)->tooLow = remaining;
            heliModel = as<Helicopter>(self)->model;
        }
        positionZ6 = as<HierCsPool>(heliModel)->positionZ;
        call.leave(at, 0x3f400000); // 0.75f
        {
            const uint32_t climbNeeded = bozo::fsub(ctx, altitudeFloor, positionZ6);
            bozo::fcompare(ctx, bozo::ps2f::lt(0x3f400000u, climbNeeded));
            f[0] = climbNeeded;
            f[13] = 0x3f400000u;
        }
        if (!bozo::fcond(ctx))
        {
            f[12] = as<Helicopter>(self)->climbRate;
        }
        else
        {
            f[14] = 0x3c23d70au; // 0.01f
            f[15] = 0x3a83126fu; // 0.001f
            f[12] = as<Helicopter>(self)->climbRate;
            if (call.callGuest(8, kSmoothEasyInTC, kDescentRateEased)) return;
        descentRateEased:
            as<Helicopter>(self)->climbRate = easedClimbRate;
            call.leave(v1, as<Helicopter>(self)->model);
            goto climb;
        }
        c0_0012 = 0x3a83126fu; // 0.001f
        easeEpsilon = c0_0012;
        f[13] = 0;
        f[14] = 0x3d23d70au; // 0.04f
        f[15] = c0_0012;
        if (call.callGuest(8, kSmoothEasyInTC, kLevelRateEased)) return;
    levelRateEased:
        as<Helicopter>(self)->climbRate = easedClimbRate;
        f[13] = altitudeFloor;
        model10 = as<Helicopter>(self)->model;
        call.leave(v0, model10);
        f[15] = easeEpsilon;
        f[14] = 0x3cf5c28fu; // 0.03f
        f[12] = as<HierCsPool>(model10)->positionZ;
    }
     if (call.callGuest(8, kSmoothEasyInTC, kHeightEased)) return;
heightEased:
    model11 = as<Helicopter>(self)->model;
    call.leave(v1, model11);
    as<HierCsPool>(model11)->positionZ = easedHeight;
    goto climb;
rise:
    {
        const uint32_t c0_03 = 0x3cf5c28fu; // 0.03f
        const uint32_t newClimbRate = bozo::fadd(ctx, easedHeight, c0_03);
        as<Helicopter>(self)->climbRate = newClimbRate;
        f[0] = newClimbRate;
        f[1] = c0_03;
    }
climb:
    o__tmp_0_817 = sdata->o__tmp_0_817;
    call.leave(v0, o__tmp_0_817);
    if (wide(o__tmp_0_817) != 0)
    {
        f[0] = as<HierCsPool>(call.reg(v1))->positionZ;
    }
    else
    {
        topSpeed = as<Helicopter>(self)->topSpeed;
        call.leave(v0, 1);
        {
            const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
            sdata->o__tmp_0_817 = 1u;
            const uint32_t maxVertSpeed = bozo::fmul(ctx, topSpeed, mphToFrameSpeed);
            sdata->MAX_V_816 = maxVertSpeed;
            const uint32_t positionZ4 = as<HierCsPool>(call.reg(v1))->positionZ;
            f[0] = positionZ4;
            f[1] = mphToFrameSpeed;
        }
    }
    call.move(a0, sp);
    climbRate = as<Helicopter>(self)->climbRate;
    f[1] = climbRate;
    call.leave(a1, self + 0x60);
    call.leave(s0, 0x30);
    remaining = call.reg(s0);
    positionZ7 = bozo::fadd(ctx, f[0], climbRate);
    f[0] = positionZ7;
    as<HierCsPool>(call.reg(v1))->positionZ = positionZ7;
    f[12] = as<Helicopter>(self)->speed;
    if (call.callGuest(8, kMathfScaleVector, kVelocity)) return;
velocity:
    f[12] = frameScale;
    if (call.callGuest(8, kMathfScaleVector, kVelocityScaled, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
velocityScaled:
    {
        const uint32_t model4 = as<Helicopter>(self)->model;
        const uint64_t rhs = call.reg64(sp);
        const uint32_t model4Plus16 = model4 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, model4Plus16), argIn(a1, model4Plus16), argIn64(a2, rhs)})) return;
    }
moved:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<Helicopter>(self)->model)})) return;
reparented:
    previousPoint3 = as<Helicopter>(self)->previousPoint;
    call.leave(a2, previousPoint3);
    call.move(a0, s2);
    model12 = as<Helicopter>(self)->model;
    call.leave(a1, model12);
    prevPointOffset.setFull(bozo::mult(ctx->hi, ctx->lo, previousPoint3, remaining));
    {
        const uint32_t points2 = as<Helicopter>(self)->points;
        const uint32_t model12Plus16 = model12 + 0x10;
        const uint32_t rhs2 = points2 + prevPointOffset;
        call.leave(v0, points2);
        if (call.callGuest(8, kMathfSubVector, kOffset2, {argIn(a1, model12Plus16), argIn(a2, rhs2)})) return;
    }
offset2:
    if (call.callGuest(8, kMathfDotProduct, kProgress2, {argIn64(a0, headingAt.full()), argIn64(a1, differenceAt.full())})) return;
progress2:
    previousPoint4 = as<Helicopter>(self)->previousPoint;
    call.leave(v0, previousPoint4);
    alongPath = f[0];
    points3 = as<Helicopter>(self)->points;
    call.leave(v1, points3);
    // type: v1 HeliPoint
    pointOff.setFull(bozo::mult(ctx->hi, ctx->lo, previousPoint4, remaining));
    {
        {
            const uint32_t segmentDirX = as<Helicopter>(self)->segmentDirX;
            const uint32_t segmentDirY = as<Helicopter>(self)->segmentDirY;
            const uint32_t pathOffX = bozo::fmul(ctx, alongPath, segmentDirX);
            segmentDirZ = as<Helicopter>(self)->segmentDirZ;
            const uint32_t pathOffY = bozo::fmul(ctx, alongPath, segmentDirY);
            locatorEnable = sdata->locatorEnable;
            f[1] = pathOffX;
            f[2] = pathOffY;
        }
        const uint32_t heliPoint3 = pointOff + points3;
        {
             // type: heliPoint3 HeliPoint
            const uint32_t pathOffZ = bozo::fmul(ctx, alongPath, segmentDirZ);
            const uint32_t x = as<HeliPoint>(heliPoint3)->x;
            const uint32_t pathX = bozo::fadd(ctx, x, f[1]);
            as<Helicopter>(self)->pathPointX = pathX;
            const uint32_t y = as<HeliPoint>(heliPoint3)->y;
            const uint32_t pathY = bozo::fadd(ctx, y, f[2]);
            as<Helicopter>(self)->pathPointY = pathY;
            const uint32_t z3 = as<HeliPoint>(heliPoint3)->z;
            const uint32_t pathZ = bozo::fadd(ctx, z3, pathOffZ);
            as<Helicopter>(self)->pathPointZ = pathZ;
            f[0] = pathZ;
            f[1] = pathY;
            f[3] = pathOffZ;
        }
        call.leave(v0, heliPoint3);
        call.leave(a0, locatorEnable);
    }
    if (wide(locatorEnable) == 0)
        goto done;
    lineFromAt = self + 0xc0;
    if (call.callGuest(8, kDrawInit, kDrawReady)) return;
drawReady:
    {
        f[21] = 0xc0e00000u;
        f[20] = 0x40e00000u;
        const uint64_t heliSparkColour = element<&GameConst::heliSparkColour>(0x4e0000u + 0x56d0);
        const uint32_t lineEndAt = call.sp() + offsetof(HelicopterUpdateTransFrame, lineEndX);
        const uint32_t lineColourAt = call.sp() + offsetof(HelicopterUpdateTransFrame, lineColour);
        const uint64_t heliSparkColour2 = element<&GameConst::heliSparkColour>(0x4e56d0u + 0x8);
        as<HelicopterUpdateTransFrame>(call.sp())->lineColour = heliSparkColour;
        call.leave(at, 0x40e00000);
        call.leave(v0, 0x4e56d0u);
        linesLeft = 4;
        remaining = linesLeft;
        colourHigh.setFull(heliSparkColour2);
        colourLow.setFull(heliSparkColour);
        call.leave(s5, lineColourAt);
        call.leave(s6, lineEndAt);
    }
line:
    f[12] = f[21];
    as<HelicopterUpdateTransFrame>(call.sp())->lineColourHigh = colourHigh.full();
    f[13] = f[20];
    if (call.callGuest(8, kMathfRandf, kJitterX)) return;
jitterX:
    linesLeft = remaining - 0x1;
    remaining = linesLeft;
    {
        const uint32_t pathPointX = as<Helicopter>(self)->pathPointX;
        const uint32_t jitterMinX = f[21];
        const uint32_t jitterMaxX = f[20];
        const uint32_t jitterEndX = bozo::fadd(ctx, pathPointX, jitter);
        as<HelicopterUpdateTransFrame>(call.sp())->lineEndX = jitterEndX;
        f[1] = jitterEndX;
        f[12] = jitterMinX;
        f[13] = jitterMaxX;
    }
    if (call.callGuest(8, kMathfRandf, kJitterY)) return;
jitterY:
    {
        const uint32_t pathPointY = as<Helicopter>(self)->pathPointY;
        const uint32_t jitterMinY = f[21];
        const uint32_t jitterMaxY = f[20];
        const uint32_t jitterEndY = bozo::fadd(ctx, pathPointY, jitter);
        as<HelicopterUpdateTransFrame>(call.sp())->lineEndY = jitterEndY;
        f[1] = jitterEndY;
        f[12] = jitterMinY;
        f[13] = jitterMaxY;
    }
    if (call.callGuest(8, kMathfRandf, kJitterZ)) return;
jitterZ:
    pathPointZ = as<Helicopter>(self)->pathPointZ;
    call.move(a0, s2);
    call.move(a1, s6);
    call.move(a2, s5);
    lineEndZ = bozo::fadd(ctx, pathPointZ, jitter);
    f[1] = lineEndZ;
    as<HelicopterUpdateTransFrame>(call.sp())->lineEndZ = lineEndZ;
    if (call.callGuest(8, kTerrainDrawLine, kLineDrawn)) return;
lineDrawn:
    if (static_cast<int64_t>(linesLeft.full()) >= 0)
    {
        as<HelicopterUpdateTransFrame>(call.sp())->lineColour = colourLow.full();
        if (call.checkpoint(32, kLine)) return;
        goto line;
    }
done:
    call.leave64(ra, as<HelicopterUpdateTransFrame>(call.sp())->savedRa);
    call.leave64(s6, as<HelicopterUpdateTransFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HelicopterUpdateTransFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HelicopterUpdateTransFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HelicopterUpdateTransFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HelicopterUpdateTransFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HelicopterUpdateTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HelicopterUpdateTransFrame>(call.sp())->savedS0);
    f[22] = as<HelicopterUpdateTransFrame>(call.sp())->savedF22;
    f[21] = as<HelicopterUpdateTransFrame>(call.sp())->savedF21;
    f[20] = as<HelicopterUpdateTransFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x138980, 0x1389c0u, 0x138a04u, 0x138a10u, 0x138a98u, 0x138ab0u, 0x138ac0u, 0x138bf8u, 0x138c14u, 0x138c54u, 0x138c90u, 0x138cb0u, 0x138cd0u, 0x138d30u, 0x138d40u, 0x138d54u, 0x138d5cu, 0x138d7cu, 0x138d88u, 0x138de8u, 0x138e18u, 0x138e28u, 0x138e44u, 0x138e5cu, 0x138e78u);
TMB_WAITS(0x138980);
