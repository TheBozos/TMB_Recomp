// TMB decompilation: ResourcePool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Pedestrian_s_animConfig.h"
using tmb::decomp::records::Pedestrian_s_animConfig;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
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
    call.jumpGuest(kDestructor, {argIn(a0, sym::gErrantLoopManager), argIn(a1, 2)});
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
    call.jumpGuest(kConstructor, {argIn(a0, sym::gErrantLoopManager)});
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
        if (call.callGuest(8, kResetCtor, kBuilt, {argIn(a1, 3), argIn(a0, sym::resetObj)}))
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
        if (call.callGuest(8, kTheGameCtor, kGameBuilt, {argIn(a0, sym::shellGame)}))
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
        if (call.callGuest(8, kShellDtor, kShellGone, {argIn(a1, 2), argIn(a0, sym::shellInfo)}))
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
    const RegVar hudsLeft{call, s1}; // s1, role 1,2
    if (from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, 0x240000);
        call.leave(s2, 0xffffffff);
        hudsLeft = 3;
        call.leave(s0, sym::hudInfo);
    }
    else if (from != kNext && from != kBuilt)
        return;
    for (;;)
    {
        if (from != kBuilt)
        {
            call.move(a0, s0);
            hudsLeft = hudsLeft - 1;
            if (call.callGuest(8, kHudCtor, kBuilt))
                return;
        }
        const bool more = hudsLeft.full() != call.reg64(s2);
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
    const RegVar debrisLeft{call, s1}; // s1, role 1,2
    const RegVar debrisCursor{call, s0}; // s0
    uint32_t debrisRecord = debrisCursor; // what s0 holds (a resume re-enters here)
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
        debrisLeft = 0x13;
        debrisCursor = sym::RigidDebris_rigidDebris;
        debrisRecord = debrisCursor;
    }
    else if (from != kNext && from != kBuilt)
        return;
    for (;;)
    {
        if (from != kBuilt)
        {
            call.leave(a0, debrisRecord + 0x20);
            debrisLeft = debrisLeft - 1;
            if (call.callGuest(8, kRigidBodyCtor, kBuilt))
                return;
        }
        const bool more = debrisLeft.full() != call.reg64(s2);
        debrisCursor = debrisRecord + kDebrisSize;
        debrisRecord = debrisCursor;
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
    const RegVar hudRecords{call, v0}; // v0, role 1
    const RegVar recordsEnd{call, s0}; // s0, role 1
    const RegVar hudRecord{call, s0}; // s0, role 2,3
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (from == kDone)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        hudRecords = sym::hudInfo;
        if (hudRecords.full() == 0)
            return finish();
        recordsEnd = hudRecords + 4 * kHudSize;
        const bool empty = recordsEnd.full() == hudRecords.full();
        call.move(s1, v0);
        if (empty)
            return finish();
        hudRecord = recordsEnd - kHudSize;
    }
    else if (from != kNext && from != kGone)
        return;
    for (;;)
    {
        if (from != kGone)
        {
            if (call.callGuest(8, kHudDtor, kGone, {argIn(a1, 0), argIn64(a0, hudRecord.full())}))
                return;
        }
        const bool more = hudRecord.full() != call.reg64(s1);
        hudRecord = hudRecord - kHudSize;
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
    const RegVar configCursor{call, v0}; // v0, role 1
    const RegVar corpseSlotAt{call, v0}; // v0, role 6
    const RegVar accessorySlot{call, v0}; // v0, role 10,11
    const RegVar spinsLeft{call, v0}; // v0, role 12,13
    const RegVar groupsLeft{call, v1}; // v1, role 1,4
    const RegVar triplesLeft{call, v1}; // v1, role 2,3
    const RegVar corpseSlot{call, v1}; // v1, role 6,7
    const RegVar accessorySlotAt{call, v1}; // v1, role 10
    const RegVar corpseBody{call, s0}; // s0, role 1,2
    const RegVar accessoriesLeft{call, s0}; // s0, role 3,4
    const RegVar corpsesLeft{call, s1}; // s1, role 1,2
    const RegVar accessoryBody{call, s1}; // s1, role 3,4
    const RegVar corpsePool{call, s3}; // s3, role 1
    const RegVar accessoryFreeList{call, s3}; // s3, role 2
    const RegVar accessoryBase{call, s4}; // s4, role 1
    uint32_t accessoryPool = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &one = f[0]; // f0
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
        f[1] = 0x3dcccccdu; // 0.1f
        one = 0x3f800000u;
        call.leave(at, 0x3f800000);
        configCursor = sym::Pedestrian_s_animConfig.address;
        groupsLeft = 0x18;
        call.leave(a2, 0xffffffffu);
    }
