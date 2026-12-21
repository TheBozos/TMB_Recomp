// TMB decompilation: ResourcePool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Pedestrian_s_animConfig.h"
using tmb::decomp::records::Pedestrian_s_animConfig;
#include "records/AttractPed.h"
using tmb::decomp::records::AttractPed;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::TheGame;
#include "tmb/decomp/routine.h"
#include "records/Highway.h"
#include "records/PedWorldManager.h"
#include "records/CorpseStrategy_s_accessoryPool.h"
#include "records/CorpseStrategy_s_corpsePool.h"
#include "records/BurnMan.h"
#include "records/GameData.h"
#include "records/PedAttractGroup.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::Highway;
using tmb::decomp::records::PedWorldManager;
using tmb::decomp::records::CorpseStrategy_s_accessoryPool;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::CorpseStrategy_s_corpsePool;
using tmb::decomp::records::BurnMan;
using tmb::decomp::records::GameData;
using tmb::decomp::records::PedAttractGroup;

// _GLOBAL_$D$gShipHasDocked: the static destructor of gErrantLoopManager, a tail jump to
// ErrantLoopManager::~ErrantLoopManager(&gErrantLoopManager, 2).
TMB_ROUTINE(0x187080, "_GLOBAL_$D$gShipHasDocked", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kDestructor = 0x185c38; // ___17ErrantLoopManager
    call.leave(a0, sym::gErrantLoopManager);
    call.leave(a1, 2);
    call.jumpGuest(kDestructor);
}
TMB_WAITS(0x187080);

// _GLOBAL_$I$gShipHasDocked: the static constructor of gErrantLoopManager, a tail jump to
// ErrantLoopManager::ErrantLoopManager(&gErrantLoopManager).
TMB_ROUTINE(0x187090, "_GLOBAL_$I$gShipHasDocked", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kConstructor = 0x185c08; // __17ErrantLoopManager
    call.leave(a0, sym::gErrantLoopManager);
    call.jumpGuest(kConstructor);
}
TMB_WAITS(0x187090);

// _GLOBAL_$I$resetObj: the static constructor of resetObj, reset::reset(&resetObj, 3).
TMB_ROUTINE(0x135980, "_GLOBAL_$I$resetObj", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kResetCtor = 0x15bd90, // __5reset11CREATOR_KEY
        kBuilt = 0x135998
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a1, 3);
        call.leave(a0, sym::resetObj);
        if (call.callGuest(8, kResetCtor, kBuilt))
            return;
    }
    else if (call.from != kBuilt)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x135980, 0x135998u);
TMB_WAITS(0x135980);

// _GLOBAL_$I$commandLinePageCars: the static constructors of shellGame (TheGame::TheGame) and then, by a tail
// jump, shellInfo (Shell::Shell).
TMB_ROUTINE(0x163498, "_GLOBAL_$I$commandLinePageCars", calls, none)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kTheGameCtor = 0x1632c0, kShellCtor = 0x15f270, kGameBuilt = 0x1634ac
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, sym::shellGame);
        if (call.callGuest(8, kTheGameCtor, kGameBuilt))
            return;
    }
    else if (call.from != kGameBuilt)
        return;
    call.leave(a0, sym::shellInfo);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kShellCtor);
}
TMB_RESUMES(0x163498, 0x1634acu);
TMB_WAITS(0x163498);

// _GLOBAL_$D$commandLinePageCars: the static destructors of shellInfo (Shell::~Shell(&shellInfo, 2)) and then, by a
// tail jump, shellGame (TheGame::~TheGame(&shellGame, 2)).
TMB_ROUTINE(0x163290, "_GLOBAL_$D$commandLinePageCars", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kShellDtor = 0x15f5b8, kTheGameDtor = 0x1631d8, kShellGone = 0x1632a8
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a1, 2);
        call.leave(a0, sym::shellInfo);
        if (call.callGuest(8, kShellDtor, kShellGone))
            return;
    }
    else if (call.from != kShellGone)
        return;
    call.leave(a1, 2);
    call.leave(a0, sym::shellGame);
    call.close64(0x10, {{ra, 0}});
    call.jumpGuest(kTheGameDtor);
}
TMB_RESUMES(0x163290, 0x1632a8u);
TMB_WAITS(0x163290);

