// TMB decompilation: destruct, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameData.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
#include "records/DestructNode.h"
#include "records/DestructStage.h"
#include "records/hierhead.h"
using tmb::decomp::records::DestructNode;
using tmb::decomp::records::DestructStage;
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
#include "records/hiertranslate.h"
#include "records/GameConst.h"
#include "records/HierCsPool.h"
#include "records/Destructibles.h"
#include "frames/destruct.h"
#include "records/hierswitch.h"
#include "records/ShellInfo.h"
#include "records/TakeHitDat.h"
#include "records/PointLight.h"
#include "records/Destructible.h"
#include "records/CarUnlock.h"
#include "records/FVector.h"
#include "records/DriveIn.h"
#include "records/FerrisWheel.h"
#include "records/FinalBoss.h"
#include "records/Freeway.h"
#include "records/JunkJet.h"
#include "records/LoopTank.h"
#include "records/Prison.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Destructibles;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::ShellInfo;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::PointLight;
using tmb::decomp::records::Destructible;
using tmb::decomp::records::CarUnlock;
using tmb::decomp::records::FVector;
using tmb::decomp::records::DriveIn;
using tmb::decomp::records::FerrisWheel;
using tmb::decomp::records::FinalBoss;
using tmb::decomp::records::Freeway;
using tmb::decomp::records::JunkJet;
using tmb::decomp::records::LoopTank;
using tmb::decomp::records::Prison;

// CarUnlock::startUnlock()
TMB_ROUTINE(0x1256d0, "startUnlock__9CarUnlock", leaf, v0)
{
    const uint32_t carUnlock = call.arg(0);
    as<CarUnlock>(carUnlock)->active = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    call.ret(1u);
}

// AddVehicleDestruct__13DestructiblesP9_hierhead
TMB_ROUTINE(0x1253e0, "AddVehicleDestruct__13DestructiblesP9_hierhead", leaf, v0)
{
    const uint32_t destructibles = call.arg(0);
    // type: a0 Destructibles
    const int32_t value = std::bit_cast<int32_t>(as<Destructibles>(destructibles)->count);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value)) < 1500;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(6, (call.arg(0) + 0x18000u)); // a2
    }
    else
    {
        call.write<int32_t>((call.arg(0) + (value << 6)) + 0x18u, 0);
        call.write<int32_t>((call.arg(0) + (value << 6)) + 0x10u, static_cast<int32_t>(call.arg(1)));
        // type: a0 Destructibles
        const int32_t value2 = std::bit_cast<int32_t>(as<Destructibles>(call.arg(0))->count);
        as<Destructibles>(call.arg(0))->count = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value2 + 0x1u)));
        call.ret((call.arg(0) + (value2 + 0x1u << 6) - 0x40u));

        // The registers the original leaves.
        call.leave(3, value2 + 0x1u); // v1
        call.leave(6, (call.arg(0) + 0x18000u)); // a2
    }
}

// void Destructibles::Update(void): RigidDebris::updateAll, jumped to.
TMB_ROUTINE(0x121bc8, "Update__13Destructibles", calls, none)
{
    constexpr uint32_t kUpdateAllDebris = 0x15a3a0;
    call.jumpGuest(kUpdateAllDebris);
}
TMB_WAITS(0x121bc8);

// void CarUnlock::cleanup(void): the unlock's point light (+0), when there is one, destroyed (plightDestroy, jumped
// to).
TMB_ROUTINE(0x1256e0, "cleanup__9CarUnlock", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kPlightDestroy = 0x1eb130, kEnd = 0x1256f4
    };
    if (call.from == kEnd)
        return;
    call.leave(a0, as<CarUnlock>(call.arg(0))->light);
    if (call.reg64(a0) != 0)
        call.jumpGuest(kPlightDestroy);
}
TMB_RESUMES(0x1256e0, 0x1256f4u);

// void Destructible::VehicleTakeHit(_fvector *at, int, int, int, _fvector *from, _fvector *dir): the hit's at
// (from t1) copied to +0x20 and dir (t2) to +0x30, then Destructible::GenericTakeHit jumped to with t1 0.
TMB_ROUTINE(0x125430, "VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1", calls, none)
{
    const uint32_t destructible = call.arg(0);
    const uint32_t fvector = call.arg(5);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t1 = 9, t2 = 10
    };
    constexpr uint32_t kGenericTakeHit = 0x125028;
    uint32_t *f = call.ctx->fu;
    const uint32_t self = destructible, at = fvector, dir = call.reg(t2);
    call.move(v1, t1);
    call.move(v0, a0);
    call.leave64(t1, 0);
    for (uint32_t i = 0; i < 3; ++i)
    {
        f[i & 1] = call.read<uint32_t>(at + i * 4);
        call.write<uint32_t>(self + 0x20 + i * 4, f[i & 1]);
    }
    for (uint32_t i = 0; i < 3; ++i)
    {
        f[(i + 1) & 1] = call.read<uint32_t>(dir + i * 4);
        call.write<uint32_t>(self + 0x30 + i * 4, f[(i + 1) & 1]);
    }
    call.jumpGuest(kGenericTakeHit);
}
TMB_WAITS(0x125430);

// void CarUnlock::init(int light, float x, float y, float z, int, int): +4 light, +0xc 0, the position at +0x10
// (mathfSetFVector from f12-f14), +0 0 and +0x20 whether light is 0. s0 this, s1 light.
TMB_ROUTINE(0x1254e8, "init__9CarUnlockfffii", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kSet = 0x125510
    };
    uint32_t carUnlockSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t delay = call.reg64(a1);
                const uint64_t carUnlock = call.reg64(a0);
                const uint32_t self = static_cast<uint32_t>(carUnlock);
                as<CarUnlock>(self)->delay = static_cast<uint32_t>(delay);
                const uint32_t xAt = self + offsetof(CarUnlock, x);
                as<CarUnlock>(self)->active = 0;
                const uint64_t s0Value = carUnlock;
                carUnlockSaved = static_cast<uint32_t>(s0Value);
                const uint64_t s1Value = delay;
                call.leave(a0, xAt);
                call.leave64(s0, s0Value);
                call.leave64(s1, s1Value);
            }
        }
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    call.leave(s1, call.reg64(s1) == 0);
    element<&GameBss::s_junkCarUnlock>(carUnlockSaved) = 0;
    element<&GameBss::s_junkCarUnlock>(carUnlockSaved + 0x20) = call.reg(s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1254e8, 0x125510u);

// void Destructibles::Init(void): RigidDebris::init, then the counts at this + 0x1bd54 and + 0x1bd58 cleared. s0 this.
TMB_ROUTINE(0x121298, "Init__13Destructibles", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kDebrisInit = 0x159ca8, kInited = 0x1212ac
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        self = call.reg(s0);
        if (call.callGuest(8, kDebrisInit, kInited))
            return;
    }
    else if (call.from != kInited)
        return;
    call.leave(v0, 0x18000);
    const uint32_t counts = self + 0x18000;
    // type: counts Destructibles 0x18000
    call.leave(s0, counts);
    self = call.reg(s0);
    as<Destructibles>(counts - 0x18000)->initCleared = 0;
    as<Destructibles>(counts - 0x18000)->count = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x121298, 0x1212acu);
TMB_WAITS(0x121298);

// void Destructibles::ResetDestructs(void): each of the destructibles (0x40 bytes each from this, their count at
// this + 0x1bd54) takes +8 back into +4; one with a node (+0x10) of type (low 6 bits of its first word) 0x1f or 6 has
// the node's byte +8 cleared. a0 the destructible, a2 the index, a3 this + 0x18000, t0 6, t1 0x1f.
TMB_ROUTINE(0x125470, "ResetDestructs__13Destructibles", calls, none)
{
    uint32_t startHealth;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    enum : uint32_t
    {
        kLoop = 0x125498, kCleared = 0x1254c8, kNext = 0x1254cc, kEnd = 0x1254dc
    };
    // Where the loop's body starts: its head, the count's reload, the index's step.
    int part;
    switch (call.from)
    {
    case 0:
    {
        const uint32_t base = call.reg(a0) + 0x18000;
        call.leave(v0, base);
        const int32_t count = std::bit_cast<int32_t>(as<Destructibles>(base - 0x18000)->count);
        call.leave(v1, static_cast<uint32_t>(count));
        call.leave64(a2, 0);
        if (count <= 0)
            return;
        call.move(a3, v0);
        call.leave(t1, 0x1f);
        call.leave(t0, 6);
        part = 0;
        break;
    }
    case kLoop: part = 0; break;
    case kCleared: part = 1; break;
    case kNext: part = 2; break;
    case kEnd:
    default: return;
    }
    for (;;)
    {
        if (part == 0)
        {
            const uint32_t self = call.reg(a0);
            const uint32_t node = as<Destructibles>(self)->entries[0].node;
            // type: node hierhead
            call.leave(a1, node);
            if (node != 0)
            {
                startHealth = as<Destructibles>(self)->entries[0].startHealth;
                call.leave(v0, startHealth);
                as<Destructibles>(self)->entries[0].health = startHealth;
                const uint32_t type = as<hierhead>(node)->word & 0x3f;
                call.leave(v1, type);
                if (type == 0x1f || type == 6)
                    call.write<uint8_t>(node + 8, 0);
            }
        }
        if (part <= 1)
            call.leave(v0, as<Destructibles>(call.reg(a3) - 0x18000)->count);
        call.leave(a2, call.reg(a2) + 1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(v0));
        call.leave(v0, more);
        call.leave(a0, call.reg(a0) + 0x40);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
}
TMB_RESUMES(0x125470, 0x125498u, 0x1254c8u, 0x1254ccu, 0x1254dcu);
// void Destructible::TakeHit(_fvector *at, int damage, int by): a hit on a destructible. The game's destructibles
// block (+0x150560) gets +0xc = 0 and +0x14 = health (+4) - damage. Opcode 31 nodes (hier +0x10) with health left take
// damage through GenericTakeHit(at, health, -1, ..., damage). Opcode 6 nodes need stage (+0xb) 2 or more (from 3 the
// effect node is the hier's +0x14, or its +0x20 when that is a 0x68280000 node). Ids 0x5ed8, 0x5edc, 0x5ee0, 0x5ed4,
// 0x5f94, 0x5f98 (bits 18..) hit by a vehicle (isInteractiveAVehicle) while the block's +8 is clear only flag +0x18;
// otherwise the health drops by damage, +0xc = 0 and DoEffect(at, damage, by, node, id, 1) runs.
TMB_ROUTINE(0x121bd0, "TakeHit__12DestructibleP8_fvectorii", calls, none)
{
    uint32_t health3;
    uint32_t health4;
    uint32_t special;
    uint64_t destructible2;
    uint64_t s1Value3;
    uint64_t a0Value2;
    uint32_t v0Value2;
    uint64_t v1Value2;
    uint64_t v1Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDoEffect = 0x121dc0, kGenericTakeHit = 0x125028, kIsInteractiveAVehicle = 0x133e00, kAfterGenericTakeHit = 0x121c60, kAfterIsInteractiveAVehicle = 0x121d14, kAfterDoEffect1 = 0x121d68, kAfterDoEffect2 = 0x121d9c
    };
    uint32_t takeHitDat = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGenericTakeHit:
        goto afterGenericTakeHit;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterDoEffect1:
        goto afterDoEffect1;
    case kAfterDoEffect2:
        goto afterDoEffect2;
    default:
        return;
    }
    call.open64(0x80, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x70}});
    {
        {
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t a3Value = call.reg64(a3);
            const uint64_t a2Value = call.reg64(a2);
            const uint64_t destructible = call.reg64(a0);
            const uint32_t game = sdata->game;
            const uint32_t health = as<Destructible>(static_cast<uint32_t>(destructible))->health;
            const uint32_t takeHitDat2 = game + 0x150560u;
            const uint32_t node = as<Destructible>(static_cast<uint32_t>(destructible))->node;
            const uint32_t healthLeft = health - static_cast<uint32_t>(a2Value);
            // type: takeHitDat2 TakeHitDat
            as<TakeHitDat>(takeHitDat2)->bounce = 0;
            as<TakeHitDat>(takeHitDat2)->healthLeft = healthLeft;
            // type: node hierhead
            const uint32_t word = as<hierhead>(node)->word;
            a0Value2 = wide(word) & 0x3full;
            const uint64_t a0Value3 = a0Value2;
            destructible2 = destructible;
            s1Value3 = a2Value;
            takeHitDat = takeHitDat2;
            const uint64_t s3Value3 = a3Value;
            const uint64_t s4Value3 = a1Value;
            call.leave(v0, word);
            call.leave(v1, 0x1f);
            call.leave64(a0, a0Value3);
            call.leave(a2, node);
            call.leave(t1, node);
            call.leave64(s0, destructible2);
            call.leave64(s1, s1Value3);
            call.leave(s2, takeHitDat2);
            call.leave64(s3, s3Value3);
            call.leave64(s4, s4Value3);
            call.leave(s5, 0);
        }
    }
    if (a0Value2 == 0x1full)
    {
        health3 = as<Destructible>(static_cast<uint32_t>(destructible2))->health;
        {
            const bool c = static_cast<int64_t>(wide(health3)) <= 0;
            call.leave(v0, health3 - static_cast<uint32_t>(s1Value3));
            if (c)
                goto afterDoEffect2;
        }
        call.move(a0, s0);
        call.move(a2, v0);
        call.move(t1, s1);
        as<Destructible>(call.reg(s0))->health = call.reg(v0);
        call.leave(t0, 0xffffffff);
        if (call.callGuest(8, kGenericTakeHit, kAfterGenericTakeHit)) return;
    afterGenericTakeHit:
        call.leave64(ra, as<DestructibleTakeHitFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave(v0, 6);
    if (call.reg64(a0) != 6ull)
    {
        call.leave(a1, as<Destructible>(call.reg(s0))->health);
    }
    else
    {
        // type: t1 hierswitch
        {
            const uint32_t childCount = as<hierswitch>(call.reg(t1))->childCount;
            v0Value2 = wide(childCount) < 0x2ull;
            const uint64_t savedRa = as<DestructibleTakeHitFrame>(call.sp())->savedRa;
            call.leave(v0, v0Value2);
            call.leave(v1, childCount);
            call.leave64(ra, savedRa);
        }
        if (wide(v0Value2) != 0)
            goto done;
        health4 = as<Destructible>(call.reg(s0))->health;
        call.leave(a1, health4);
        call.leave(v0, call.reg64(v1) < 0x3ull);
        if (static_cast<int64_t>(wide(health4)) <= 0)
            goto done;
        if (call.reg64(v0) != 0)
        {
            // type: a2 hierhead
            call.leave(v0, as<hierhead>(call.reg(a2))->word);
            goto compareIds;
        }
        {
            const uint32_t hierhead2 = as<hierswitch>(call.reg(t1))->children[2];
            // type: hierhead2 hierhead
            const uint32_t word2 = as<hierhead>(hierhead2)->word;
            v1Value2 = wide(word2) & 0xfffffffffffc0000ull;
            call.leave(v0, 0xfffc0000u);
            call.leave64(v1, v1Value2);
            call.leave(a0, 0x68280000);
            call.leave(t0, hierhead2);
            call.leave(s5, hierhead2);
        }
        if (v1Value2 != 0x68280000ull)
            goto checkIds;
        call.leave(s5, call.read<uint32_t>(call.reg(t0) + 0x20));
        goto checkIds;
    }
    call.leave64(ra, as<DestructibleTakeHitFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto done;
checkIds:
    // type: a2 hierhead
    call.leave(v0, as<hierhead>(call.reg(a2))->word);
compareIds:
    {
        v1Value3 = call.reg64(v0) & 0xfffffffffffc0000ull;
        call.leave(v0, 0x5edc0000);
        call.leave64(v1, v1Value3);
        call.leave(a0, 0x5ed80000);
    }
    if (v1Value3 != 0x5ed80000ull)
    {
        {
            const bool c = v1Value3 == 0x5edc0000ull;
            call.leave(v0, 0x5ee00000);
            if (c)
                goto checkVehicle;
        }
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0x5ed40000);
            if (c)
                goto checkVehicle;
        }
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0x5f940000);
            if (c)
                goto checkVehicle;
        }
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0x5f980000);
            if (c)
                goto checkVehicle;
        }
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, call.reg(a1) - call.reg(s1));
            if (c)
                goto plainEffect;
        }
    }
checkVehicle:
    call.leave(a0, sdata->game);
    call.move(a1, s3);
    call.move(a2, sp);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle)) return;
afterIsInteractiveAVehicle:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Destructible>(call.reg(s0))->health);
    }
    else
    {
        // type: s2 TakeHitDat
        special = as<TakeHitDat>(takeHitDat)->special;
        call.leave(v0, special);
        if (wide(special) != 0)
        {
            call.leave(v0, as<Destructible>(call.reg(s0))->health);
            goto effect;
        }
        call.leave(v0, 1);
        as<TakeHitDat>(takeHitDat)->blocked = 1u;
        goto afterDoEffect2;
    }
effect:
    {
        const uint64_t s0Value = call.reg64(s0);
        as<Destructible>(call.reg(s0))->damageTaken = 0;
        const uint64_t s4Value = call.reg64(s4);
        const uint32_t health2 = call.reg(v0) - call.reg(s1);
        const uint32_t node2 = as<Destructible>(call.reg(s0))->node;
        as<Destructible>(call.reg(s0))->health = health2;
        const uint64_t damage = call.reg64(s1);
        const uint64_t s3Value = call.reg64(s3);
        const uint64_t node3 = call.reg64(s5);
        // type: node2 hierhead
        const uint32_t word3 = as<hierhead>(node2)->word;
        const uint32_t t1Value = word3 >> 18;
        call.leave(v0, health2);
        call.leave(v1, node2);
        call.leave64(a0, s0Value);
        call.leave64(a1, s4Value);
        call.leave64(a2, damage);
        call.leave64(a3, s3Value);
        call.leave64(t0, node3);
        call.leave(t1, t1Value);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kDoEffect, kAfterDoEffect1)) return;
afterDoEffect1:
    call.leave64(ra, as<DestructibleTakeHitFrame>(call.sp())->savedRa);
    goto done;
plainEffect:
    {
        as<Destructible>(call.reg(s0))->damageTaken = 0;
        as<Destructible>(call.reg(s0))->health = call.reg(v0);
        const uint64_t s0Value2 = call.reg64(s0);
        const uint64_t s4Value2 = call.reg64(s4);
        const uint64_t damage2 = call.reg64(s1);
        // type: t1 hierhead
        const uint32_t word4 = as<hierhead>(call.reg(t1))->word;
        const uint64_t s3Value2 = call.reg64(s3);
        const uint64_t node4 = call.reg64(s5);
        const uint32_t t1Value2 = word4 >> 18;
        call.leave64(a0, s0Value2);
        call.leave64(a1, s4Value2);
        call.leave64(a2, damage2);
        call.leave64(a3, s3Value2);
        call.leave64(t0, node4);
        call.leave(t1, t1Value2);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kDoEffect, kAfterDoEffect2)) return;
afterDoEffect2:
    call.leave64(ra, as<DestructibleTakeHitFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedS5 = as<DestructibleTakeHitFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<DestructibleTakeHitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<DestructibleTakeHitFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<DestructibleTakeHitFrame>(call.sp())->savedS2;
        takeHitDat = static_cast<uint32_t>(savedS2);
        const uint64_t savedS1 = as<DestructibleTakeHitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<DestructibleTakeHitFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
    }
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x121bd0, 0x121c60u, 0x121d14u, 0x121d68u, 0x121d9cu);
TMB_WAITS(0x121bd0);

// void Destructible::GenericTakeHit(_fvector *at, int health, int by, int, int damage): steps a staged destructible
// (hier +0x10: stage byte +8, stage count +9, 20-byte stages from +0xc, damage per stage u16 +0xa). Stages whose
// effect id (+0x12) is 0x1785, 0x1782, 0x1799..0x179b ignore vehicles unless the car's +0x2d4 > 1.22222; ids
// 0x17b5..0x17b8, 0x17e5, 0x17e6 only break for vehicles in level 20 (modes 1 and 4: only the player's car, the
// game's +0x1a8000 + 0x3500); ignored hits restore the health. Otherwise the stage to reach is (health - damage) /
// per-stage (bozo_break on a 0 divisor); each passed stage starts its animation (flag 2: animationGetHandle(+0xa,
// +0xc, +0xe), animationStart) and runs DoEffect with its node (+0x10, or its +0x20 for 0x68280000 nodes), health
// -1 during the call; then the chain continues to the next part (+4) until an opcode 31 one or the end.
TMB_ROUTINE(0x125028, "GenericTakeHit__12DestructibleP8_fvectoriiii", calls, none)
{
    uint32_t c1_22222;
    uint32_t absSpeed;
    uint32_t hitDat3;
    uint32_t special;
    uint32_t vehicleIndex2;
    uint32_t game3;
    uint32_t hitDat4;
    uint32_t special2;
    uint32_t animHandle;
    uint32_t node;
    uint32_t hitDat5;
    uint32_t nextPart2;
    uint32_t destructStage;
    uint32_t effectId3;
    uint32_t a0Value3;
    uint32_t by;
    uint32_t destructNode;
    uint32_t effectId2;
    uint32_t gameMode;
    uint32_t level;
    uint32_t v0Value11;
    uint32_t v0Value12;
    uint64_t v0Value13;
    uint64_t v0Value14;
    uint64_t v0Value17;
    uint32_t v0Value2;
    uint32_t v0Value9;
    uint32_t v1Value2;
    uint64_t v1Value4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDoEffect = 0x121dc0, kIsInteractiveAVehicle = 0x133e00, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAfterIsInteractiveAVehicle1 = 0x1250f8, kAfterIsInteractiveAVehicle2 = 0x125198, kAfterAnimationGetHandle = 0x1252e8, kAfterAnimationStart = 0x1252fc, kAfterDoEffect = 0x125354, kFindStage = 0x125244, kNextPart = 0x125240
    };
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t damagePerStageSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xd0, {{fp, 0xb0}, {s6, 0x90}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {s7, 0xa0}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle1:
        goto afterIsInteractiveAVehicle1;
    case kAfterIsInteractiveAVehicle2:
        goto afterIsInteractiveAVehicle2;
    case kNextPart:
        goto nextPart;
    case kFindStage:
        goto findStage;
    case kAfterAnimationGetHandle:
        goto afterAnimationGetHandle;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kAfterDoEffect:
        goto afterDoEffect;
    default:
        return;
    }
    call.open64(0xd0, {{fp, 0xb0}, {s6, 0x90}, {s3, 0x60}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {s7, 0xa0}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t a2Value = call.reg64(a2);
            destructNode = element<&GameData::shellDestructibles>(static_cast<uint32_t>(a0Value) + 0x10);
            const uint32_t game = sdata->game;
            // type: destructNode DestructNode
            const uint32_t damagePerStage = as<DestructNode>(destructNode)->damagePerStage;
            as<DestructibleGenericTakeHitFrame>(call.sp())->at = call.reg(a1);
            const uint32_t hitDat2 = game + 0x150560u;
            const uint32_t stage = as<DestructNode>(destructNode)->stage;
            as<DestructibleGenericTakeHitFrame>(call.sp())->hitDat = hitDat2;
            a0Value3 = stage + 1;
            const uint32_t stageCount = as<DestructNode>(destructNode)->stageCount;
            as<DestructibleGenericTakeHitFrame>(call.sp())->by = call.reg(a3);
            const uint32_t s0Value = stageCount - 0x1;
            as<DestructibleGenericTakeHitFrame>(call.sp())->damage = call.reg(t1);
            v0Value2 = static_cast<int64_t>(wide(a0Value3)) < static_cast<int64_t>(wide(s0Value));
            const uint64_t s1Value = a2Value;
            const uint64_t s3Value2 = a0Value;
            self = static_cast<uint32_t>(s3Value2);
            damagePerStageSaved = damagePerStage;
            call.leave(v0, v0Value2);
            call.leave(v1, 1);
            call.leave(a0, a0Value3);
            call.leave(a1, stage);
            call.leave(t0, 0x14);
            call.leave(s0, s0Value);
            call.leave64(s1, s1Value);
            call.leave(s2, destructNode);
            call.leave64(s3, s3Value2);
            call.leave(s4, damagePerStage);
            call.leave(fp, 0);
        }
    }
    if (wide(v0Value2) != 0)
        call.leave64(s0, wide(a0Value3));
    as<DestructibleGenericTakeHitFrame>(call.sp())->first = 1u;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0x14u));
    {
        const uint32_t destructStage2 = call.reg(v0) + destructNode;
        effectId2 = as<DestructStage>(destructStage2 + 0xc)->effectId;
        call.leave(v0, 0x1785);
        call.leave(v1, effectId2);
        call.leave(t0, destructStage2);
        call.leave(s6, 0);
    }
    if (wide(effectId2) != 0x1785ull)
    {
        {
            const bool c = wide(effectId2) == 0x1782ull;
            call.leave(v0, 0x1799);
            if (c)
                goto vehicleOnly;
        }
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0x179a);
            if (c)
                goto vehicleOnly;
        }
        {
            const bool c = call.reg64(v1) == call.reg64(v0);
            call.leave(v0, 0x179b);
            if (c)
                goto vehicleOnly;
        }
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, 0x14);
            if (c)
                goto carIds;
        }
    }
vehicleOnly:
    call.leave(a0, sdata->game);
    call.leave(a2, call.sp() + offsetof(DestructibleGenericTakeHitFrame, vehicleIndex));
    call.leave(a1, as<DestructibleGenericTakeHitFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle1)) return;
afterIsInteractiveAVehicle1:
    hitDat3 = as<DestructibleGenericTakeHitFrame>(call.sp())->hitDat;
    call.leave(a0, hitDat3);
    if (call.reg64(v0) != 0)
    {
        // type: a0 TakeHitDat
        special = as<TakeHitDat>(hitDat3)->special;
        {
            const bool c = wide(special) != 0;
            call.leave(v0, 0x14);
            if (c)
                goto carIds;
        }
        vehicleIndex2 = as<DestructibleGenericTakeHitFrame>(call.sp())->vehicleIndex;
        call.leave(v1, vehicleIndex2);
        call.leave(a0, 0x2d00);
        game3 = sdata->game;
        call.leave(v0, game3);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        c1_22222 = call.read<uint32_t>(0x4f7bd4); // 1.22222f
        f[1] = c1_22222;
        call.leave(v0, game3 + call.reg(v1));
        // type: v0 Vehicle
        absSpeed = as<Vehicle>(call.reg(v0))->absSpeed;
        f[0] = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_22222, absSpeed));
        if (bozo::fcond(ctx))
        {
            as<Destructible>(self)->health = 0;
        }
        else
        {
            {
                const uint32_t hitDat = as<DestructibleGenericTakeHitFrame>(call.sp())->hitDat;
                const uint32_t health = as<Destructible>(self)->health;
                // type: hitDat TakeHitDat
                as<TakeHitDat>(hitDat)->blocked = 1u;
                call.leave(v0, health);
                call.leave(v1, 1);
                call.leave(a0, hitDat);
            }
            goto restoreHealth;
        }
        call.leave(s1, 0);
    }
    call.leave(v0, 0x14);
carIds:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    {
        const uint32_t destructStage3 = call.reg(v1) + call.reg(s2);
        effectId3 = as<DestructStage>(destructStage3 + 0xc)->effectId;
        const uint32_t v1Value = effectId3 - 0x17b5;
        v1Value2 = wide(v1Value) < 0x4ull;
        const uint32_t game2 = sdata->game;
        call.leave(v0, effectId3);
        call.leave(v1, v1Value2);
        call.leave(a0, game2);
    }
    if (wide(v1Value2) == 0)
    {
        call.leave64(v1, wide(effectId3) & 0xffffull);
        {
            const bool c = call.reg64(v1) == 0x17e5ull;
            call.leave(v0, 0x17e6);
            if (c)
                goto carOnly;
        }
        {
            const bool c = call.reg64(v1) != call.reg64(v0);
            call.leave(v0, call.reg(s1) << 16);
            if (c)
                goto stages;
        }
        call.leave(a0, sdata->game);
    }
carOnly:
    call.leave(a2, call.sp() + offsetof(DestructibleGenericTakeHitFrame, carOnlyVehicleIndex));
    call.leave(a1, as<DestructibleGenericTakeHitFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle2)) return;
afterIsInteractiveAVehicle2:
    hitDat4 = as<DestructibleGenericTakeHitFrame>(call.sp())->hitDat;
    call.leave(a0, hitDat4);
    if (call.reg64(v0) != 0)
    {
        // type: a0 TakeHitDat
        special2 = as<TakeHitDat>(hitDat4)->special;
        call.leave(v0, special2);
        call.leave(a1, sdata->game);
        if (wide(special2) != 0)
            goto checkLevel;
        {
            const uint32_t health2 = as<Destructible>(self)->health;
            as<TakeHitDat>(call.reg(a0))->blocked = 1u;
            call.leave(v0, health2);
            call.leave(v1, 1);
        }
        goto restoreHealth;
    }
    call.leave(a1, sdata->game);
checkLevel:
    {
        const uint32_t v0Value4 = call.reg(a1) + 0x1b0000u;
        // type: v0Value4 TheGame 0x1b0000
        level = fieldAt<&TheGame::level>(v0Value4 + 0x3db0);
        const uint32_t v0Value5 = call.reg(s1) << 16;
        call.leave(v0, v0Value5);
        call.leave(v1, level);
        call.leave(a0, 0x14);
    }
    if (wide(level) != 0x14ull)
        goto stages;
    {
        const uint32_t a1Value = call.reg(a1) + 0x1a8000u;
        // type: a1Value TheGame 0x1a8000
        gameMode = fieldAt<&TheGame::gameMode>(a1Value + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode);
        call.leave(a1, a1Value);
    }
    if (wide(gameMode) != 1ull)
    {
        const bool c = wide(gameMode) != 4ull;
        call.leave(v0, call.reg(s1) << 16);
        if (c)
            goto stages;
    }
    // type: a1 TheGame 0x1a8000
    {
        const uint32_t hierCsPool = fieldAt<&FinalBoss::cs>(call.reg(a1) + 0x3500);
        // type: hierCsPool HierCsPool
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool)->epNode;
        // type: hierhead2 hierhead
        const uint32_t word = as<hierhead>(hierhead2)->word;
        by = as<DestructibleGenericTakeHitFrame>(call.sp())->by;
        const uint32_t v1Value3 = word >> 7;
        v1Value4 = wide(v1Value3) & 0x7ffull;
        const uint32_t v0Value7 = call.reg(s1) << 16;
        call.leave(v0, v0Value7);
        call.leave64(v1, v1Value4);
        call.leave(a0, by);
    }
    if (wide(by) != v1Value4)
        goto stages;
    call.leave(v0, as<Destructible>(self)->health);
restoreHealth:
    {
        const uint32_t damage = as<DestructibleGenericTakeHitFrame>(call.sp())->damage;
        const uint32_t health3 = call.reg(v0) + damage;
        as<Destructible>(self)->health = health3;
        call.leave(v0, health3);
        call.leave(v1, damage);
    }
    goto done;
stages:
    call.leave(s7, 1);
    call.leave(s5, call.reg(v0) - call.reg(s1));
    call.leave(s0, 0);
nextPart:
    call.leave(a1, as<DestructNode>(call.reg(s2))->stage);
findStage:
    if (call.reg64(s4) != 0)
    {
        bozo::div(ctx->hi, ctx->lo, call.reg(s5), damagePerStageSaved);
    }
    else
    {
        call.leave(a0, 0);
        goto compareStage;
    }
    if (call.reg64(s4) == 0)
    {
        ctx->pc = 0x125258;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave64(v0, ctx->lo);
    call.move(a0, v0);
compareStage:
    call.leave(v0, 0x14);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0x14u));
    {
        const uint32_t destructStage4 = call.reg(v0) + call.reg(s2);
        const uint32_t level2 = as<DestructStage>(destructStage4 + 0xc)->level;
        v0Value9 = static_cast<int64_t>(wide(level2)) < static_cast<int64_t>(call.reg64(a0));
        call.leave(v0, v0Value9);
        call.leave(v1, destructStage4);
    }
    if (wide(v0Value9) == 0)
    {
        call.leave(v0, as<DestructNode>(call.reg(s2))->stageCount);
    }
    else
    {
        call.leave(s6, 1);
        goto checkFound;
    }
    {
        const uint32_t s0Value2 = call.reg(s0) + 1;
        const uint32_t v0Value10 = call.reg(v0) - 0x1;
        v0Value11 = static_cast<int64_t>(wide(s0Value2)) < static_cast<int64_t>(wide(v0Value10));
        call.leave(v0, v0Value11);
        call.leave(s0, s0Value2);
    }
    if (wide(v0Value11) == 0)
        call.leave64(s6, call.reg64(s7));
checkFound:
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(s6) == 0)
    {
        if (call.checkpoint(32, kFindStage)) return;
        goto findStage;
    }
    call.leave(s6, 0);
    if (call.reg64(v0) == 0)
        goto notReached;
    {
        const uint32_t stageCount2 = as<DestructNode>(call.reg(s2))->stageCount;
        v0Value12 = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(wide(stageCount2));
        call.leave(v0, v0Value12);
        call.leave(a0, 0x14);
    }
    if (wide(v0Value12) == 0)
        goto notReached;
    as<DestructNode>(call.reg(s2))->stage = call.reg(s0);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(a0)));
    {
        const uint32_t v1Value6 = call.reg(v1) + 0xc;
        destructStage = call.reg(s2) + v1Value6;
        const uint32_t flags = as<DestructStage>(destructStage)->flags;
        v0Value13 = wide(flags) & 0x2ull;
        const uint64_t a0Value4 = call.reg64(sp);
        call.leave64(v0, v0Value13);
        call.leave(v1, v1Value6);
        call.leave64(a0, a0Value4);
        call.leave(s0, destructStage);
    }
    if (v0Value13 != 0)
    {
        call.leave(a1, as<DestructStage>(destructStage)->animKind);
        call.leave(a2, as<DestructStage>(destructStage)->animSub);
        call.leave(a3, as<DestructStage>(destructStage)->animId);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle)) return;
    afterAnimationGetHandle:
        animHandle = as<DestructibleGenericTakeHitFrame>(call.sp())->animHandle;
        call.leave(v0, animHandle);
        call.move(a0, sp);
        if (wide(animHandle) != 0)
        {
            call.leave(a1, 0);
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart)) return;
        }
    }
afterAnimationStart:
    node = as<DestructStage>(call.reg(s0))->node;
    call.leave(t0, node);
    if (wide(node) == 0)
    {
        call.leave(t0, 0);
    }
    else
    {
        {
            const uint32_t word2 = as<hierhead>(call.reg(t0))->word;
            v0Value14 = wide(word2) & 0xfffffffffffc0000ull;
            call.leave64(v0, v0Value14);
            call.leave(v1, 0x68280000);
        }
        if (v0Value14 == 0x68280000ull)
        {
            call.leave(t0, call.read<uint32_t>(call.reg(t0) + 0x20));
            goto effectId;
        }
        call.leave(t1, as<DestructStage>(call.reg(s0))->effectId);
        goto effect;
    }
effectId:
    call.leave(t1, as<DestructStage>(call.reg(s0))->effectId);
effect:
    {
        const uint32_t shellDestructibles = element<&GameData::shellDestructibles>(self + 0x4);
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t stage2 = as<DestructNode>(call.reg(s2))->stage;
        const uint32_t first = as<DestructibleGenericTakeHitFrame>(call.sp())->first;
        element<&GameData::shellDestructibles>(self + 0x4) = 0xffffffffu;
        const uint32_t atValue = as<DestructibleGenericTakeHitFrame>(call.sp())->at;
        const uint32_t damage2 = as<DestructibleGenericTakeHitFrame>(call.sp())->damage;
        const uint32_t by2 = as<DestructibleGenericTakeHitFrame>(call.sp())->by;
        call.leave(v0, 0xffffffffu);
        call.leave64(a0, s3Value);
        call.leave(a1, atValue);
        call.leave(a2, damage2);
        call.leave(a3, by2);
        call.leave(t2, first);
        call.leave(s0, stage2);
        call.leave(s1, shellDestructibles);
    }
    if (call.callGuest(8, kDoEffect, kAfterDoEffect)) return;