nextGroup:
    call.leave(a1, groupsLeft - 0x1);
    call.leave(a0, configCursor + 0x78);
    triplesLeft = 9;
    while (true)
    {
nextTriple:
        // type: v0 Pedestrian_s_animConfig
        as<Pedestrian_s_animConfig>(configCursor - 0x4)->turnScale = f[1];
        triplesLeft = triplesLeft - 0x1;
        as<Pedestrian_s_animConfig>(configCursor)->turnScale = one;
        as<Pedestrian_s_animConfig>(configCursor)->animSpeed = one;
        call.leave(v0, configCursor + 0xc);
        if (triplesLeft.full() == call.reg64(a2))
            break;
        if (call.checkpoint(32, kNextTriple)) return;
    }
    groupsLeft.setFull(call.reg64(a1));
    call.move(v0, a0);
    if (groupsLeft.full() != call.reg64(a2))
    {
        if (call.checkpoint(32, kNextGroup)) return;
        goto nextGroup;
    }
    {
        // CorpseStrategy_s_corpsePool;
        call.leave(v0, 0x240000);
        corpseBody = sym::CorpseStrategy_s_corpsePool.address;
        corpsesLeft = 0x1d;
        call.leave(s2, 0xffffffffu);
        corpsePool = sym::CorpseStrategy_s_corpsePool.address;
    }
    while (true)
    {
nextCorpse:
        call.move(a0, s0);
        corpsesLeft = corpsesLeft - 0x1;
        if (call.callGuest(8, kRigidBodyCtor, kAfterCorpseBody)) return;
    afterCorpseBody:
        corpseBody = corpseBody + 0x4e0;
        if (corpsesLeft.full() == call.reg64(s2))
            break;
        if (call.checkpoint(32, kNextCorpse)) return;
    }
    {
        const uint32_t freeListLastAt = corpsePool + 0x925du;
        corpseSlotAt = freeListLastAt;
        corpseSlot = 0x1d;
    }
    // type: v0 CorpseStrategy_s_corpsePool 0x925d
    while (true)
    {
nextCorpseSlot:
        element<&CorpseStrategy_s_corpsePool::slotList>(corpseSlotAt) = corpseSlot;
        call.leave(v0, corpseSlotAt - 0x1);
        corpseSlot = corpseSlot - 0x1;
        if (static_cast<int64_t>(corpseSlot.full()) < 0)
            break;
        if (call.checkpoint(32, kNextCorpseSlot)) return;
    }
    {
        const uint32_t corpseStrategy_s_corpsePool = corpsePool + 0x8000u;
        // CorpseStrategy_s_accessoryPool;
        // type: corpseStrategy_s_corpsePool CorpseStrategy_s_corpsePool 0x8000
        as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePool - 0x8000)->usedCount = 0;
        call.leave(v0, 0x240000);
        call.leave(v1, corpseStrategy_s_corpsePool);
        accessoriesLeft = 0x1d;
        accessoryBody = sym::CorpseStrategy_s_accessoryPool.address;
        call.leave(s2, 0xffffffffu);
        accessoryFreeList = (sym::CorpseStrategy_s_accessoryPool.address + 0x1e00);
        address = sym::CorpseStrategy_s_accessoryPool.address;
        accessoryBase = address;
        accessoryPool = accessoryBase;
    }
    while (true)
    {
nextAccessory:
        call.leave(a0, accessoryBody + 0x10);
        accessoriesLeft = accessoriesLeft - 0x1;
        if (call.callGuest(8, kRigidBodyCtor, kAfterAccessoryBody)) return;
    afterAccessoryBody:
        accessoryBody = accessoryBody + 0x100;
        if (accessoriesLeft.full() == call.reg64(s2))
            break;
        if (call.checkpoint(32, kNextAccessory)) return;
    }
    accessorySlotAt = accessoryFreeList + 0x1d;
    // type: v1 CorpseStrategy_s_accessoryPool 0x1e1d
    accessorySlot = 0x1d;
    while (true)
    {
nextAccessorySlot:
        element<&CorpseStrategy_s_accessoryPool::slotList>(accessorySlotAt) = accessorySlot;
        call.leave(v1, accessorySlotAt - 0x1);
        accessorySlot = accessorySlot - 0x1;
        if (static_cast<int64_t>(accessorySlot.full()) < 0)
            break;
        if (call.checkpoint(32, kNextAccessorySlot)) return;
    }
    element<&GameData::corpseStrategy_s_accessoryPool>(accessoryPool).usedCount = 0;
    spinsLeft = 0x5f;
    call.leave(v1, 0xffffffff);
    while (true)
    {
emptyLoop:
        spinsLeft = spinsLeft - 0x1;
        if (spinsLeft.full() == call.reg64(v1))
            break;
        if (call.checkpoint(32, kEmptyLoop)) return;
    }
    return finish();
}
TMB_RESUMES(0x153698, 0x1536d0u, 0x1536e0u, 0x153720u, 0x15372cu, 0x153740u, 0x153780u, 0x15378cu, 0x1537a0u, 0x1537c8u);