// _GLOBAL_$I$hudInfo: the static constructor of the 4 Hud records of hudInfo (0xa00 bytes each): Hud::Hud on each.
// s0 walks the records, s1 counts down from 3 to -1 (s2).
TMB_ROUTINE(0x142c60, "_GLOBAL_$I$hudInfo", calls, none)
{
    uint32_t from = call.from;
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kHudCtor = 0x13aca0, // __3Hud
        kNext = 0x142c88, kBuilt = 0x142c94
    };
    constexpr uint32_t kHudSize = 0xa00;
    if (from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, 0x240000);
        call.leave(s2, 0xffffffff);
        call.leave(s1, 3);
        call.leave(s0, sym::hudInfo);
    }
    else if (from != kNext && from != kBuilt)
        return;
    for (;;)
    {
        if (from != kBuilt)
        {
            call.move(a0, s0);
            call.leave(s1, call.reg(s1) - 1);
            if (call.callGuest(8, kHudCtor, kBuilt))
                return;
        }
        const bool more = call.reg64(s1) != call.reg64(s2);
        call.leave(s0, call.reg(s0) + kHudSize);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x142c60, 0x142c88u, 0x142c94u);

// _GLOBAL_$I$_11RigidDebris$COLLIS_FUNK: the static constructor of RigidDebris::rigidDebris, 20 records of 0x710
// bytes: RigidBody::RigidBody on each one's body at +0x20. s0 walks the records, s1 counts down from 19 to -1 (s2).
TMB_ROUTINE(0x15b3e8, "_GLOBAL_$I$_11RigidDebris$COLLIS_FUNK", calls, none)
{
    uint32_t from = call.from;
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kRigidBodyCtor = 0x1ecf60, // __9RigidBody
        kNext = 0x15b410, kBuilt = 0x15b41c
    };
    constexpr uint32_t kDebrisSize = 0x710;
    if (from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, 0x250000);
        call.leave(s2, 0xffffffff);
        call.leave(s1, 0x13);
        call.leave(s0, sym::RigidDebris_rigidDebris);
    }
    else if (from != kNext && from != kBuilt)
        return;
    for (;;)
    {
        if (from != kBuilt)
        {
            call.leave(a0, call.reg(s0) + 0x20);
            call.leave(s1, call.reg(s1) - 1);
            if (call.callGuest(8, kRigidBodyCtor, kBuilt))
                return;
        }
        const bool more = call.reg64(s1) != call.reg64(s2);
        call.leave(s0, call.reg(s0) + kDebrisSize);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x15b3e8, 0x15b410u, 0x15b41cu);