afterDoEffect:
    element<&GameData::shellDestructibles>(self + 0x4) = call.reg(s1);
    as<DestructNode>(call.reg(s2))->stage = call.reg(s0);
    goto partDone;
notReached:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, element<&GameData::shellDestructibles>(self + 0x4));
    }
    else
    {
        as<DestructNode>(call.reg(s2))->stage = call.reg(s0);
        goto partDone;
    }
    hitDat5 = as<DestructibleGenericTakeHitFrame>(call.sp())->hitDat;
    call.leave(a0, hitDat5);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        // type: a0 TakeHitDat
        as<TakeHitDat>(hitDat5)->blocked = call.reg(s7);
    }
partDone:
    nextPart2 = as<DestructNode>(call.reg(s2))->nextPart;
    call.leave(v0, nextPart2);
    as<DestructibleGenericTakeHitFrame>(call.sp())->first = 0;
    if (wide(nextPart2) != 0)
    {
        {
            const uint64_t destructNode2 = wide(nextPart2);
            const uint32_t word3 = as<DestructNode>(static_cast<uint32_t>(destructNode2))->word;
            const uint64_t v0Value16 = wide(word3) & 0x3full;
            v0Value17 = v0Value16 ^ 0x1full;
            call.leave64(v0, v0Value17);
            call.leave64(s2, destructNode2);
        }
        if (v0Value17 != 0)
            call.leave64(fp, call.reg64(s7));
    }
    else
    {
        call.leave(fp, 1);
    }
    call.leave(s0, 0);
    if (call.reg64(fp) == 0)
    {
        if (call.checkpoint(32, kNextPart)) return;
        goto nextPart;
    }
done:
    return finish();
}
TMB_RESUMES(0x125028, 0x1250f8u, 0x125198u, 0x125240u, 0x125244u, 0x1252e8u, 0x1252fcu, 0x125354u);
TMB_WAITS(0x125028);

// void CarUnlock::update(void): the light over an unlocked car. Active (+0xc): until lit (+0x20) the countdown +4
// and the frame +8 run; at 0 a weapon light (plightCreateWeapLight(0, 200, 200, 200)) is placed at +0x10 with range
// 200, and once +8 runs out the range goes to 350 and the unlock ends (+0xc = 0). Lit: a light is created
// (plightCreate, colour 200, flag +0x34 = 1, at +0x10, pointing down), then +8 counts and the range (+4) grows by 10
// for 50 frames, then pulses +-5 by (+8 % 40) < 20 (bozo_break on a 0 divisor). f20 saved at sp+0x20.
TMB_ROUTINE(0x125530, "update__9CarUnlock", calls, none)
{
    uint32_t delay5;
    uint32_t frames3;
    uint32_t lit2;
    uint32_t light3;
    uint32_t light4;
    uint64_t savedS0;
    uint64_t hi;
    uint32_t delay4;
    uint64_t savedS02;
    uint32_t s_junkCarUnlock;
    uint32_t v0Value3;
    uint32_t delay3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlightCreate = 0x1eb0f0, kPlightSetPosition = 0x1eb180, kPlightSetDirection = 0x1eb1a0, kPlightSetRange = 0x1eb2d8, kPlightSetColor = 0x1eb2f8, kPlightCreateWeapLight = 0x1eb990, kAfterPlightCreateWeapLight = 0x1255a0, kAfterPlightSetPosition1 = 0x1255b8, kAfterPlightSetRange1 = 0x1255c4, kAfterPlightSetRange2 = 0x1255ec, kAfterPlightCreate = 0x125604, kAfterPlightSetColor = 0x125620, kAfterPlightSetPosition2 = 0x125640, kAfterPlightSetDirection = 0x125658, kAfterPlightSetRange3 = 0x1256b8
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterPlightCreateWeapLight:
        goto afterPlightCreateWeapLight;
    case kAfterPlightSetPosition1:
        goto afterPlightSetPosition1;
    case kAfterPlightSetRange1:
        goto afterPlightSetRange1;
    case kAfterPlightSetRange2:
        goto afterPlightSetRange2;
    case kAfterPlightCreate:
        goto afterPlightCreate;
    case kAfterPlightSetColor:
        goto afterPlightSetColor;
    case kAfterPlightSetPosition2:
        goto afterPlightSetPosition2;
    case kAfterPlightSetDirection:
        goto afterPlightSetDirection;
    case kAfterPlightSetRange3:
        goto afterPlightSetRange3;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            as<CarUnlockUpdateFrame>(call.sp())->savedF20 = f[20];
            s_junkCarUnlock = element<&GameBss::s_junkCarUnlock>(static_cast<uint32_t>(a0Value) + 0xc);
            const uint64_t savedRa = as<CarUnlockUpdateFrame>(call.sp())->savedRa;
            const uint32_t v0Value5 = s_junkCarUnlock;
            const uint64_t s0Value = a0Value;
            self = static_cast<uint32_t>(s0Value);
            const uint64_t raValue = savedRa;
            call.leave(v0, v0Value5);
            call.leave64(s0, s0Value);
            call.leave64(ra, raValue);
        }
    }
    if (wide(s_junkCarUnlock) == 0)
        goto done;
    lit2 = as<CarUnlock>(self)->lit;
    call.leave(v0, lit2);
    if (wide(lit2) != 0)
    {
        call.leave(v0, as<CarUnlock>(self)->light);
        goto lit;
    }
    {
        const uint32_t delay = as<CarUnlock>(self)->delay;
        const uint32_t frames = as<CarUnlock>(self)->frames;
        delay3 = delay - 0x1;
        const uint32_t frames2 = frames - 0x1;
        as<CarUnlock>(self)->delay = delay3;
        as<CarUnlock>(self)->frames = frames2;
        call.leave(v0, frames2);
        call.leave(v1, delay3);
    }
    if (static_cast<int64_t>(wide(delay3)) <= 0)
    {
        light3 = as<CarUnlock>(self)->light;
        call.leave(v0, light3);
        if (wide(light3) != 0)
        {
            call.leave(v0, as<CarUnlock>(self)->frames);
            goto checkEnd;
        }
        {
            f[20] = 0x43480000u;
            f[12] = 0x43480000u;
            f[13] = 0x43480000u;
            f[14] = 0x43480000u;
            call.leave(at, 0x43480000);
            call.leave(a0, 0);
        }
        if (call.callGuest(8, kPlightCreateWeapLight, kAfterPlightCreateWeapLight)) return;
    afterPlightCreateWeapLight:
        f[12] = as<CarUnlock>(self)->x;
        call.move(a0, v0);
        f[13] = as<CarUnlock>(self)->y;
        f[14] = as<CarUnlock>(self)->z;
        as<CarUnlock>(self)->light = call.reg(v0);
        if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition1)) return;
    afterPlightSetPosition1:
        call.leave(a0, as<CarUnlock>(self)->light);
        f[12] = f[20];
        if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange1)) return;
    }
afterPlightSetRange1:
    call.leave(v0, as<CarUnlock>(self)->frames);
checkEnd:
    call.leave64(ra, as<CarUnlockUpdateFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto done;
    light4 = as<CarUnlock>(self)->light;
    call.leave(a0, light4);
    if (wide(light4) == 0)
    {
        savedS0 = as<CarUnlockUpdateFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        self = call.reg(s0);
        f[20] = as<CarUnlockUpdateFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x30);
        return;
    }
    call.leave(at, 0x43af0000); // 350.0f
    f[12] = 0x43af0000u;
     if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange2)) return;
afterPlightSetRange2:
    // type: s0 CarUnlock
    as<CarUnlock>(self)->active = 0;
    goto afterPlightSetRange3;
lit:
    if (call.reg64(v0) != 0)
    {
        // type: s0 CarUnlock
        call.leave(v0, as<CarUnlock>(self)->frames);
    }
    else
    {
         if (call.callGuest(8, kPlightCreate, kAfterPlightCreate)) return;
    afterPlightCreate:
        {
            f[12] = 0x43480000u;
            const uint64_t v0Value2 = call.reg64(v0);
            // type: s0 CarUnlock
            as<CarUnlock>(self)->light = call.reg(v0);
            f[13] = 0x43480000u;
            f[14] = 0x43480000u;
            call.leave(at, 0x43480000);
            call.leave64(a0, v0Value2);
        }
        if (call.callGuest(8, kPlightSetColor, kAfterPlightSetColor)) return;
    afterPlightSetColor:
        // type: s0 CarUnlock
        {
            const uint32_t light = as<CarUnlock>(self)->light;
            f[12] = as<CarUnlock>(self)->x;
            f[13] = as<CarUnlock>(self)->y;
            f[14] = as<CarUnlock>(self)->z;
            as<PointLight>(light)->positional = 1u;
            call.leave(v0, light);
            call.leave(v1, 1);
            call.leave(a0, light);
        }
        if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition2)) return;
    afterPlightSetPosition2:
        {
            f[12] = 0;
            // type: s0 CarUnlock
            const uint32_t light2 = as<CarUnlock>(self)->light;
            f[14] = 0xbf800000u;
            f[13] = 0u;
            call.leave(at, 0xbf800000u);
            call.leave(a0, light2);
        }
        if (call.callGuest(8, kPlightSetDirection, kAfterPlightSetDirection)) return;
    afterPlightSetDirection:
        // type: s0 CarUnlock
        call.leave(v0, as<CarUnlock>(self)->frames);
    }
    {
        frames3 = call.reg(v0) + 1;
        v0Value3 = static_cast<int64_t>(wide(frames3)) < 50;
        // type: s0 CarUnlock
        as<CarUnlock>(self)->frames = frames3;
        call.leave(v0, v0Value3);
        call.leave(v1, frames3);
    }
    if (wide(v0Value3) != 0)
    {
        {
            const uint32_t delay2 = as<CarUnlock>(self)->delay;
            const uint32_t v0Value4 = delay2 + 0xa;
            call.leave(v0, v0Value4);
        }
    }
    else
    {
        call.leave(v0, 0x28);
        bozo::div(ctx->hi, ctx->lo, frames3, 0x28u);
        if (0x28ull == 0)
        {
            ctx->pc = 0x125684;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        hi = ctx->hi;
        call.leave(v1, static_cast<int64_t>(hi) < 20);
        // type: s0 CarUnlock
        delay4 = as<CarUnlock>(self)->delay;
        call.leave(v0, delay4);
        if (call.reg64(v1) != 0)
        {
            call.leave(v0, delay4 - 0x5);
        }
        else
        {
            call.leave(v0, call.reg(v0) + 5);
        }
    }
    // type: s0 CarUnlock
    as<CarUnlock>(self)->delay = call.reg(v0);
    delay5 = as<CarUnlock>(self)->delay;
    f[12] = bozo::ps2f::fromInt(delay5);
    call.leave(a0, as<CarUnlock>(self)->light);
    if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange3)) return;
afterPlightSetRange3:
    call.leave64(ra, as<CarUnlockUpdateFrame>(call.sp())->savedRa);
done:
    savedS02 = as<CarUnlockUpdateFrame>(call.sp())->savedS0;
    call.leave64(s0, savedS02);
    self = call.reg(s0);
    f[20] = as<CarUnlockUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x125530, 0x1255a0u, 0x1255b8u, 0x1255c4u, 0x1255ecu, 0x125604u, 0x125620u, 0x125640u, 0x125658u, 0x1256b8u);

// void Destructibles::AddDestruct(int id, _hierhead *node, _fvector *pos, float (*m)[3], int effect): registers a
// destructible (at most 1500: count at +0x18000 + 0x3d54; 0x40-byte entries from +0). Opcode 31 nodes take their id
// from +0xa; id 0x1a0a is ignored. The entry (+0x10 node, +0x20 pos, +0x30 angles from the transposed matrix) is
// added as interactive type 8 (Interactives::Add, entry +0x20) and the interactive index stored in the node (bits
// 7..17) and the entry (+0x18). The id then picks the starting health (+4 and +8; also the node's +0xa for opcode 31
// nodes) through a binary search over ids 0x1770..0x28e8 (1, 2, 3, 4, 5, 10, 25, 30, 40, 60, 75, 100, 150 or 1800;
// 30 by default); some ids also record the node's interactive index in the game's level block (+0x1a8000 +
// 0x2974..0x2984 with health 1, +0x2ac8..+0x2ad4 with health 10, +0x2b08 the node), craneTopInteractiveIndex (0x17af),
// or reset an animation to frame 0 (0x2909..0x2912; the last three clear +0x29d4.. triples).
TMB_ROUTINE(0x1212d0, "AddDestruct__13DestructiblesiP9_hierheadP8_fvectorPA3_f", calls, none)
{
    uint32_t shellDestructibles10;
    uint32_t shellDestructibles11;
    uint32_t shellDestructibles12;
    uint32_t a1Value5;
    uint32_t v0Value2;
    uint64_t v0Value3;
    uint64_t v0Value33;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInteractivesAdd = 0x142d40, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kMathfTransposeMatrix = 0x1da918, kMathfRPHFromMatrix = 0x1dbc60, kAfterInteractivesAdd = 0x121360, kAfterMathfTransposeMatrix = 0x1213cc, kAfterMathfRPHFromMatrix = 0x1213e4, kAfterAnimationGetHandle1 = 0x121a2c, kAfterAnimationSetToFrame1 = 0x121a38, kAfterAnimationGetHandle2 = 0x121a74, kAfterAnimationSetToFrame2 = 0x121a80, kAfterAnimationGetHandle3 = 0x121abc, kAfterAnimationSetToFrame3 = 0x121ac8, kAfterAnimationGetHandle4 = 0x121b14, kAfterAnimationSetToFrame4 = 0x121b20
    };
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xd0, {{s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}, {ra, 0xc0}, {s3, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInteractivesAdd:
        goto afterInteractivesAdd;
    case kAfterMathfTransposeMatrix:
        goto afterMathfTransposeMatrix;
    case kAfterMathfRPHFromMatrix:
        goto afterMathfRPHFromMatrix;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationSetToFrame1:
        goto afterAnimationSetToFrame1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationSetToFrame2:
        goto afterAnimationSetToFrame2;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationSetToFrame3:
        goto afterAnimationSetToFrame3;
    case kAfterAnimationGetHandle4:
        goto afterAnimationGetHandle4;
    case kAfterAnimationSetToFrame4:
        goto afterAnimationSetToFrame4;
    default:
        return;
    }
    call.open64(0xd0, {{s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}, {ra, 0xc0}, {s3, 0x80}});
    {
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t t0Value = call.reg64(t0);
            const uint64_t a2Value = call.reg64(a2);
            const uint64_t a3Value = call.reg64(a3);
            const uint32_t s1Value = static_cast<uint32_t>(a0Value) + 0x18000u;
            const uint32_t shellDestructibles = element<&GameData::shellDestructibles>(s1Value + 0x3d54);
            v0Value2 = static_cast<int64_t>(wide(shellDestructibles)) < 1500;
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t s0Value = a1Value;
            const uint64_t s2Value = a3Value;
            fvector = static_cast<uint32_t>(s2Value);
            const uint64_t s4Value = a2Value;
            const uint64_t s5Value2 = t0Value;
            const uint64_t s6Value = a0Value;
            self = static_cast<uint32_t>(s6Value);
            call.leave(v0, v0Value2);
            call.leave(a0, shellDestructibles);
            call.leave64(s0, s0Value);
            call.leave(s1, s1Value);
            call.leave64(s2, s2Value);
            call.leave64(s4, s4Value);
            call.leave64(s5, s5Value2);
            call.leave64(s6, s6Value);
        }
    }
    if (wide(v0Value2) == 0)
        goto done;
    {
        const uint32_t word = as<hierhead>(call.reg(s4))->word;
        v0Value3 = wide(word) & 0x3full;
        call.leave64(v0, v0Value3);
        call.leave(v1, 0x1f);
    }
    if (v0Value3 == 0x1full)
    {
        call.leave(s0, as<DestructNode>(call.reg(s4))->damagePerStage);
    }
    {
        const bool c = call.reg64(s0) == 0x1a0aull;
        call.leave(v0, call.reg(a0) << 6);
        if (c)
            goto done;
    }
    {
        const uint32_t v0Value4 = self + call.reg(v0);
        const uint32_t interactives = sdata->interactives;
        element<&GameData::shellDestructibles>(v0Value4 + 0x10) = call.reg(s4);
        const uint32_t a3Value2 = v0Value4 + 0x20;
        call.leave(v0, v0Value4);
        call.leave(a0, interactives);
        call.leave(a1, 8);
        call.leave(a2, v0Value4);
        call.leave(a3, a3Value2);
        call.leave(s3, 0x10000);
    }
    if (call.callGuest(8, kInteractivesAdd, kAfterInteractivesAdd)) return;
afterInteractivesAdd:
    {
        const uint64_t s3Value = call.reg64(s3) | 0x8000ull;
        const uint32_t word2 = as<hierhead>(call.reg(s4))->word;
        const uint64_t v0Value5 = call.reg64(v0) & 0x7ffull;
        const uint64_t a2Value2 = wide(word2) & 0xfffffffffffc007full;
        const uint32_t v0Value6 = static_cast<uint32_t>(v0Value5) << 7;
        const uint64_t word12 = a2Value2 | wide(v0Value6);
        const uint64_t s5Value = call.reg64(s5);
        as<hierhead>(call.reg(s4))->word = static_cast<uint32_t>(word12);
        const uint64_t a0Value2 = call.reg64(sp);
        const uint32_t a2Value4 = static_cast<uint32_t>(word12) >> 7;
        const uint32_t shellDestructibles2 = element<&GameData::shellDestructibles>(call.reg(s1) + 0x3d54);
        const uint64_t shellDestructibles8 = wide(a2Value4) & 0x7ffull;
        shellDestructibles10 = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t v1Value2 = shellDestructibles2 << 6;
        const uint32_t v1Value3 = self + v1Value2;
        element<&GameData::shellDestructibles>(v1Value3 + 0x18) = static_cast<uint32_t>(shellDestructibles8);
        const uint32_t shellDestructibles3 = element<&GameData::shellDestructibles>(call.reg(s1) + 0x3d54);
        const uint32_t v0Value7 = shellDestructibles3 << 6;
        const uint32_t v0Value8 = self + v0Value7;
        element<&GameData::shellDestructibles>(v0Value8 + 0x20) = shellDestructibles10;
        shellDestructibles11 = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        f[0] = shellDestructibles11;
        element<&GameData::shellDestructibles>(v0Value8 + 0x24) = shellDestructibles11;
        shellDestructibles12 = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        f[1] = shellDestructibles12;
        element<&GameData::shellDestructibles>(v0Value8 + 0x28) = shellDestructibles12;
        call.leave(v0, v0Value8);
        call.leave(v1, v1Value3);
        call.leave64(a0, a0Value2);
        call.leave64(a1, s5Value);
        call.leave64(a2, shellDestructibles8);
        call.leave64(s3, s3Value);
    }
    if (call.callGuest(8, kMathfTransposeMatrix, kAfterMathfTransposeMatrix)) return;
afterMathfTransposeMatrix:
    {
        const uint32_t shellDestructibles4 = element<&GameData::shellDestructibles>(call.reg(s1) + 0x3d54);
        const uint64_t angles = call.reg64(sp);
        const uint32_t a1Value2 = shellDestructibles4 << 6;
        const uint32_t a1Value3 = self + a1Value2;
        const uint32_t a1Value4 = a1Value3 + 0x30;
        call.leave64(a0, angles);
        call.leave(a1, a1Value4);
    }
    if (call.callGuest(8, kMathfRPHFromMatrix, kAfterMathfRPHFromMatrix)) return;
afterMathfRPHFromMatrix:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6055);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6048);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x1787);
                if (c)
                    goto health1;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6024);
                if (c)
                    goto health1;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x177a);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x177aull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6011);
                        if (c)
                            goto health1;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x1774);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(s0) == 0x1774ull;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6005);
                                if (c)
                                    goto health5;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x1771);
                                if (!c)
                                {
                                    {
                                        const bool c = call.reg64(s0) == 0x1771ull;
                                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6002);
                                        if (c)
                                            goto health2;
                                    }
                                    {
                                        const bool c = call.reg64(v0) == 0;
                                        call.leave(v0, 0x1770);
                                        if (!c)
                                        {
                                            call.leave(s1, 0x1e);
                                            if (call.reg64(s0) == 0x1770ull)
                                                goto health1;
                                            call.leave(v1, 0x10000);
                                            goto storeHealth;
                                        }
                                    }
                                    {
                                        const bool c = call.reg64(s0) == 0x1772ull;
                                        call.leave(v0, 0x1773);
                                        if (c)
                                            goto health3;
                                    }
                                    call.leave(s1, 0x1e);
                                    if (call.reg64(s0) == call.reg64(v0))
                                        goto health4;
                                    call.leave(v1, 0x10000);
                                    goto storeHealth;
                                }
                            }
                            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6009);
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6007);
                                if (c)
                                    goto health1;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x1775);
                                if (c)
                                    goto health1;
                            }
                            {
                                const bool c = call.reg64(s0) == call.reg64(v0);
                                call.leave(v0, 0x1776);
                                if (c)
                                    goto health1;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health1;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6018);
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6016);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x177c);
                                if (c)
                                    goto health1;
                            }
                            {
                                const bool c = call.reg64(s0) == call.reg64(v0);
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6012);
                                if (c)
                                    goto health1;
                            }
                            call.leave(s1, 1);
                            if (call.reg64(v0) != 0)
                                goto setHealth;
                            {
                                const bool c = call.reg64(s0) == 0x177dull;
                                call.leave(v0, 0x177e);
                                if (c)
                                    goto setHealth;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health1;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    {
                        const bool c = call.reg64(s0) == 0x1784ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6021);
                        if (c)
                            goto health1;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x1782);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(s0) == 0x1782ull;
                                call.leave(v0, 0x1783);
                                if (c)
                                    goto health5;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health3;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    {
                        const bool c = call.reg64(s0) == 0x1785ull;
                        call.leave(v0, 0x1786);
                        if (c)
                            goto health5;
                    }
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto health1;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x1793ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6036);
                if (c)
                    goto slot2984;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6031);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6029);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x178a);
                                if (c)
                                    goto health10;
                            }
                            {
                                const bool c = call.reg64(s0) == call.reg64(v0);
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6027);
                                if (c)
                                    goto health1;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x1788);
                                if (!c)
                                {
                                    {
                                        const bool c = call.reg64(s0) == 0x1788ull;
                                        call.leave(v0, 0x1789);
                                        if (c)
                                            goto health1;
                                    }
                                    call.leave(s1, 0x1e);
                                    if (call.reg64(s0) == call.reg64(v0))
                                        goto health1;
                                    call.leave(v1, 0x10000);
                                    goto storeHealth;
                                }
                            }
                            {
                                const bool c = call.reg64(s0) == 0x178bull;
                                call.leave(v0, 0x178c);
                                if (c)
                                    goto health1;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health1;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    {
                        const bool c = call.reg64(s0) == 0x1790ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6032);
                        if (c)
                            goto slot2978;
                    }
                    if (call.reg64(v0) != 0)
                    {
                        call.leave(v0, as<DestructNode>(call.reg(s4))->word);
                        goto slot2974;
                    }
                    {
                        const bool c = call.reg64(s0) == 0x1791ull;
                        call.leave(v0, 0x1792);
                        if (c)
                            goto slot297c;
                    }
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto slot2980;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x179aull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6043);
                if (c)
                    goto health40;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6040);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6038);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x1794);
                                if (c)
                                    goto health4;
                            }
                            {
                                const bool c = call.reg64(s0) == call.reg64(v0);
                                call.leave(v0, 0x1795);
                                if (c)
                                    goto health25;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health2;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    call.leave(v0, 0x1799);
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == 0x1799ull)
                        goto health25;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x179dull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6046);
                if (c)
                    goto slot2acc;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x179b);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x179bull;
                        call.leave(v0, 0x179c);
                        if (c)
                            goto health60;
                    }
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto slot2ac8;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x179eull;
                call.leave(v0, 0x179f);
                if (c)
                    goto slot2ad0;
            }
            call.leave(s1, 0x1e);
            if (call.reg64(s0) == call.reg64(v0))
                goto slot2ad4;
            call.leave(v1, 0x10000);
            goto storeHealth;
        }
    }
    {
        const bool c = call.reg64(s0) == 0x17caull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6091);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17b7);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x17b7ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6072);
                        if (c)
                            goto health150;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x17b1);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(s0) == 0x17b1ull;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6066);
                                if (c)
                                    goto anim2911;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6064);
                                if (!c)
                                {
                                    {
                                        const bool c = call.reg64(v0) == 0;
                                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6061);
                                        if (c)
                                            goto anim2910;
                                    }
                                    {
                                        const bool c = call.reg64(v0) == 0;
                                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6059);
                                        if (c)
                                            goto craneTop;
                                    }
                                    call.leave(s0, call.sp() + 0x40);
                                    if (call.reg64(v0) == 0)
                                        goto health30;
                                    call.leave(a1, 0x28a5);
                                    call.move(a0, s0);
                                    call.leave(a2, 0);
                                    call.leave(a3, 1);
                                    call.leave(s1, 1);
                                    goto animHandle;
                                }
                            }
                            {
                                const bool c = call.reg64(s0) == 0x17b4ull;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6069);
                                if (c)
                                    goto anim290a;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x17b2);
                                if (!c)
                                {
                                    {
                                        const bool c = call.reg64(s0) == 0x17b2ull;
                                        call.leave(v0, 0x17b3);
                                        if (c)
                                            goto anim2912;
                                    }
                                    call.leave(s1, 0x1e);
                                    if (call.reg64(s0) == call.reg64(v0))
                                        goto anim2909;
                                    call.leave(v1, 0x10000);
                                    goto storeHealth;
                                }
                            }
                            {
                                const bool c = call.reg64(s0) == 0x17b5ull;
                                call.leave(v0, 0x17b6);
                                if (c)
                                    goto health1800;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health75;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6084);
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6076);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6075);
                                if (c)
                                    goto health1;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6073);
                                if (c)
                                    goto health100;
                            }
                            call.leave(s1, 0x12c);
                            if (call.reg64(v0) == 0)
                                goto health10;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    {
                        const bool c = call.reg64(s0) == 0x17c6ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6087);
                        if (c)
                            goto health1;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x17c4);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(s0) == 0x17c4ull;
                                call.leave(v0, 0x17c5);
                                if (c)
                                    goto health5;
                            }
                            call.leave(s1, 0x1e);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto health1;
                            call.leave(v1, 0x10000);
                            goto storeHealth;
                        }
                    }
                    {
                        const bool c = call.reg64(s0) == 0x17c7ull;
                        call.leave(v0, 0x17c8);
                        if (c)
                            goto health3;
                    }
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto health1;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6121);
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6119);
                if (c)
                    goto below6163;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17db);
                if (c)
                    goto health3;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6108);
                if (c)
                    goto health3;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17d9);
                if (c)
                    goto below6117;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6106);
                if (c)
                    goto health5;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6095);
                if (c)
                    goto health2;
            }
            call.leave(s1, 0x1e);
            if (call.reg64(v0) != 0)
                goto setHealth;
        }
    }
health5:
    call.leave(s1, 5);
    goto setHealth;
below6117:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6117);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6112);
        if (c)
            goto health75;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x17dc);
        if (c)
            goto health1;
    }
    call.leave(s1, 0x1e);
    if (call.reg64(s0) == call.reg64(v0))
        goto health4;
    call.leave(v1, 0x10000);
    goto storeHealth;
below6163:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6163);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6159);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6125);
                if (c)
                    goto health1;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6123);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x17e9);
                        if (c)
                            goto health1;
                    }
                    {
                        const bool c = call.reg64(s0) == call.reg64(v0);
                        call.leave(v0, 0x17ea);
                        if (c)
                            goto health1;
                    }
                    call.leave(s1, 0x1e);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto health1;
                    call.leave(v1, 0x10000);
                    goto storeHealth;
                }
            }
            call.leave(v0, 0x17ed);
            call.leave(s1, 0x1e);
            if (call.reg64(s0) == 0x17edull)
                goto health1;
            call.leave(v1, 0x10000);
            goto storeHealth;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6800);
    call.leave(s1, 0x1e);
    if (call.reg64(v0) != 0)
        goto setHealth;
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6804);
    call.leave(s1, 0x96);
    if (call.reg64(v0) != 0)
        goto setHealth;
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10473);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10463);
        if (c)
            goto health30;
    }
    call.leave(s1, 0x1e);
    if (call.reg64(v0) != 0)
        goto setHealth;
    call.leave(s1, 1);
    goto setHealth;
health2:
    call.leave(s1, 2);
    goto setHealth;
health3:
    call.leave(s1, 3);
    goto setHealth;
health4:
    call.leave(s1, 4);
    goto setHealth;
health40:
    call.leave(s1, 0x28);
    goto setHealth;
health60:
    call.leave(s1, 0x3c);
    goto setHealth;
health1:
    call.leave(s1, 1);
    goto setHealth;
slot2974:
    {
        const uint32_t game = sdata->game;
        const uint32_t v0Value9 = call.reg(v0) >> 7;
        const uint32_t a0Value4 = game + 0x1a8000u;
        const uint64_t v0Value10 = wide(v0Value9) & 0x7ffull;
        // type: a0Value4 TheGame 0x1a8000
        fieldAt<&TheGame::levelNodeId2974>(a0Value4 + 0x2974) = static_cast<uint32_t>(v0Value10);
        call.leave64(v0, v0Value10);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value4);
        call.leave(s1, 1);
    }
    goto setHealth;
slot2978:
    {
        const uint32_t word3 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game2 = sdata->game;
        const uint32_t v0Value11 = word3 >> 7;
        const uint32_t a0Value5 = game2 + 0x1a8000u;
        const uint64_t v0Value12 = wide(v0Value11) & 0x7ffull;
        // type: a0Value5 TheGame 0x1a8000
        fieldAt<&TheGame::levelNodeId2978>(a0Value5 + 0x2978) = static_cast<uint32_t>(v0Value12);
        call.leave64(v0, v0Value12);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value5);
        call.leave(s1, 1);
    }
    goto setHealth;
slot297c:
    {
        const uint32_t word4 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game3 = sdata->game;
        const uint32_t v0Value13 = word4 >> 7;
        const uint32_t a0Value6 = game3 + 0x1a8000u;
        const uint64_t v0Value14 = wide(v0Value13) & 0x7ffull;
        // type: a0Value6 TheGame 0x1a8000
        fieldAt<&TheGame::levelNodeId297c>(a0Value6 + 0x297c) = static_cast<uint32_t>(v0Value14);
        call.leave64(v0, v0Value14);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value6);
        call.leave(s1, 1);
    }
    goto setHealth;
slot2980:
    {
        const uint32_t word5 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game4 = sdata->game;
        const uint32_t v0Value15 = word5 >> 7;
        const uint32_t a0Value7 = game4 + 0x1a8000u;
        const uint64_t v0Value16 = wide(v0Value15) & 0x7ffull;
        // type: a0Value7 TheGame 0x1a8000
        fieldAt<&TheGame::levelNodeId2980>(a0Value7 + 0x2980) = static_cast<uint32_t>(v0Value16);
        call.leave64(v0, v0Value16);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value7);
        call.leave(s1, 1);
    }
    goto setHealth;
slot2984:
    {
        const uint32_t word6 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game5 = sdata->game;
        const uint32_t v0Value17 = word6 >> 7;
        const uint32_t a0Value8 = game5 + 0x1a8000u;
        const uint64_t v0Value18 = wide(v0Value17) & 0x7ffull;
        // type: a0Value8 TheGame 0x1a8000
        fieldAt<&TheGame::levelNodeId2984>(a0Value8 + 0x2984) = static_cast<uint32_t>(v0Value18);
        call.leave64(v0, v0Value18);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value8);
        call.leave(s1, 1);
    }
    goto setHealth;
health25:
    call.leave(s1, 0x19);
    goto setHealth;
slot2ac8:
    {
        const uint32_t word7 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game6 = sdata->game;
        const uint32_t v0Value19 = word7 >> 7;
        const uint32_t a0Value9 = game6 + 0x1a8000u;
        const uint64_t v0Value20 = wide(v0Value19) & 0x7ffull;
        // type: a0Value9 TheGame 0x1a8000
        fieldAt<&DriveIn::legId0>(a0Value9 + 0x2ac8) = static_cast<uint32_t>(v0Value20);
        call.leave64(v0, v0Value20);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value9);
        call.leave(s1, 0xa);
    }
    goto setHealth;
slot2acc:
    {
        const uint32_t word8 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game7 = sdata->game;
        const uint32_t v0Value21 = word8 >> 7;
        const uint32_t a0Value10 = game7 + 0x1a8000u;
        const uint64_t v0Value22 = wide(v0Value21) & 0x7ffull;
        // type: a0Value10 TheGame 0x1a8000
        fieldAt<&DriveIn::legId1>(a0Value10 + 0x2acc) = static_cast<uint32_t>(v0Value22);
        call.leave64(v0, v0Value22);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value10);
        call.leave(s1, 0xa);
    }
    goto setHealth;
slot2ad0:
    {
        const uint32_t word9 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game8 = sdata->game;
        const uint32_t v0Value23 = word9 >> 7;
        const uint32_t a0Value11 = game8 + 0x1a8000u;
        const uint64_t v0Value24 = wide(v0Value23) & 0x7ffull;
        // type: a0Value11 TheGame 0x1a8000
        fieldAt<&DriveIn::legId2>(a0Value11 + 0x2ad0) = static_cast<uint32_t>(v0Value24);
        call.leave64(v0, v0Value24);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value11);
        call.leave(s1, 0xa);
    }
    goto setHealth;
slot2ad4:
    {
        const uint32_t word10 = as<DestructNode>(call.reg(s4))->word;
        const uint32_t game9 = sdata->game;
        const uint32_t v0Value25 = word10 >> 7;
        const uint32_t a0Value12 = game9 + 0x1a8000u;
        const uint64_t v0Value26 = wide(v0Value25) & 0x7ffull;
        // type: a0Value12 TheGame 0x1a8000
        fieldAt<&DriveIn::baseId>(a0Value12 + 0x2ad4) = static_cast<uint32_t>(v0Value26);
        fieldAt<&DriveIn::hier>(a0Value12 + 0x2b08) = call.reg(s4);
        call.leave64(v0, v0Value26);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, a0Value12);
        call.leave(s1, 0xa);
    }
    goto setHealth;
craneTop:
    call.leave(v0, 0x17af);
    call.leave(s1, 0xa);
    if (call.reg64(s0) != 0x17afull)
        goto setHealth;
    {
        const uint32_t destructibles = self + call.reg(s3);
        // type: destructibles Destructibles 0x18000
        const uint32_t count2 = as<Destructibles>(destructibles - 0x18000)->count;
        sdata->craneTopInteractiveIndex = count2;
        call.leave(v0, destructibles);
        call.leave(v1, count2);
    }
    goto setHealth;
anim2910:
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, 0x2910);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(s1, 0xa);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame1)) return;
afterAnimationSetToFrame1:
    {
        const uint32_t game10 = sdata->game;
        const uint32_t v1Value13 = game10 + 0x1a8000u;
        // type: v1Value13 TheGame 0x1a8000
        fieldAt<&TheGame::rooftop0Fields>(v1Value13 + 0x29dc) = 0;
        fieldAt<&TheGame::rooftop0State>(v1Value13 + 0x29d8) = 0;
        fieldAt<&TheGame::rooftop0Active>(v1Value13 + 0x29d4) = 0;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, v1Value13);
    }
    goto setHealth;