// TheGame *TheGame::TheGame(void): the game object's constructor. Sets the two records at +0x157c + 0x2440 (0x2454
// apart) to (1, 0, 0); constructs the rigid body at +0x163470; clears the byte +0x19e2d0 and the pairs at +0x10/+0x11
// of its 20 entries (0x670 apart); in the attract pedestrians at +0x19e2d0 + 0x80d0 (96, 0x90 apart) sets the vtable
// o_vt_10AttractPed, fills their free list (+0x3600..+0x365f) with 0..95 and its count +0x3660 with 0; sets the
// vtable o_vt_14CorpseStrategy at +4 of the three strategies at +0x1aace0 (0x50 apart); constructs the four huds at
// +0x1abe50 (0xa00 apart, Hud::Hud), the ten rigid bodies at +0x1b1e10 + 0x10 (0x110 apart), the ambient sound
// manager at +0x1b2a50 and the phone sound at +0x1b3950. Returns this. s2 this, s0 the object, s1 the count, s3 -1.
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
    const RegVar recordCursor{call, v0}; // v0, role 1
    const RegVar groupCursor{call, v0}; // v0, role 4
    const RegVar pedCursor{call, v0}; // v0, role 6
    const RegVar freePedIndex{call, v0}; // v0, role 8,9
    const RegVar corpseStrategyVtable{call, v0}; // v0, role 10
    const RegVar recordsLeft{call, v1}; // v1, role 1,2
    const RegVar groupsLeft{call, v1}; // v1, role 4,5
    const RegVar attractPedVtable{call, v1}; // v1, role 6
    const RegVar freeSlotAt{call, v1}; // v1, role 7
    const RegVar strategyCursor{call, v1}; // v1, role 9
    const RegVar pedWorld{call, a0}; // a0, role 3
    const RegVar pedsLeft{call, a0}; // a0, role 4,5
    const RegVar strategiesLeft{call, a0}; // a0, role 6,7
    const RegVar hudsLeft{call, s1}; // s1, role 1,2
    const RegVar bodiesLeft{call, s1}; // s1, role 3,4
    const RegVar objectAt{call, s0}; // s0
    uint32_t object = objectAt; // what s0 holds (a resume re-enters here)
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
            const uint64_t selfArg = call.reg64(a0);
            const uint32_t firstRecordAt = static_cast<uint32_t>(selfArg) + 0x15057cu;
            const uint64_t selfSaved = selfArg;
            self = static_cast<uint32_t>(selfSaved);
            recordCursor = firstRecordAt;
            recordsLeft = 1;
            call.leave(a0, 0xffffffffu);
            call.leave(a1, 1);
            call.leave64(s2, selfSaved);
        }
    }
    while (true)
    {
nextRecord:
        // type: v0 Highway
        as<Highway>(recordCursor)->lanes = call.reg(a1);
        recordsLeft = recordsLeft - 0x1;
        as<Highway>(recordCursor)->waypointCount = 0;
        as<Highway>(recordCursor)->roadblockCount = 0;
        call.leave(v0, recordCursor + 0x2454);
        if (recordsLeft.full() == call.reg64(a0))
            break;
        if (call.checkpoint(32, kNextRecord)) return;
    }
    {
        const uint32_t rigidBody = self + 0x163470u;
        if (call.callGuest(8, kRigidBodyCtor, kAfterGameBody, {argIn(a0, rigidBody)})) return;
    }