// _GLOBAL_$D$hudInfo: the static destructor of hudInfo's 4 Hud records, last to first: Hud::~Hud(record, 0). s0
// walks back from the last record, s1 the first.
TMB_ROUTINE(0x142c08, "_GLOBAL_$D$hudInfo", calls, none)
{
    uint32_t from = call.from;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kHudDtor = 0x142cb8, // ___3Hud
        kNext = 0x142c38, kGone = 0x142c44, kDone = 0x142c4c
    };
    constexpr uint32_t kHudSize = 0xa00;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (from == kDone)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, sym::hudInfo);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(s0, call.reg(v0) + 4 * kHudSize);
        const bool empty = call.reg64(s0) == call.reg64(v0);
        call.move(s1, v0);
        if (empty)
            return finish();
        call.leave(s0, call.reg(s0) - kHudSize);
    }
    else if (from != kNext && from != kGone)
        return;
    for (;;)
    {
        if (from != kGone)
        {
            call.leave(a1, 0);
            call.move(a0, s0);
            if (call.callGuest(8, kHudDtor, kGone))
                return;
        }
        const bool more = call.reg64(s0) != call.reg64(s1);
        call.leave(s0, call.reg(s0) - kHudSize);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    finish();
}
TMB_RESUMES(0x142c08, 0x142c38u, 0x142c44u, 0x142c4cu);
TMB_WAITS(0x142c08);
// _GLOBAL_$I$_10Pedestrian$s_animConfig: the static constructors of this unit. Fills Pedestrian_s_animConfig (25
// groups of 10 triples, 12 bytes each, 0x78 per group) with (0.1, 1, 1); constructs the 30 corpse rigid bodies of
// CorpseStrategy_s_corpsePool (RigidBody::RigidBody, 0x4e0 bytes apart) and fills the pool's free list (the bytes at
// +0x9240.. +0x925d) with 0..29, its count (+0x925e) 0; constructs the 30 accessory rigid bodies of
// CorpseStrategy_s_accessoryPool (+0x10, 0x100 bytes apart), its free list +0x1e00..+0x1e1d with 0..29 and its count
// +0x1e1e 0. Ends with an empty 96-step loop (objects without a constructor).
// s3 the corpse pool then the accessory list, s4 the accessory pool, s1/s0 the counts.
TMB_ROUTINE(0x153698, "_GLOBAL_$I$_10Pedestrian$s_animConfig", calls, none)
{
    uint32_t address;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRigidBodyCtor = 0x1ecf60, kAfterCorpseBody = 0x15372c, kAfterAccessoryBody = 0x15378c, kNextTriple = 0x1536e0, kNextGroup = 0x1536d0, kNextCorpse = 0x153720, kNextCorpseSlot = 0x153740, kNextAccessory = 0x153780, kNextAccessorySlot = 0x1537a0, kEmptyLoop = 0x1537c8
    };
    uint32_t accessoryPool = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextGroup:
        goto nextGroup;
    case kNextTriple:
        goto nextTriple;
    case kNextCorpse:
        goto nextCorpse;
    case kAfterCorpseBody:
        goto afterCorpseBody;
    case kNextCorpseSlot:
        goto nextCorpseSlot;
    case kNextAccessory:
        goto nextAccessory;
    case kAfterAccessoryBody:
        goto afterAccessoryBody;
    case kNextAccessorySlot:
        goto nextAccessorySlot;
    case kEmptyLoop:
        goto emptyLoop;
    default:
        return;
    }
    call.open64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        // Pedestrian_s_animConfig;
        f[1] = call.read<uint32_t>(0x4f8d2c); // 0.1f
        f[0] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(v0, sym::Pedestrian_s_animConfig.address);
        call.leave(v1, 0x18);
        call.leave(a2, 0xffffffffu);
    }