anim2911:
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, 0x2911);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(s1, 0xa);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame2)) return;
afterAnimationSetToFrame2:
    {
        const uint32_t game11 = sdata->game;
        const uint32_t v1Value14 = game11 + 0x1a8000u;
        // type: v1Value14 TheGame 0x1a8000
        fieldAt<&TheGame::rooftop1Fields>(v1Value14 + 0x29e8) = 0;
        fieldAt<&TheGame::rooftop1State>(v1Value14 + 0x29e4) = 0;
        fieldAt<&TheGame::rooftop1Active>(v1Value14 + 0x29e0) = 0;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, v1Value14);
    }
    goto setHealth;
anim2912:
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, 0x2912);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(s1, 0xa);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame3)) return;
afterAnimationSetToFrame3:
    {
        const uint32_t game12 = sdata->game;
        const uint32_t v1Value15 = game12 + 0x1a8000u;
        // type: v1Value15 TheGame 0x1a8000
        fieldAt<&TheGame::rooftop2Fields>(v1Value15 + 0x29f4) = 0;
        fieldAt<&TheGame::rooftop2State>(v1Value15 + 0x29f0) = 0;
        fieldAt<&TheGame::rooftop2Active>(v1Value15 + 0x29ec) = 0;
        call.leave64(v0, 0x1a8000ull);
        call.leave(v1, v1Value15);
    }
    goto setHealth;
anim2909:
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, 0x2909);
    goto animFrame;
anim290a:
    call.leave(s0, call.sp() + 0x40);
    call.leave(a1, 0x290a);
animFrame:
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(s1, 0xa);
animHandle:
     if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle4)) return;
afterAnimationGetHandle4:
    f[12] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame4)) return;
afterAnimationSetToFrame4:
    call.leave(v1, 0x10000);
    goto storeHealth;
health1800:
    call.leave(s1, 0x708);
    goto setHealth;
health100:
    call.leave(s1, 0x64);
    goto setHealth;
health75:
    call.leave(s1, 0x4b);
    goto setHealth;
health150:
    call.leave(s1, 0x96);
    goto setHealth;
health10:
    call.leave(s1, 0xa);
    goto setHealth;
health30:
    call.leave(s1, 0x1e);
setHealth:
    call.leave(v1, 0x10000);
storeHealth:
    {
        const uint64_t v1Value16 = call.reg64(v1) | 0x8000ull;
        a1Value5 = self + static_cast<uint32_t>(v1Value16);
        const uint32_t shellDestructibles5 = element<&GameData::shellDestructibles>(a1Value5 + 0x3d54);
        const uint32_t v0Value31 = shellDestructibles5 << 6;
        const uint32_t v0Value32 = self + v0Value31;
        element<&GameData::shellDestructibles>(v0Value32 + 0x4) = call.reg(s1);
        const uint32_t shellDestructibles6 = element<&GameData::shellDestructibles>(a1Value5 + 0x3d54);
        const uint32_t v1Value17 = shellDestructibles6 << 6;
        const uint32_t v1Value18 = self + v1Value17;
        element<&GameData::shellDestructibles>(v1Value18 + 0x8) = call.reg(s1);
        const uint32_t word11 = as<hierhead>(call.reg(s4))->word;
        v0Value33 = wide(word11) & 0x3full;
        call.leave64(v0, v0Value33);
        call.leave(v1, v1Value18);
        call.leave(a0, 0x1f);
        call.leave(a1, a1Value5);
    }
    if (v0Value33 == 0x1full)
    {
        as<DestructNode>(call.reg(s4))->damagePerStage = call.reg(s1);
    }
    {
        const uint32_t shellDestructibles7 = element<&GameData::shellDestructibles>(a1Value5 + 0x3d54);
        const uint32_t shellDestructibles9 = shellDestructibles7 + 1;
        element<&GameData::shellDestructibles>(a1Value5 + 0x3d54) = shellDestructibles9;
        call.leave(v0, shellDestructibles9);
    }
done:
    return finish();
}
TMB_RESUMES(0x1212d0, 0x121360u, 0x1213ccu, 0x1213e4u, 0x121a2cu, 0x121a38u, 0x121a74u, 0x121a80u, 0x121abcu, 0x121ac8u, 0x121b14u, 0x121b20u);
TMB_WAITS(0x1212d0);

// void Destructible::DoEffect(_fvector *at, int damage, int by, _hierhead *node, int id, int first): plays what
// happens when a destructible breaks. When hit by a vehicle (isInteractiveAVehicle, unless the destructibles block
// +0x150560 +8 is set) the push follows that car (+0x2d00 per car: speed +0x2c4, heading +0x220.. turned around),
// else at is used as is. Ids 0x1a90..0x1b57 are rigid debris (RigidDebris::rigidDebrisTakeHit; ids 0x1a90..0x1a93 then stay
// in the block's +0x18). Every other id (a binary search over 0x1770..0x2b20) picks its effect from: thrown debris
// (TheGame::BlowDebris or TimberDebrisPool::BlowDebris), destructible, city lamp, light pole, rooftop sign/satellite
// and level-specific sounds, poof collision sounds for cars (+0x2b20), fx, fading flames and node switches
// (hierSetSwitch); level events (AC units and phones destroyed, gameOpenAsylum / gameOpenCityCorridor, the prison
// crane and guard towers, bridge dust and destruction, blowUpCar, a shocking pedestrian, the secret door, the
// kill ball, car unlocks with messages for the prison, suburb and junkyard, timed fires, the ambient stream state);
// counters and interactive chains kept in the game's level block (+0x1a8000 + 0x2940..0x2b20, passed on with
// DispatchHit); and animations started by handle (0x2909..0x2912, 0x2849, 0x27e2, 0x27e3, 0x28a5). The node's
// health and damage are then settled (+4, +0xc). f20..f24 saved at sp+0x150..sp+0x170.
TMB_ROUTINE(0x121dc0, "DoEffect__12DestructibleP8_fvectoriiP9_hierheadii", calls, none)
{
    uint32_t speed;
    uint32_t c0_075;
    uint32_t c0_0752;
    uint32_t c0_0753;
    uint32_t c0_0754;
    uint32_t c0_0755;
    uint32_t c0_0756;
    uint32_t c0_0757;
    uint32_t c0_0758;
    uint32_t c0_0759;
    uint32_t c0_07510;
    uint32_t c0_07511;
    uint32_t c0_07512;
    uint32_t c0_15;
    uint32_t c0_152;
    uint32_t c0_07513;
    uint32_t c1_22222;
    uint32_t absSpeed;
    uint32_t c0_07514;
    uint32_t fxVecX;
    uint32_t fxVecZ;
    uint32_t c0_07515;
    uint32_t c0_07516;
    uint32_t c0_07517;
    uint32_t c0_07518;
    uint32_t c0_07519;
    uint32_t c0_07520;
    uint32_t c0_07521;
    uint32_t c0_07522;
    uint32_t c0_3;
    uint32_t c0_07523;
    uint32_t c0_07524;
    uint32_t c0_07525;
    uint32_t c0_32;
    uint32_t baseX2;
    uint32_t c0_2;
    uint32_t c0_22;
    uint32_t c0_23;
    uint32_t sum8;
    uint32_t c0_24;
    uint32_t c0_07526;
    uint32_t c0_07527;
    uint32_t c0_07528;
    uint32_t c0_07529;
    uint32_t c0_07530;
    uint32_t c0_07531;
    uint32_t c0_07532;
    uint32_t c0_07533;
    uint32_t c0_07534;
    uint32_t c0_07535;
    uint32_t vehicleIndex2;
    uint32_t game72;
    uint32_t hitCar2;
    uint32_t health10;
    uint32_t game73;
    uint32_t health11;
    uint32_t health12;
    uint32_t first2;
    uint32_t shellDestructibles;
    uint32_t first3;
    uint32_t first4;
    uint32_t game74;
    uint32_t first5;
    uint32_t health13;
    uint32_t first6;
    uint32_t game75;
    uint32_t first7;
    uint32_t first8;
    uint32_t first9;
    uint32_t health14;
    uint32_t first10;
    uint32_t health15;
    uint32_t first11;
    uint32_t health16;
    uint32_t first12;
    uint32_t first13;
    uint32_t health17;
    uint32_t first14;
    uint32_t health18;
    uint32_t first15;
    uint32_t health19;
    uint32_t first16;
    uint32_t health20;
    uint32_t first17;
    uint32_t z3;
    uint32_t vehicleIndex3;
    uint32_t game76;
    uint32_t first18;
    uint32_t byVehicle;
    uint32_t first19;
    uint32_t first20;
    uint32_t byVehicle2;
    uint32_t health21;
    uint32_t first21;
    uint32_t first22;
    uint32_t health22;
    uint32_t first23;
    uint32_t health23;
    uint32_t first24;
    uint32_t game77;
    uint32_t game78;
    uint32_t byVehicle3;
    uint32_t health24;
    uint32_t game79;
    uint32_t game80;
    uint32_t byVehicle4;
    uint32_t health25;
    uint32_t health26;
    uint32_t health27;
    uint32_t health28;
    uint32_t byVehicle5;
    uint32_t health29;
    uint32_t health30;
    uint32_t first25;
    uint32_t game81;
    uint32_t health31;
    uint32_t first26;
    uint32_t health32;
    uint32_t first27;
    uint32_t health33;
    uint32_t first28;
    uint32_t z4;
    uint32_t weaponKind;
    uint32_t game82;
    uint32_t z5;
    uint32_t weaponKind2;
    uint32_t carSelectId2;
    uint32_t storyMovie1State;
    uint32_t carSelectId3;
    uint32_t storyMovie1State2;
    uint32_t carSelectId4;
    uint32_t storyMovie1State3;
    uint32_t craneDustDone2;
    uint32_t hitCar3;
    uint32_t v1Value11;
    uint32_t v1Value13;
    uint32_t v1Value9;
    uint32_t bodyInteractive;
    uint32_t by;
    uint32_t carLocked;
    uint32_t craneDustDone;
    uint32_t craneRunning;
    uint32_t craneRunning2;
    uint32_t fallen;
    uint32_t first;
    uint32_t gameMode;
    uint32_t interactivePos;
    uint32_t legHit0;
    uint32_t level;
    uint32_t levelAnimStarted29c4;
    uint32_t levelChainDone2954;
    uint32_t levelChainDone29542;
    uint32_t levelChainDone2958;
    uint32_t rooftop0State;
    uint32_t rooftop1State;
    uint32_t rooftop2State;
    uint32_t state;
    uint32_t state2;
    uint32_t state3;
    uint32_t state4;
    uint32_t state5;
    uint32_t state6;
    uint32_t trainInWindow;
    uint64_t v0Value12;
    uint64_t v0Value13;
    uint32_t v0Value2;
    uint64_t v0Value43;
    uint32_t v0Value44;
    uint32_t v0Value8;
    uint32_t v1Value14;
    uint32_t v1Value16;
    uint32_t v1Value4;
    uint32_t z;
    uint32_t z2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHandleDestruct = 0x10dd88, kGameBlowDebris = 0x10de38, kAddMessage = 0x112358, kPrisonGuardTowerDestroyed = 0x125730, kStartShockingPed = 0x125740, kBridgeDust = 0x12df20, kTriggerCarUnlock = 0x12e008, kStartBridgeDestruct = 0x12e160, kBlowUpCar = 0x12e390, kIsInteractiveAVehicle = 0x133e00, kGameOpenCityCorridor = 0x1346c0, kGameOpenAsylum = 0x134a58, kDispatchHit = 0x142d98, kJunkyardUnlockCar = 0x144fc0, kKillBall = 0x151f28, kPrisonTriggerCraneDestruct = 0x159010, kUnlockCar = 0x159910, kRigidDebrisTakeHit = 0x159ce0, kPlayVehicleHitPoofableCollisionSound = 0x170228, kStartSecretDoorSound = 0x1764b0, kPrisonSetACUnitDestroyed = 0x176568, kSetPhoneDestroyed = 0x176608, kRooftopSetACUnitDestroyed = 0x1768f0, kActivateTimedFireSound = 0x1793f8, kPlayRooftopRampySignSound = 0x17dbb0, kPlayRooftopSatSound = 0x17dc30, kStreamingSoundSetState = 0x184ca8, kPlayDestructibleSound = 0x185f90, kPlayCityLampDestroyedSound = 0x186010, kPlayExpodyLightPoleSound = 0x1860b0, kPlayLevelSpecificSound = 0x1862b8, kSuburbUnlockCar = 0x187500, kTimberBlowDebris = 0x189650, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kBoundFAngle = 0x1bffc8, kHierSetSwitch = 0x1d4ff8, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFxMatrix = 0x1e67d0, kParticleCreateFadingFlame = 0x1e8e88, kTimerGetFieldCount = 0x1f6a48, kAfterIsInteractiveAVehicle1 = 0x121e48, kAfterMathfCopyVector1 = 0x121ea0, kAfterMathfCopyVector2 = 0x121eb0, kAfterBoundFAngle1 = 0x121eec, kAfterBoundFAngle2 = 0x121ef4, kAfterMathfScaleVector = 0x121f0c, kAfterMathfCopyVector3 = 0x121f24, kAfterRigidDebrisTakeHit = 0x121f48, kAfterIsInteractiveAVehicle2 = 0x122134, kAfterPrisonTriggerCraneDestruct = 0x1221d8, kAfterBlowDebris1 = 0x1223d4, kAfterSetACUnitDestroyed1 = 0x12241c, kAfterSetACUnitDestroyed2 = 0x122444, kAfterSetPhoneDestroyed = 0x122474, kAfterPlayDestructibleSound1 = 0x122498, kAfterPlayDestructibleSound2 = 0x1224d8, kAfterPlayCityLampDestroyedSound = 0x1224f4, kAfterPlayDestructibleSound3 = 0x122530, kAfterPlayDestructibleSound4 = 0x122548, kAfterPlayDestructibleSound5 = 0x122564, kAfterMathfRand1 = 0x122570, kAfterPlayDestructibleSound6 = 0x122588, kAfterParticleCreateFx1 = 0x1225ac, kAfterBlowDebris2 = 0x122644, kAfterMathfRand2 = 0x12266c, kAfterPlayDestructibleSound7 = 0x122684, kAfterPlayDestructibleSound8 = 0x12269c, kAfterBlowDebris3 = 0x12270c, kAfterPlayDestructibleSound9 = 0x12273c, kAfterPlayDestructibleSound10 = 0x122754, kAfterPlayDestructibleSound11 = 0x122780, kAfterPlayDestructibleSound12 = 0x1227ac, kAfterMathfRand3 = 0x1227b8, kAfterPlayDestructibleSound13 = 0x1227d0, kAfterPlayDestructibleSound14 = 0x1227f8, kAfterMathfRand4 = 0x122804, kAfterPlayDestructibleSound15 = 0x12281c, kAfterPlayDestructibleSound16 = 0x122834, kAfterPlayRooftopRampySignSound = 0x12287c, kAfterPlayDestructibleSound17 = 0x1228a4, kAfterParticleCreateFx2 = 0x1228c8, kAfterGameOpenAsylum = 0x1228e8, kAfterGameOpenCityCorridor = 0x12290c, kAfterBlowDebris4 = 0x122968, kAfterPlayDestructibleSound18 = 0x122994, kAfterMathfRand5 = 0x1229b0, kAfterPlayDestructibleSound19 = 0x1229c8, kAfterMathfRand6 = 0x1229e4, kAfterPlayDestructibleSound20 = 0x1229fc, kAfterPlayDestructibleSound21 = 0x122a14, kAfterParticleCreateFx3 = 0x122a38, kAfterBlowDebris5 = 0x122a90, kAfterPlayDestructibleSound22 = 0x122ab0, kAfterIsInteractiveAVehicle3 = 0x122ac8, kAfterPlayDestructibleSound23 = 0x122b20, kAfterBlowDebris6 = 0x122b8c, kAfterPlayExpodyLightPoleSound = 0x122bb8, kAfterPlayDestructibleSound24 = 0x122be0, kAfterPlayDestructibleSound25 = 0x122bf8, kAfterPlayDestructibleSound26 = 0x122c18, kAfterPlayDestructibleSound27 = 0x122c30, kAfterParticleCreateFx4 = 0x122c4c, kAfterBlowDebris7 = 0x122cac, kAfterPlayDestructibleSound28 = 0x122ccc, kAfterPlayDestructibleSound29 = 0x122ce4, kAfterParticleCreateFx5 = 0x122d00, kAfterBlowDebris8 = 0x122d58, kAfterPlayDestructibleSound30 = 0x122db4, kAfterPlayDestructibleSound31 = 0x122dd8, kAfterPlayDestructibleSound32 = 0x122df0, kAfterPlayDestructibleSound33 = 0x122e0c, kAfterParticleCreateFx6 = 0x122e30, kAfterBlowDebris9 = 0x122e84, kAfterPlayDestructibleSound34 = 0x122eac, kAfterBlowDebris10 = 0x122f14, kAfterBlowDebris11 = 0x122f7c, kAfterBlowDebris12 = 0x122fe0, kAfterPlayDestructibleSound35 = 0x123000, kAfterParticleCreateFx7 = 0x12301c, kAfterBlowDebris13 = 0x123070, kAfterPlayDestructibleSound36 = 0x123090, kAfterParticleCreateFx8 = 0x1230ac, kAfterBlowDebris14 = 0x123100, kAfterParticleCreateFx9 = 0x123134, kAfterPlayDestructibleSound37 = 0x123154, kAfterBlowDebris15 = 0x1231b0, kAfterParticleCreateFx10 = 0x1231d8, kAfterPlayDestructibleSound38 = 0x1231fc, kAfterHierSetSwitch1 = 0x123234, kAfterBlowDebris16 = 0x123264, kAfterPlayDestructibleSound39 = 0x123284, kAfterParticleCreateFx11 = 0x1232a0, kAfterIsInteractiveAVehicle4 = 0x1232b8, kAfterHierSetSwitch2 = 0x123338, kAfterBlowDebris17 = 0x12336c, kAfterPlayDestructibleSound40 = 0x123394, kAfterPlayDestructibleSound41 = 0x1233b0, kAfterParticleCreateFx12 = 0x123400, kAfterParticleCreateFx13 = 0x12342c, kAfterPlayVehicleHitPoofableCollisionSound1 = 0x123448, kAfterHierSetSwitch3 = 0x123480, kAfterBlowDebris18 = 0x1234c8, kAfterPlayDestructibleSound42 = 0x1234e8, kAfterParticleCreateFx14 = 0x123504, kAfterKillBall = 0x123510, kAfterBlowDebris19 = 0x12357c, kAfterParticleCreateFx15 = 0x1235a0, kAfterMathfRand7 = 0x1235ac, kAfterPlayDestructibleSound43 = 0x1235c4, kAfterPlayDestructibleSound44 = 0x1235dc, kAfterPlayDestructibleSound45 = 0x1235f4, kAfterActivateTimedFireSound1 = 0x12363c, kAfterActivateTimedFireSound2 = 0x123660, kAfterPlayVehicleHitPoofableCollisionSound2 = 0x12367c, kAfterBlowDebris20 = 0x1236d0, kAfterPlayDestructibleSound46 = 0x1236f0, kAfterBlowDebris21 = 0x123744, kAfterParticleCreateFx16 = 0x123768, kAfterHandleDestruct = 0x123784, kAfterPlayDestructibleSound47 = 0x12379c, kAfterBlowDebris22 = 0x1237ec, kAfterParticleCreateFx17 = 0x12382c, kAfterParticleCreateFadingFlame1 = 0x123840, kAfterMathfRand8 = 0x12384c, kAfterPlayDestructibleSound48 = 0x123864, kAfterBlowDebris23 = 0x1238c8, kAfterParticleCreateFx18 = 0x1238f0, kAfterParticleCreateFadingFlame2 = 0x123904, kAfterHierSetSwitch4 = 0x123910, kAfterPrisonGuardTowerDestroyed1 = 0x123918, kAfterBlowDebris24 = 0x123988, kAfterParticleCreateFx19 = 0x1239b0, kAfterParticleCreateFadingFlame3 = 0x1239c4, kAfterHierSetSwitch5 = 0x1239d0, kAfterPrisonGuardTowerDestroyed2 = 0x1239d8, kAfterIsInteractiveAVehicle5 = 0x123a20, kAfterBlowDebris25 = 0x123a90, kAfterPlayDestructibleSound49 = 0x123b20, kAfterPlayVehicleHitPoofableCollisionSound3 = 0x123b50, kAfterBlowDebris26 = 0x123bc0, kAfterParticleCreateFx20 = 0x123c0c, kAfterPlayDestructibleSound50 = 0x123c30, kAfterPlayLevelSpecificSound1 = 0x123c50, kAfterIsInteractiveAVehicle6 = 0x123c6c, kAfterBlowDebris27 = 0x123ce4, kAfterPlayDestructibleSound51 = 0x123d0c, kAfterPlayLevelSpecificSound2 = 0x123d2c, kAfterSetState = 0x123d50, kAfterParticleCreateFx21 = 0x123d84, kAfterBlowDebris28 = 0x123dd0, kAfterPlayDestructibleSound52 = 0x123e44, kAfterBlowDebris29 = 0x123ed0, kAfterMathfRandf1 = 0x123ee0, kAfterMathfRandf2 = 0x123efc, kAfterMathfRandf3 = 0x123f24, kAfterParticleCreateFx22 = 0x123f3c, kAfterPlayDestructibleSound53 = 0x123f70, kAfterDispatchHit1 = 0x123fb4, kAfterDispatchHit2 = 0x123fe4, kAfterDispatchHit3 = 0x124010, kAfterAnimationGetHandle1 = 0x124090, kAfterAnimationStart1 = 0x12409c, kAfterPlayDestructibleSound54 = 0x1240b4, kAfterPlayVehicleHitPoofableCollisionSound4 = 0x1240d0, kAfterAnimationGetHandle2 = 0x124130, kAfterAnimationStart2 = 0x12413c, kAfterPlayRooftopSatSound1 = 0x124144, kAfterAnimationGetHandle3 = 0x124198, kAfterAnimationStart3 = 0x1241a4, kAfterPlayRooftopSatSound2 = 0x1241ac, kAfterAnimationGetHandle4 = 0x124200, kAfterAnimationStart4 = 0x12420c, kAfterPlayRooftopSatSound3 = 0x124214, kAfterAnimationGetHandle5 = 0x1242b4, kAfterAnimationStart5 = 0x1242cc, kAfterParticleCreateFx23 = 0x1242f0, kAfterMathfRandf4 = 0x124300, kAfterMathfRandf5 = 0x124320, kAfterMathfRandf6 = 0x124340, kAfterParticleCreateFx24 = 0x12435c, kAfterPlayDestructibleSound55 = 0x12437c, kAfterPlayVehicleHitPoofableCollisionSound5 = 0x124398, kAfterAnimationGetHandle6 = 0x124434, kAfterAnimationStart6 = 0x124458, kAfterMathfRandf7 = 0x124480, kAfterMathfRandf8 = 0x1244a0, kAfterMathfRandf9 = 0x1244c0, kAfterMathfRandf10 = 0x1244dc, kAfterParticleCreateFx25 = 0x1244f4, kAfterMathfRandf11 = 0x124500, kAfterParticleCreateFx26 = 0x124518, kAfterMathfRandf12 = 0x124524, kAfterParticleCreateFx27 = 0x12453c, kAfterMathfRandf13 = 0x124548, kAfterParticleCreateFx28 = 0x124564, kAfterPlayDestructibleSound56 = 0x124580, kAfterBlowDebris30 = 0x1245cc, kAfterPlayDestructibleSound57 = 0x1245ec, kAfterParticleCreateFx29 = 0x124608, kAfterHierSetSwitch6 = 0x12462c, kAfterBlowDebris31 = 0x12465c, kAfterParticleCreateFx30 = 0x124678, kAfterAnimationGetHandle7 = 0x124710, kAfterAnimationStart7 = 0x124720, kAfterTimerGetFieldCount = 0x124734, kAfterPlayDestructibleSound58 = 0x12476c, kAfterBridgeDust1 = 0x12479c, kAfterBridgeDust2 = 0x1247b4, kAfterStartBridgeDestruct = 0x1247cc, kAfterBlowUpCar = 0x124824, kAfterIsInteractiveAVehicle7 = 0x12483c, kAfterHierSetSwitch7 = 0x12487c, kAfterBlowDebris32 = 0x1248ac, kAfterParticleCreateFx31 = 0x1248c8, kAfterStartShockingPed = 0x1248dc, kAfterPlayDestructibleSound59 = 0x1248f4, kAfterBlowDebris33 = 0x12493c, kAfterMathfRand9 = 0x12496c, kAfterPlayDestructibleSound60 = 0x124984, kAfterPlayDestructibleSound61 = 0x12499c, kAfterBlowDebris34 = 0x1249f4, kAfterBlowDebris35 = 0x124a4c, kAfterPlayDestructibleSound62 = 0x124a6c, kAfterAnimationGetHandle8 = 0x124ad0, kAfterAnimationStart8 = 0x124adc, kAfterStartSecretDoorSound = 0x124af0, kAfterIsInteractiveAVehicle8 = 0x124b28, kAfterHierSetSwitch8 = 0x124bc0, kAfterBlowDebris36 = 0x124c0c, kAfterParticleCreateFx32 = 0x124c28, kAfterBlowDebris37 = 0x124c64, kAfterPlayDestructibleSound63 = 0x124c94, kAfterAnimationGetHandle9 = 0x124cac, kAfterAnimationStart9 = 0x124cb8, kAfterAddMessage1 = 0x124cd0, kAfterUnlockCar = 0x124d24, kAfterAddMessage2 = 0x124d3c, kAfterSuburbUnlockCar = 0x124d90, kAfterAddMessage3 = 0x124da8, kAfterJunkyardUnlockCar = 0x124e00, kAfterAddMessage4 = 0x124e18, kAfterTriggerCarUnlock = 0x124e7c, kAfterIsInteractiveAVehicle9 = 0x124ecc, kAfterIsInteractiveAVehicle10 = 0x124f3c, kAfterIsInteractiveAVehicle11 = 0x124fac, kRepeat122ea0 = 0x122ea0, kRepeat123ed8 = 0x123ed8, kRepeat124248 = 0x124248, kRepeat1242d8 = 0x1242d8, kRepeat1243c8 = 0x1243c8, kRepeat124468 = 0x124468, kRepeat1246b8 = 0x1246b8, kRepeat124d58 = 0x124d58, kRepeat124dc8 = 0x124dc8, kRepeat124e38 = 0x124e38
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle1:
        goto afterIsInteractiveAVehicle1;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterRigidDebrisTakeHit:
        goto afterRigidDebrisTakeHit;
    case kAfterIsInteractiveAVehicle2:
        goto afterIsInteractiveAVehicle2;
    case kAfterPrisonTriggerCraneDestruct:
        goto afterPrisonTriggerCraneDestruct;
    case kAfterBlowDebris1:
        goto afterBlowDebris1;
    case kAfterSetACUnitDestroyed1:
        goto afterSetACUnitDestroyed1;
    case kAfterSetACUnitDestroyed2:
        goto afterSetACUnitDestroyed2;
    case kAfterSetPhoneDestroyed:
        goto afterSetPhoneDestroyed;
    case kAfterPlayDestructibleSound1:
        goto afterPlayDestructibleSound1;
    case kAfterPlayDestructibleSound2:
        goto afterPlayDestructibleSound2;
    case kAfterPlayCityLampDestroyedSound:
        goto afterPlayCityLampDestroyedSound;
    case kAfterPlayDestructibleSound3:
        goto afterPlayDestructibleSound3;
    case kAfterPlayDestructibleSound4:
        goto afterPlayDestructibleSound4;
    case kAfterPlayDestructibleSound5:
        goto afterPlayDestructibleSound5;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterPlayDestructibleSound6:
        goto afterPlayDestructibleSound6;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterBlowDebris2:
        goto afterBlowDebris2;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterPlayDestructibleSound7:
        goto afterPlayDestructibleSound7;
    case kAfterPlayDestructibleSound8:
        goto afterPlayDestructibleSound8;
    case kAfterBlowDebris3:
        goto afterBlowDebris3;
    case kAfterPlayDestructibleSound9:
        goto afterPlayDestructibleSound9;
    case kAfterPlayDestructibleSound10:
        goto afterPlayDestructibleSound10;
    case kAfterPlayDestructibleSound11:
        goto afterPlayDestructibleSound11;
    case kAfterPlayDestructibleSound12:
        goto afterPlayDestructibleSound12;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterPlayDestructibleSound13:
        goto afterPlayDestructibleSound13;
    case kAfterPlayDestructibleSound14:
        goto afterPlayDestructibleSound14;
    case kAfterMathfRand4:
        goto afterMathfRand4;
    case kAfterPlayDestructibleSound15:
        goto afterPlayDestructibleSound15;
    case kAfterPlayDestructibleSound16:
        goto afterPlayDestructibleSound16;
    case kAfterPlayRooftopRampySignSound:
        goto afterPlayRooftopRampySignSound;
    case kAfterPlayDestructibleSound17:
        goto afterPlayDestructibleSound17;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterGameOpenAsylum:
        goto afterGameOpenAsylum;
    case kAfterGameOpenCityCorridor:
        goto afterGameOpenCityCorridor;
    case kAfterBlowDebris4:
        goto afterBlowDebris4;
    case kAfterPlayDestructibleSound18:
        goto afterPlayDestructibleSound18;
    case kAfterMathfRand5:
        goto afterMathfRand5;
    case kAfterPlayDestructibleSound19:
        goto afterPlayDestructibleSound19;
    case kAfterMathfRand6:
        goto afterMathfRand6;
    case kAfterPlayDestructibleSound20:
        goto afterPlayDestructibleSound20;
    case kAfterPlayDestructibleSound21:
        goto afterPlayDestructibleSound21;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterBlowDebris5:
        goto afterBlowDebris5;
    case kAfterPlayDestructibleSound22:
        goto afterPlayDestructibleSound22;
    case kAfterIsInteractiveAVehicle3:
        goto afterIsInteractiveAVehicle3;
    case kAfterPlayDestructibleSound23:
        goto afterPlayDestructibleSound23;
    case kAfterBlowDebris6:
        goto afterBlowDebris6;
    case kAfterPlayExpodyLightPoleSound:
        goto afterPlayExpodyLightPoleSound;
    case kAfterPlayDestructibleSound24:
        goto afterPlayDestructibleSound24;
    case kAfterPlayDestructibleSound25:
        goto afterPlayDestructibleSound25;
    case kAfterPlayDestructibleSound26:
        goto afterPlayDestructibleSound26;
    case kAfterPlayDestructibleSound27:
        goto afterPlayDestructibleSound27;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterBlowDebris7:
        goto afterBlowDebris7;
    case kAfterPlayDestructibleSound28:
        goto afterPlayDestructibleSound28;
    case kAfterPlayDestructibleSound29:
        goto afterPlayDestructibleSound29;
    case kAfterParticleCreateFx5:
        goto afterParticleCreateFx5;
    case kAfterBlowDebris8:
        goto afterBlowDebris8;
    case kAfterPlayDestructibleSound30:
        goto afterPlayDestructibleSound30;
    case kAfterPlayDestructibleSound31:
        goto afterPlayDestructibleSound31;
    case kAfterPlayDestructibleSound32:
        goto afterPlayDestructibleSound32;
    case kAfterPlayDestructibleSound33:
        goto afterPlayDestructibleSound33;
    case kAfterParticleCreateFx6:
        goto afterParticleCreateFx6;
    case kAfterBlowDebris9:
        goto afterBlowDebris9;
    case kRepeat122ea0:
        goto repeat122ea0;
    case kAfterPlayDestructibleSound34:
        goto afterPlayDestructibleSound34;
    case kAfterBlowDebris10:
        goto afterBlowDebris10;
    case kAfterBlowDebris11:
        goto afterBlowDebris11;
    case kAfterBlowDebris12:
        goto afterBlowDebris12;
    case kAfterPlayDestructibleSound35:
        goto afterPlayDestructibleSound35;
    case kAfterParticleCreateFx7:
        goto afterParticleCreateFx7;
    case kAfterBlowDebris13:
        goto afterBlowDebris13;
    case kAfterPlayDestructibleSound36:
        goto afterPlayDestructibleSound36;
    case kAfterParticleCreateFx8:
        goto afterParticleCreateFx8;
    case kAfterBlowDebris14:
        goto afterBlowDebris14;
    case kAfterParticleCreateFx9:
        goto afterParticleCreateFx9;
    case kAfterPlayDestructibleSound37:
        goto afterPlayDestructibleSound37;
    case kAfterBlowDebris15:
        goto afterBlowDebris15;
    case kAfterParticleCreateFx10:
        goto afterParticleCreateFx10;
    case kAfterPlayDestructibleSound38:
        goto afterPlayDestructibleSound38;
    case kAfterHierSetSwitch1:
        goto afterHierSetSwitch1;
    case kAfterBlowDebris16:
        goto afterBlowDebris16;
    case kAfterPlayDestructibleSound39:
        goto afterPlayDestructibleSound39;
    case kAfterParticleCreateFx11:
        goto afterParticleCreateFx11;
    case kAfterIsInteractiveAVehicle4:
        goto afterIsInteractiveAVehicle4;
    case kAfterHierSetSwitch2:
        goto afterHierSetSwitch2;
    case kAfterBlowDebris17:
        goto afterBlowDebris17;
    case kAfterPlayDestructibleSound40:
        goto afterPlayDestructibleSound40;
    case kAfterPlayDestructibleSound41:
        goto afterPlayDestructibleSound41;
    case kAfterParticleCreateFx12:
        goto afterParticleCreateFx12;
    case kAfterParticleCreateFx13:
        goto afterParticleCreateFx13;
    case kAfterPlayVehicleHitPoofableCollisionSound1:
        goto afterPlayVehicleHitPoofableCollisionSound1;
    case kAfterHierSetSwitch3:
        goto afterHierSetSwitch3;
    case kAfterBlowDebris18:
        goto afterBlowDebris18;
    case kAfterPlayDestructibleSound42:
        goto afterPlayDestructibleSound42;
    case kAfterParticleCreateFx14:
        goto afterParticleCreateFx14;
    case kAfterKillBall:
        goto afterKillBall;
    case kAfterBlowDebris19:
        goto afterBlowDebris19;
    case kAfterParticleCreateFx15:
        goto afterParticleCreateFx15;
    case kAfterMathfRand7:
        goto afterMathfRand7;
    case kAfterPlayDestructibleSound43:
        goto afterPlayDestructibleSound43;
    case kAfterPlayDestructibleSound44:
        goto afterPlayDestructibleSound44;
    case kAfterPlayDestructibleSound45:
        goto afterPlayDestructibleSound45;
    case kAfterActivateTimedFireSound1:
        goto afterActivateTimedFireSound1;
    case kAfterActivateTimedFireSound2:
        goto afterActivateTimedFireSound2;
    case kAfterPlayVehicleHitPoofableCollisionSound2:
        goto afterPlayVehicleHitPoofableCollisionSound2;
    case kAfterBlowDebris20:
        goto afterBlowDebris20;
    case kAfterPlayDestructibleSound46:
        goto afterPlayDestructibleSound46;
    case kAfterBlowDebris21:
        goto afterBlowDebris21;
    case kAfterParticleCreateFx16:
        goto afterParticleCreateFx16;
    case kAfterHandleDestruct:
        goto afterHandleDestruct;
    case kAfterPlayDestructibleSound47:
        goto afterPlayDestructibleSound47;
    case kAfterBlowDebris22:
        goto afterBlowDebris22;
    case kAfterParticleCreateFx17:
        goto afterParticleCreateFx17;
    case kAfterParticleCreateFadingFlame1:
        goto afterParticleCreateFadingFlame1;
    case kAfterMathfRand8:
        goto afterMathfRand8;
    case kAfterPlayDestructibleSound48:
        goto afterPlayDestructibleSound48;
    case kAfterBlowDebris23:
        goto afterBlowDebris23;
    case kAfterParticleCreateFx18:
        goto afterParticleCreateFx18;
    case kAfterParticleCreateFadingFlame2:
        goto afterParticleCreateFadingFlame2;
    case kAfterHierSetSwitch4:
        goto afterHierSetSwitch4;
    case kAfterPrisonGuardTowerDestroyed1:
        goto afterPrisonGuardTowerDestroyed1;
    case kAfterBlowDebris24:
        goto afterBlowDebris24;
    case kAfterParticleCreateFx19:
        goto afterParticleCreateFx19;
    case kAfterParticleCreateFadingFlame3:
        goto afterParticleCreateFadingFlame3;
    case kAfterHierSetSwitch5:
        goto afterHierSetSwitch5;
    case kAfterPrisonGuardTowerDestroyed2:
        goto afterPrisonGuardTowerDestroyed2;
    case kAfterIsInteractiveAVehicle5:
        goto afterIsInteractiveAVehicle5;
    case kAfterBlowDebris25:
        goto afterBlowDebris25;
    case kAfterPlayDestructibleSound49:
        goto afterPlayDestructibleSound49;
    case kAfterPlayVehicleHitPoofableCollisionSound3:
        goto afterPlayVehicleHitPoofableCollisionSound3;
    case kAfterBlowDebris26:
        goto afterBlowDebris26;
    case kAfterParticleCreateFx20:
        goto afterParticleCreateFx20;
    case kAfterPlayDestructibleSound50:
        goto afterPlayDestructibleSound50;
    case kAfterPlayLevelSpecificSound1:
        goto afterPlayLevelSpecificSound1;
    case kAfterIsInteractiveAVehicle6:
        goto afterIsInteractiveAVehicle6;
    case kAfterBlowDebris27:
        goto afterBlowDebris27;
    case kAfterPlayDestructibleSound51:
        goto afterPlayDestructibleSound51;
    case kAfterPlayLevelSpecificSound2:
        goto afterPlayLevelSpecificSound2;
    case kAfterSetState:
        goto afterSetState;
    case kAfterParticleCreateFx21:
        goto afterParticleCreateFx21;
    case kAfterBlowDebris28:
        goto afterBlowDebris28;
    case kAfterPlayDestructibleSound52:
        goto afterPlayDestructibleSound52;
    case kAfterBlowDebris29:
        goto afterBlowDebris29;
    case kRepeat123ed8:
        goto repeat123ed8;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterParticleCreateFx22:
        goto afterParticleCreateFx22;
    case kAfterPlayDestructibleSound53:
        goto afterPlayDestructibleSound53;
    case kAfterDispatchHit1:
        goto afterDispatchHit1;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    case kAfterDispatchHit3:
        goto afterDispatchHit3;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterPlayDestructibleSound54:
        goto afterPlayDestructibleSound54;
    case kAfterPlayVehicleHitPoofableCollisionSound4:
        goto afterPlayVehicleHitPoofableCollisionSound4;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterPlayRooftopSatSound1:
        goto afterPlayRooftopSatSound1;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationStart3:
        goto afterAnimationStart3;
    case kAfterPlayRooftopSatSound2:
        goto afterPlayRooftopSatSound2;
    case kAfterAnimationGetHandle4:
        goto afterAnimationGetHandle4;
    case kAfterAnimationStart4:
        goto afterAnimationStart4;
    case kAfterPlayRooftopSatSound3:
        goto afterPlayRooftopSatSound3;
    case kRepeat124248:
        goto repeat124248;
    case kAfterAnimationGetHandle5:
        goto afterAnimationGetHandle5;
    case kAfterAnimationStart5:
        goto afterAnimationStart5;
    case kRepeat1242d8:
        goto repeat1242d8;
    case kAfterParticleCreateFx23:
        goto afterParticleCreateFx23;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterParticleCreateFx24:
        goto afterParticleCreateFx24;
    case kAfterPlayDestructibleSound55:
        goto afterPlayDestructibleSound55;
    case kAfterPlayVehicleHitPoofableCollisionSound5:
        goto afterPlayVehicleHitPoofableCollisionSound5;
    case kRepeat1243c8:
        goto repeat1243c8;
    case kAfterAnimationGetHandle6:
        goto afterAnimationGetHandle6;
    case kAfterAnimationStart6:
        goto afterAnimationStart6;
    case kRepeat124468:
        goto repeat124468;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterMathfRandf10:
        goto afterMathfRandf10;
    case kAfterParticleCreateFx25:
        goto afterParticleCreateFx25;
    case kAfterMathfRandf11:
        goto afterMathfRandf11;
    case kAfterParticleCreateFx26:
        goto afterParticleCreateFx26;
    case kAfterMathfRandf12:
        goto afterMathfRandf12;
    case kAfterParticleCreateFx27:
        goto afterParticleCreateFx27;
    case kAfterMathfRandf13:
        goto afterMathfRandf13;
    case kAfterParticleCreateFx28:
        goto afterParticleCreateFx28;
    case kAfterPlayDestructibleSound56:
        goto afterPlayDestructibleSound56;
    case kAfterBlowDebris30:
        goto afterBlowDebris30;
    case kAfterPlayDestructibleSound57:
        goto afterPlayDestructibleSound57;
    case kAfterParticleCreateFx29:
        goto afterParticleCreateFx29;
    case kAfterHierSetSwitch6:
        goto afterHierSetSwitch6;
    case kAfterBlowDebris31:
        goto afterBlowDebris31;
    case kAfterParticleCreateFx30:
        goto afterParticleCreateFx30;
    case kRepeat1246b8:
        goto repeat1246b8;
    case kAfterAnimationGetHandle7:
        goto afterAnimationGetHandle7;
    case kAfterAnimationStart7:
        goto afterAnimationStart7;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kAfterPlayDestructibleSound58:
        goto afterPlayDestructibleSound58;
    case kAfterBridgeDust1:
        goto afterBridgeDust1;
    case kAfterBridgeDust2:
        goto afterBridgeDust2;
    case kAfterStartBridgeDestruct:
        goto afterStartBridgeDestruct;
    case kAfterBlowUpCar:
        goto afterBlowUpCar;
    case kAfterIsInteractiveAVehicle7:
        goto afterIsInteractiveAVehicle7;
    case kAfterHierSetSwitch7:
        goto afterHierSetSwitch7;
    case kAfterBlowDebris32:
        goto afterBlowDebris32;
    case kAfterParticleCreateFx31:
        goto afterParticleCreateFx31;
    case kAfterStartShockingPed:
        goto afterStartShockingPed;
    case kAfterPlayDestructibleSound59:
        goto afterPlayDestructibleSound59;
    case kAfterBlowDebris33:
        goto afterBlowDebris33;
    case kAfterMathfRand9:
        goto afterMathfRand9;
    case kAfterPlayDestructibleSound60:
        goto afterPlayDestructibleSound60;
    case kAfterPlayDestructibleSound61:
        goto afterPlayDestructibleSound61;
    case kAfterBlowDebris34:
        goto afterBlowDebris34;
    case kAfterBlowDebris35:
        goto afterBlowDebris35;
    case kAfterPlayDestructibleSound62:
        goto afterPlayDestructibleSound62;
    case kAfterAnimationGetHandle8:
        goto afterAnimationGetHandle8;
    case kAfterAnimationStart8:
        goto afterAnimationStart8;
    case kAfterStartSecretDoorSound:
        goto afterStartSecretDoorSound;
    case kAfterIsInteractiveAVehicle8:
        goto afterIsInteractiveAVehicle8;
    case kAfterHierSetSwitch8:
        goto afterHierSetSwitch8;
    case kAfterBlowDebris36:
        goto afterBlowDebris36;
    case kAfterParticleCreateFx32:
        goto afterParticleCreateFx32;
    case kAfterBlowDebris37:
        goto afterBlowDebris37;
    case kAfterPlayDestructibleSound63:
        goto afterPlayDestructibleSound63;
    case kAfterAnimationGetHandle9:
        goto afterAnimationGetHandle9;
    case kAfterAnimationStart9:
        goto afterAnimationStart9;
    case kAfterAddMessage1:
        goto afterAddMessage1;
    case kAfterUnlockCar:
        goto afterUnlockCar;
    case kAfterAddMessage2:
        goto afterAddMessage2;
    case kRepeat124d58:
        goto repeat124d58;
    case kAfterSuburbUnlockCar:
        goto afterSuburbUnlockCar;
    case kAfterAddMessage3:
        goto afterAddMessage3;
    case kRepeat124dc8:
        goto repeat124dc8;
    case kAfterJunkyardUnlockCar:
        goto afterJunkyardUnlockCar;
    case kAfterAddMessage4:
        goto afterAddMessage4;
    case kRepeat124e38:
        goto repeat124e38;
    case kAfterTriggerCarUnlock:
        goto afterTriggerCarUnlock;
    case kAfterIsInteractiveAVehicle9:
        goto afterIsInteractiveAVehicle9;
    case kAfterIsInteractiveAVehicle10:
        goto afterIsInteractiveAVehicle10;
    case kAfterIsInteractiveAVehicle11:
        goto afterIsInteractiveAVehicle11;
    default:
        return;
    }
    call.open64(0x180, {{fp, 0x130}, {s5, 0x100}, {s3, 0xe0}, {s1, 0xc0}, {s7, 0x120}, {s4, 0xf0}, {s0, 0xb0}, {ra, 0x140}, {s6, 0x110}, {s2, 0xd0}});
    {
        {
            const uint32_t game = sdata->game;
            const uint64_t a2Value = call.reg64(a2);
            const uint64_t a1Value = call.reg64(a1);
            as<DestructibleDoEffectFrame>(call.sp())->by = call.reg(a3);
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t index = call.sp() + offsetof(DestructibleDoEffectFrame, vehicleIndex);
            const uint32_t s7Value = game + 0x150560u;
            const uint64_t t0Value = call.reg64(t0);
            const uint64_t t1Value = call.reg64(t1);
            const uint64_t a3Value = call.reg64(a3);
            as<DestructibleDoEffectFrame>(call.sp())->savedF24 = f[24];
            as<DestructibleDoEffectFrame>(call.sp())->savedF23 = f[23];
            as<DestructibleDoEffectFrame>(call.sp())->savedF22 = f[22];
            as<DestructibleDoEffectFrame>(call.sp())->savedF21 = f[21];
            as<DestructibleDoEffectFrame>(call.sp())->savedF20 = f[20];
            as<DestructibleDoEffectFrame>(call.sp())->first = call.reg(t2);
            as<DestructibleDoEffectFrame>(call.sp())->hitCar = 0;
            as<DestructibleDoEffectFrame>(call.sp())->byVehicle = 0;
            const uint64_t a1Value16 = a3Value;
            const uint64_t s0Value40 = t1Value;
            const uint64_t s1Value13 = a0Value;
            self = static_cast<uint32_t>(s1Value13);
            const uint64_t s3Value7 = a1Value;
            const uint64_t s4Value26 = t0Value;
            const uint64_t s5Value = a2Value;
            call.leave64(v0, 0x150560ull);
            call.leave(v1, game);
            call.leave(a0, game);
            call.leave64(a1, a1Value16);
            call.leave(a2, index);
            call.leave64(s0, s0Value40);
            call.leave64(s1, s1Value13);
            call.leave64(s3, s3Value7);
            call.leave64(s4, s4Value26);
            call.leave64(s5, s5Value);
            call.leave(s7, s7Value);
            call.leave(fp, index);
        }
    }
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle1)) return;
afterIsInteractiveAVehicle1:
    call.leave(s2, call.sp() + offsetof(DestructibleDoEffectFrame, hitDirection));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, fieldAt<&TheGame::hitInfoByWeapon>(call.reg(s7) + 0x8));
        call.move(a1, s3);
        if (call.reg64(v0) != 0)
            goto effectPart3;
        vehicleIndex2 = as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex;
        call.leave(v0, vehicleIndex2);
        call.leave(v1, 0x2d00);
        game72 = sdata->game;
        call.leave(a0, game72);
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, vehicleIndex2, 0x2d00u));
        as<DestructibleDoEffectFrame>(call.sp())->byVehicle = 1u;
        f[0] = 0;
        call.leave(a0, game72 + call.reg(v0));
        as<DestructibleDoEffectFrame>(call.sp())->hitCar = call.reg(a0);
        speed = as<Vehicle>(call.reg(a0))->speed;
        f[21] = speed;
        bozo::fcompare(ctx, bozo::ps2f::le(0u, speed));
        hitCar2 = as<DestructibleDoEffectFrame>(call.sp())->hitCar;
        call.leave(a2, hitCar2);
        if (bozo::fcond(ctx))
        {
            call.move(a0, sp);
            call.leave(a1, hitCar2 + 0x220);
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
        afterMathfCopyVector1:
            call.leave(s2, call.sp() + offsetof(DestructibleDoEffectFrame, hitDirection));
            call.move(a1, s3);
            call.move(a0, s2);
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
        afterMathfCopyVector2:
            call.move(s6, sp);
            goto effectPart4;
        }
        {
            const uint32_t hitCar = as<DestructibleDoEffectFrame>(call.sp())->hitCar;
            const uint64_t angle = call.reg64(sp);
            {
                const uint32_t c3_14159 = call.read<uint32_t>(0x4f79c4); // 3.14159f
                const uint32_t f21Value = f[21] & 0x7FFFFFFFu;
                 // type: hitCar Vehicle
                const uint32_t driveAnglesWord = as<Vehicle>(hitCar)->driveAnglesWord;
                const uint32_t f0Value = driveAnglesWord ^ 0x80000000;
                as<DestructibleDoEffectFrame>(call.sp())->pushX = f0Value;
                const uint32_t driveAnglesWord4 = as<Vehicle>(hitCar)->driveAnglesWord4;
                as<DestructibleDoEffectFrame>(call.sp())->pushY = driveAnglesWord4;
                const uint32_t driveAnglesWord8 = as<Vehicle>(hitCar)->driveAnglesWord8;
                const uint32_t sum = bozo::fadd(ctx, driveAnglesWord8, c3_14159);
                as<DestructibleDoEffectFrame>(call.sp())->pushZ = sum;
                f[0] = sum;
                f[1] = driveAnglesWord4;
                f[2] = c3_14159;
                f[21] = f21Value;
            }
            call.leave64(a0, angle);
            call.leave(a3, hitCar);
        }
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
    afterBoundFAngle1:
        call.leave64(a0, call.reg64(sp) | 0x8ull);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
    afterBoundFAngle2:
        {
            const uint32_t out = call.sp() + offsetof(DestructibleDoEffectFrame, hitDirection);
            f[12] = 0xbf800000u;
            const uint64_t s3Value = call.reg64(s3);
            call.leave(at, 0xbf800000u);
            call.leave(a0, out);
            call.leave64(a1, s3Value);
            call.leave(s2, out);
        }
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector)) return;
    afterMathfScaleVector:
        call.move(s6, sp);
        goto effectPart4;
    }
    call.move(a1, s3);
