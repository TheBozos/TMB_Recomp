// TMB decompilation: ResourcePool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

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