nextGroup:
    call.leave(a1, call.reg(v1) - 0x1);
    call.leave(a0, call.reg(v0) + 0x78);
    call.leave(v1, 9);
    while (true)
    {
nextTriple:
        // type: v0 Pedestrian_s_animConfig
        as<Pedestrian_s_animConfig>(call.reg(v0) - 0x4)->turnScale = f[1];
        call.leave(v1, call.reg(v1) - 0x1);
        as<Pedestrian_s_animConfig>(call.reg(v0))->turnScale = f[0];
        as<Pedestrian_s_animConfig>(call.reg(v0))->animSpeed = f[0];
        call.leave(v0, call.reg(v0) + 0xc);
        if (call.reg64(v1) == call.reg64(a2))
            break;
        if (call.checkpoint(32, kNextTriple)) return;
    }
    call.move(v1, a1);
    call.move(v0, a0);
    if (call.reg64(v1) != call.reg64(a2))
    {
        if (call.checkpoint(32, kNextGroup)) return;
        goto nextGroup;
    }
    {
        // CorpseStrategy_s_corpsePool;
        call.leave(v0, 0x240000);
        call.leave(s0, sym::CorpseStrategy_s_corpsePool.address);
        call.leave(s1, 0x1d);
        call.leave(s2, 0xffffffffu);
        call.leave(s3, sym::CorpseStrategy_s_corpsePool.address);
    }
    while (true)
    {
nextCorpse:
        call.move(a0, s0);
        call.leave(s1, call.reg(s1) - 0x1);
        if (call.callGuest(8, kRigidBodyCtor, kAfterCorpseBody)) return;
    afterCorpseBody:
        call.leave(s0, call.reg(s0) + 0x4e0);
        if (call.reg64(s1) == call.reg64(s2))
            break;
        if (call.checkpoint(32, kNextCorpse)) return;
    }
    {
        const uint64_t v0Value = 0 | 0x925dull;
        const uint32_t v0Value2 = call.reg(s3) + static_cast<uint32_t>(v0Value);
        call.leave(v0, v0Value2);
        call.leave(v1, 0x1d);
    }
    // type: v0 CorpseStrategy_s_corpsePool 0x925d
    while (true)
    {
nextCorpseSlot:
        element<&CorpseStrategy_s_corpsePool::slotList>(call.reg(v0)) = call.reg(v1);
        call.leave(v0, call.reg(v0) - 0x1);
        call.leave(v1, call.reg(v1) - 0x1);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kNextCorpseSlot)) return;
    }
    {
        const uint64_t v1Value = 0 | 0x8000ull;
        const uint32_t corpseStrategy_s_corpsePool = call.reg(s3) + static_cast<uint32_t>(v1Value);
        // CorpseStrategy_s_accessoryPool;
        // type: corpseStrategy_s_corpsePool CorpseStrategy_s_corpsePool 0x8000
        as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x8000)->usedCount = 0;
        call.leave(v0, 0x240000);
        call.leave(v1, corpseStrategy_s_corpsePool);
        call.leave(s0, 0x1d);
        call.leave(s1, sym::CorpseStrategy_s_accessoryPool.address);
        call.leave(s2, 0xffffffffu);
        call.leave(s3, (sym::CorpseStrategy_s_accessoryPool.address + 0x1e00));
        address = sym::CorpseStrategy_s_accessoryPool.address;
        call.leave(s4, address);
        accessoryPool = call.reg(s4);
    }
    while (true)
    {
nextAccessory:
        call.leave(a0, call.reg(s1) + 0x10);
        call.leave(s0, call.reg(s0) - 0x1);
        if (call.callGuest(8, kRigidBodyCtor, kAfterAccessoryBody)) return;
    afterAccessoryBody:
        call.leave(s1, call.reg(s1) + 0x100);
        if (call.reg64(s0) == call.reg64(s2))
            break;
        if (call.checkpoint(32, kNextAccessory)) return;
    }
    call.leave(v1, call.reg(s3) + 0x1d);
    // type: v1 CorpseStrategy_s_accessoryPool 0x1e1d
    call.leave(v0, 0x1d);
    while (true)
    {
nextAccessorySlot:
        element<&CorpseStrategy_s_accessoryPool::slotList>(call.reg(v1)) = call.reg(v0);
        call.leave(v1, call.reg(v1) - 0x1);
        call.leave(v0, call.reg(v0) - 0x1);
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            break;
        if (call.checkpoint(32, kNextAccessorySlot)) return;
    }
    element<&GameData::corpseStrategy_s_accessoryPool>(accessoryPool).usedCount = 0;
    call.leave(v0, 0x5f);
    call.leave(v1, 0xffffffff);
    while (true)
    {
emptyLoop:
        call.leave(v0, call.reg(v0) - 0x1);
        if (call.reg64(v0) == call.reg64(v1))
            break;
        if (call.checkpoint(32, kEmptyLoop)) return;
    }
    return finish();
}
TMB_RESUMES(0x153698, 0x1536d0u, 0x1536e0u, 0x153720u, 0x15372cu, 0x153740u, 0x153780u, 0x15378cu, 0x1537a0u, 0x1537c8u);