effectPart3:
    f[21] = 0;
    call.move(a0, s2);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3)) return;
afterMathfCopyVector3:
    call.leave(s6, 0);
effectPart4:
    {
        const uint32_t s3Value2 = call.reg(s0) - 0x1a90;
        v0Value2 = wide(s3Value2) < 0xc8ull;
        f[12] = f[21];
        call.leave(v0, v0Value2);
        call.leave(s3, s3Value2);
    }
    if (wide(v0Value2) != 0)
    {
        call.move(a1, s2);
        call.move(a0, s1);
        call.move(a2, s7);
        if (call.callGuest(8, kRigidDebrisTakeHit, kAfterRigidDebrisTakeHit)) return;
    afterRigidDebrisTakeHit:
        health10 = as<Destructible>(self)->health;
        {
            const bool c = static_cast<int64_t>(wide(health10)) <= 0;
            call.leave(v0, call.reg64(s3) < 0x4ull);
            if (c)
                goto effectPart194;
        }
        call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
        if (call.reg64(v0) == 0)
            goto effectPart195;
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6055);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6051);
        if (c)
            goto effectPart14;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1785);
        if (c)
            goto effectPart48;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6022);
        if (c)
            goto effectPart101;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x177a);
        if (!c)
        {
            {
                const bool c = call.reg64(s0) == 0x177aull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6011);
                if (c)
                    goto effectPart90;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x1774);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x1774ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6005);
                        if (c)
                            goto effectPart67;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x1771);
                        if (!c)
                        {
                            {
                                const bool c = call.reg64(s0) == 0x1771ull;
                                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6002);
                                if (c)
                                    goto effectPart40;
                            }
                            {
                                const bool c = call.reg64(v0) == 0;
                                call.leave(v0, 0x1770);
                                if (!c)
                                {
                                    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                                    if (call.reg64(s0) == 0x1770ull)
                                        goto effectPart25;
                                    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                                    goto effectPart196;
                                }
                            }
                            {
                                const bool c = call.reg64(s0) == 0x1772ull;
                                call.leave(v0, 0x1773);
                                if (c)
                                    goto effectPart48;
                            }
                            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                            if (call.reg64(s0) == call.reg64(v0))
                                goto effectPart61;
                            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                            goto effectPart196;
                        }
                    }
                    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6009);
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6007);
                        if (c)
                            goto effectPart89;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x1775);
                        if (c)
                            goto effectPart79;
                    }
                    {
                        const bool c = call.reg64(s0) == call.reg64(v0);
                        call.leave(v0, 0x1776);
                        if (c)
                            goto effectPart72;
                    }
                    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto effectPart87;
                    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                    goto effectPart196;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x177full;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6016);
                if (c)
                    goto effectPart68;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x177c);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x177cull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6012);
                        if (c)
                            goto effectPart92;
                    }
                    if (call.reg64(v0) != 0)
                    {
                        call.leave(v0, as<Destructible>(self)->health);
                        goto effectPart91;
                    }
                    {
                        const bool c = call.reg64(s0) == 0x177dull;
                        call.leave(v0, 0x177e);
                        if (c)
                            goto effectPart93;
                    }
                    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto effectPart97;
                    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                    goto effectPart196;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x1782ull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6018);
                if (c)
                    goto effectPart101;
            }
            if (call.reg64(v0) != 0)
            {
                call.leave(v0, as<Destructible>(self)->health);
                goto effectPart80;
            }
            {
                const bool c = call.reg64(s0) == 0x1783ull;
                call.leave(v0, 0x1784);
                if (c)
                    goto effectPart48;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(s0) == call.reg64(v0))
                goto effectPart100;
            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
            goto effectPart196;
        }
    }
    {
        const bool c = call.reg64(s0) == 0x1794ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6037);
        if (c)
            goto effectPart136;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x178c);
        if (!c)
        {
            {
                const bool c = call.reg64(s0) == 0x178cull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6029);
                if (c)
                    goto effectPart122;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x1787);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x1787ull;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6024);
                        if (c)
                            goto effectPart120;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, as<Destructible>(self)->health);
                        if (c)
                            goto effectPart121;
                    }
                     goto effectPart113;
                }
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6035);
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6031);
                if (c)
                    goto effectPart135;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x178d);
                if (c)
                    goto effectPart126;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, 0x178e);
                if (c)
                    goto effectPart123;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(s0) == call.reg64(v0))
                goto effectPart124;
            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
            goto effectPart196;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6044);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6041);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x1795);
                if (c)
                    goto effectPart101;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6040);
                if (c)
                    goto effectPart40;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(v0) == 0)
                goto effectPart195;
            call.leave(v0, as<Destructible>(self)->health);
            goto effectPart62;
        }
    }
    {
        const bool c = call.reg64(s0) == 0x179full;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6048);
        if (c)
            goto effectPart141;
    }
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
        goto effectPart25;
    call.move(a2, fp);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle2)) return;
afterIsInteractiveAVehicle2:
    call.leave(v1, as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex);
    if (call.reg64(v0) == 0)
        goto effectPart172;
    call.leave(a0, 0x2d00);
    game73 = sdata->game;
    call.leave(v0, game73);
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle = game73 + call.reg(v1);
        // type: vehicle Vehicle
        state = as<Vehicle>(vehicle)->state;
        const uint32_t health = as<Destructible>(self)->health;
        call.leave(v0, health);
        call.leave(s2, state);
    }
    if (wide(state) != 1ull)
        goto effectPart173;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    call.leave(v0, as<Destructible>(self)->node);
    goto effectPart137;
effectPart14:
    {
        const bool c = call.reg64(s0) == 0x17c8ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6089);
        if (c)
            goto effectPart79;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x17b6);
        if (c)
            goto effectPart20;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6071);
        if (c)
            goto effectPart166;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x17b0);
        if (c)
            goto effectPart17;
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6065);
        if (c)
            goto effectPart148;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6059);
        if (c)
            goto effectPart15;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart145;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6061);
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto effectPart195;
    health11 = as<Destructible>(self)->health;
    call.leave(v0, health11);
    call.leave(a0, sdata->game);
    if (static_cast<int64_t>(wide(health11)) > 0)
        goto effectPart147;
    {
        const uint64_t a1Value2 = call.reg64(s0) ^ 0x17aeull;
        const uint32_t a0Value3 = call.reg(a0) + 0x162ee0u;
        const uint32_t second = a1Value2 < 0x1ull;
        call.leave64(v0, 0x162ee0ull);
        call.leave(a0, a0Value3);
        call.leave(a1, second);
    }
    if (call.callGuest(8, kPrisonTriggerCraneDestruct, kAfterPrisonTriggerCraneDestruct)) return;
afterPrisonTriggerCraneDestruct:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xa);
        if (c)
            goto effectPart147;
    }
    as<Destructible>(self)->health = call.reg(v0);
    goto effectPart147;
effectPart15:
    {
        const bool c = call.reg64(s0) == 0x17b3ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6068);
        if (c)
            goto effectPart151;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x17b1);
        if (!c)
        {
            {
                const bool c = call.reg64(s0) == 0x17b1ull;
                call.leave(v0, 0x17b2);
                if (c)
                    goto effectPart149;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(s0) == call.reg64(v0))
                goto effectPart150;
            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
            goto effectPart196;
        }
    }
    {
        const bool c = call.reg64(s0) == 0x17b4ull;
        call.leave(v0, 0x17b5);
        if (c)
            goto effectPart153;
    }
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == call.reg64(v0))
        goto effectPart154;
    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
    goto effectPart196;
effectPart17:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6084);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6076);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17b9);
                if (c)
                    goto effectPart25;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6074);
                if (c)
                    goto effectPart171;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17b7);
                if (!c)
                {
                    {
                        const bool c = call.reg64(s0) == 0x17b7ull;
                        call.leave(v0, 0x17b8);
                        if (c)
                            goto effectPart168;
                    }
                    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto effectPart169;
                    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                    goto effectPart196;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x17baull;
                call.leave(v0, 0x17bb);
                if (c)
                    goto effectPart175;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(s0) == call.reg64(v0))
                goto effectPart165;
            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
            goto effectPart196;
        }
    }
    {
        const bool c = call.reg64(s0) == 0x17c5ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6085);
        if (c)
            goto effectPart87;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart155;
    }
    {
        const bool c = call.reg64(s0) == 0x17c6ull;
        call.leave(v0, 0x17c7);
        if (c)
            goto effectPart25;
    }
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (call.reg64(s0) == call.reg64(v0))
        goto effectPart48;
    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
    goto effectPart196;
effectPart20:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6119);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6117);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17da);
                if (c)
                    goto effectPart166;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6107);
                if (c)
                    goto effectPart40;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6105);
                if (!c)
                {
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6095);
                        if (c)
                            goto effectPart160;
                    }
                    {
                        const bool c = call.reg64(v0) == 0;
                        call.leave(v0, 0x17ca);
                        if (c)
                            goto effectPart162;
                    }
                    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
                    if (call.reg64(s0) == call.reg64(v0))
                        goto effectPart112;
                    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
                    goto effectPart196;
                }
            }
            {
                const bool c = call.reg64(s0) == 0x17dcull;
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6108);
                if (c)
                    goto effectPart61;
            }
            if (call.reg64(v0) != 0)
            {
                call.leave(v0, as<Destructible>(self)->health);
                goto effectPart49;
            }
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6112);
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(v0) != 0)
                goto effectPart195;
            call.leave(v0, as<Destructible>(self)->health);
            goto effectPart113;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6125);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6123);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17e9);
                if (c)
                    goto effectPart25;
            }
            {
                const bool c = call.reg64(s0) == call.reg64(v0);
                call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6122);
                if (c)
                    goto effectPart25;
            }
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, as<hierhead>(call.reg(s4))->word);
                goto effectPart73;
            }
            call.leave(v0, as<Destructible>(self)->health);
            goto effectPart49;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6163);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6159);
        if (!c)
        {
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, 0x17ed);
                if (c)
                    goto effectPart48;
            }
            call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
            if (call.reg64(s0) == call.reg64(v0))
                goto effectPart72;
            call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
            goto effectPart196;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10473);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10463);
        if (c)
            goto effectPart194;
    }
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto effectPart195;
effectPart25:
    health12 = as<Destructible>(self)->health;
    call.leave(v0, health12);
    if (static_cast<int64_t>(wide(health12)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    {
        const uint32_t node = as<Destructible>(self)->node;
        c0_075 = call.read<uint32_t>(0x4f79c8); // 0.075f
        const uint32_t s2Value2 = self + 0x20;
        // type: node hierswitch
        as<hierswitch>(node)->selected = 1u;
        const uint64_t s4Value = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_075);
        f[13] = call.read<uint32_t>(0x4f79cc); // 0.1f
        const uint32_t game2 = sdata->game;
        const uint32_t a3Value2 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f79d0); // 0.01f
        const uint64_t s6Value = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f79d4); // 0.02f
        call.leave(v0, node);
        call.leave(v1, 1);
        call.leave(a0, game2);
        call.leave64(a1, s4Value);
        call.leave(a2, s2Value2);
        call.leave(a3, a3Value2);
        call.leave64(t0, s6Value);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value2);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris1)) return;
afterBlowDebris1:
    first2 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(t1, first2);
    call.leave(v0, sdata->shell);
    if (wide(first2) == 0)
        goto afterPlayDestructibleSound58;
    {
        const uint32_t v0Value4 = call.reg(v0) + 0x18000u;
        // type: v0Value4 ShellInfo 0x18000
        level = fieldAt<&ShellInfo::level>(v0Value4 + 0x2354);
        call.leave(v0, 0xd);
        call.leave(v1, level);
        call.leave(a0, 4);
    }
    if (wide(level) != 4ull)
    {
        const bool c = wide(level) != 0xdull;
        call.leave(v0, 3);
        if (c)
            goto effectPart27;
    }
    {
        const uint32_t game3 = sdata->game;
        const uint64_t s0Value = call.reg64(s0);
        const uint32_t a0Value5 = game3 + 0x1b38c4u;
        call.leave(v0, game3);
        call.leave(a0, a0Value5);
        call.leave64(a1, s0Value);
    }
    if (call.callGuest(8, kRooftopSetACUnitDestroyed, kAfterSetACUnitDestroyed1)) return;
afterSetACUnitDestroyed1:
    call.leave(v0, 0x17c6);
    goto effectPart30;
effectPart27:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto effectPart28;
    }
    {
        const uint32_t game4 = sdata->game;
        const uint64_t s0Value2 = call.reg64(s0);
        const uint32_t a0Value7 = game4 + 0x162ffcu;
        call.leave(v0, game4);
        call.leave(a0, a0Value7);
        call.leave64(a1, s0Value2);
    }
    if (call.callGuest(8, kPrisonSetACUnitDestroyed, kAfterSetACUnitDestroyed2)) return;
afterSetACUnitDestroyed2:
    call.leave(v0, 0x17c6);
    goto effectPart30;
effectPart28:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x11);
        if (!c)
        {
            const bool c = call.reg64(v1) != 0x11ull;
            call.leave(v0, 0x17c6);
            if (c)
                goto effectPart30;
        }
    }
    {
        const uint32_t game5 = sdata->game;
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t a0Value9 = game5 + 0x1b3950u;
        call.leave(v0, game5);
        call.leave(a0, a0Value9);
        call.leave64(a1, s0Value3);
    }
    if (call.callGuest(8, kSetPhoneDestroyed, kAfterSetPhoneDestroyed)) return;
afterSetPhoneDestroyed:
    call.leave(v0, 0x17c6);
effectPart30:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1770);
        if (c)
            goto effectPart31;
    }
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x15e);
    call.leave(t0, 0x578);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound1)) return;
afterPlayDestructibleSound1:
    call.leave(v0, 0x1770);
    goto effectPart39;
effectPart31:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, call.reg(s0) - 0x28df);
        if (!c)
        {
            call.move(a0, s2);
            call.leave(a1, 0);
            call.leave(a2, 0x47);
            goto effectPart37;
        }
    }
    call.leave(v0, call.reg64(v0) < 0xaull);
    call.move(a0, s2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 0);
        call.leave(a2, 0x46);
        call.leave(a3, 0xe1);
        call.leave(t0, 0x352);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound2)) return;
    afterPlayDestructibleSound2:
        call.leave(v0, 0x1770);
        goto effectPart39;
    }
    {
        const bool c = call.reg64(s0) != 0x17e9ull;
        call.leave(v0, 0x17eb);
        if (c)
            goto effectPart34;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kPlayCityLampDestroyedSound, kAfterPlayCityLampDestroyedSound)) return;
afterPlayCityLampDestroyedSound:
    call.leave(v0, 0x1770);
    goto effectPart39;
effectPart34:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x17ec);
        if (!c)
        {
            call.move(a0, s2);
            call.leave(a1, 0);
            call.leave(a2, 0x47);
            goto effectPart36;
        }
    }
    call.move(a0, s2);
    if (call.reg64(s0) != call.reg64(v0))
        goto effectPart38;
    call.leave(a1, 0);
    call.leave(a2, 0x46);
effectPart36:
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound3)) return;
afterPlayDestructibleSound3:
    call.move(a0, s2);
    call.leave(a1, 4);
    call.leave(a2, 0x1e);
effectPart37:
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound4)) return;
afterPlayDestructibleSound4:
    call.leave(v0, 0x1770);
    goto effectPart39;
effectPart38:
    call.leave(a1, 0);
    call.leave(a2, 0x47);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound5)) return;
afterPlayDestructibleSound5:
    call.leave(a0, 0);
    call.leave(a1, 0x11);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand1)) return;
afterMathfRand1:
    call.leave(a2, call.reg(v0) + 0x2a);
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound6)) return;
afterPlayDestructibleSound6:
    call.leave(v0, 0x1770);
effectPart39:
    call.move(a0, s2);
    if (call.reg64(s0) == call.reg64(v0))
        goto afterPlayDestructibleSound58;
    {
        f[12] = 0x3f000000u;
        f[13] = 0;
        call.leave(at, 0x3f000000);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart40:
    shellDestructibles = element<&GameData::shellDestructibles>(self + 0x4);
    call.leave(v0, shellDestructibles);
    if (static_cast<int64_t>(wide(shellDestructibles)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    {
        const bool c = call.reg64(s0) == 0x1771ull;
        call.leave(v0, 0x17da);
        if (!c)
        {
            if (call.reg64(s0) != 0x17daull)
                goto effectPart42;
        }
    }
    {
        const uint32_t hierswitch2 = as<Destructible>(self)->node;
        // type: hierswitch2 hierswitch
        as<hierswitch>(hierswitch2)->selected = 1u;
        call.leave(v0, 1);
        call.leave(v1, hierswitch2);
    }
effectPart42:
    {
        {
            c0_0752 = call.read<uint32_t>(0x4f79d8); // 0.075f
            f[0] = c0_0752;
            const uint32_t s2Value3 = self + 0x20;
            const uint32_t a3Value3 = self + 0x30;
            f[13] = 0x3e800000u;
            f[12] = bozo::fmul(ctx, f[21], c0_0752);
            self = 0x1795u;
            call.leave(at, 0x3e800000);
            call.leave(a3, a3Value3);
            call.leave(s1, 0x1795);
            call.leave(s2, s2Value3);
            call.leave(s3, s2Value3);
        }
    }
    if (call.reg64(s0) == 0x1795ull)
    {
        f[13] = call.read<uint32_t>(0x4f79dc); // 0.4f
    }
    f[14] = call.read<uint32_t>(0x4f79e0); // 0.02f
    call.leave(t1, 0x168);
    if (call.reg64(s0) == 0x1795ull)
    {
        f[14] = call.read<uint32_t>(0x4f79e4); // 0.05f
    }
    call.leave(v1, 0x1c2);
    call.leave64(v0, call.reg64(s0) ^ 0x1795ull);
    f[15] = call.read<uint32_t>(0x4f79e8); // 0.02f
    if (call.reg64(v0) == 0)
        call.leave64(t1, 0x1c2ull);
    if (call.reg64(s0) == 0x1795ull)
    {
        f[15] = call.read<uint32_t>(0x4f79ec); // 0.01f
    }
    call.leave(a0, sdata->game);
    call.move(a1, s4);
    call.move(t0, s6);
    call.move(a2, s2);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris2)) return;
afterBlowDebris2:
    first3 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v0, first3);
    if (wide(first3) == 0)
    {
        fieldAt<&TheGame::hitInfoFlag18>(call.reg(s7) + 0x18) = 0;
        goto effectPart134;
    }
    call.leave(v0, 0x17da);
    if (call.reg64(s0) != call.reg64(s1))
    {
        call.move(a0, s3);
        if (call.reg64(s0) != 0x17daull)
            goto effectPart47;
    }
    call.leave(a0, 0);
    call.leave(a1, 0x11);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2)) return;
afterMathfRand2:
    call.leave(a2, call.reg(v0) + 0x2a);
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a3, 0x5a);
    call.leave(t0, 0x271);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound7)) return;
afterPlayDestructibleSound7:
    call.move(a0, s3);
effectPart47:
    call.leave(a1, 0);
    call.leave(a2, 0x47);
    call.leave(a3, 0x7d);
    call.leave(t0, 0x2d5);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound8)) return;
afterPlayDestructibleSound8:
    call.leave(v0, 0x1771);
    call.move(a0, s2);
    if (call.reg64(s0) == 0x1771ull)
        goto effectPart133;
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = 0x3f800000u;
     goto effectPart66;
effectPart48:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart49:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    // type: s1 Destructible
    {
        const uint32_t node2 = as<Destructible>(self)->node;
        c0_0753 = call.read<uint32_t>(0x4f79f0); // 0.075f
        const uint32_t s2Value4 = self + 0x20;
        // type: node2 hierswitch
        as<hierswitch>(node2)->selected = 1u;
        f[12] = bozo::fmul(ctx, f[21], c0_0753);
        f[13] = 0x3f000000u;
        const uint32_t game6 = sdata->game;
        const uint64_t s4Value2 = call.reg64(s4);
        f[14] = call.read<uint32_t>(0x4f79f4); // 0.01f
        const uint32_t a3Value4 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f79f8); // 0.02f
        const uint64_t s6Value2 = call.reg64(s6);
        call.leave(at, 0x3f000000);
        call.leave(v0, node2);
        call.leave(v1, 1);
        call.leave(a0, game6);
        call.leave64(a1, s4Value2);
        call.leave(a2, s2Value4);
        call.leave(a3, a3Value4);
        call.leave64(t0, s6Value2);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value4);
        call.leave(s3, s2Value4);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris3)) return;