afterGameBody:
    {
        const uint32_t pedWorldAt = self + 0x19e2d0u;
        fieldAt<&PedWorldManager::groupCount>(pedWorldAt) = 0;
        const uint32_t groupPairsAt = pedWorldAt + 0x10;
        groupCursor = groupPairsAt;
        groupsLeft = 0x13;
        pedWorld = pedWorldAt;
        call.leave(a1, 0xffffffffu);
    }
    while (true)
    {
nextEntry:
        // type: v0 TheGame 0x19e2e0
        fieldAt<&PedAttractGroup::pointCount>(groupCursor) = 0;
        groupsLeft = groupsLeft - 0x1;
        fieldAt<&PedAttractGroup::spawnCount>(groupCursor + 0x1) = 0;
        call.leave(v0, groupCursor + 0x670);
        if (groupsLeft.full() == call.reg64(a1))
            break;
        if (call.checkpoint(32, kNextEntry)) return;
    }
    {
        const uint32_t attractPedsAt = pedWorld + 0x80d0u;
        // o_vt_10AttractPed;
        const uint32_t attractPedsEnd = attractPedsAt + 0x3600;
        pedCursor = attractPedsAt;
        attractPedVtable = sym::o_vt_10AttractPed.address;
        pedsLeft = 0x5f;
        call.leave(a1, attractPedsAt);
        call.leave(a2, 0xffffffffu);
        call.leave(a3, attractPedsEnd);
    }
    while (true)
    {
nextPed:
        as<AttractPed>(pedCursor)->vtable = attractPedVtable;
        pedsLeft = pedsLeft - 0x1;
        call.leave(v0, pedCursor + 0x90);
        if (pedsLeft.full() == call.reg64(a2))
            break;
        if (call.checkpoint(32, kNextPed)) return;
    }
    freeSlotAt = call.reg(a3) + 0x5f;
    // type: v1 PedWorldManager 0xb72f
    freePedIndex = 0x5f;
    while (true)
    {
nextPedSlot:
        element<&PedWorldManager::freeAttractPeds>(freeSlotAt) = freePedIndex;
        call.leave(v1, freeSlotAt - 0x1);
        freePedIndex = freePedIndex - 0x1;
        if (static_cast<int64_t>(freePedIndex.full()) < 0)
            break;
        if (call.checkpoint(32, kNextPedSlot)) return;
    }
    {
        fieldAt<&PedWorldManager::freeAttractPedCount>(call.reg(a1) + 0x3660) = 0;
        // o_vt_14CorpseStrategy;
        const uint32_t strategiesAt = self + 0x1aace0u;
        corpseStrategyVtable = sym::o_vt_14CorpseStrategy.address;
        strategyCursor = strategiesAt;
        strategiesLeft = 2;
        call.leave(a1, 0xffffffffu);
    }
    while (true)
    {
nextStrategy:
        // type: v1 BurnMan
        as<BurnMan>(strategyCursor)->strategy[0].vtable = corpseStrategyVtable;
        strategiesLeft = strategiesLeft - 0x1;
        call.leave(v1, strategyCursor + 0x50);
        if (strategiesLeft.full() == call.reg64(a1))
            break;
        if (call.checkpoint(32, kNextStrategy)) return;
    }
    {
        const uint32_t hudsAt = self + 0x1abe50u;
        call.leave64(v0, 0x1abe50ull);
        objectAt = hudsAt;
        object = objectAt;
        hudsLeft = 3;
        call.leave(s3, 0xffffffffu);
    }
    while (true)
    {
nextHud:
        call.move(a0, s0);
        hudsLeft = hudsLeft - 0x1;
        if (call.callGuest(8, kHudCtor, kAfterHud)) return;
    afterHud:
        objectAt = object + 0xa00;
        object = objectAt;
        if (hudsLeft.full() == call.reg64(s3))
            break;
        if (call.checkpoint(32, kNextHud)) return;
    }
    {
        const uint32_t debrisPiecesAt = self + 0x1b1e10u;
        call.leave64(v0, 0x1b1e10ull);
        objectAt = debrisPiecesAt;
        object = objectAt;
        bodiesLeft = 9;
        call.leave(s3, 0xffffffffu);
    }
    while (true)
    {
nextBody:
        call.leave(a0, object + 0x10);
        bodiesLeft = bodiesLeft - 0x1;
        if (call.callGuest(8, kRigidBodyCtor, kAfterDebrisBody)) return;
    afterDebrisBody:
        objectAt = object + 0x110;
        object = objectAt;
        if (bodiesLeft.full() == call.reg64(s3))
            break;
        if (call.checkpoint(32, kNextBody)) return;
    }
    {
        const uint32_t ambientSoundAt = self + 0x1b2a50u;
        if (call.callGuest(8, kAmbientSoundManagerCtor, kAfterAmbientSoundManager, {argIn(a0, ambientSoundAt)})) return;
    }
afterAmbientSoundManager:
    {
        const uint32_t phoneSound = self + 0x1b3950u;
        if (call.callGuest(8, kPhoneSoundCtor, kAfterPhoneSound, {argIn(a0, phoneSound)})) return;
    }
    goto afterPhoneSound;
    call.leave(a0, self + call.reg(a0));
afterPhoneSound:
    call.move(v0, s2);
    return finish();
}
TMB_RESUMES(0x1632c0, 0x1632f8u, 0x163324u, 0x163340u, 0x163380u, 0x1633a8u, 0x1633e8u, 0x163418u, 0x163424u, 0x163440u, 0x16344cu, 0x163464u, 0x163474u);