// TheGame *TheGame::TheGame(void): the game object's constructor. Sets the two records at +0x157c + 0x2440 (0x2454
// apart) to (1, 0, 0); constructs the rigid body at +0x163470; clears the byte +0x19e2d0 and the pairs at +0x10/+0x11
// of its 20 entries (0x670 apart); in the attract pedestrians at +0x19e2d0 + 0x80d0 (96, 0x90 apart) sets the vtable
// o_vt_10AttractPed, fills their free list (+0x3600..+0x365f) with 0..95 and its count +0x3660 with 0; sets the vtable
// o_vt_14CorpseStrategy at +4 of the three strategies at +0x1aace0 (0x50 apart); constructs the four huds at +0x1abe50
// (0xa00 apart, Hud::Hud), the ten rigid bodies at +0x1b1e10 + 0x10 (0x110 apart), the ambient sound manager at
// +0x1b2a50 and the phone sound at +0x1b3950. Returns this.
// s2 this, s0 the object, s1 the count, s3 -1.
TMB_ROUTINE(0x1632c0, "__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHudCtor = 0x13aca0, kPhoneSoundCtor = 0x176570, kAmbientSoundManagerCtor = 0x1816f0, kRigidBodyCtor = 0x1ecf60, kAfterGameBody = 0x163324, kAfterHud = 0x163424, kAfterDebrisBody = 0x16344c, kAfterAmbientSoundManager = 0x163464, kAfterPhoneSound = 0x163474, kNextRecord = 0x1632f8, kNextEntry = 0x163340, kNextPed = 0x163380, kNextPedSlot = 0x1633a8, kNextStrategy = 0x1633e8, kNextHud = 0x163418, kNextBody = 0x163440
    };
    uint32_t object = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{s2, 0x20}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextRecord:
        goto nextRecord;
    case kAfterGameBody:
        goto afterGameBody;
    case kNextEntry:
        goto nextEntry;
    case kNextPed:
        goto nextPed;
    case kNextPedSlot:
        goto nextPedSlot;
    case kNextStrategy:
        goto nextStrategy;
    case kNextHud:
        goto nextHud;
    case kAfterHud:
        goto afterHud;
    case kNextBody:
        goto nextBody;
    case kAfterDebrisBody:
        goto afterDebrisBody;
    case kAfterAmbientSoundManager:
        goto afterAmbientSoundManager;
    case kAfterPhoneSound:
        goto afterPhoneSound;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        {
            const uint64_t v0Value = 0x150000ull | 0x57cull;
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t v0Value2 = static_cast<uint32_t>(a0Value) + static_cast<uint32_t>(v0Value);
            const uint64_t s2Value = a0Value;
            self = static_cast<uint32_t>(s2Value);
            call.leave(v0, v0Value2);
            call.leave(v1, 1);
            call.leave(a0, 0xffffffffu);
            call.leave(a1, 1);
            call.leave64(s2, s2Value);
        }
    }
    while (true)
    {
nextRecord:
        // type: v0 Highway
        as<Highway>(call.reg(v0))->lanes = call.reg(a1);
        call.leave(v1, call.reg(v1) - 0x1);
        as<Highway>(call.reg(v0))->waypointCount = 0;
        as<Highway>(call.reg(v0))->roadblockCount = 0;
        call.leave(v0, call.reg(v0) + 0x2454);
        if (call.reg64(v1) == call.reg64(a0))
            break;
        if (call.checkpoint(32, kNextRecord)) return;
    }
    {
        const uint64_t a0Value2 = 0x160000ull | 0x3470ull;
        const uint32_t a0Value3 = self + static_cast<uint32_t>(a0Value2);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kRigidBodyCtor, kAfterGameBody)) return;