afterBlowDebris3:
    first4 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a2, first4);
    call.leave(v0, 0x1783);
    if (wide(first4) == 0)
        goto effectPart57;
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1772);
        if (c)
            goto effectPart50;
    }
    {
        const uint64_t where10 = call.reg64(s2);
        self = 0xffffff74u;
        call.leave64(a0, where10);
        call.leave(a1, 0);
        call.leave(a2, 0x43);
        call.leave(a3, 0xe1);
        call.leave(t0, 0x352);
        call.leave(s1, 0xffffff74u);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound9)) return;
afterPlayDestructibleSound9:
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    call.leave(a3, 0xe1);
    call.leave(t0, 0x352);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound10)) return;
afterPlayDestructibleSound10:
    call.leave(v0, 0x1772);
    goto effectPart56;
effectPart50:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x17db);
        if (c)
            goto effectPart51;
    }
    {
        const uint64_t where11 = call.reg64(s2);
        self = 0xffffff63u;
        call.leave64(a0, where11);
        call.leave(a1, 0);
        call.leave(a2, 0x46);
        call.leave(a3, 0xe1);
        call.leave(t0, 0x352);
        call.leave(s1, 0xffffff63u);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound11)) return;
afterPlayDestructibleSound11:
    call.leave(v0, 0x1772);
    goto effectPart56;
effectPart51:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, call.reg(s0) - 0x17e7);
        if (c)
            goto effectPart52;
    }
    {
        const uint64_t where12 = call.reg64(s2);
        self = 0xffffffccu;
        call.leave64(a0, where12);
        call.leave(a1, 0);
        call.leave(a2, 0x46);
        call.leave(a3, 0xe1);
        call.leave(t0, 0x352);
        call.leave(s1, 0xffffffccu);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound12)) return;
afterPlayDestructibleSound12:
    call.leave(a0, 0);
    call.leave(a1, 0x11);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand3)) return;
afterMathfRand3:
    call.move(a0, s2);
    call.leave(a2, call.reg(v0) + 0x2a);
    call.leave(a1, 0);
    call.leave(a3, 0xaf);
    call.leave(t0, 0x2c6);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound13)) return;
afterPlayDestructibleSound13:
    call.leave(v0, 0x1772);
    goto effectPart56;
effectPart52:
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.move(a0, s2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, 0);
        call.leave(a2, 0x45);
        call.leave(a3, 0x15e);
        call.leave(t0, 0x3cf);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound14)) return;
    afterPlayDestructibleSound14:
        call.leave(a0, 0);
        call.leave(a1, 0x11);
        if (call.callGuest(8, kMathfRand, kAfterMathfRand4)) return;
    afterMathfRand4:
        call.leave(a2, call.reg(v0) + 0x18);
        call.move(a0, s2);
        call.leave(a1, 0);
        call.leave(a3, 0xaf);
        call.leave(t0, 0x2c6);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound15)) return;
    afterPlayDestructibleSound15:
        call.move(a0, s2);
        call.leave(a1, 4);
        call.leave(a2, 0x1e);
        call.leave(a3, 0xaf);
        call.leave(t0, 0x2c6);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound16)) return;
    afterPlayDestructibleSound16:
        {
            const bool c = call.reg64(s0) != 0x17e7ull;
            game74 = sdata->game;
            call.leave(v0, game74);
            if (!c)
            {
                {
                    {
                        const uint32_t v0Value5 = game74 + 0x1b0000u;
                        // type: v0Value5 TheGame 0x1b0000
                        fieldAt<&TheGame::levelEffectWord3a70>(v0Value5 + 0x3a70) = 0;
                        self = 0xffffffd8u;
                        call.leave(v0, v0Value5);
                        call.leave(v1, 0x1b0000);
                        call.leave(s1, 0xffffffd8u);
                    }
                }
                goto afterPlayDestructibleSound17;
            }
        }
        {
            {
                const uint32_t s1Value = call.reg(s0) - 0x180f;
                const uint32_t v0Value6 = call.reg(v0) + 0x1b0000u;
                // type: v0Value6 TheGame 0x1b0000
                fieldAt<&TheGame::levelEffectWord3a50>(v0Value6 + 0x3a50) = 0;
                self = s1Value;
                call.leave(v0, v0Value6);
                call.leave(v1, 0x1b0000);
                call.leave(s1, s1Value);
            }
        }
    }
    else
    {
        {
            const uint32_t s1Value14 = call.reg(s0) - 0x180f;
            self = s1Value14;
            call.leave(v0, 0x17c7);
            call.leave(s1, s1Value14);
        }
        if (call.reg64(s0) == 0x17c7ull)
        {
            call.leave(s1, 0xffffffb8);
            self = call.reg(s1);
            if (call.callGuest(8, kPlayRooftopRampySignSound, kAfterPlayRooftopRampySignSound)) return;
        afterPlayRooftopRampySignSound:
            call.leave(v0, 0x1772);
            goto effectPart56;
        }
        call.leave(v0, call.reg64(s1) < 0x4ull);
        call.move(a0, s2);
        if (call.reg64(v0) != 0)
        {
            call.leave(a1, 0);
            call.leave(a2, 0x45);
            call.leave(a3, 0x15e);
            call.leave(t0, 0x3cf);
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound17)) return;
        }
    }
afterPlayDestructibleSound17:
    call.leave(v0, 0x1772);
effectPart56:
    call.move(a0, s3);
    if (call.reg64(s0) == call.reg64(v0))
        goto effectPart58;
    {
        f[12] = 0x40000000u;
        f[13] = 0;
        call.leave(at, 0x40000000);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    call.leave(v0, call.reg64(s1) < 0x4ull);
    goto effectPart59;
effectPart57:
    call.leave(s1, call.reg(s0) - 0x180f);
    self = call.reg(s1);
effectPart58:
    call.leave(v0, call.reg64(s1) < 0x4ull);
effectPart59:
    call.leave(a0, sdata->game);
    if (call.reg64(v0) != 0)
    {
        call.move(a1, s0);
        if (call.callGuest(8, kGameOpenAsylum, kAfterGameOpenAsylum)) return;
    afterGameOpenAsylum:
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    {
        const uint32_t v0Value7 = call.reg(s0) - 0x17a3;
        v0Value8 = wide(v0Value7) < 0x4ull;
        call.leave(v0, v0Value8);
    }
    if (wide(v0Value8) == 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    call.leave(a0, sdata->game);
    call.move(a1, s0);
    if (call.callGuest(8, kGameOpenCityCorridor, kAfterGameOpenCityCorridor)) return;
afterGameOpenCityCorridor:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart119;
effectPart61:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart62:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    // type: s1 Destructible
    {
        const uint32_t node3 = as<Destructible>(self)->node;
        c0_0754 = call.read<uint32_t>(0x4f79fc); // 0.075f
        const uint32_t s2Value5 = self + 0x20;
        // type: node3 hierswitch
        as<hierswitch>(node3)->selected = 1u;
        f[12] = bozo::fmul(ctx, f[21], c0_0754);
        f[13] = 0x3f400000u;
        const uint32_t game7 = sdata->game;
        const uint64_t s4Value3 = call.reg64(s4);
        f[14] = call.read<uint32_t>(0x4f7a00); // 0.005f
        const uint32_t a3Value5 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7a04); // 0.02f
        const uint64_t s6Value3 = call.reg64(s6);
        call.leave(at, 0x3f400000);
        call.leave(v0, node3);
        call.leave(v1, 1);
        call.leave(a0, game7);
        call.leave64(a1, s4Value3);
        call.leave(a2, s2Value5);
        call.leave(a3, a3Value5);
        call.leave64(t0, s6Value3);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value5);
        call.leave(s3, s2Value5);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris4)) return;
afterBlowDebris4:
    first5 = as<DestructibleDoEffectFrame>(call.sp())->first;
    {
        const bool c = wide(first5) == 0;
        call.leave(v0, 0x1796);
        if (c)
            goto effectPart133;
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1797);
        if (c)
            goto effectPart63;
    }
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x42);
    call.leave(a3, 0x15e);
    call.leave(t0, 0x3cf);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound18)) return;
afterPlayDestructibleSound18:
    call.move(a0, s3);
    goto effectPart65;
effectPart63:
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x17dc);
        if (c)
            goto effectPart64;
    }
    call.leave(a0, 0);
    call.leave(a1, 0x11);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand5)) return;
afterMathfRand5:
    call.leave(a2, call.reg(v0) + 0x2a);
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a3, 0xaf);
    call.leave(t0, 0x2c6);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound19)) return;
afterPlayDestructibleSound19:
    call.move(a0, s3);
    goto effectPart65;
effectPart64:
    call.move(a0, s3);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(a0, 0);
        call.leave(a1, 0x11);
        if (call.callGuest(8, kMathfRand, kAfterMathfRand6)) return;
    afterMathfRand6:
        call.leave(a2, call.reg(v0) + 0x18);
        call.move(a0, s2);
        call.leave(a1, 0);
        call.leave(a3, 0x12c);
        call.leave(t0, 0x3e8);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound20)) return;
    afterPlayDestructibleSound20:
        call.move(a0, s3);
    }
effectPart65:
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x15e);
    call.leave(t0, 0x3cf);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound21)) return;
afterPlayDestructibleSound21:
    call.leave(v0, 0x1773);
    call.move(a0, s2);
    if (call.reg64(s0) == 0x1773ull)
        goto effectPart133;
    call.leave(at, 0x40800000); // 4.0f
    f[12] = 0x40800000u;
effectPart66:
    f[13] = 0;
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart134;
effectPart67:
    // type: s1 Destructible
    health13 = as<Destructible>(self)->health;
    call.leave(v0, health13);
    if (static_cast<int64_t>(wide(health13)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    {
        const uint32_t node4 = as<Destructible>(self)->node;
        c0_0755 = call.read<uint32_t>(0x4f7a08); // 0.075f
        const uint32_t s0Value4 = self + 0x20;
        // type: node4 hierswitch
        as<hierswitch>(node4)->selected = 1u;
        const uint64_t s4Value4 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_0755);
        f[13] = 0x3f800000u;
        const uint32_t game8 = sdata->game;
        const uint32_t a3Value6 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a0c); // 0.005f
        const uint64_t s6Value4 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a10); // 0.02f
        call.leave(at, 0x3f800000);
        call.leave(v0, node4);
        call.leave(v1, 1);
        call.leave(a0, game8);
        call.leave64(a1, s4Value4);
        call.leave(a2, s0Value4);
        call.leave(a3, a3Value6);
        call.leave64(t0, s6Value4);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value4);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris5)) return;
afterBlowDebris5:
    first6 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a2, first6);
    call.leave(a1, 0);
    if (wide(first6) == 0)
        goto afterActivateTimedFireSound2;
    call.move(a0, s0);
    call.leave(a2, 0x41);
    call.leave(a3, 0x15e);
    call.leave(t0, 0x3e8);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound22)) return;
afterPlayDestructibleSound22:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart119;
effectPart68:
    call.leave(a0, sdata->game);
    call.move(a2, fp);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle3)) return;
afterIsInteractiveAVehicle3:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex);
        if (c)
            goto effectPart69;
    }
    call.leave(v1, 0x2d00);
    game75 = sdata->game;
    call.leave(a2, game75);
    call.leave(a0, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x2d00u));
    {
        const uint32_t vehicle2 = game75 + call.reg(v0);
        // type: vehicle2 Vehicle
        state2 = as<Vehicle>(vehicle2)->state;
        const uint32_t v0Value9 = call.read<uint32_t>(self + 4);
        call.leave(v0, v0Value9);
        call.leave(v1, state2);
    }
    if (wide(state2) != 1ull)
        goto effectPart70;
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.leave(v0, 0x1a0000);
        if (c)
            goto effectPart71;
    }
    {
        const uint32_t where = self + 0x20;
        const uint64_t v0Value10 = call.reg64(v0) | 0x8000ull;
        const uint32_t v0Value11 = call.reg(a2) + static_cast<uint32_t>(v0Value10);
        // type: v0Value11 TheGame 0x1a8000
        fieldAt<&JunkJet::pizzaHatActive>(v0Value11 + 0x2940) = call.reg(v1);
        fieldAt<&JunkJet::pizzaManRecord>(v0Value11 + 0x2948) = self;
        call.leave(v0, v0Value11);
        call.leave(a0, where);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound23)) return;
afterPlayDestructibleSound23:
     goto effectPart71;
effectPart69:
    call.leave(v0, call.read<uint32_t>(self + 4));
effectPart70:
    call.leave(v0, call.reg(v0) + call.reg(s5));
    call.write<uint32_t>(self + 4, call.reg(v0));
effectPart71:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
    goto effectPart194;
effectPart72:
    call.leave(v0, as<hierhead>(call.reg(s4))->word);
effectPart73:
    call.leave(v1, 6);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    {
        const bool c = call.reg64(v0) != 6ull;
        call.leave(v0, as<Destructible>(self)->health);
        if (c)
            goto effectPart77;
    }
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 3);
        if (!c)
        {
            if (call.reg64(v0) != 0)
            {
                as<TakeHitDat>(call.reg(s7))->blocked = 0;
                goto effectPart159;
            }
        }
    }
    {
        const uint32_t game9 = sdata->game;
        f[12] = f[21];
        const uint32_t a0Value12 = game9 + 0x1b1e10u;
        const uint64_t dir4 = call.reg64(s2);
        const uint64_t s1Value2 = call.reg64(s1);
        const uint64_t hit = call.reg64(s7);
        call.leave(v0, game9);
        call.leave(a0, a0Value12);
        call.leave64(a1, s1Value2);
        call.leave64(a2, dir4);
        call.leave64(a3, hit);
    }
    if (call.callGuest(8, kTimberBlowDebris, kAfterBlowDebris6)) return;
afterBlowDebris6:
    as<Destructible>(self)->health = 0;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    first7 = as<DestructibleDoEffectFrame>(call.sp())->first;
    {
        const bool c = wide(first7) == 0;
        call.leave(v0, 0x17ed);
        if (c)
            goto effectPart159;
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1775);
        if (c)
            goto effectPart75;
    }
    call.leave(s2, self + 0x20);
    call.move(a0, s2);
    if (call.callGuest(8, kPlayExpodyLightPoleSound, kAfterPlayExpodyLightPoleSound)) return;
afterPlayExpodyLightPoleSound:
     goto afterPlayDestructibleSound27;
effectPart75:
    call.leave(s2, self + 0x20);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(a1, 4);
        call.move(a0, s2);
        call.leave(a2, 0x18);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound24)) return;
    afterPlayDestructibleSound24:
        call.move(a0, s2);
        call.leave(a1, 0);
        call.leave(a2, 0x44);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound25)) return;
    afterPlayDestructibleSound25:
         goto afterPlayDestructibleSound27;
    }
    call.leave(a1, 0);
    call.move(a0, s2);
    call.leave(a2, 0x45);
    call.leave(a3, 0xc8);
    call.leave(t0, 0x3e8);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound26)) return;
afterPlayDestructibleSound26:
    call.move(a0, s2);
    call.leave(a1, 4);
    call.leave(a2, 0x1e);
    call.leave(a3, 0xc8);
    call.leave(t0, 0x3e8);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound27)) return;
afterPlayDestructibleSound27:
    {
        f[12] = 0x3f800000u;
        const uint64_t s2Value7 = call.reg64(s2);
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value7);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart77:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 3);
        if (!c)
        {
            if (call.reg64(v0) != 0)
            {
                as<TakeHitDat>(call.reg(s7))->blocked = 0;
                goto effectPart159;
            }
        }
    }
    {
        const uint32_t node5 = as<Destructible>(self)->node;
        as<Destructible>(self)->health = 0;
        const uint32_t s0Value5 = self + 0x20;
        c0_0756 = call.read<uint32_t>(0x4f7a14); // 0.075f
        const uint64_t s4Value5 = call.reg64(s4);
        // type: node5 hierswitch
        as<hierswitch>(node5)->selected = 1u;
        const uint32_t a3Value7 = self + 0x30;
        f[20] = 0;
        const uint64_t s6Value5 = call.reg64(s6);
        f[12] = bozo::fmul(ctx, f[21], c0_0756);
        f[14] = call.read<uint32_t>(0x4f7a18); // 0.01f
        const uint32_t game10 = sdata->game;
        f[15] = call.read<uint32_t>(0x4f7a1c); // 0.02f
        f[13] = 0u;
        call.leave(v0, 1);
        call.leave(v1, node5);
        call.leave(a0, game10);
        call.leave64(a1, s4Value5);
        call.leave(a2, s0Value5);
        call.leave(a3, a3Value7);
        call.leave64(t0, s6Value5);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value5);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris7)) return;
afterBlowDebris7:
    first8 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v1, first8);
    call.move(a0, s0);
    if (wide(first8) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 4);
    call.leave(a2, 0x18);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound28)) return;
afterPlayDestructibleSound28:
    call.move(a0, s0);
    call.leave(a1, 0);
    call.leave(a2, 0x44);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound29)) return;
afterPlayDestructibleSound29:
    {
        f[12] = 0x3f800000u;
        const uint64_t s0Value6 = call.reg64(s0);
        f[13] = f[20];
        call.leave(at, 0x3f800000);
        call.leave64(a0, s0Value6);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
afterParticleCreateFx5:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart79:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart80:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    // type: s1 Destructible
    {
        const uint32_t node6 = as<Destructible>(self)->node;
        c0_0757 = call.read<uint32_t>(0x4f7a20); // 0.075f
        const uint32_t s2Value8 = self + 0x20;
        // type: node6 hierswitch
        as<hierswitch>(node6)->selected = 1u;
        f[12] = bozo::fmul(ctx, f[21], c0_0757);
        f[13] = call.read<uint32_t>(0x4f7a24); // 0.2f
        const uint32_t game11 = sdata->game;
        const uint64_t s4Value6 = call.reg64(s4);
        f[14] = call.read<uint32_t>(0x4f7a28); // 0.01f
        const uint32_t a3Value8 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7a2c); // 0.02f
        const uint64_t s6Value6 = call.reg64(s6);
        call.leave(v0, node6);
        call.leave(v1, 1);
        call.leave(a0, game11);
        call.leave64(a1, s4Value6);
        call.leave(a2, s2Value8);
        call.leave(a3, a3Value8);
        call.leave64(t0, s6Value6);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value8);
        call.leave(s3, s2Value8);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris8)) return;
afterBlowDebris8:
    first9 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a0, first9);
    call.leave(v0, 0x1778);
    if (wide(first9) == 0)
        goto afterPlayDestructibleSound58;
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1777);
        if (!c)
        {
            call.move(a0, s2);
            call.leave(a1, 0);
            call.leave(a2, 0x45);
            goto effectPart83;
        }
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1781);
        if (!c)
        {
            call.move(a0, s2);
            call.leave(a1, 0);
            call.leave(a2, 0x46);
            goto effectPart83;
        }
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x17c8);
        if (c)
            goto effectPart84;
    }
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x47);
effectPart83:
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound30)) return;
afterPlayDestructibleSound30:
    call.leave(v0, 0x1777);
    goto effectPart86;
effectPart84:
    call.move(a0, s2);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(a1, 0);
        call.leave(a2, 0x45);
        call.leave(a3, 0xc8);
        call.leave(t0, 0x3e8);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound31)) return;
    afterPlayDestructibleSound31:
        call.move(a0, s2);
        call.leave(a1, 4);
        call.leave(a2, 0x1e);
        call.leave(a3, 0xc8);
        call.leave(t0, 0x3e8);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound32)) return;
    afterPlayDestructibleSound32:
        call.leave(v0, 0x1777);
    }
    else
    {
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound33)) return;
    afterPlayDestructibleSound33:
        call.leave(v0, 0x1777);
    }
effectPart86:
    call.move(a0, s3);
    if (call.reg64(s0) == call.reg64(v0))
        goto afterPlayDestructibleSound58;
    {
        f[12] = 0x3f800000u;
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6)) return;
afterParticleCreateFx6:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart87:
    // type: s1 Destructible
    health14 = as<Destructible>(self)->health;
    call.leave(v0, health14);
    if (static_cast<int64_t>(wide(health14)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    {
        const uint32_t node7 = as<Destructible>(self)->node;
        c0_0758 = call.read<uint32_t>(0x4f7a30); // 0.075f
        const uint32_t s2Value9 = self + 0x20;
        // type: node7 hierswitch
        as<hierswitch>(node7)->selected = 1u;
        const uint64_t s4Value7 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_0758);
        f[13] = call.read<uint32_t>(0x4f7a34); // 0.1f
        const uint32_t game12 = sdata->game;
        const uint32_t a3Value9 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a38); // 0.01f
        const uint64_t s6Value7 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a3c); // 0.02f
        call.leave(v0, node7);
        call.leave(v1, 1);
        call.leave(a0, game12);
        call.leave64(a1, s4Value7);
        call.leave(a2, s2Value9);
        call.leave(a3, a3Value9);
        call.leave64(t0, s6Value7);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value9);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris9)) return;
afterBlowDebris9:
    first10 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a1, first10);
    call.leave(v0, 0x1776);
    if (wide(first10) == 0)
        goto afterPlayDestructibleSound58;
    call.move(a0, s2);
    if (call.reg64(s0) != call.reg64(v0))
        goto effectPart88;
    call.leave(a1, 0);
    call.leave(a2, 0x42);
repeat122ea0:
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound34)) return;
afterPlayDestructibleSound34:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart88:
    call.leave(a1, 0);
    call.leave(a2, 0x42);
    call.leave(a3, 0xc8);
    call.leave(t0, 0x44c);
    goto effectPart158;
effectPart89:
    // type: s1 Destructible
    health15 = as<Destructible>(self)->health;
    call.leave(v0, health15);
    if (static_cast<int64_t>(wide(health15)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    {
        const uint32_t node8 = as<Destructible>(self)->node;
        c0_0759 = call.read<uint32_t>(0x4f7a40); // 0.075f
        const uint32_t s0Value7 = self + 0x20;
        // type: node8 hierswitch
        as<hierswitch>(node8)->selected = 1u;
        const uint64_t s4Value8 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_0759);
        f[13] = call.read<uint32_t>(0x4f7a44); // 0.1f
        const uint32_t game13 = sdata->game;
        const uint32_t a3Value10 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a48); // 0.01f
        const uint64_t s6Value8 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a4c); // 0.02f
        call.leave(v0, node8);
        call.leave(v1, 1);
        call.leave(a0, game13);
        call.leave64(a1, s4Value8);
        call.leave(a2, s0Value7);
        call.leave(a3, a3Value10);
        call.leave64(t0, s6Value8);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value7);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris10)) return;
afterBlowDebris10:
    first11 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a2, first11);
    call.move(a0, s0);
    if (wide(first11) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    call.leave(a3, 0x46);
    goto effectPart157;
effectPart90:
    // type: s1 Destructible
    health16 = as<Destructible>(self)->health;
    call.leave(v0, health16);
    if (static_cast<int64_t>(wide(health16)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    {
        const uint32_t node9 = as<Destructible>(self)->node;
        c0_07510 = call.read<uint32_t>(0x4f7a50); // 0.075f
        const uint32_t s0Value8 = self + 0x20;
        // type: node9 hierswitch
        as<hierswitch>(node9)->selected = 1u;
        const uint64_t s4Value9 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07510);
        f[13] = call.read<uint32_t>(0x4f7a54); // 0.1f
        const uint32_t game14 = sdata->game;
        const uint32_t a3Value11 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a58); // 0.01f
        const uint64_t s6Value9 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a5c); // 0.02f
        call.leave(v0, node9);
        call.leave(v1, 1);
        call.leave(a0, game14);
        call.leave64(a1, s4Value9);
        call.leave(a2, s0Value8);
        call.leave(a3, a3Value11);
        call.leave64(t0, s6Value9);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value8);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris11)) return;
afterBlowDebris11:
    first12 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a3, first12);
    call.move(a0, s0);
    if (wide(first12) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x46);
    goto effectPart157;
effectPart91:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    // type: s1 Destructible
    {
        const uint32_t node10 = as<Destructible>(self)->node;
        c0_07511 = call.read<uint32_t>(0x4f7a60); // 0.075f
        const uint32_t s0Value9 = self + 0x20;
        // type: node10 hierswitch
        as<hierswitch>(node10)->selected = 1u;
        const uint64_t s4Value10 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07511);
        f[13] = call.read<uint32_t>(0x4f7a64); // 0.2f
        const uint32_t game15 = sdata->game;
        const uint32_t a3Value12 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a68); // 0.01f
        const uint64_t s6Value10 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a6c); // 0.02f
        call.leave(v0, node10);
        call.leave(v1, 1);
        call.leave(a0, game15);
        call.leave64(a1, s4Value10);
        call.leave(a2, s0Value9);
        call.leave(a3, a3Value12);
        call.leave64(t0, s6Value10);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value9);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris12)) return;
afterBlowDebris12:
    first13 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(t1, first13);
    call.move(a0, s0);
    if (wide(first13) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound35)) return;
afterPlayDestructibleSound35:
    {
        f[12] = 0x3f800000u;
        const uint64_t s0Value10 = call.reg64(s0);
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s0Value10);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx7)) return;
afterParticleCreateFx7:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart92:
    // type: s1 Destructible
    health17 = as<Destructible>(self)->health;
    call.leave(v0, health17);
    if (static_cast<int64_t>(wide(health17)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    {
        const uint32_t node11 = as<Destructible>(self)->node;
        c0_07512 = call.read<uint32_t>(0x4f7a70); // 0.075f
        const uint32_t s0Value11 = self + 0x20;
        // type: node11 hierswitch
        as<hierswitch>(node11)->selected = 1u;
        const uint64_t s4Value11 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07512);
        f[13] = call.read<uint32_t>(0x4f7a74); // 0.1f
        const uint32_t game16 = sdata->game;
        const uint32_t a3Value13 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7a78); // 0.01f
        const uint64_t s6Value11 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7a7c); // 0.02f
        call.leave(v0, node11);
        call.leave(v1, 1);
        call.leave(a0, game16);
        call.leave64(a1, s4Value11);
        call.leave(a2, s0Value11);
        call.leave(a3, a3Value13);
        call.leave64(t0, s6Value11);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value11);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris13)) return;
afterBlowDebris13:
    first14 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v0, first14);
    call.move(a0, s0);
    if (wide(first14) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound36)) return;
afterPlayDestructibleSound36:
    {
        f[12] = 0x40000000u;
        const uint64_t s0Value12 = call.reg64(s0);
        f[13] = 0;
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value12);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx8)) return;
afterParticleCreateFx8:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart159;
effectPart93:
    {
        const uint32_t word = as<hierhead>(call.reg(s4))->word;
        v0Value12 = wide(word) & 0x3full;
        call.leave64(v0, v0Value12);
        call.leave(v1, 6);
    }
    if (v0Value12 != 6ull)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    health18 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health18)) <= 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 3);
        if (!c)
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, 1);
            if (c)
                goto effectPart99;
        }
    }
    {
        const uint32_t game17 = sdata->game;
        f[12] = f[21];
        const uint32_t a0Value14 = game17 + 0x1b1e10u;
        const uint64_t dir2 = call.reg64(s2);
        const uint64_t s1Value3 = call.reg64(s1);
        const uint64_t hit2 = call.reg64(s7);
        call.leave(v0, game17);
        call.leave(a0, a0Value14);
        call.leave64(a1, s1Value3);
        call.leave64(a2, dir2);
        call.leave64(a3, hit2);
    }
    if (call.callGuest(8, kTimberBlowDebris, kAfterBlowDebris14)) return;
afterBlowDebris14:
    c0_15 = call.read<uint32_t>(0x4f7a80); // 0.15f
    f[0] = c0_15;
    as<Destructible>(self)->health = 0;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_15));
    first15 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v1, first15);
    call.leave(s2, self + 0x20);
    if (wide(first15) != 0)
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0;
            const uint64_t s2Value11 = call.reg64(s2);
            call.leave(at, 0x3f800000);
            call.leave64(a0, s2Value11);
            call.leave(a1, 0x40);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx9)) return;
    afterParticleCreateFx9:
        call.move(a0, s2);
    }
    else
    {
        call.move(a0, s2);
    }
    call.leave(a1, 0);
    call.leave(a2, 0x47);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound37)) return;
afterPlayDestructibleSound37:
    call.move(a0, s2);
    call.leave(a1, 4);
    call.leave(a2, 0x19);
    if (call.checkpoint(32, kRepeat122ea0)) return;
    goto repeat122ea0;
effectPart97:
    {
        const uint32_t word2 = as<hierhead>(call.reg(s4))->word;
        v0Value13 = wide(word2) & 0x3full;
        call.leave64(v0, v0Value13);
        call.leave(v1, 6);
    }
    if (v0Value13 != 6ull)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    health19 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health19)) <= 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 3);
        if (!c)
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, 1);
            if (c)
                goto effectPart99;
        }
    }
    {
        const uint32_t game18 = sdata->game;
        f[12] = f[21];
        const uint32_t a0Value16 = game18 + 0x1b1e10u;
        const uint64_t dir3 = call.reg64(s2);
        const uint64_t s1Value4 = call.reg64(s1);
        const uint64_t hit3 = call.reg64(s7);
        call.leave(v0, game18);
        call.leave(a0, a0Value16);
        call.leave64(a1, s1Value4);
        call.leave64(a2, dir3);
        call.leave64(a3, hit3);
    }
    if (call.callGuest(8, kTimberBlowDebris, kAfterBlowDebris15)) return;
afterBlowDebris15:
    first16 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a0, first16);
    call.leave(s2, self + 0x20);
    if (wide(first16) != 0)
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0;
            const uint64_t s2Value13 = call.reg64(s2);
            call.leave(at, 0x3f800000);
            call.leave64(a0, s2Value13);
            call.leave(a1, 0x22);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx10)) return;
    }
afterParticleCreateFx10:
    c0_152 = call.read<uint32_t>(0x4f7a84); // 0.15f
    f[0] = c0_152;
    call.move(a0, s2);
    as<Destructible>(self)->health = 0;
    call.leave(a1, 0);
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_152));
    call.leave(a2, 0x47);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound38)) return;
afterPlayDestructibleSound38:
    call.move(a0, s2);
    call.leave(a1, 4);
    call.leave(a2, 0x19);
    if (call.checkpoint(32, kRepeat122ea0)) return;
    goto repeat122ea0;
effectPart99:
    as<TakeHitDat>(call.reg(s7))->blocked = call.reg(v0);
    goto afterPlayDestructibleSound58;
effectPart100:
    // type: s1 Destructible
    health20 = as<Destructible>(self)->health;
    call.leave(v0, health20);
    if (static_cast<int64_t>(wide(health20)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart146;
    }
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    f[20] = 0;
    call.leave(s0, self + 0x20);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch1)) return;
afterHierSetSwitch1:
    c0_07513 = call.read<uint32_t>(0x4f7a88); // 0.075f
    call.move(a1, s4);
    call.leave(a0, sdata->game);
    call.leave(a3, self + 0x30);
    f[12] = bozo::fmul(ctx, f[21], c0_07513);
    f[14] = call.read<uint32_t>(0x4f7a8c); // 0.01f
    f[15] = call.read<uint32_t>(0x4f7a90); // 0.02f
    call.move(t0, s6);
    call.move(a2, s0);
    f[13] = f[20];
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris16)) return;
afterBlowDebris16:
    first17 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a1, first17);
    call.move(a0, s0);
    if (wide(first17) == 0)
        goto afterPlayDestructibleSound54;
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound39)) return;
afterPlayDestructibleSound39:
    {
        f[12] = 0x40000000u;
        const uint64_t s0Value13 = call.reg64(s0);
        f[13] = f[20];
        call.leave(at, 0x40000000);
        call.leave64(a0, s0Value13);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx11)) return;
afterParticleCreateFx11:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart146;
effectPart101:
    call.leave(a0, sdata->game);
    call.move(a2, fp);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle4)) return;
afterIsInteractiveAVehicle4:
    if (call.reg64(v0) == 0)
    {
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
    }
    else
    {
        z3 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
        call.leave(v0, z3);
        if (wide(z3) != 0)
        {
            call.leave(v0, as<Destructible>(self)->health);
            goto effectPart104;
        }
        vehicleIndex3 = as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex;
        call.leave(v0, vehicleIndex3);
        call.leave(v1, 0x2d00);
        game76 = sdata->game;
        call.leave(a0, game76);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, vehicleIndex3, 0x2d00u));
        c1_22222 = call.read<uint32_t>(0x4f7a94); // 1.22222f
        f[1] = c1_22222;
        call.leave(a0, game76 + call.reg(v0));
        as<DestructibleDoEffectFrame>(call.sp())->hitCar = call.reg(a0);
        // type: a0 Vehicle
        absSpeed = as<Vehicle>(call.reg(a0))->absSpeed;
        f[0] = absSpeed;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_22222, absSpeed));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<Destructible>(self)->health = 0;
        }
        else
        {
            f[0] = 0x3f800000u;
            as<TakeHitDat>(call.reg(s7))->blocked = 1u;
            as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
            // type: s1 Destructible
            as<Destructible>(self)->health = 0xau;
            call.leave(at, 0x3f800000);
            call.leave(v1, 0xa);
        }
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
    }
effectPart104:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart195;
    // type: s1 Destructible
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    call.leave(s2, self + 0x20);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch2)) return;
afterHierSetSwitch2:
    call.move(s3, s2);
    c0_07514 = call.read<uint32_t>(0x4f7a98); // 0.075f
    call.move(a1, s4);
    call.leave(a0, sdata->game);
    call.leave(a3, self + 0x30);
    f[12] = bozo::fmul(ctx, f[21], c0_07514);
    f[14] = call.read<uint32_t>(0x4f7a9c); // 0.01f
    f[13] = 0;
    call.move(t0, s6);
    f[15] = call.read<uint32_t>(0x4f7aa0); // 0.02f
    call.move(a2, s2);
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris17)) return;
afterBlowDebris17:
    first18 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(t1, first18);
    call.leave(v0, 0x1782);
    if (wide(first18) == 0)
        goto afterParticleCreateFx13;
    call.move(a0, s2);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(a1, 0);
        call.leave(a2, 0x45);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound40)) return;
    afterPlayDestructibleSound40:
        call.leave(v0, 0x1799);
    }
    else
    {
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound41)) return;
    afterPlayDestructibleSound41:
        call.leave(v0, 0x1799);
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x179a);
        if (!c)
        {
            {
                f[12] = 0x40800000u;
                const uint64_t s3Value3 = call.reg64(s3);
                call.leave(at, 0x40800000);
                call.leave64(a0, s3Value3);
            }
            goto effectPart109;
        }
    }
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, 0x1785);
        if (!c)
        {
            {
                const bool c = call.reg64(s0) == 0x1785ull;
                call.leave(v0, 0x1782);
                if (c)
                    goto effectPart108;
            }
            {
                const bool c = call.reg64(s0) != call.reg64(v0);
                call.leave(v0, 0x179b);
                if (c)
                    goto effectPart110;
            }
        }
    }
effectPart108:
    {
        f[12] = 0x41000000u;
        const uint64_t s3Value4 = call.reg64(s3);
        call.leave(at, 0x41000000);
        call.leave64(a0, s3Value4);
    }
effectPart109:
    f[13] = 0;
    call.leave(a1, 0x3f);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx12)) return;
afterParticleCreateFx12:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart111;
effectPart110:
    if (call.reg64(s0) != call.reg64(v0))
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart111;
    }
    {
        f[12] = 0x41400000u;
        const uint64_t s3Value5 = call.reg64(s3);
        f[13] = 0;
        call.leave(at, 0x41400000);
        call.leave64(a0, s3Value5);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx13)) return;