afterGameBody:
    {
        const uint64_t v0Value3 = 0x190000ull | 0xe2d0ull;
        const uint32_t a0Value4 = self + static_cast<uint32_t>(v0Value3);
        fieldAt<&PedWorldManager::groupCount>(a0Value4) = 0;
        const uint32_t v0Value4 = a0Value4 + 0x10;
        call.leave(v0, v0Value4);
        call.leave(v1, 0x13);
        call.leave(a0, a0Value4);
        call.leave(a1, 0xffffffffu);
    }
    while (true)
    {
nextEntry:
        // type: v0 TheGame 0x19e2e0
        fieldAt<&PedAttractGroup::pointCount>(call.reg(v0)) = 0;
        call.leave(v1, call.reg(v1) - 0x1);
        fieldAt<&PedAttractGroup::spawnCount>(call.reg(v0) + 0x1) = 0;
        call.leave(v0, call.reg(v0) + 0x670);
        if (call.reg64(v1) == call.reg64(a1))
            break;
        if (call.checkpoint(32, kNextEntry)) return;
    }
    {
        const uint64_t v0Value5 = 0 | 0x80d0ull;
        const uint32_t a1Value = call.reg(a0) + static_cast<uint32_t>(v0Value5);
        // o_vt_10AttractPed;
        const uint32_t a3Value = a1Value + 0x3600;
        call.leave(v0, a1Value);
        call.leave(v1, sym::o_vt_10AttractPed.address);
        call.leave(a0, 0x5f);
        call.leave(a1, a1Value);
        call.leave(a2, 0xffffffffu);
        call.leave(a3, a3Value);
    }
    while (true)
    {
nextPed:
        as<AttractPed>(call.reg(v0))->vtable = call.reg(v1);
        call.leave(a0, call.reg(a0) - 0x1);
        call.leave(v0, call.reg(v0) + 0x90);
        if (call.reg64(a0) == call.reg64(a2))
            break;
        if (call.checkpoint(32, kNextPed)) return;
    }
    call.leave(v1, call.reg(a3) + 0x5f);
    // type: v1 PedWorldManager 0xb72f
    call.leave(v0, 0x5f);
    while (true)
    {
nextPedSlot:
        element<&PedWorldManager::freeAttractPeds>(call.reg(v1)) = call.reg(v0);
        call.leave(v1, call.reg(v1) - 0x1);
        call.leave(v0, call.reg(v0) - 0x1);
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            break;
        if (call.checkpoint(32, kNextPedSlot)) return;
    }
    {
        fieldAt<&PedWorldManager::freeAttractPedCount>(call.reg(a1) + 0x3660) = 0;
        const uint64_t v1Value = 0x1a0000ull | 0xace0ull;
        // o_vt_14CorpseStrategy;
        const uint32_t v1Value2 = self + static_cast<uint32_t>(v1Value);
        call.leave(v0, sym::o_vt_14CorpseStrategy.address);
        call.leave(v1, v1Value2);
        call.leave(a0, 2);
        call.leave(a1, 0xffffffffu);
    }
    while (true)
    {
nextStrategy:
        // type: v1 BurnMan
        as<BurnMan>(call.reg(v1))->strategy[0].vtable = call.reg(v0);
        call.leave(a0, call.reg(a0) - 0x1);
        call.leave(v1, call.reg(v1) + 0x50);
        if (call.reg64(a0) == call.reg64(a1))
            break;
        if (call.checkpoint(32, kNextStrategy)) return;
    }
    {
        const uint64_t v0Value6 = 0x1a0000ull | 0xbe50ull;
        const uint32_t s0Value = self + static_cast<uint32_t>(v0Value6);
        call.leave64(v0, v0Value6);
        call.leave(s0, s0Value);
        object = call.reg(s0);
        call.leave(s1, 3);
        call.leave(s3, 0xffffffffu);
    }
    while (true)
    {
nextHud:
        call.move(a0, s0);
        call.leave(s1, call.reg(s1) - 0x1);
        if (call.callGuest(8, kHudCtor, kAfterHud)) return;
    afterHud:
        call.leave(s0, object + 0xa00);
        object = call.reg(s0);
        if (call.reg64(s1) == call.reg64(s3))
            break;
        if (call.checkpoint(32, kNextHud)) return;
    }
    {
        const uint64_t v0Value7 = 0x1b0000ull | 0x1e10ull;
        const uint32_t s0Value2 = self + static_cast<uint32_t>(v0Value7);
        call.leave64(v0, v0Value7);
        call.leave(s0, s0Value2);
        object = call.reg(s0);
        call.leave(s1, 9);
        call.leave(s3, 0xffffffffu);
    }
    while (true)
    {
nextBody:
        call.leave(a0, object + 0x10);
        call.leave(s1, call.reg(s1) - 0x1);
        if (call.callGuest(8, kRigidBodyCtor, kAfterDebrisBody)) return;
    afterDebrisBody:
        call.leave(s0, object + 0x110);
        object = call.reg(s0);
        if (call.reg64(s1) == call.reg64(s3))
            break;
        if (call.checkpoint(32, kNextBody)) return;
    }
    {
        const uint64_t a0Value5 = 0x1b0000ull | 0x2a50ull;
        const uint32_t a0Value6 = self + static_cast<uint32_t>(a0Value5);
        call.leave(a0, a0Value6);
    }
    if (call.callGuest(8, kAmbientSoundManagerCtor, kAfterAmbientSoundManager)) return;
afterAmbientSoundManager:
    {
        const uint64_t a0Value7 = 0x1b0000ull | 0x3950ull;
        const uint32_t a0Value8 = self + static_cast<uint32_t>(a0Value7);
        call.leave(a0, a0Value8);
    }
    if (call.callGuest(8, kPhoneSoundCtor, kAfterPhoneSound)) return;
    goto afterPhoneSound;
    call.leave(a0, self + call.reg(a0));
afterPhoneSound:
    call.move(v0, s2);
    return finish();
}
TMB_RESUMES(0x1632c0, 0x1632f8u, 0x163324u, 0x163340u, 0x163380u, 0x1633a8u, 0x1633e8u, 0x163418u, 0x163424u, 0x163440u, 0x16344cu, 0x163464u, 0x163474u);