afterParticleCreateFx13:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
effectPart111:
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    byVehicle = as<DestructibleDoEffectFrame>(call.sp())->byVehicle;
    call.leave(v0, byVehicle);
    call.leave(v1, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (wide(byVehicle) == 0)
        goto effectPart194;
    call.leave(a0, call.reg(v1) + 0x2b20);
    if (call.callGuest(8, kPlayVehicleHitPoofableCollisionSound, kAfterPlayVehicleHitPoofableCollisionSound1)) return;
afterPlayVehicleHitPoofableCollisionSound1:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart112:
    {
        const uint32_t game19 = sdata->game;
        by = as<DestructibleDoEffectFrame>(call.sp())->by;
        const uint32_t v0Value14 = game19 + 0x1633e0u;
        // type: v0Value14 TheGame 0x1633e0
        bodyInteractive = fieldAt<&LoopTank::bodyInteractive>(v0Value14 + 0x180);
        call.leave(v0, v0Value14);
        call.leave(v1, bodyInteractive);
        call.leave(a0, by);
        call.leave64(s2, 0x1633e0ull);
    }
    if (wide(by) != wide(bodyInteractive))
    {
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart173;
    }
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    call.leave(s0, self + 0x20);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch3)) return;
afterHierSetSwitch3:
    {
        as<DestructibleDoEffectFrame>(call.sp())->fxVecX = 0;
        const uint64_t s4Value12 = call.reg64(s4);
        const uint32_t a3Value14 = self + 0x30;
        fxVecX = as<DestructibleDoEffectFrame>(call.sp())->fxVecX;
        f[20] = fxVecX;
        const uint64_t s0Value14 = call.reg64(s0);
        fxVecZ = call.read<uint32_t>(0x4f7aa4); // 1.047f
        f[0] = fxVecZ;
        f[12] = bozo::fmul(ctx, f[21], 0x40400000u);
        const uint32_t game20 = sdata->game;
        const uint32_t t0Value2 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        f[14] = call.read<uint32_t>(0x4f7aa8); // 0.001f
        f[13] = fxVecX;
        f[15] = call.read<uint32_t>(0x4f7aac); // 0.02f
        as<DestructibleDoEffectFrame>(call.sp())->fxVecZ = fxVecZ;
        as<DestructibleDoEffectFrame>(call.sp())->fxVecY = 0;
        call.leave(at, 0x40400000);
        call.leave(a0, game20);
        call.leave64(a1, s4Value12);
        call.leave64(a2, s0Value14);
        call.leave(a3, a3Value14);
        call.leave(t0, t0Value2);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris18)) return;
afterBlowDebris18:
    first19 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a1, first19);
    call.move(a0, s0);
    if (wide(first19) != 0)
    {
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound42)) return;
    afterPlayDestructibleSound42:
        {
            f[12] = 0x41a00000u;
            const uint64_t s0Value15 = call.reg64(s0);
            f[13] = f[20];
            call.leave(at, 0x41a00000);
            call.leave64(a0, s0Value15);
            call.leave(a1, 0x3f);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx14)) return;
    afterParticleCreateFx14:
        {
            const uint32_t game21 = sdata->game;
            const uint32_t a0Value17 = game21 + call.reg(s2);
            call.leave(a0, a0Value17);
        }
        if (call.callGuest(8, kKillBall, kAfterKillBall)) return;
    }
afterKillBall:
    {
        const uint32_t game22 = sdata->game;
        const uint32_t a0Value18 = game22 + 0x155bb0u;
        // type: a0Value18 TheGame 0x155bb0
        fieldAt<&TheGame::killBallState>(a0Value18 + 0x1e) = 3u;
        fieldAt<&TheGame::killBallWord14>(a0Value18 + 0x14) = 0x37u;
        call.leave64(v0, 0x155bb0ull);
        call.leave(v1, 3);
        call.leave(a0, a0Value18);
        call.leave(a1, 0x37);
    }
    goto effectPart193;
effectPart113:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    // type: s1 Destructible
    {
        const uint32_t node12 = as<Destructible>(self)->node;
        c0_07515 = call.read<uint32_t>(0x4f7ab0); // 0.075f
        const uint32_t s2Value15 = self + 0x20;
        // type: node12 hierswitch
        as<hierswitch>(node12)->selected = 1u;
        const uint64_t s4Value13 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07515);
        f[13] = call.read<uint32_t>(0x4f7ab4); // 0.2f
        const uint32_t game23 = sdata->game;
        const uint32_t a3Value15 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7ab8); // 0.01f
        const uint64_t s6Value12 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7abc); // 0.02f
        call.leave(v0, node12);
        call.leave(v1, 1);
        call.leave(a0, game23);
        call.leave64(a1, s4Value13);
        call.leave(a2, s2Value15);
        call.leave(a3, a3Value15);
        call.leave64(t0, s6Value12);
        call.leave(t1, 0x168);
        call.leave(s2, s2Value15);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris19)) return;
afterBlowDebris19:
    first20 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a2, first20);
    call.leave(a1, 0x18);
    if (wide(first20) == 0)
        goto afterActivateTimedFireSound2;
    {
        f[12] = 0x3f800000u;
        const uint64_t s2Value16 = call.reg64(s2);
        f[13] = 0;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s2Value16);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx15)) return;
afterParticleCreateFx15:
    call.leave(a0, 0);
    call.leave(a1, 0x11);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand7)) return;
afterMathfRand7:
    call.leave(a2, call.reg(v0) + 0x18);
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound43)) return;
afterPlayDestructibleSound43:
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound44)) return;
afterPlayDestructibleSound44:
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x43);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound45)) return;
afterPlayDestructibleSound45:
    {
        const bool c = call.reg64(s0) == 0x17e0ull;
        call.leave(v0, 0x17e3);
        if (!c)
        {
            const bool c = call.reg64(s0) != 0x17e3ull;
            call.leave(v0, 0x17e1);
            if (c)
                goto effectPart115;
        }
    }
    {
        const uint32_t game24 = sdata->game;
        call.leave(v0, game24);
        call.leave64(a0, 0x1b3a90ull);
    }
    goto effectPart117;
effectPart115:
    {
        const bool c = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, 0x17e4);
        if (!c)
        {
            const bool c = call.reg64(s0) != 0x17e4ull;
            call.leave(v0, 0x17e2);
            if (c)
                goto effectPart118;
        }
    }
    {
        const uint32_t game25 = sdata->game;
        call.leave(v0, game25);
        call.leave64(a0, 0x1b3ac0ull);
    }
effectPart117:
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kActivateTimedFireSound, kAfterActivateTimedFireSound1)) return;
afterActivateTimedFireSound1:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart119;
effectPart118:
    if (call.reg64(s0) != call.reg64(v0))
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart119;
    }
    {
        const uint32_t game26 = sdata->game;
        const uint32_t a0Value22 = game26 + 0x1b3af0u;
        call.leave(v0, game26);
        call.leave(a0, a0Value22);
    }
    if (call.callGuest(8, kActivateTimedFireSound, kAfterActivateTimedFireSound2)) return;
afterActivateTimedFireSound2:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
effectPart119:
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    byVehicle2 = as<DestructibleDoEffectFrame>(call.sp())->byVehicle;
    call.leave(a3, byVehicle2);
    call.leave(t1, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (wide(byVehicle2) == 0)
        goto effectPart194;
    call.leave(a0, call.reg(t1) + 0x2b20);
    if (call.callGuest(8, kPlayVehicleHitPoofableCollisionSound, kAfterPlayVehicleHitPoofableCollisionSound2)) return;
afterPlayVehicleHitPoofableCollisionSound2:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart120:
    // type: s1 Destructible
    health21 = as<Destructible>(self)->health;
    call.leave(v0, health21);
    if (static_cast<int64_t>(wide(health21)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    {
        const uint32_t node13 = as<Destructible>(self)->node;
        c0_07516 = call.read<uint32_t>(0x4f7ac0); // 0.075f
        const uint32_t s0Value16 = self + 0x20;
        // type: node13 hierswitch
        as<hierswitch>(node13)->selected = 1u;
        const uint64_t s4Value14 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07516);
        f[13] = call.read<uint32_t>(0x4f7ac4); // 0.2f
        const uint32_t game27 = sdata->game;
        const uint32_t a3Value16 = self + 0x30;
        f[14] = call.read<uint32_t>(0x4f7ac8); // 0.01f
        const uint64_t s6Value13 = call.reg64(s6);
        f[15] = call.read<uint32_t>(0x4f7acc); // 0.02f
        call.leave(v0, node13);
        call.leave(v1, 1);
        call.leave(a0, game27);
        call.leave64(a1, s4Value14);
        call.leave(a2, s0Value16);
        call.leave(a3, a3Value16);
        call.leave64(t0, s6Value13);
        call.leave(t1, 0x168);
        call.leave(s0, s0Value16);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris20)) return;
afterBlowDebris20:
    first21 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v0, first21);
    call.move(a0, s0);
    if (wide(first21) == 0)
        goto effectPart133;
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound46)) return;
afterPlayDestructibleSound46:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart134;
effectPart121:
    call.leave(v1, 1);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        // type: s1 Destructible
        {
            const uint32_t node14 = as<Destructible>(self)->node;
            c0_07517 = call.read<uint32_t>(0x4f7ad0); // 0.075f
            const uint32_t s2Value17 = self + 0x20;
            // type: node14 hierswitch
            as<hierswitch>(node14)->selected = 1u;
            const uint64_t s4Value15 = call.reg64(s4);
            f[20] = 0;
            const uint32_t a3Value17 = self + 0x30;
            f[12] = bozo::fmul(ctx, f[21], c0_07517);
            f[13] = 0x3f400000u;
            const uint32_t game28 = sdata->game;
            const uint64_t s6Value14 = call.reg64(s6);
            f[15] = call.read<uint32_t>(0x4f7ad4); // 0.02f
            f[14] = 0u;
            call.leave(at, 0x3f400000);
            call.leave(v0, node14);
            call.leave(a0, game28);
            call.leave64(a1, s4Value15);
            call.leave(a2, s2Value17);
            call.leave(a3, a3Value17);
            call.leave64(t0, s6Value14);
            call.leave(t1, 0x168);
            call.leave(s2, s2Value17);
        }
        if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris21)) return;
    afterBlowDebris21:
        first22 = as<DestructibleDoEffectFrame>(call.sp())->first;
        call.leave(a2, first22);
        f[13] = f[20];
        if (wide(first22) == 0)
            goto afterPlayDestructibleSound47;
        {
            f[12] = 0x3f800000u;
            const uint64_t s2Value18 = call.reg64(s2);
            call.leave(at, 0x3f800000);
            call.leave64(a0, s2Value18);
            call.leave(a1, 0x3f);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx16)) return;
    afterParticleCreateFx16:
        {
            const uint32_t game29 = sdata->game;
            const uint32_t by2 = as<DestructibleDoEffectFrame>(call.sp())->by;
            const uint64_t s0Value17 = call.reg64(s0);
            const uint32_t a0Value24 = game29 + 0x19e2d0u;
            call.leave(v1, game29);
            call.leave(a0, a0Value24);
            call.leave64(a1, s0Value17);
            call.leave(a2, by2);
        }
        if (call.callGuest(8, kHandleDestruct, kAfterHandleDestruct)) return;
    afterHandleDestruct:
        call.move(a0, s2);
        call.leave(a1, 0);
        call.leave(a2, 0x46);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound47)) return;
    }
afterPlayDestructibleSound47:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
    goto effectPart194;
effectPart122:
    // type: s1 Destructible
    health22 = as<Destructible>(self)->health;
    call.leave(v0, health22);
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(wide(health22)) > 0)
        goto effectPart195;
    c0_07518 = call.read<uint32_t>(0x4f7ad8); // 0.075f
    call.leave(s0, self + 0x20);
    call.leave(a0, sdata->game);
    call.move(a1, s4);
    f[12] = bozo::fmul(ctx, f[21], c0_07518);
    f[13] = call.read<uint32_t>(0x4f7adc); // 0.4f
    f[14] = call.read<uint32_t>(0x4f7ae0); // 0.01f
    call.move(t0, s6);
    f[15] = call.read<uint32_t>(0x4f7ae4); // 0.02f
    call.move(a2, s0);
    call.leave(a3, self + 0x30);
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris22)) return;
afterBlowDebris22:
    // type: s1 Destructible
    {
        {
            const uint32_t positionZ = as<Destructible>(self)->positionZ;
            const uint32_t c4 = 0x40800000u;
            const uint32_t difference = bozo::fsub(ctx, positionZ, c4);
            as<Destructible>(self)->positionZ = difference;
            first = as<DestructibleDoEffectFrame>(call.sp())->first;
            f[0] = difference;
            f[1] = c4;
        }
        const uint64_t s0Value18 = call.reg64(s0);
        call.leave(at, 0x40800000);
        call.leave64(a0, s0Value18);
        call.leave(a3, first);
    }
    if (wide(first) == 0)
        goto effectPart194;
    {
        f[20] = 0x3f800000u;
        f[13] = 0;
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a1, 0x14);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx17)) return;
afterParticleCreateFx17:
    f[12] = f[20];
    call.move(a0, s0);
    call.leave(a1, 0x12c);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFadingFlame, kAfterParticleCreateFadingFlame1)) return;
afterParticleCreateFadingFlame1:
    call.leave(a0, 0);
    call.leave(a1, 0x14);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand8)) return;
afterMathfRand8:
    call.move(a0, s0);
    call.leave(a2, call.reg(v0) + 3);
    call.leave(a1, 0);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound48)) return;
afterPlayDestructibleSound48:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart123:
    {
        const uint32_t game30 = sdata->game;
        f[22] = 0;
        const uint32_t v0Value16 = game30 + 0x160000u;
        // type: v0Value16 TheGame 0x160000
        const uint32_t hiertranslate2 = fieldAt<&Prison::islandNode>(v0Value16 + 0x2ee0);
        // type: hiertranslate2 hiertranslate
        f[0] = std::bit_cast<uint32_t>(as<hiertranslate>(hiertranslate2)->y);
        call.leave(v0, v0Value16);
        call.leave(v1, hiertranslate2);
        call.leave(a0, game30);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], 0u));
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
    if (!bozo::fcond(ctx))
        goto effectPart125;
    call.leave(s0, self + 0x20);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    c0_07519 = call.read<uint32_t>(0x4f7ae8); // 0.075f
    f[13] = call.read<uint32_t>(0x4f7aec); // 0.4f
    call.move(a1, s4);
    f[12] = bozo::fmul(ctx, f[21], c0_07519);
    f[14] = call.read<uint32_t>(0x4f7af0); // 0.01f
    f[15] = call.read<uint32_t>(0x4f7af4); // 0.02f
    call.move(t0, s6);
    call.move(a2, s0);
    call.leave(a3, self + 0x30);
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris23)) return;
afterBlowDebris23:
    first23 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(t1, first23);
    f[13] = f[22];
    if (wide(first23) == 0)
        goto effectPart193;
    {
        f[20] = 0x3f800000u;
        const uint64_t s0Value19 = call.reg64(s0);
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave64(a0, s0Value19);
        call.leave(a1, 0x14);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx18)) return;
afterParticleCreateFx18:
    f[12] = f[20];
    call.move(a0, s0);
    call.leave(a1, 0x12c);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFadingFlame, kAfterParticleCreateFadingFlame2)) return;
afterParticleCreateFadingFlame2:
    // type: s1 Destructible
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch4)) return;
afterHierSetSwitch4:
    call.leave(a0, sdata->game);
    if (call.callGuest(8, kPrisonGuardTowerDestroyed, kAfterPrisonGuardTowerDestroyed1)) return;
afterPrisonGuardTowerDestroyed1:
    // type: s1 Destructible
    as<Destructible>(self)->health = 0;
    call.move(a0, s0);
    call.leave(a1, 0);
    call.leave(a2, 0x41);
    goto effectPart170;
effectPart124:
    {
        const uint32_t game31 = sdata->game;
        f[22] = 0;
        const uint32_t v0Value17 = game31 + 0x160000u;
        // type: v0Value17 TheGame 0x160000
        const uint32_t hiertranslate3 = fieldAt<&Prison::islandNode>(v0Value17 + 0x2ee0);
        // type: hiertranslate3 hiertranslate
        f[0] = std::bit_cast<uint32_t>(as<hiertranslate>(hiertranslate3)->y);
        call.leave(v0, v0Value17);
        call.leave(v1, hiertranslate3);
        call.leave(a0, game31);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], 0u));
    // type: s1 Destructible
    health23 = as<Destructible>(self)->health;
    call.leave(v0, health23);
    if (bozo::fcond(ctx))
    {
        call.leave(s0, self + 0x20);
        if (static_cast<int64_t>(wide(health23)) > 0)
            goto effectPart193;
        c0_07520 = call.read<uint32_t>(0x4f7af8); // 0.075f
        f[13] = call.read<uint32_t>(0x4f7afc); // 0.4f
        call.move(a1, s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07520);
        f[14] = call.read<uint32_t>(0x4f7b00); // 0.01f
        f[15] = call.read<uint32_t>(0x4f7b04); // 0.02f
        call.move(t0, s6);
        call.move(a2, s0);
        call.leave(a3, self + 0x30);
        call.leave(t1, 0x168);
        if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris24)) return;
    afterBlowDebris24:
        first24 = as<DestructibleDoEffectFrame>(call.sp())->first;
        call.leave(v0, first24);
        f[13] = f[22];
        if (wide(first24) == 0)
            goto effectPart193;
        {
            f[20] = 0x3f800000u;
            const uint64_t s0Value20 = call.reg64(s0);
            f[12] = 0x3f800000u;
            call.leave(at, 0x3f800000);
            call.leave64(a0, s0Value20);
            call.leave(a1, 0x14);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx19)) return;
    afterParticleCreateFx19:
        f[12] = f[20];
        call.move(a0, s0);
        call.leave(a1, 0x12c);
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFadingFlame, kAfterParticleCreateFadingFlame3)) return;
    afterParticleCreateFadingFlame3:
        // type: s1 Destructible
        call.leave(a0, as<Destructible>(self)->node);
        call.leave(a1, 1);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch5)) return;
    afterHierSetSwitch5:
        call.leave(a0, sdata->game);
        if (call.callGuest(8, kPrisonGuardTowerDestroyed, kAfterPrisonGuardTowerDestroyed2)) return;
    afterPrisonGuardTowerDestroyed2:
        // type: s1 Destructible
        as<Destructible>(self)->health = 0;
        call.move(a0, s0);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        goto effectPart170;
    }
effectPart125:
    call.leave(v0, call.reg(v0) + call.reg(s5));
    // type: s1 Destructible
    as<Destructible>(self)->health = call.reg(v0);
    goto effectPart194;
effectPart126:
    {
        const uint32_t game32 = sdata->game;
        const uint32_t v0Value18 = game32 + 0x1a8000u;
        // type: v0Value18 TheGame 0x1a8000
        levelChainDone2954 = fieldAt<&TheGame::levelChainDone2954>(v0Value18 + 0x2954);
        call.leave(v0, v0Value18);
        call.leave(v1, levelChainDone2954);
        call.leave(a0, game32);
        call.leave64(s2, 0x1a8000ull);
    }
    if (wide(levelChainDone2954) != 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    call.move(a2, fp);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle5)) return;
afterIsInteractiveAVehicle5:
    call.leave(v1, as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex);
    if (call.reg64(v0) == 0)
        goto effectPart131;
    call.leave(a0, 0x2d00);
    game77 = sdata->game;
    call.leave(v0, game77);
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle3 = game77 + call.reg(v1);
        // type: vehicle3 Vehicle
        state3 = as<Vehicle>(vehicle3)->state;
        // type: s1 Destructible
        const uint32_t health2 = as<Destructible>(self)->health;
        call.leave(v0, health2);
        call.leave(s3, state3);
    }
    if (wide(state3) != 1ull)
        goto effectPart132;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    {
        const uint32_t node15 = as<Destructible>(self)->node;
        const uint64_t s4Value16 = call.reg64(s4);
        c0_07521 = call.read<uint32_t>(0x4f7b08); // 0.075f
        const uint64_t s6Value15 = call.reg64(s6);
        // type: node15 hierswitch
        as<hierswitch>(node15)->selected = call.reg(s3);
        f[12] = bozo::fmul(ctx, f[21], c0_07521);
        f[14] = call.read<uint32_t>(0x4f7b0c); // 0.01f
        const uint32_t game33 = sdata->game;
        f[13] = 0;
        const uint32_t v0Value19 = game33 + call.reg(s2);
        f[15] = call.read<uint32_t>(0x4f7b10); // 0.02f
        // type: v0Value19 TheGame 0x1a8000
        const uint32_t levelDebrisNode29b0 = fieldAt<&TheGame::levelDebrisNode29b0>(v0Value19 + 0x29b0);
        const uint32_t a3Value18 = levelDebrisNode29b0 + 0x60;
        const uint32_t a2Value2 = levelDebrisNode29b0 + 0x10;
        call.leave(v0, v0Value19);
        call.leave(a0, game33);
        call.leave64(a1, s4Value16);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value18);
        call.leave64(t0, s6Value15);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris25)) return;
afterBlowDebris25:
    {
        const bool c = call.reg64(s0) != 0x178full;
        call.leave(v0, 0x1790);
        if (!c)
        {
            {
                const uint32_t game34 = sdata->game;
                const uint32_t v0Value20 = game34 + call.reg(s2);
                // type: v0Value20 TheGame 0x1a8000
                fieldAt<&TheGame::levelChainHit2964>(v0Value20 + 0x2964) = call.reg(s3);
                call.leave(v0, v0Value20);
                call.leave(a1, game34);
            }
            goto effectPart130;
        }
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1791);
        if (!c)
        {
            {
                const uint32_t game35 = sdata->game;
                const uint32_t v0Value21 = game35 + call.reg(s2);
                // type: v0Value21 TheGame 0x1a8000
                fieldAt<&TheGame::levelChainHit2968>(v0Value21 + 0x2968) = call.reg(s3);
                call.leave(v0, v0Value21);
                call.leave(a1, game35);
            }
            goto effectPart130;
        }
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x1792);
        if (!c)
        {
            {
                const uint32_t game36 = sdata->game;
                const uint32_t v0Value22 = game36 + call.reg(s2);
                // type: v0Value22 TheGame 0x1a8000
                fieldAt<&TheGame::levelChainHit296c>(v0Value22 + 0x296c) = call.reg(s3);
                call.leave(v0, v0Value22);
                call.leave(a1, game36);
            }
            goto effectPart130;
        }
    }
    game78 = sdata->game;
    call.leave(a1, game78);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(v0, game78 + call.reg(s2));
        // type: v0 TheGame 0x1a8000
        fieldAt<&TheGame::levelChainHit2970>(call.reg(v0) + 0x2970) = call.reg(s3);
    }
effectPart130:
    {
        const uint32_t v0Value24 = call.reg(a1) + 0x1a8000u;
        // type: v0Value24 TheGame 0x1a8000
        levelChainDone2958 = fieldAt<&TheGame::levelChainDone2958>(v0Value24 + 0x2958);
        call.leave(v0, v0Value24);
        call.leave(v1, levelChainDone2958);
    }
    if (wide(levelChainDone2958) != 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart134;
    }
    {
        const uint32_t levelDebrisNode29b02 = fieldAt<&TheGame::levelDebrisNode29b0>(call.reg(v0) + 0x29b0);
        const uint32_t where2 = levelDebrisNode29b02 + 0x10;
        call.leave(a0, where2);
        call.leave(a1, 0);
        call.leave(a2, 0x45);
        call.leave(a3, 0x1f4);
        call.leave(t0, 0x3e8);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound49)) return;
afterPlayDestructibleSound49:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
    goto effectPart134;
effectPart131:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart132:
    call.leave(v0, call.reg(v0) + call.reg(s5));
    // type: s1 Destructible
    as<Destructible>(self)->health = call.reg(v0);
effectPart133:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
effectPart134:
    fieldAt<&TheGame::hitInfoWordC>(call.reg(s7) + 0xc) = 0;
    byVehicle3 = as<DestructibleDoEffectFrame>(call.sp())->byVehicle;
    call.leave(v1, byVehicle3);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (wide(byVehicle3) == 0)
        goto effectPart194;
    call.leave(a0, call.reg(a1) + 0x2b20);
    if (call.callGuest(8, kPlayVehicleHitPoofableCollisionSound, kAfterPlayVehicleHitPoofableCollisionSound3)) return;
afterPlayVehicleHitPoofableCollisionSound3:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart135:
    {
        const uint32_t game37 = sdata->game;
        const uint32_t v0Value25 = game37 + 0x1a8000u;
        // type: v0Value25 TheGame 0x1a8000
        levelChainDone29542 = fieldAt<&TheGame::levelChainDone2954>(v0Value25 + 0x2954);
        call.leave(v0, v0Value25);
        call.leave(v1, levelChainDone29542);
        call.leave64(s2, 0x1a8000ull);
    }
    if (wide(levelChainDone29542) != 0)
    {
        // type: s1 Destructible
        health24 = as<Destructible>(self)->health;
        {
            const bool c = static_cast<int64_t>(wide(health24)) > 0;
            call.leave(v0, 1);
            if (c)
                goto afterPlayLevelSpecificSound1;
        }
        {
            const uint32_t node16 = as<Destructible>(self)->node;
            c0_07522 = call.read<uint32_t>(0x4f7b14); // 0.075f
            const uint64_t s4Value17 = call.reg64(s4);
            // type: node16 hierswitch
            as<hierswitch>(node16)->selected = call.reg(v0);
            const uint64_t s6Value16 = call.reg64(s6);
            f[12] = bozo::fmul(ctx, f[21], c0_07522);
            f[13] = call.read<uint32_t>(0x4f7b18); // 0.2f
            const uint32_t game38 = sdata->game;
            f[14] = call.read<uint32_t>(0x4f7b1c); // 0.01f
            const uint32_t v0Value26 = game38 + call.reg(s2);
            f[15] = call.read<uint32_t>(0x4f7b20); // 0.02f
            // type: v0Value26 TheGame 0x1a8000
            const uint32_t levelDebrisNode29b03 = fieldAt<&TheGame::levelDebrisNode29b0>(v0Value26 + 0x29b0);
            const uint32_t a3Value19 = levelDebrisNode29b03 + 0x60;
            const uint32_t a2Value3 = levelDebrisNode29b03 + 0x10;
            call.leave(v0, v0Value26);
            call.leave(v1, node16);
            call.leave(a0, game38);
            call.leave64(a1, s4Value17);
            call.leave(a2, a2Value3);
            call.leave(a3, a3Value19);
            call.leave64(t0, s6Value16);
            call.leave(t1, 0x168);
        }
        if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris26)) return;
    afterBlowDebris26:
        {
            const uint32_t game39 = sdata->game;
            const uint64_t doEffectFxVec41 = element<&GameConst::doEffectFxVec41>(0x4e0000u + 0x4f40);
            const uint64_t doEffectFxVec412 = element<&GameConst::doEffectFxVec41>(0x4e4f40u + 0x8);
            const uint32_t a1Value4 = game39 + call.reg(s2);
            as<DestructibleDoEffectFrame>(call.sp())->fxVec = doEffectFxVec41;
            as<DestructibleDoEffectFrame>(call.sp())->fxVecHigh = doEffectFxVec412;
            f[12] = 0x3f800000u;
            const uint32_t a3Value20 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
            // type: a1Value4 TheGame 0x1a8000
            const uint32_t levelDebrisNode29b04 = fieldAt<&TheGame::levelDebrisNode29b0>(a1Value4 + 0x29b0);
            f[13] = 0;
            const uint32_t a1Value5 = levelDebrisNode29b04 + 0x20;
            const uint32_t a0Value26 = levelDebrisNode29b04 + 0x10;
            call.leave(at, 0x3f800000);
            call.leave(v0, 0x4e0000);
            call.leave(v1, 0x4e4f40u);
            call.leave(a0, a0Value26);
            call.leave(a1, a1Value5);
            call.leave(a2, 0x41);
            call.leave(a3, a3Value20);
            call.leave(t0, 0);
            call.leave(t1, 0);
        }
        if (call.callGuest(8, kParticleCreateFxMatrix, kAfterParticleCreateFx20)) return;
    afterParticleCreateFx20:
        {
            const uint32_t game40 = sdata->game;
            const uint32_t v1Value2 = game40 + call.reg(s2);
            // type: v1Value2 TheGame 0x1a8000
            const uint32_t levelDebrisNode29b05 = fieldAt<&TheGame::levelDebrisNode29b0>(v1Value2 + 0x29b0);
            const uint32_t where3 = levelDebrisNode29b05 + 0x10;
            call.leave(v1, v1Value2);
            call.leave(a0, where3);
            call.leave(a1, 0);
            call.leave(a2, 0x41);
            call.leave(a3, 0x46);
            call.leave(t0, 0x2bc);
        }
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound50)) return;
    afterPlayDestructibleSound50:
        {
            const uint32_t game41 = sdata->game;
            const uint32_t v0Value27 = game41 + call.reg(s2);
            // type: v0Value27 TheGame 0x1a8000
            const uint32_t levelDebrisNode29b06 = fieldAt<&TheGame::levelDebrisNode29b0>(v0Value27 + 0x29b0);
            const uint32_t where4 = levelDebrisNode29b06 + 0x10;
            call.leave(v0, v0Value27);
            call.leave(a0, where4);
            call.leave(a1, 0);
            call.leave(a2, 0x1f4);
            call.leave(a3, 0x3e8);
        }
        if (call.callGuest(8, kPlayLevelSpecificSound, kAfterPlayLevelSpecificSound1)) return;
    }
afterPlayLevelSpecificSound1:
    c0_3 = call.read<uint32_t>(0x4f7b24); // 0.3f
    f[0] = c0_3;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_3));
    goto effectPart194;
effectPart136:
    call.leave(a0, sdata->game);
    call.move(a2, fp);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle6)) return;
afterIsInteractiveAVehicle6:
    call.leave(v1, as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex);
    if (call.reg64(v0) == 0)
        goto effectPart172;
    call.leave(a0, 0x2d00);
    game79 = sdata->game;
    call.leave(v0, game79);
    call.leave(a1, 1);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle4 = game79 + call.reg(v1);
        // type: vehicle4 Vehicle
        state4 = as<Vehicle>(vehicle4)->state;
        // type: s1 Destructible
        const uint32_t health3 = as<Destructible>(self)->health;
        call.leave(v0, health3);
        call.leave(s2, state4);
    }
    if (wide(state4) != 1ull)
        goto effectPart173;
    call.leave(s0, 0x1a0000);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    {
        const uint32_t node17 = as<Destructible>(self)->node;
        const uint64_t s0Value21 = call.reg64(s0) | 0x8000ull;
        c0_07523 = call.read<uint32_t>(0x4f7b28); // 0.075f
        // type: node17 hierswitch
        as<hierswitch>(node17)->selected = call.reg(s2);
        const uint64_t s4Value18 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07523);
        f[13] = 0x3f000000u;
        const uint32_t game42 = sdata->game;
        const uint64_t s6Value17 = call.reg64(s6);
        f[14] = call.read<uint32_t>(0x4f7b2c); // 0.01f
        const uint32_t v0Value28 = game42 + static_cast<uint32_t>(s0Value21);
        f[15] = call.read<uint32_t>(0x4f7b30); // 0.02f
        // type: v0Value28 TheGame 0x1a8000
        const uint32_t cs = fieldAt<&FerrisWheel::cs>(v0Value28 + 0x2a90);
        const uint32_t a3Value21 = cs + 0x60;
        const uint32_t a2Value4 = cs + 0x10;
        call.leave(at, 0x3f000000);
        call.leave(v0, v0Value28);
        call.leave(a0, game42);
        call.leave64(a1, s4Value18);
        call.leave(a2, a2Value4);
        call.leave(a3, a3Value21);
        call.leave64(t0, s6Value17);
        call.leave(t1, 0x168);
        call.leave64(s0, s0Value21);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris27)) return;
afterBlowDebris27:
    {
        const uint32_t game43 = sdata->game;
        const uint32_t v0Value29 = game43 + call.reg(s0);
        // type: v0Value29 TheGame 0x1a8000
        const uint32_t cs2 = fieldAt<&FerrisWheel::cs>(v0Value29 + 0x2a90);
        fieldAt<&FerrisWheel::running>(v0Value29 + 0x2a04) = call.reg(s2);
        const uint32_t where5 = cs2 + 0x10;
        call.leave(v0, v0Value29);
        call.leave(a0, where5);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound51)) return;
afterPlayDestructibleSound51:
    {
        const uint32_t game44 = sdata->game;
        const uint32_t v0Value30 = game44 + call.reg(s0);
        // type: v0Value30 TheGame 0x1a8000
        const uint32_t cs3 = fieldAt<&FerrisWheel::cs>(v0Value30 + 0x2a90);
        const uint32_t where6 = cs3 + 0x10;
        call.leave(v0, v0Value30);
        call.leave(a0, where6);
        call.leave(a1, 4);
        call.leave(a2, 0x46);
        call.leave(a3, 0x2bc);
    }
    if (call.callGuest(8, kPlayLevelSpecificSound, kAfterPlayLevelSpecificSound2)) return;
afterPlayLevelSpecificSound2:
    {
        const uint32_t game45 = sdata->game;
        const uint32_t v0Value31 = game45 + 0x1b0000u;
        // type: v0Value31 TheGame 0x1b0000
        call.write<uint32_t>(v0Value31 + 0x3184, call.reg(s2));
        const uint32_t a0Value32 = game45 + 0x1b3130u;
        call.leave(v0, v0Value31);
        call.leave(v1, game45);
        call.leave(a0, a0Value32);
        call.leave(a1, 0);
    }
    if (call.callGuest(8, kStreamingSoundSetState, kAfterSetState)) return;
afterSetState:
    {
        f[12] = 0x41f00000u;
        const uint64_t doEffectFxVec3f = element<&GameConst::doEffectFxVec3f>(0x4e0000u + 0x4f50);
        const uint64_t doEffectFxVec3f2 = element<&GameConst::doEffectFxVec3f>(0x4e4f50u + 0x8);
        const uint32_t a0Value33 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        as<DestructibleDoEffectFrame>(call.sp())->fxVec = doEffectFxVec3f;
        f[13] = 0;
        as<DestructibleDoEffectFrame>(call.sp())->fxVecHigh = doEffectFxVec3f2;
        call.leave(at, 0x41f00000);
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e4f50u);
        call.leave(a0, a0Value33);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        call.leave64(a3, doEffectFxVec3f2);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx21)) return;
afterParticleCreateFx21:
     goto effectPart193;
effectPart137:
    {
        {
            const uint64_t s4Value19 = call.reg64(s4);
            c0_07524 = call.read<uint32_t>(0x4f7b34); // 0.075f
            // type: v0 hierswitch
            as<hierswitch>(call.reg(v0))->selected = call.reg(s2);
            f[12] = bozo::fmul(ctx, f[21], c0_07524);
            f[14] = call.read<uint32_t>(0x4f7b38); // 0.01f
            const uint32_t game46 = sdata->game;
            const uint64_t s6Value18 = call.reg64(s6);
            f[13] = 0;
            const uint32_t v0Value32 = game46 + 0x1a8000u;
            f[15] = call.read<uint32_t>(0x4f7b3c); // 0.02f
            // type: v0Value32 TheGame 0x1a8000
            const uint32_t cs4 = fieldAt<&DriveIn::cs>(v0Value32 + 0x2b04);
            const uint32_t a3Value22 = cs4 + 0x60;
            const uint32_t a2Value5 = cs4 + 0x10;
            const uint64_t a1Value17 = s4Value19;
            const uint64_t t0Value6 = s6Value18;
            self = 0x1a8000u;
            call.leave(v0, v0Value32);
            call.leave(a0, game46);
            call.leave64(a1, a1Value17);
            call.leave(a2, a2Value5);
            call.leave(a3, a3Value22);
            call.leave64(t0, t0Value6);
            call.leave(t1, 0x168);
            call.leave64(s1, 0x1a8000ull);
        }
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris28)) return;
afterBlowDebris28:
    {
        const bool c = call.reg64(s0) != 0x179cull;
        call.leave(v0, 0x179d);
        if (!c)
        {
            {
                const uint32_t game47 = sdata->game;
                const uint32_t v0Value33 = game47 + self;
                // type: v0Value33 TheGame 0x1a8000
                fieldAt<&DriveIn::legHit0>(v0Value33 + 0x2abc) = call.reg(s2);
                call.leave(v0, v0Value33);
                call.leave(a1, game47);
            }
            goto effectPart140;
        }
    }
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, 0x179e);
        if (!c)
        {
            {
                const uint32_t game48 = sdata->game;
                const uint32_t v0Value34 = game48 + self;
                // type: v0Value34 TheGame 0x1a8000
                fieldAt<&DriveIn::legHit1>(v0Value34 + 0x2ac0) = call.reg(s2);
                call.leave(v0, v0Value34);
                call.leave(a1, game48);
            }
            goto effectPart140;
        }
    }
    game80 = sdata->game;
    call.leave(a1, game80);
    if (call.reg64(s0) == call.reg64(v0))
    {
        call.leave(v0, game80 + self);
        // type: v0 TheGame 0x1a8000
        fieldAt<&DriveIn::legHit2>(call.reg(v0) + 0x2ac4) = call.reg(s2);
    }
effectPart140:
    {
        const uint32_t v0Value36 = call.reg(a1) + 0x1a8000u;
        // type: v0Value36 TheGame 0x1a8000
        fallen = fieldAt<&DriveIn::fallen>(v0Value36 + 0x2ab8);
        call.leave(v0, v0Value36);
        call.leave(v1, fallen);
        call.leave(a1, 0);
    }
    if (wide(fallen) != 0)
        goto effectPart193;
    {
        const uint32_t cs5 = fieldAt<&DriveIn::cs>(call.reg(v0) + 0x2b04);
        const uint32_t where7 = cs5 + 0x10;
        call.leave(a0, where7);
        call.leave(a2, 0x45);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x384);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound52)) return;
afterPlayDestructibleSound52:
     goto effectPart193;
effectPart141:
    {
        const bool c = call.reg64(s5) != 0x64ull;
        call.leave(v0, 1);
        if (c)
            goto effectPart142;
    }
    {
        // type: s1 Destructible
        const uint32_t node18 = as<Destructible>(self)->node;
        const uint64_t doEffectBase = element<&GameConst::doEffectBase>(0x4e0000u + 0x4f60);
        const uint64_t doEffectBase2 = element<&GameConst::doEffectBase>(0x4e4f60u + 0x8);
        as<DestructibleDoEffectFrame>(call.sp())->base = doEffectBase;
        as<DestructibleDoEffectFrame>(call.sp())->baseHigh = doEffectBase2;
        // type: node18 hierswitch
        as<hierswitch>(node18)->selected = 1u;
        const uint64_t s4Value20 = call.reg64(s4);
        c0_07525 = call.read<uint32_t>(0x4f7b40); // 0.075f
        const uint64_t s6Value19 = call.reg64(s6);
        const uint32_t game49 = sdata->game;
        f[12] = bozo::fmul(ctx, f[21], c0_07525);
        f[13] = call.read<uint32_t>(0x4f7b44); // 0.2f
        const uint32_t v0Value38 = game49 + 0x1a8000u;
        f[14] = call.read<uint32_t>(0x4f7b48); // 0.01f
        // type: v0Value38 TheGame 0x1a8000
        const uint32_t cs6 = fieldAt<&DriveIn::cs>(v0Value38 + 0x2b04);
        f[15] = call.read<uint32_t>(0x4f7b4c); // 0.02f
        const uint32_t a3Value23 = cs6 + 0x60;
        f[21] = 0xc2480000u;
        f[20] = 0x42480000u;
        const uint32_t a2Value6 = cs6 + 0x10;
        call.leave(at, 0x42480000);
        call.leave(v0, v0Value38);
        call.leave(v1, 0x4e4f60u);
        call.leave(a0, game49);
        call.leave64(a1, s4Value20);
        call.leave(a2, a2Value6);
        call.leave(a3, a3Value23);
        call.leave64(t0, s6Value19);
        call.leave(t1, 0x168);
        call.leave(s0, 9);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris29)) return;
afterBlowDebris29:
    call.leave(s1, call.sp() + offsetof(DestructibleDoEffectFrame, fxVec));
    self = call.reg(s1);
    f[12] = f[21];
    while (true)
    {
repeat123ed8:
        f[13] = f[20];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
    afterMathfRandf1:
        call.leave(s0, call.reg(s0) - 0x1);
        {
            const uint32_t baseX = as<DestructibleDoEffectFrame>(call.sp())->baseX;
            const uint32_t f12Value = f[21];
            const uint32_t f13Value = f[20];
            const uint32_t sum2 = bozo::fadd(ctx, baseX, f[0]);
            as<DestructibleDoEffectFrame>(call.sp())->fxVecX = sum2;
            f[1] = sum2;
            f[12] = f12Value;
            f[13] = f13Value;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        {
            {
                const uint32_t baseY = as<DestructibleDoEffectFrame>(call.sp())->baseY;
                const uint32_t baseZ = as<DestructibleDoEffectFrame>(call.sp())->baseZ;
                const uint32_t sum3 = bozo::fadd(ctx, baseY, f[0]);
                const uint32_t c15 = 0x41700000u;
                const uint32_t c30 = 0x41f00000u;
                as<DestructibleDoEffectFrame>(call.sp())->fxVecZ = baseZ;
                as<DestructibleDoEffectFrame>(call.sp())->fxVecY = sum3;
                f[1] = sum3;
                f[2] = baseZ;
                f[12] = c15;
                f[13] = c30;
            }
            call.leave(at, 0x41f00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        f[13] = 0;
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx22)) return;
    afterParticleCreateFx22:
        f[12] = f[21];
        if (static_cast<int64_t>(call.reg64(s0)) < 0)
            break;
        if (call.checkpoint(32, kRepeat123ed8)) return;
    }
    {
        const uint32_t game50 = sdata->game;
        const uint32_t v0Value39 = game50 + 0x1a8000u;
        // type: v0Value39 TheGame 0x1a8000
        const uint32_t cs7 = fieldAt<&DriveIn::cs>(v0Value39 + 0x2b04);
        const uint32_t where8 = cs7 + 0x10;
        call.leave(v0, v0Value39);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, where8);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x384);
        call.leave(t0, 0x708);
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound53)) return;
afterPlayDestructibleSound53:
     goto afterDispatchHit3;
effectPart142:
    {
        const uint32_t game51 = sdata->game;
        // type: s1 Destructible
        as<Destructible>(self)->health = call.reg(v0);
        v1Value4 = game51 + 0x1a8000u;
        // type: v1Value4 TheGame 0x1a8000
        legHit0 = fieldAt<&DriveIn::legHit0>(v1Value4 + 0x2abc);
        call.leave(v0, legHit0);
        call.leave(v1, v1Value4);
        call.leave(a1, game51);
        call.leave64(s0, 0x1a8000ull);
    }
    if (wide(legHit0) != 0)
    {
        call.leave(v0, fieldAt<&DriveIn::legHit1>(v1Value4 + 0x2ac0));
    }
    else
    {
        {
            const uint32_t cs8 = fieldAt<&DriveIn::cs>(v1Value4 + 0x2b04);
            const uint32_t legId0 = fieldAt<&DriveIn::legId0>(v1Value4 + 0x2ac8);
            const uint32_t interactives = sdata->interactives;
            const uint32_t a1Value6 = cs8 + 0x10;
            call.leave(a0, interactives);
            call.leave(a1, a1Value6);
            call.leave(a2, 0x64);
            call.leave(a3, 0);
            call.leave(t0, legId0);
        }
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1)) return;
    afterDispatchHit1:
        {
            const uint32_t game52 = sdata->game;
            const uint32_t v1Value5 = game52 + call.reg(s0);
            // type: v1Value5 TheGame 0x1a8000
            const uint32_t legHit1 = fieldAt<&DriveIn::legHit1>(v1Value5 + 0x2ac0);
            call.leave(v0, legHit1);
            call.leave(v1, v1Value5);
            call.leave(a1, game52);
        }
    }
    call.leave(a0, call.reg(a1) + call.reg(s0));
    if (call.reg64(v0) == 0)
    {
        // type: v1 TheGame 0x1a8000
        {
            const uint32_t cs9 = fieldAt<&DriveIn::cs>(call.reg(v1) + 0x2b04);
            const uint32_t legId1 = fieldAt<&DriveIn::legId1>(call.reg(v1) + 0x2acc);
            const uint32_t interactives2 = sdata->interactives;
            const uint32_t a1Value7 = cs9 + 0x10;
            call.leave(a0, interactives2);
            call.leave(a1, a1Value7);
            call.leave(a2, 0x64);
            call.leave(a3, 0);
            call.leave(t0, legId1);
        }
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2)) return;
    afterDispatchHit2:
        {
            const uint32_t game53 = sdata->game;
            const uint32_t a0Value36 = game53 + call.reg(s0);
            call.leave(a0, a0Value36);
            call.leave(a1, game53);
        }
    }
    // type: a0 TheGame 0x1a8000
    call.leave(v0, fieldAt<&DriveIn::legHit2>(call.reg(a0) + 0x2ac4));
    call.leave(a2, 0x64);
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t cs10 = fieldAt<&DriveIn::cs>(call.reg(a0) + 0x2b04);
            const uint32_t legId2 = fieldAt<&DriveIn::legId2>(call.reg(a0) + 0x2ad0);
            const uint32_t interactives3 = sdata->interactives;
            const uint32_t a1Value8 = cs10 + 0x10;
            call.leave(a0, interactives3);
            call.leave(a1, a1Value8);
            call.leave(a3, 0);
            call.leave(t0, legId2);
        }
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit3)) return;
    }
afterDispatchHit3:
    c0_32 = call.read<uint32_t>(0x4f7b50); // 0.3f
    f[0] = c0_32;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_32));
    goto effectPart194;
effectPart145:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart146;
    }
    {
        const uint32_t game54 = sdata->game;
        const uint32_t t0Value3 = game54 + 0x1a8000u;
        // type: t0Value3 TheGame 0x1a8000
        levelAnimStarted29c4 = fieldAt<&TheGame::levelAnimStarted29c4>(t0Value3 + 0x29c4);
        call.leave(v0, game54);
        call.leave64(v1, 0x1a8000ull);
        call.leave(a0, levelAnimStarted29c4);
        call.leave(t0, t0Value3);
    }
    if (wide(levelAnimStarted29c4) != 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart146;
    }
    {
        baseX2 = call.read<uint32_t>(0x4f7b54); // -2657.0f
        f[0] = baseX2;
        const uint32_t v1Value7 = call.reg(s0) - 0x17a6;
        f[1] = 0xc2e40000u;
        const uint32_t s0Value23 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        f[2] = 0x42a80000u;
        as<DestructibleDoEffectFrame>(call.sp())->baseX = baseX2;
        as<DestructibleDoEffectFrame>(call.sp())->baseY = 0xc2e40000u;
        as<DestructibleDoEffectFrame>(call.sp())->baseZ = 0x42a80000u;
        fieldAt<&TheGame::levelAnimOn29c0>(call.reg(t0) + 0x29c0) = 1u;
        fieldAt<&TheGame::levelAnimIndex29cc>(call.reg(t0) + 0x29cc) = v1Value7;
        fieldAt<&TheGame::levelAnimStarted29c4>(call.reg(t0) + 0x29c4) = 1u;
        fieldAt<&TheGame::levelAnimWord29c8>(call.reg(t0) + 0x29c8) = 0;
        call.leave(at, 0x42a80000);
        call.leave(v0, 1);
        call.leave(v1, v1Value7);
        call.leave(a0, s0Value23);
        call.leave(a1, 0x28a5);
        call.leave(a2, 0);
        call.leave(a3, v1Value7);
        call.leave(s0, s0Value23);
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1)) return;
afterAnimationStart1:
    call.leave(a0, call.sp() + offsetof(DestructibleDoEffectFrame, base));
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x12c);
    call.leave(t0, 0x384);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound54)) return;
afterPlayDestructibleSound54:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
effectPart146:
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    byVehicle4 = as<DestructibleDoEffectFrame>(call.sp())->byVehicle;
    call.leave(a2, byVehicle4);
    call.leave(a3, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (wide(byVehicle4) == 0)
        goto effectPart194;
    call.leave(a0, call.reg(a3) + 0x2b20);
    if (call.callGuest(8, kPlayVehicleHitPoofableCollisionSound, kAfterPlayVehicleHitPoofableCollisionSound4)) return;
afterPlayVehicleHitPoofableCollisionSound4:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart147:
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = 0x3f000000u;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0x3f000000u));
    goto effectPart194;
effectPart148:
    // type: s1 Destructible
    health25 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health25)) > 0;
        call.leave(v0, sdata->game);
        if (c)
            goto afterPlayRooftopSatSound1;
    }
    {
        v1Value9 = call.reg(v0) + 0x1a8000u;
        // type: v1Value9 TheGame 0x1a8000
        rooftop0State = fieldAt<&TheGame::rooftop0State>(v1Value9 + 0x29d8);
        const uint32_t s0Value24 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        call.leave(v1, v1Value9);
        call.leave(a0, rooftop0State);
        call.leave(s0, s0Value24);
    }
    if (wide(rooftop0State) == 0)
    {
        {
            fieldAt<&TheGame::rooftop0Active>(v1Value9 + 0x29d4) = 1u;
            const uint64_t s0Value25 = call.reg64(s0);
            fieldAt<&TheGame::rooftop0Fields>(v1Value9 + 0x29dc) = 0;
            fieldAt<&TheGame::rooftop0State>(v1Value9 + 0x29d8) = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value25);
            call.leave(a1, 0x2910);
            call.leave(a2, 0);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
    afterAnimationGetHandle2:
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
    afterAnimationStart2:
        call.leave(a0, 1);
        if (call.callGuest(8, kPlayRooftopSatSound, kAfterPlayRooftopSatSound1)) return;
    }
afterPlayRooftopSatSound1:
    c0_2 = call.read<uint32_t>(0x4f7b58); // 0.2f
    f[0] = c0_2;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_2));
    goto effectPart194;
effectPart149:
    // type: s1 Destructible
    health26 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health26)) > 0;
        call.leave(v0, sdata->game);
        if (c)
            goto afterPlayRooftopSatSound2;
    }
    {
        v1Value11 = call.reg(v0) + 0x1a8000u;
        // type: v1Value11 TheGame 0x1a8000
        rooftop1State = fieldAt<&TheGame::rooftop1State>(v1Value11 + 0x29e4);
        const uint32_t s0Value26 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        call.leave(v1, v1Value11);
        call.leave(a0, rooftop1State);
        call.leave(s0, s0Value26);
    }
    if (wide(rooftop1State) == 0)
    {
        {
            fieldAt<&TheGame::rooftop1Active>(v1Value11 + 0x29e0) = 1u;
            const uint64_t s0Value27 = call.reg64(s0);
            fieldAt<&TheGame::rooftop1Fields>(v1Value11 + 0x29e8) = 0;
            fieldAt<&TheGame::rooftop1State>(v1Value11 + 0x29e4) = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value27);
            call.leave(a1, 0x2911);
            call.leave(a2, 0);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
    afterAnimationGetHandle3:
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3)) return;
    afterAnimationStart3:
        call.leave(a0, 2);
        if (call.callGuest(8, kPlayRooftopSatSound, kAfterPlayRooftopSatSound2)) return;
    }
afterPlayRooftopSatSound2:
    c0_22 = call.read<uint32_t>(0x4f7b5c); // 0.2f
    f[0] = c0_22;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_22));
    goto effectPart194;
effectPart150:
    // type: s1 Destructible
    health27 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health27)) > 0;
        call.leave(v0, sdata->game);
        if (c)
            goto afterPlayRooftopSatSound3;
    }
    {
        v1Value13 = call.reg(v0) + 0x1a8000u;
        // type: v1Value13 TheGame 0x1a8000
        rooftop2State = fieldAt<&TheGame::rooftop2State>(v1Value13 + 0x29f0);
        const uint32_t s0Value28 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
        call.leave(v1, v1Value13);
        call.leave(a0, rooftop2State);
        call.leave(s0, s0Value28);
    }
    if (wide(rooftop2State) == 0)
    {
        {
            fieldAt<&TheGame::rooftop2Active>(v1Value13 + 0x29ec) = 1u;
            const uint64_t s0Value29 = call.reg64(s0);
            fieldAt<&TheGame::rooftop2Fields>(v1Value13 + 0x29f4) = 0;
            fieldAt<&TheGame::rooftop2State>(v1Value13 + 0x29f0) = 1u;
            call.leave(v0, 1);
            call.leave64(a0, s0Value29);
            call.leave(a1, 0x2912);
            call.leave(a2, 0);
            call.leave(a3, 1);
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle4)) return;
    afterAnimationGetHandle4:
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart4)) return;
    afterAnimationStart4:
        call.leave(a0, 3);
        if (call.callGuest(8, kPlayRooftopSatSound, kAfterPlayRooftopSatSound3)) return;
    }
afterPlayRooftopSatSound3:
    c0_23 = call.read<uint32_t>(0x4f7b60); // 0.2f
    f[0] = c0_23;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_23));
    goto effectPart194;
effectPart151:
    // type: s1 Destructible
    health28 = as<Destructible>(self)->health;
    call.leave(v0, health28);
    if (static_cast<int64_t>(wide(health28)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
    }
    else
    {
        {
            {
                const uint32_t node19 = as<Destructible>(self)->node;
                const uint32_t s2Value21 = call.sp() + offsetof(DestructibleDoEffectFrame, fxPoints);
                const uint32_t s1Value6 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
                self = s1Value6;
                call.leave(v0, 0x4e4fb0u);
                call.leave(v1, 0x4e4f70u);
                call.leave(a0, node19);
                call.leave(t0, s2Value21);
                call.leave(s1, s1Value6);
                call.leave(s2, s2Value21);
            }
        }
        while (true)
        {
    repeat124248:
            {
                const uint64_t t1Value2 = call.read<uint64_t>(call.reg(v1)); // block copy
                const uint64_t a1Value9 = call.read<uint64_t>(call.reg(v1) + 8); // block copy
                const uint64_t a2Value7 = call.read<uint64_t>(call.reg(v1) + 0x10); // block copy
                const uint64_t a3Value24 = call.read<uint64_t>(call.reg(v1) + 0x18); // block copy
                call.write<uint64_t>(call.reg(t0), t1Value2); // block copy
                call.write<uint64_t>(call.reg(t0) + 8, a1Value9); // block copy
                call.write<uint64_t>(call.reg(t0) + 0x10, a2Value7); // block copy
                call.write<uint64_t>(call.reg(t0) + 0x18, a3Value24); // block copy
                v1Value14 = call.reg(v1) + 0x20;
                const uint32_t t0Value4 = call.reg(t0) + 0x20;
                call.leave(v1, v1Value14);
                call.leave64(a1, a1Value9);
                call.leave64(a2, a2Value7);
                call.leave64(a3, a3Value24);
                call.leave(t0, t0Value4);
                call.leave64(t1, t1Value2);
            }
            if (wide(v1Value14) == call.reg64(v0))
                break;
            if (call.checkpoint(32, kRepeat124248)) return;
        }
        {
            const uint64_t t1Value3 = call.read<uint64_t>(call.reg(v1)); // block copy
            const uint64_t a1Value10 = call.read<uint64_t>(call.reg(v1) + 8); // block copy
            call.write<uint64_t>(call.reg(t0), t1Value3); // block copy
            call.write<uint64_t>(call.reg(t0) + 8, a1Value10); // block copy
            const uint64_t s2Value22 = call.reg64(s2);
            // type: a0 hierswitch
            as<hierswitch>(call.reg(a0))->selected = 1u;
            const uint64_t s1Value7 = call.reg64(s1);
            f[21] = 0x41c80000u;
            call.leave(at, 0x41c80000);
            call.leave(v0, 1);
            call.leave64(a0, s1Value7);
            call.leave(a1, 0x2909);
            call.leave(a2, 0);
            call.leave(a3, 1);
            call.leave64(t1, t1Value3);
            call.leave64(s0, s2Value22);
        }
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle5)) return;
    afterAnimationGetHandle5:
        {
            f[20] = 0;
            const uint64_t handle2 = call.reg64(s1);
            f[22] = 0x432a0000u;
            call.leave(at, 0x432a0000);
            call.leave64(a0, handle2);
            call.leave(a1, 1);
        }
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart5)) return;
    afterAnimationStart5:
        {
            self = 4u;
            const uint64_t s0Value41 = call.reg64(s0);
            call.leave64(a0, s0Value41);
        }
        while (true)
        {
    repeat1242d8:
            {
                f[12] = f[21];
                f[13] = f[20];
                const uint32_t s1Value16 = self - 0x1;
                self = s1Value16;
                call.leave(a1, 0x3f);
                call.leave(a2, 0);
                call.leave(s1, s1Value16);
            }
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx23)) return;
        afterParticleCreateFx23:
            call.leave(at, 0x42c80000); // 100.0f
            f[13] = 0x42c80000u;
            f[12] = f[20];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
        afterMathfRandf4:
            {
                {
                    const uint32_t f1Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
                    const uint32_t cminus50 = 0xc2480000u;
                    const uint32_t sum4 = bozo::fadd(ctx, f1Value, f[0]);
                    const uint32_t c50 = 0x42480000u;
                    as<FVector>(call.reg(s0))->x = std::bit_cast<float>(static_cast<uint32_t>(sum4));
                    f[1] = sum4;
                    f[12] = cminus50;
                    f[13] = c50;
                }
                call.leave(at, 0x42480000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
        afterMathfRandf5:
            f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
            f[13] = f[21];
            as<FVector>(call.reg(s0))->z = std::bit_cast<float>(static_cast<uint32_t>(f[22]));
            sum8 = bozo::fadd(ctx, f[1], f[0]);
            f[1] = sum8;
            call.leave(at, 0x41700000); // 15.0f
            f[12] = 0x41700000u;
            as<FVector>(call.reg(s0))->y = std::bit_cast<float>(static_cast<uint32_t>(sum8));
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
        afterMathfRandf6:
            call.move(a0, s0);
            f[12] = f[0];
            call.leave(a1, 0x3f);
            call.leave(a2, 0);
            f[13] = f[20];
            call.leave(s0, call.reg(s0) + 0x10);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx24)) return;
        afterParticleCreateFx24:
            call.move(a0, s0);
            if (static_cast<int64_t>(call.reg64(s1)) < 0)
                break;
            if (call.checkpoint(32, kRepeat1242d8)) return;
        }
        call.move(a0, s2);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x384);
        call.leave(t0, 0x5dc);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound55)) return;
    afterPlayDestructibleSound55:
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
    }
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    byVehicle5 = as<DestructibleDoEffectFrame>(call.sp())->byVehicle;
    call.leave(t1, byVehicle5);
    call.leave(v0, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (wide(byVehicle5) == 0)
        goto effectPart194;
    call.leave(a0, call.reg(v0) + 0x2b20);
    if (call.callGuest(8, kPlayVehicleHitPoofableCollisionSound, kAfterPlayVehicleHitPoofableCollisionSound5)) return;
afterPlayVehicleHitPoofableCollisionSound5:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart153:
    // type: s1 Destructible
    health29 = as<Destructible>(self)->health;
    {
        const bool c = static_cast<int64_t>(wide(health29)) > 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto afterPlayDestructibleSound56;
    }
    {
        {
            const uint32_t node20 = as<Destructible>(self)->node;
            const uint32_t v1Value15 = call.reg(v0) + 0x4fc0;
            const uint32_t s2Value23 = call.sp() + offsetof(DestructibleDoEffectFrame, fxPoints);
            const uint32_t v0Value40 = v1Value15 + 0x40;
            const uint32_t s1Value9 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
            const uint32_t s0Value30 = call.sp() + offsetof(DestructibleDoEffectFrame, base);
            self = s1Value9;
            call.leave(v0, v0Value40);
            call.leave(v1, v1Value15);
            call.leave(a0, node20);
            call.leave(t0, s2Value23);
            call.leave(s0, s0Value30);
            call.leave(s1, s1Value9);
            call.leave(s2, s2Value23);
        }
    }
    while (true)
    {
repeat1243c8:
        {
            const uint64_t a1Value11 = call.read<uint64_t>(call.reg(v1)); // block copy
            const uint64_t a2Value8 = call.read<uint64_t>(call.reg(v1) + 8); // block copy
            const uint64_t a3Value25 = call.read<uint64_t>(call.reg(v1) + 0x10); // block copy
            const uint64_t t1Value4 = call.read<uint64_t>(call.reg(v1) + 0x18); // block copy
            call.write<uint64_t>(call.reg(t0), a1Value11); // block copy
            call.write<uint64_t>(call.reg(t0) + 8, a2Value8); // block copy
            call.write<uint64_t>(call.reg(t0) + 0x10, a3Value25); // block copy
            call.write<uint64_t>(call.reg(t0) + 0x18, t1Value4); // block copy
            v1Value16 = call.reg(v1) + 0x20;
            const uint32_t t0Value5 = call.reg(t0) + 0x20;
            call.leave(v1, v1Value16);
            call.leave64(a1, a1Value11);
            call.leave64(a2, a2Value8);
            call.leave64(a3, a3Value25);
            call.leave(t0, t0Value5);
            call.leave64(t1, t1Value4);
        }
        if (wide(v1Value16) == call.reg64(v0))
            break;
        if (call.checkpoint(32, kRepeat1243c8)) return;
    }
    {
        const uint64_t a1Value12 = call.read<uint64_t>(call.reg(v1)); // block copy
        const uint64_t a2Value9 = call.read<uint64_t>(call.reg(v1) + 8); // block copy
        call.write<uint64_t>(call.reg(t0), a1Value12); // block copy
        call.write<uint64_t>(call.reg(t0) + 8, a2Value9); // block copy
        // type: a0 hierswitch
        as<hierswitch>(call.reg(a0))->selected = 1u;
        const uint64_t s1Value10 = call.reg64(s1);
        f[24] = 0x40400000u;
        call.leave(at, 0x40400000);
        call.leave(v0, 1);
        call.leave64(a0, s1Value10);
        call.leave(a1, 0x290a);
        call.leave(a2, 0);
        call.leave(a3, 1);
        call.leave(s3, 4);
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle6)) return;
afterAnimationGetHandle6:
    {
        {
            f[23] = 0x40c00000u;
            const uint64_t s1Value11 = call.reg64(s1);
            f[20] = 0;
            f[22] = 0x40800000u;
            const uint64_t s0Value31 = call.reg64(s0);
            const uint64_t handle = s1Value11;
            const uint64_t s1Value17 = s0Value31;
            self = static_cast<uint32_t>(s1Value17);
            call.leave(at, 0x40800000);
            call.leave64(a0, handle);
            call.leave(a1, 1);
            call.leave64(s1, s1Value17);
        }
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart6)) return;
afterAnimationStart6:
    {
        f[21] = 0x41000000u;
        const uint64_t s2Value24 = call.reg64(s2);
        call.leave64(s0, s2Value24);
    }
    while (true)
    {
repeat124468:
        {
            f[12] = 0xc28c0000u;
            f[13] = 0x428c0000u;
            const uint32_t s3Value6 = call.reg(s3) - 0x1;
            call.leave(at, 0x428c0000);
            call.leave(s3, s3Value6);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
    afterMathfRandf7:
        {
            {
                const uint32_t cminus2717 = call.read<uint32_t>(0x4f7b64); // -2717.0f
                const uint32_t cminus10 = 0xc1200000u;
                const uint32_t sum5 = bozo::fadd(ctx, f[0], cminus2717);
                const uint32_t c10 = 0x41200000u;
                as<DestructibleDoEffectFrame>(call.sp())->baseX = sum5;
                f[0] = sum5;
                f[1] = cminus2717;
                f[12] = cminus10;
                f[13] = c10;
            }
            call.leave(at, 0x41200000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
    afterMathfRandf8:
        {
            {
                const uint32_t c511 = call.read<uint32_t>(0x4f7b68); // 511.0f
                const uint32_t cminus45 = 0xc2340000u;
                const uint32_t sum6 = bozo::fadd(ctx, f[0], c511);
                const uint32_t c45 = 0x42340000u;
                as<DestructibleDoEffectFrame>(call.sp())->baseY = sum6;
                f[0] = sum6;
                f[1] = c511;
                f[12] = cminus45;
                f[13] = c45;
            }
            call.leave(at, 0x42340000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
    afterMathfRandf9:
        call.leave(at, 0x42700000); // 60.0f
        {
            const uint32_t c60 = 0x42700000u;
            const uint32_t f12Value2 = f[24];
            const uint32_t f13Value2 = f[23];
            const uint32_t sum7 = bozo::fadd(ctx, f[0], c60);
            as<DestructibleDoEffectFrame>(call.sp())->baseZ = sum7;
            f[0] = sum7;
            f[1] = c60;
            f[12] = f12Value2;
            f[13] = f13Value2;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
    afterMathfRandf10:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x10);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx25)) return;
    afterParticleCreateFx25:
        f[12] = f[22];
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf11)) return;
    afterMathfRandf11:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x12);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx26)) return;
    afterParticleCreateFx26:
        f[12] = f[24];
        f[13] = f[23];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf12)) return;
    afterMathfRandf12:
        call.move(a0, s0);
        f[12] = f[0];
        call.leave(a1, 0x10);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx27)) return;
    afterParticleCreateFx27:
        f[12] = f[22];
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf13)) return;
    afterMathfRandf13:
        call.move(a0, s0);
        f[12] = f[0];
        call.leave(a1, 0x12);
        call.leave(a2, 0);
        f[13] = f[20];
        call.leave(s0, call.reg(s0) + 0x10);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx28)) return;
    afterParticleCreateFx28:
        call.move(a0, s2);
        if (static_cast<int64_t>(call.reg64(s3)) < 0)
            break;
        if (call.checkpoint(32, kRepeat124468)) return;
    }
    call.leave(a1, 0);
    call.leave(a2, 0x41);
    call.leave(a3, 0x258);
    call.leave(t0, 0x578);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound56)) return;
afterPlayDestructibleSound56:
    c0_24 = call.read<uint32_t>(0x4f7b6c); // 0.2f
    f[0] = c0_24;
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(c0_24));
    goto effectPart194;
effectPart154:
    // type: s1 Destructible
    health30 = as<Destructible>(self)->health;
    call.leave(v0, health30);
    call.leave(s0, self + 0x20);
    if (static_cast<int64_t>(wide(health30)) > 0)
        goto effectPart193;
    {
        c0_07526 = call.read<uint32_t>(0x4f7b70); // 0.075f
        const uint32_t game55 = sdata->game;
        const uint64_t s4Value21 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07526);
        f[13] = 0x3f400000u;
        f[14] = call.read<uint32_t>(0x4f7b74); // 0.01f
        const uint32_t a3Value26 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7b78); // 0.02f
        const uint64_t s6Value20 = call.reg64(s6);
        const uint64_t s0Value32 = call.reg64(s0);
        call.leave(at, 0x3f400000);
        call.leave(a0, game55);
        call.leave64(a1, s4Value21);
        call.leave64(a2, s0Value32);
        call.leave(a3, a3Value26);
        call.leave64(t0, s6Value20);
        call.leave(t1, 0x1f4);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris30)) return;
afterBlowDebris30:
    first25 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v0, first25);
    call.move(a0, s0);
    if (wide(first25) == 0)
        goto effectPart193;
    call.leave(a1, 0);
    call.leave(a2, 0x45);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound57)) return;
afterPlayDestructibleSound57:
    {
        f[12] = 0x41f00000u;
        const uint64_t s0Value33 = call.reg64(s0);
        f[13] = 0;
        call.leave(at, 0x41f00000);
        call.leave64(a0, s0Value33);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx29)) return;
afterParticleCreateFx29:
     goto effectPart193;
effectPart155:
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        as<TakeHitDat>(call.reg(s7))->blocked = 0;
        goto effectPart159;
    }
    // type: s1 Destructible
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    f[20] = 0;
    call.leave(s2, self + 0x20);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch6)) return;
afterHierSetSwitch6:
    c0_07527 = call.read<uint32_t>(0x4f7b7c); // 0.075f
    call.move(a1, s4);
    call.leave(a0, sdata->game);
    call.leave(a3, self + 0x30);
    f[12] = bozo::fmul(ctx, f[21], c0_07527);
    f[14] = call.read<uint32_t>(0x4f7b80); // 0.01f
    f[15] = call.read<uint32_t>(0x4f7b84); // 0.02f
    call.move(t0, s6);
    call.move(a2, s2);
    f[13] = f[20];
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris31)) return;
afterBlowDebris31:
    {
        f[12] = 0x40800000u;
        f[13] = f[20];
        const uint64_t s2Value25 = call.reg64(s2);
        call.leave(at, 0x40800000);
        call.leave64(a0, s2Value25);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx30)) return;
afterParticleCreateFx30:
    {
        const uint32_t game56 = sdata->game;
        const uint32_t v1Value17 = game56 + 0x1a8000u;
        // type: v1Value17 TheGame 0x1a8000
        gameMode = fieldAt<&TheGame::gameMode>(v1Value17 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode);
        call.leave(a0, 1);
    }
    if (wide(gameMode) != 1ull)
    {
        if (wide(gameMode) != 4ull)
        {
            as<TakeHitDat>(call.reg(s7))->blocked = 0;
            goto effectPart159;
        }
    }
    {
        const uint32_t shell = sdata->shell;
        const uint32_t a1Value13 = shell + 0x1a2c8u;
        // type: a1Value13 ShellInfo 0x1a2c8
        call.leave(v1, 0);
        call.leave(a0, 0);
        call.leave(a1, a1Value13);
        call.leave(a2, shell);
    }
    while (true)
    {
repeat1246b8:
        {
            const uint32_t carSelectId = element<&ShellInfo::carSelectId>(call.reg(a1));
            const uint32_t a1Value14 = call.reg(a1) + 4;
            v0Value43 = wide(carSelectId) ^ 0x160ull;
            call.leave64(v0, v0Value43);
            call.leave(a1, a1Value14);
        }
        if (v0Value43 == 0)
            call.leave64(a0, call.reg64(v1));
        {
            const uint32_t v1Value18 = call.reg(v1) + 1;
            v0Value44 = static_cast<int64_t>(wide(v1Value18)) < 16;
            call.leave(v0, v0Value44);
            call.leave(v1, v1Value18);
        }
        if (wide(v0Value44) == 0)
            break;
        if (call.checkpoint(32, kRepeat1246b8)) return;
    }
    {
        {
            const uint32_t a0Value37 = call.reg(a0) << 2;
            const uint32_t v0Value46 = call.reg(a2) + 0x1a18cu;
            // type: v0Value46 ShellInfo 0x1a18c
            const uint32_t v0Value47 = v0Value46 + a0Value37;
            carLocked = element<&ShellInfo::carLocked>(v0Value47);
            const uint32_t s1Value12 = call.sp() + offsetof(DestructibleDoEffectFrame, fxVec);
            const uint32_t v1Value25 = carLocked;
            self = s1Value12;
            call.leave(v0, v0Value47);
            call.leave(v1, v1Value25);
            call.leave(a0, a0Value37);
            call.leave(s1, s1Value12);
        }
    }
    if (wide(carLocked) == 0)
        goto afterPlayDestructibleSound58;
    call.leave(a1, 0x2849);
    call.move(a0, s1);
    call.leave(a2, 0);
    call.leave(a3, 1);
    call.leave(s0, 0x160000);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle7)) return;
afterAnimationGetHandle7:
    call.leave64(s0, call.reg64(s0) | 0x3070ull);
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart7)) return;
afterAnimationStart7:
    {
        {
            const uint32_t game57 = sdata->game;
            const uint32_t vehicle8 = game57 + call.reg(s0);
            as<Vehicle>(vehicle8)->interactivePos = std::bit_cast<int32_t>(static_cast<uint32_t>(1u));
            self = 1u;
            call.leave(v0, vehicle8);
            call.leave(s1, 1);
        }
    }
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    {
        const uint32_t game58 = sdata->game;
        const uint64_t s2Value26 = call.reg64(s2);
        const uint32_t s0Value34 = game58 + call.reg(s0);
        // type: s0Value34 TheGame 0x163070
        const uint32_t a2Value10 = game58 + 0x1b3bb0u;
        fieldAt<&Freeway::startFieldCount>(s0Value34 + 0x4) = call.reg(v0);
        // type: a2Value10 TheGame 0x1b3bb0
        element<&TheGame::carRevealSound>(a2Value10).active = self;
        call.leave64(v1, 0x1b3bb0ull);
        call.leave64(a0, s2Value26);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
        call.leave(a3, 0x46);
        call.leave(s0, s0Value34);
    }
effectPart157:
    call.leave(t0, 0x2bc);
effectPart158:
     if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound58)) return;
afterPlayDestructibleSound58:
    as<TakeHitDat>(call.reg(s7))->blocked = 0;
effectPart159:
    as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
    goto effectPart194;
effectPart160:
    {
        const uint32_t game59 = sdata->game;
        const uint32_t v0Value49 = game59 + 0x163070u;
        // type: v0Value49 TheGame 0x163070
        trainInWindow = fieldAt<&Freeway::trainInWindow>(v0Value49 + 0x10);
        call.leave(v0, v0Value49);
        call.leave(v1, trainInWindow);
        call.leave64(s0, 0x163070ull);
    }
    if (wide(trainInWindow) == 0)
    {
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
    }
    else
    {
        call.leave(a0, 1);
        if (call.callGuest(8, kBridgeDust, kAfterBridgeDust1)) return;
    afterBridgeDust1:
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart173;
    }
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    call.leave(a0, 0);
    if (call.callGuest(8, kBridgeDust, kAfterBridgeDust2)) return;
afterBridgeDust2:
    {
        const uint32_t game60 = sdata->game;
        const uint32_t dir = self + 0x30;
        // type: s1 Destructible
        const uint32_t node21 = as<Destructible>(self)->node;
        const uint32_t a2Value11 = self + 0x20;
        const uint32_t a0Value38 = game60 + call.reg(s0);
        call.leave(a0, a0Value38);
        call.leave(a1, node21);
        call.leave(a2, a2Value11);
        call.leave(a3, dir);
    }
    if (call.callGuest(8, kStartBridgeDestruct, kAfterStartBridgeDestruct)) return;
afterStartBridgeDestruct:
     goto effectPart193;
effectPart162:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 6100);
    call.leave(a0, 0x160000);
    if (call.reg64(v0) != 0)
    {
        {
            c0_07528 = call.read<uint32_t>(0x4f7b88); // 0.075f
            const uint32_t game61 = sdata->game;
            f[12] = bozo::fmul(ctx, f[21], c0_07528);
            // type: s1 Destructible
            const uint32_t node22 = as<Destructible>(self)->node;
            const uint32_t a0Value40 = game61 + 0x1630d0u;
            const uint32_t a2Value12 = call.reg(s0) - 0x17cf;
            call.leave(v0, game61);
            call.leave(a0, a0Value40);
            call.leave(a1, node22);
            call.leave(a2, a2Value12);
        }
    }
    else
    {
        c0_07529 = call.read<uint32_t>(0x4f7b8c); // 0.075f
        const uint32_t game62 = sdata->game;
        const uint64_t a0Value41 = call.reg64(a0) | 0x3250ull;
        f[12] = bozo::fmul(ctx, f[21], c0_07529);
        // type: s1 Destructible
        const uint32_t node23 = as<Destructible>(self)->node;
        const uint32_t a0Value42 = game62 + static_cast<uint32_t>(a0Value41);
        const uint32_t a2Value13 = call.reg(s0) - 0x17d4;
        call.leave(v0, game62);
        call.leave(a0, a0Value42);
        call.leave(a1, node23);
        call.leave(a2, a2Value13);
    }
    call.move(a3, s6);
    if (call.callGuest(8, kBlowUpCar, kAfterBlowUpCar)) return;
afterBlowUpCar:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
    goto effectPart195;
effectPart165:
    call.leave(a0, sdata->game);
    call.move(a2, fp);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle7)) return;
afterIsInteractiveAVehicle7:
    call.leave(a0, as<DestructibleDoEffectFrame>(call.sp())->vehicleIndex);
    if (call.reg64(v0) == 0)
        goto effectPart172;
    call.leave(v1, 0x2d00);
    game81 = sdata->game;
    call.leave(v0, game81);
    call.leave(a1, 1);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle5 = game81 + call.reg(a0);
        // type: vehicle5 Vehicle
        state5 = as<Vehicle>(vehicle5)->state;
        // type: s1 Destructible
        const uint32_t health4 = as<Destructible>(self)->health;
        call.leave(v0, health4);
        call.leave(v1, state5);
    }
    if (wide(state5) != 1ull)
        goto effectPart173;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    call.leave(a0, as<Destructible>(self)->node);
    f[20] = 0;
    call.leave(s0, self + 0x20);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch7)) return;
afterHierSetSwitch7:
    c0_07530 = call.read<uint32_t>(0x4f7b90); // 0.075f
    call.move(a1, s4);
    call.leave(a0, sdata->game);
    call.leave(a3, self + 0x30);
    f[12] = bozo::fmul(ctx, f[21], c0_07530);
    f[14] = call.read<uint32_t>(0x4f7b94); // 0.01f
    f[15] = call.read<uint32_t>(0x4f7b98); // 0.02f
    call.move(t0, s6);
    call.move(a2, s0);
    f[13] = f[20];
    call.leave(t1, 0x168);
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris32)) return;
afterBlowDebris32:
    {
        f[12] = 0x40800000u;
        f[13] = f[20];
        const uint64_t s0Value36 = call.reg64(s0);
        call.leave(at, 0x40800000);
        call.leave64(a0, s0Value36);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx31)) return;
afterParticleCreateFx31:
    {
        const uint32_t game63 = sdata->game;
        const uint32_t a0Value44 = game63 + 0x162ee0u;
        call.leave(v1, game63);
        call.leave(a0, a0Value44);
    }
    if (call.callGuest(8, kStartShockingPed, kAfterStartShockingPed)) return;
afterStartShockingPed:
    call.move(a0, s0);
    call.leave(a1, 0);
    call.leave(a2, 0x47);
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound59)) return;
afterPlayDestructibleSound59:
     goto effectPart193;
effectPart166:
    // type: s1 Destructible
    health31 = as<Destructible>(self)->health;
    call.leave(v0, health31);
    call.leave(s2, self + 0x20);
    if (static_cast<int64_t>(wide(health31)) > 0)
        goto effectPart193;
    {
        c0_07531 = call.read<uint32_t>(0x4f7b9c); // 0.075f
        const uint32_t game64 = sdata->game;
        const uint64_t s4Value22 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07531);
        f[13] = 0x3e800000u;
        f[14] = call.read<uint32_t>(0x4f7ba0); // 0.01f
        const uint32_t a3Value28 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7ba4); // 0.02f
        const uint64_t s6Value21 = call.reg64(s6);
        const uint64_t s2Value27 = call.reg64(s2);
        call.leave(at, 0x3e800000);
        call.leave(a0, game64);
        call.leave64(a1, s4Value22);
        call.leave64(a2, s2Value27);
        call.leave(a3, a3Value28);
        call.leave64(t0, s6Value21);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris33)) return;
afterBlowDebris33:
    first26 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(v1, first26);
    call.leave(v0, call.reg(s0) - 0x17e5);
    if (wide(first26) == 0)
        goto effectPart193;
    call.leave(v0, call.reg64(v0) < 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, sdata->game);
        if (c)
            goto effectPart167;
    }
    {
        const uint32_t v0Value50 = call.reg(v0) + 0x1b0000u;
        // type: v0Value50 TheGame 0x1b0000
        element<&TheGame::houseSound>(v0Value50 + 0x38a0).active = 0;
        call.leave(v0, v0Value50);
        call.leave(v1, 0x1b0000);
        call.leave(a0, 0);
        call.leave(a1, 0x11);
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand9)) return;
afterMathfRand9:
    call.leave(a2, call.reg(v0) + 0x18);
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a3, 0x12c);
    call.leave(t0, 0x3e8);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound60)) return;
afterPlayDestructibleSound60:
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x47);
    call.leave(a3, 0x12c);
    call.leave(t0, 0x3e8);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound61)) return;
afterPlayDestructibleSound61:
     goto effectPart193;
effectPart167:
    call.move(a0, s2);
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    goto effectPart170;
effectPart168:
    // type: s1 Destructible
    health32 = as<Destructible>(self)->health;
    call.leave(v0, health32);
    call.leave(s0, self + 0x20);
    if (static_cast<int64_t>(wide(health32)) > 0)
        goto effectPart193;
    {
        c0_07532 = call.read<uint32_t>(0x4f7ba8); // 0.075f
        const uint32_t game65 = sdata->game;
        const uint64_t s4Value23 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07532);
        f[13] = 0x3f000000u;
        f[14] = call.read<uint32_t>(0x4f7bac); // 0.01f
        const uint32_t a3Value29 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7bb0); // 0.02f
        const uint64_t s6Value22 = call.reg64(s6);
        const uint64_t s0Value37 = call.reg64(s0);
        call.leave(at, 0x3f000000);
        call.leave(a0, game65);
        call.leave64(a1, s4Value23);
        call.leave64(a2, s0Value37);
        call.leave(a3, a3Value29);
        call.leave64(t0, s6Value22);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris34)) return;
afterBlowDebris34:
    first27 = as<DestructibleDoEffectFrame>(call.sp())->first;
    {
        const bool c = wide(first27) == 0;
        call.move(a0, s0);
        if (c)
            goto effectPart193;
    }
    call.leave(a1, 0);
    call.leave(a2, 0x46);
    goto effectPart170;
effectPart169:
    // type: s1 Destructible
    health33 = as<Destructible>(self)->health;
    call.leave(v0, health33);
    call.leave(s0, self + 0x20);
    if (static_cast<int64_t>(wide(health33)) > 0)
        goto effectPart193;
    {
        c0_07533 = call.read<uint32_t>(0x4f7bb4); // 0.075f
        const uint32_t game66 = sdata->game;
        const uint64_t s4Value24 = call.reg64(s4);
        f[12] = bozo::fmul(ctx, f[21], c0_07533);
        f[13] = 0x3f400000u;
        f[14] = 0;
        const uint32_t a3Value30 = self + 0x30;
        f[15] = call.read<uint32_t>(0x4f7bb8); // 0.02f
        const uint64_t s6Value23 = call.reg64(s6);
        const uint64_t s0Value38 = call.reg64(s0);
        call.leave(at, 0x3f400000);
        call.leave(a0, game66);
        call.leave64(a1, s4Value24);
        call.leave64(a2, s0Value38);
        call.leave(a3, a3Value30);
        call.leave64(t0, s6Value23);
        call.leave(t1, 0x168);
    }
    if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris35)) return;
afterBlowDebris35:
    first28 = as<DestructibleDoEffectFrame>(call.sp())->first;
    call.leave(a1, first28);
    call.move(a0, s0);
    if (wide(first28) == 0)
        goto effectPart193;
    call.leave(a1, 0);
    call.leave(a2, 0x45);
effectPart170:
    call.leave(a3, 0x46);
    call.leave(t0, 0x2bc);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound62)) return;
afterPlayDestructibleSound62:
     goto effectPart193;
effectPart171:
    z4 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
    call.leave(v1, z4);
    call.leave(v0, 1);
    if (wide(z4) != 1ull)
    {
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart173;
    }
    weaponKind = as<TakeHitDat>(call.reg(s7))->weaponKind;
    call.leave(v1, weaponKind);
    {
        const bool c = wide(weaponKind) == 4ull;
        call.leave(v0, 0xc);
        if (c)
            goto effectPart172;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto effectPart172;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto effectPart172;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1b);
        if (c)
            goto effectPart172;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, as<Destructible>(self)->health);
        if (c)
            goto effectPart173;
    }
    call.leave(s0, call.sp() + offsetof(DestructibleDoEffectFrame, fxVec));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    call.leave(a1, 0x27e2);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle8)) return;
afterAnimationGetHandle8:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart8)) return;
afterAnimationStart8:
    {
        const uint32_t game67 = sdata->game;
        const uint32_t a0Value46 = game67 + 0x162ffcu;
        call.leave(v0, game67);
        call.leave(a0, a0Value46);
    }
    if (call.callGuest(8, kStartSecretDoorSound, kAfterStartSecretDoorSound)) return;
afterStartSecretDoorSound:
    call.leave(v0, 0xa);
    goto effectPart174;
effectPart172:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart173:
    call.leave(v0, call.reg(v0) + call.reg(s5));
effectPart174:
    // type: s1 Destructible
    as<Destructible>(self)->health = call.reg(v0);
    goto effectPart193;
effectPart175:
    {
        const uint32_t game68 = sdata->game;
        const uint32_t index2 = call.sp() + offsetof(DestructibleDoEffectFrame, otherVehicleIndex);
        const uint32_t by3 = as<DestructibleDoEffectFrame>(call.sp())->by;
        const uint32_t v0Value51 = game68 + 0x1b0000u;
        // type: v0Value51 TheGame 0x1b0000
        const uint32_t level2 = fieldAt<&TheGame::level>(v0Value51 + 0x3db0);
        call.leave(v0, v0Value51);
        call.leave(a0, game68);
        call.leave(a1, by3);
        call.leave(a2, index2);
        call.leave(s2, index2);
        call.leave(s3, level2);
    }
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle8)) return;
afterIsInteractiveAVehicle8:
    call.leave(v1, as<DestructibleDoEffectFrame>(call.sp())->otherVehicleIndex);
    if (call.reg64(v0) == 0)
        goto effectPart192;
    call.leave(v0, 0x2d00);
    game82 = sdata->game;
    call.leave(a2, game82);
    call.leave(s0, 1);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x2d00u));
    {
        const uint32_t vehicle6 = call.reg(a0) + game82;
        // type: vehicle6 Vehicle
        state6 = as<Vehicle>(vehicle6)->state;
        const uint64_t a2Value14 = wide(game82);
        call.leave(v1, vehicle6);
        call.leave(a0, state6);
        call.leave64(a1, a2Value14);
    }
    if (wide(state6) != 1ull)
        goto effectPart191;
    z5 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
    call.leave(a0, z5);
    if (wide(z5) != call.reg64(s0))
    {
        // type: s1 Destructible
        call.leave(v0, as<Destructible>(self)->health);
        goto effectPart190;
    }
    weaponKind2 = as<TakeHitDat>(call.reg(s7))->weaponKind;
    call.leave(v1, weaponKind2);
    {
        const bool c = wide(weaponKind2) == 4ull;
        call.leave(v0, 0xc);
        if (c)
            goto effectPart189;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x18);
        if (c)
            goto effectPart189;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x19);
        if (c)
            goto effectPart189;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1b);
        if (c)
            goto effectPart189;
    }
    call.leave(s0, 2);
    if (call.reg64(v1) == call.reg64(v0))
        goto effectPart189;
    if (call.reg64(s3) != call.reg64(s0))
    {
        call.leave(v0, as<Destructible>(self)->health);
    }
    else
    {
        {
            const uint32_t v0Value53 = call.reg(a2) + 0x163070u;
            // type: v0Value53 TheGame 0x163070
            craneDustDone = fieldAt<&Freeway::craneDustDone>(v0Value53 + 0xc);
            const uint32_t health5 = as<Destructible>(self)->health;
            call.leave(v0, health5);
            call.leave(v1, craneDustDone);
        }
        if (wide(craneDustDone) == 0)
            goto effectPart190;
    }
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto effectPart193;
    // type: s1 Destructible
    call.leave(a0, as<Destructible>(self)->node);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch8)) return;
afterHierSetSwitch8:
    call.leave(s2, self + 0x20);
    if (call.reg64(s3) == call.reg64(s0))
    {
        // type: s1 Destructible
        {
            const uint32_t hierswitch3 = as<Destructible>(self)->node;
            // type: hierswitch3 hierswitch
            c0_07534 = call.read<uint32_t>(0x4f7bbc); // 0.075f
            // s_craneDustPos_930;
            const uint32_t children = as<hierswitch>(hierswitch3)->children[2];
            const uint64_t s6Value24 = call.reg64(s6);
            f[20] = 0;
            f[12] = bozo::fmul(ctx, f[21], c0_07534);
            const uint32_t game69 = sdata->game;
            const uint32_t a1Value15 = call.read<uint32_t>(children + 0x1c);
            const uint32_t a3Value31 = self + 0x30;
            f[14] = call.read<uint32_t>(0x4f7bc0); // 0.01f
            f[13] = 0u;
            f[15] = call.read<uint32_t>(0x4f7bc4); // 0.02f
            call.leave(v0, hierswitch3);
            call.leave(v1, children);
            call.leave(a0, game69);
            call.leave(a1, a1Value15);
            call.leave(a2, sym::s_craneDustPos_930.address);
            call.leave(a3, a3Value31);
            call.leave64(t0, s6Value24);
            call.leave(t1, 0x168);
            call.leave(s0, sym::s_craneDustPos_930.address);
        }
        if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris36)) return;
    afterBlowDebris36:
        {
            f[12] = 0x41000000u;
            const uint64_t s0Value39 = call.reg64(s0);
            f[13] = f[20];
            call.leave(at, 0x41000000);
            call.leave64(a0, s0Value39);
            call.leave(a1, 0x3f);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx32)) return;
    afterParticleCreateFx32:
        call.leave(v1, sdata->game);
    }
    else
    {
        {
            c0_07535 = call.read<uint32_t>(0x4f7bc8); // 0.075f
            const uint32_t game70 = sdata->game;
            const uint64_t s4Value25 = call.reg64(s4);
            f[12] = bozo::fmul(ctx, f[21], c0_07535);
            f[13] = 0x3f400000u;
            f[14] = call.read<uint32_t>(0x4f7bcc); // 0.01f
            const uint32_t a3Value32 = self + 0x30;
            f[15] = call.read<uint32_t>(0x4f7bd0); // 0.02f
            const uint64_t s6Value25 = call.reg64(s6);
            const uint64_t s2Value29 = call.reg64(s2);
            call.leave(at, 0x3f400000);
            call.leave(a0, game70);
            call.leave64(a1, s4Value25);
            call.leave64(a2, s2Value29);
            call.leave(a3, a3Value32);
            call.leave64(t0, s6Value25);
            call.leave(t1, 0x168);
        }
        if (call.callGuest(8, kGameBlowDebris, kAfterBlowDebris37)) return;
    afterBlowDebris37:
        call.leave(v1, sdata->game);
    }
    {
        {
            const uint32_t v1Value20 = call.reg(v1) + 0x1b3bb0u;
            const uint64_t s2Value30 = call.reg64(s2);
            // type: v1Value20 TheGame 0x1b3bb0
            element<&TheGame::carRevealSound>(v1Value20).active = 1u;
            const uint64_t where9 = s2Value30;
            self = 1u;
            call.leave64(v0, 0x1b3bb0ull);
            call.leave(v1, v1Value20);
            call.leave64(a0, where9);
            call.leave(a1, 0);
            call.leave(a2, 0x45);
            call.leave(a3, 0x46);
            call.leave(t0, 0x2bc);
            call.leave(s1, 1);
        }
    }
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound63)) return;
afterPlayDestructibleSound63:
    call.leave(s0, call.sp() + offsetof(DestructibleDoEffectFrame, fxVec));
    call.leave(a1, 0x27e3);
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle9)) return;
afterAnimationGetHandle9:
    call.move(a0, s0);
    call.leave(a1, 0);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart9)) return;
afterAnimationStart9:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xde);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage1)) return;
afterAddMessage1:
    {
        const uint32_t shell2 = sdata->shell;
        const uint32_t v1Value21 = shell2 + 0x18000u;
        // type: v1Value21 ShellInfo 0x18000
        fieldAt<&ShellInfo::unlockPending>(v1Value21 + 0x2188) = self;
        call.leave64(v0, 0x18000ull);
        call.leave(v1, v1Value21);
    }
    if (call.reg64(s3) == call.reg64(s1))
        goto effectPart185;
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (!c)
        {
            if (call.reg64(s3) == 0)
                goto effectPart182;
             goto effectPart193;
        }
    }
    {
        const bool c = call.reg64(s3) == call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto effectPart188;
    }
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, sdata->game);
        if (c)
            goto effectPart193;
    }
    {
        const uint32_t a0Value48 = call.reg(v0) + 0x162ee0u;
        call.leave(a0, a0Value48);
    }
    if (call.callGuest(8, kUnlockCar, kAfterUnlockCar)) return;
afterUnlockCar:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xcc);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage2)) return;
afterAddMessage2:
    {
        const uint32_t shell3 = sdata->shell;
        const uint32_t v1Value22 = shell3 + 0x1a220u;
        call.leave(v1, v1Value22);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x1c0);
    }
    // type: v1 ShellInfo 0x1a220
    while (true)
    {
repeat124d58:
        carSelectId2 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId2);
        if (wide(carSelectId2) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kRepeat124d58)) return;
    }
     goto effectPart193;
effectPart182:
     if (call.callGuest(8, kSuburbUnlockCar, kAfterSuburbUnlockCar)) return;
afterSuburbUnlockCar:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xcf);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage3)) return;
afterAddMessage3:
    {
        const uint32_t shell4 = sdata->shell;
        const uint32_t v1Value23 = shell4 + 0x1a220u;
        call.leave(v1, v1Value23);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x180);
    }
    // type: v1 ShellInfo 0x1a220
    while (true)
    {
repeat124dc8:
        carSelectId3 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId3);
        if (wide(carSelectId3) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State2 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State2);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State2) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kRepeat124dc8)) return;
    }
     goto effectPart193;
effectPart185:
     if (call.callGuest(8, kJunkyardUnlockCar, kAfterJunkyardUnlockCar)) return;
afterJunkyardUnlockCar:
    call.leave(a0, sdata->game);
    call.leave(a1, 0xce);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 1);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage4)) return;
afterAddMessage4:
    {
        const uint32_t shell5 = sdata->shell;
        const uint32_t v1Value24 = shell5 + 0x1a220u;
        call.leave(v1, v1Value24);
        call.leave(a0, 0xf);
        call.leave(a1, 1);
        call.leave(a2, 0x40);
    }
    // type: v1 ShellInfo 0x1a220
    while (true)
    {
repeat124e38:
        carSelectId4 = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
        call.leave(v0, carSelectId4);
        if (wide(carSelectId4) != call.reg64(a2))
        {
            call.leave(a0, call.reg(a0) - 0x1);
        }
        else
        {
            storyMovie1State3 = element<&ShellInfo::storyMovie1State>(call.reg(v1));
            call.leave(v0, storyMovie1State3);
            call.write<uint32_t>(call.reg(v1) - 0x94, 0);
            if (wide(storyMovie1State3) == call.reg64(a1))
            {
                element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
            }
            call.leave(a0, call.reg(a0) - 0x1);
        }
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kRepeat124e38)) return;
    }
     goto effectPart193;
effectPart188:
    {
        const uint32_t game71 = sdata->game;
        const uint32_t a0Value50 = game71 + 0x163070u;
        call.leave(v0, game71);
        call.leave(a0, a0Value50);
    }
    if (call.callGuest(8, kTriggerCarUnlock, kAfterTriggerCarUnlock)) return;
afterTriggerCarUnlock:
     goto effectPart193;
effectPart189:
    // type: s1 Destructible
    call.leave(v0, as<Destructible>(self)->health);
effectPart190:
    call.leave(v0, call.reg(v0) + call.reg(s5));
    // type: s1 Destructible
    as<Destructible>(self)->health = call.reg(v0);
    if (call.reg64(a0) != 0)
        goto effectPart193;
    {
        const bool c = call.reg64(s3) != 2ull;
        call.leave(v0, 0x160000);
        if (c)
            goto effectPart193;
    }
    {
        const uint64_t v0Value59 = call.reg64(v0) | 0x3070ull;
        const uint32_t v0Value60 = call.reg(a2) + static_cast<uint32_t>(v0Value59);
        // type: v0Value60 TheGame 0x163070
        craneRunning = element<&TheGame::freeway>(v0Value60).craneRunning;
        call.leave(v0, v0Value60);
        call.leave(v1, craneRunning);
    }
    if (wide(craneRunning) == 0)
        goto effectPart193;
    craneDustDone2 = element<&TheGame::freeway>(call.reg(v0)).craneDustDone;
    call.leave(v0, craneDustDone2);
    call.move(a0, a1);
    if (wide(craneDustDone2) != 0)
        goto effectPart193;
    call.move(a2, s2);
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle9)) return;
afterIsInteractiveAVehicle9:
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->hitCar);
    if (call.reg64(v0) == 0)
        goto effectPart193;
    {
        // type: a1 Vehicle
        const uint32_t envHitCount = as<Vehicle>(call.reg(a1))->envHitCount;
        as<Vehicle>(call.reg(a1))->weakPushHit = 1u;
        const uint32_t envHitCount4 = envHitCount + 1;
        as<Vehicle>(call.reg(a1))->clapperHit = 1u;
        as<Vehicle>(call.reg(a1))->envHitCount = envHitCount4;
        call.leave(v0, envHitCount4);
        call.leave(v1, 1);
    }
    goto effectPart193;
effectPart191:
    // type: s1 Destructible
    {
        const uint32_t health6 = as<Destructible>(self)->health;
        z = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
        const uint32_t health8 = health6 + call.reg(s5);
        as<Destructible>(self)->health = health8;
        call.leave(v0, health8);
        call.leave(v1, z);
    }
    if (wide(z) != 0)
        goto effectPart193;
    {
        const bool c = call.reg64(s3) != 2ull;
        call.leave(v0, 0x160000);
        if (c)
            goto effectPart193;
    }
    {
        const uint64_t v0Value63 = call.reg64(v0) | 0x3070ull;
        const uint32_t vehicle9 = call.reg(a2) + static_cast<uint32_t>(v0Value63);
        interactivePos = std::bit_cast<uint32_t>(as<Vehicle>(vehicle9)->interactivePos);
        call.leave(v0, vehicle9);
        call.leave(v1, interactivePos);
    }
    if (wide(interactivePos) == 0)
        goto effectPart193;
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0xc));
    call.move(a0, a2);
    if (call.reg64(v0) != 0)
        goto effectPart193;
    call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
    call.move(a2, s2);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle10)) return;
afterIsInteractiveAVehicle10:
    if (call.reg64(v0) == 0)
        goto effectPart193;
    {
        const uint32_t vehicle7 = as<DestructibleDoEffectFrame>(call.sp())->hitCar;
        // type: vehicle7 Vehicle
        const uint32_t envHitCount2 = as<Vehicle>(vehicle7)->envHitCount;
        as<Vehicle>(vehicle7)->weakPushHit = call.reg(s0);
        const uint32_t envHitCount5 = envHitCount2 + 1;
        as<Vehicle>(vehicle7)->clapperHit = call.reg(s0);
        as<Vehicle>(vehicle7)->envHitCount = envHitCount5;
        call.leave(v0, envHitCount5);
        call.leave(a2, vehicle7);
    }
    goto effectPart193;
effectPart192:
    // type: s1 Destructible
    {
        const uint32_t health7 = as<Destructible>(self)->health;
        z2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
        const uint32_t health9 = health7 + call.reg(s5);
        as<Destructible>(self)->health = health9;
        call.leave(v0, health9);
        call.leave(v1, z2);
    }
    if (wide(z2) == 0)
    {
        call.leave(v0, 2);
        call.leave(a0, sdata->game);
        if (call.reg64(s3) != 2ull)
            goto effectPart193;
        {
            const uint32_t v0Value68 = call.reg(a0) + 0x163070u;
            // type: v0Value68 TheGame 0x163070
            craneRunning2 = fieldAt<&Freeway::craneRunning>(v0Value68);
            call.leave(v0, v0Value68);
            call.leave(v1, craneRunning2);
        }
        if (wide(craneRunning2) == 0)
            goto effectPart193;
        call.leave(v0, fieldAt<&Freeway::craneDustDone>(call.reg(v0) + 0xc));
        call.leave(a1, as<DestructibleDoEffectFrame>(call.sp())->by);
        if (call.reg64(v0) != 0)
            goto effectPart193;
        call.move(a2, s2);
        if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle11)) return;
    afterIsInteractiveAVehicle11:
        hitCar3 = as<DestructibleDoEffectFrame>(call.sp())->hitCar;
        call.leave(a3, hitCar3);
        if (call.reg64(v0) != 0)
        {
            // type: a3 Vehicle
            const uint32_t envHitCount3 = as<Vehicle>(hitCar3)->envHitCount;
            as<Vehicle>(hitCar3)->weakPushHit = 1u;
            const uint32_t envHitCount6 = envHitCount3 + 1;
            as<Vehicle>(hitCar3)->clapperHit = 1u;
            as<Vehicle>(hitCar3)->envHitCount = envHitCount6;
            call.leave(v1, 1);
        }
    }
effectPart193:
    {
        f[0] = 0x3f800000u;
        as<TakeHitDat>(call.reg(s7))->blocked = 1u;
        as<FVector>(call.reg(s7))->w = std::bit_cast<float>(static_cast<uint32_t>(0x3f800000u));
        call.leave(at, 0x3f800000);
        call.leave(v0, 1);
    }
effectPart194:
    call.leave64(ra, as<DestructibleDoEffectFrame>(call.sp())->savedRa);
effectPart195:
    call.leave64(fp, as<DestructibleDoEffectFrame>(call.sp())->savedFp);
effectPart196:
    {
        const uint64_t savedS7 = as<DestructibleDoEffectFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<DestructibleDoEffectFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<DestructibleDoEffectFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<DestructibleDoEffectFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<DestructibleDoEffectFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<DestructibleDoEffectFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<DestructibleDoEffectFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<DestructibleDoEffectFrame>(call.sp())->savedS0;
        f[24] = as<DestructibleDoEffectFrame>(call.sp())->savedF24;
        f[23] = as<DestructibleDoEffectFrame>(call.sp())->savedF23;
        f[22] = as<DestructibleDoEffectFrame>(call.sp())->savedF22;
        f[21] = as<DestructibleDoEffectFrame>(call.sp())->savedF21;
        f[20] = as<DestructibleDoEffectFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
    }
    call.leave(sp, call.sp() + 0x180);
    return;
}
TMB_RESUMES(0x121dc0, 0x121e48u, 0x121ea0u, 0x121eb0u, 0x121eecu, 0x121ef4u, 0x121f0cu, 0x121f24u, 0x121f48u, 0x122134u, 0x1221d8u, 0x1223d4u, 0x12241cu, 0x122444u, 0x122474u, 0x122498u, 0x1224d8u, 0x1224f4u, 0x122530u, 0x122548u, 0x122564u, 0x122570u, 0x122588u, 0x1225acu, 0x122644u, 0x12266cu, 0x122684u, 0x12269cu, 0x12270cu, 0x12273cu, 0x122754u, 0x122780u, 0x1227acu, 0x1227b8u, 0x1227d0u, 0x1227f8u, 0x122804u, 0x12281cu, 0x122834u, 0x12287cu, 0x1228a4u, 0x1228c8u, 0x1228e8u, 0x12290cu, 0x122968u, 0x122994u, 0x1229b0u, 0x1229c8u, 0x1229e4u, 0x1229fcu, 0x122a14u, 0x122a38u, 0x122a90u, 0x122ab0u, 0x122ac8u, 0x122b20u, 0x122b8cu, 0x122bb8u, 0x122be0u, 0x122bf8u, 0x122c18u, 0x122c30u, 0x122c4cu, 0x122cacu, 0x122cccu, 0x122ce4u, 0x122d00u, 0x122d58u, 0x122db4u, 0x122dd8u, 0x122df0u, 0x122e0cu, 0x122e30u, 0x122e84u, 0x122ea0u, 0x122eacu, 0x122f14u, 0x122f7cu, 0x122fe0u, 0x123000u, 0x12301cu, 0x123070u, 0x123090u, 0x1230acu, 0x123100u, 0x123134u, 0x123154u, 0x1231b0u, 0x1231d8u, 0x1231fcu, 0x123234u, 0x123264u, 0x123284u, 0x1232a0u, 0x1232b8u, 0x123338u, 0x12336cu, 0x123394u, 0x1233b0u, 0x123400u, 0x12342cu, 0x123448u, 0x123480u, 0x1234c8u, 0x1234e8u, 0x123504u, 0x123510u, 0x12357cu, 0x1235a0u, 0x1235acu, 0x1235c4u, 0x1235dcu, 0x1235f4u, 0x12363cu, 0x123660u, 0x12367cu, 0x1236d0u, 0x1236f0u, 0x123744u, 0x123768u, 0x123784u, 0x12379cu, 0x1237ecu, 0x12382cu, 0x123840u, 0x12384cu, 0x123864u, 0x1238c8u, 0x1238f0u, 0x123904u, 0x123910u, 0x123918u, 0x123988u, 0x1239b0u, 0x1239c4u, 0x1239d0u, 0x1239d8u, 0x123a20u, 0x123a90u, 0x123b20u, 0x123b50u, 0x123bc0u, 0x123c0cu, 0x123c30u, 0x123c50u, 0x123c6cu, 0x123ce4u, 0x123d0cu, 0x123d2cu, 0x123d50u, 0x123d84u, 0x123dd0u, 0x123e44u, 0x123ed0u, 0x123ed8u, 0x123ee0u, 0x123efcu, 0x123f24u, 0x123f3cu, 0x123f70u, 0x123fb4u, 0x123fe4u, 0x124010u, 0x124090u, 0x12409cu, 0x1240b4u, 0x1240d0u, 0x124130u, 0x12413cu, 0x124144u, 0x124198u, 0x1241a4u, 0x1241acu, 0x124200u, 0x12420cu, 0x124214u, 0x124248u, 0x1242b4u, 0x1242ccu, 0x1242d8u, 0x1242f0u, 0x124300u, 0x124320u, 0x124340u, 0x12435cu, 0x12437cu, 0x124398u, 0x1243c8u, 0x124434u, 0x124458u, 0x124468u, 0x124480u, 0x1244a0u, 0x1244c0u, 0x1244dcu, 0x1244f4u, 0x124500u, 0x124518u, 0x124524u, 0x12453cu, 0x124548u, 0x124564u, 0x124580u, 0x1245ccu, 0x1245ecu, 0x124608u, 0x12462cu, 0x12465cu, 0x124678u, 0x1246b8u, 0x124710u, 0x124720u, 0x124734u, 0x12476cu, 0x12479cu, 0x1247b4u, 0x1247ccu, 0x124824u, 0x12483cu, 0x12487cu, 0x1248acu, 0x1248c8u, 0x1248dcu, 0x1248f4u, 0x12493cu, 0x12496cu, 0x124984u, 0x12499cu, 0x1249f4u, 0x124a4cu, 0x124a6cu, 0x124ad0u, 0x124adcu, 0x124af0u, 0x124b28u, 0x124bc0u, 0x124c0cu, 0x124c28u, 0x124c64u, 0x124c94u, 0x124cacu, 0x124cb8u, 0x124cd0u, 0x124d24u, 0x124d3cu, 0x124d58u, 0x124d90u, 0x124da8u, 0x124dc8u, 0x124e00u, 0x124e18u, 0x124e38u, 0x124e7cu, 0x124eccu, 0x124f3cu, 0x124facu);
TMB_WAITS(0x121dc0);
