// TMB decompilation: junkyard, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// JunkyardAddToSkyList(_hierhead *)
TMB_ROUTINE(0x144098, "JunkyardAddToSkyList__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>((value & 0x3fu)) != 1)
    {
        const int32_t numSkyObjects = call.read<int32_t>(sym::NumSkyObjects);
        if (static_cast<int32_t>((value & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, value); // a0
            call.leave64(5, arg64_0); // a1
        }
        else
        {
            call.write<int32_t>(((numSkyObjects << 2) + sym::skyObjects.address), static_cast<int32_t>(call.arg(0)));
            call.write<int32_t>(sym::NumSkyObjects, static_cast<int32_t>(numSkyObjects + 0x1u));
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave64(5, arg64_0); // a1
        }
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x20u);
        const int32_t value3 = call.read<int32_t>(value2);
        const int32_t numSkyObjects = call.read<int32_t>(sym::NumSkyObjects);
        if (static_cast<int32_t>((value3 & 0x3fu)) != 0)
        {
            call.ret(numSkyObjects);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(4, value3); // a0
            call.leave(5, value2); // a1
        }
        else
        {
            call.write<int32_t>(((numSkyObjects << 2) + sym::skyObjects.address), static_cast<int32_t>(value2));
            call.write<int32_t>(sym::NumSkyObjects, static_cast<int32_t>(numSkyObjects + 0x1u));
            call.ret(numSkyObjects + 0x1u);

            // The registers the original leaves.
            call.leave(3, sym::skyObjects.address); // v1
            call.leave(4, ((numSkyObjects << 2) + sym::skyObjects.address)); // a0
            call.leave(5, value2); // a1
        }
    }
}

// JunkyardTunnelDoorTrigger(int)
TMB_ROUTINE(0x1446a8, "JunkyardTunnelDoorTrigger__Fi", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.write<int16_t>(sym::tunnelDoor + 0x1eu, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
    else
    {
        call.write<int16_t>(sym::tunnelDoor + 0x1cu, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x240000u); // v1
    }
}

// void JunkyardUpdate(void): the junkyard's car unlock updated (CarUnlock::update on s_junkCarUnlock, jumped to).
TMB_ROUTINE(0x144fb0, "JunkyardUpdate__Fv", calls, none)
{
    call.leave(4, sym::s_junkCarUnlock); // a0
    call.jumpGuest(0x125530);            // CarUnlock::update
}

// void junkyardUnlockCar(void): CarUnlock::startUnlock on s_junkCarUnlock, jumped to.
TMB_ROUTINE(0x144fc0, "junkyardUnlockCar__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kStartUnlock = 0x1256d0;
    call.leave(a0, sym::s_junkCarUnlock);
    call.jumpGuest(kStartUnlock);
}

// void junkyardCleanupOnShutdown(void): CarUnlock::cleanup on s_junkCarUnlock, jumped to.
TMB_ROUTINE(0x144fd0, "junkyardCleanupOnShutdown__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kCleanup = 0x1256e0;
    call.leave(a0, sym::s_junkCarUnlock);
    call.jumpGuest(kCleanup);
}

// void JunkyardInitAfter(void): the rain made (particlePrecipitationCreate(true)), rainfallTimer then 0.
TMB_ROUTINE(0x1442f8, "JunkyardInitAfter__Fv", calls, none)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kPrecipitationCreate = 0x1e8238, kCreated = 0x144308
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 1);
        if (call.callGuest(8, kPrecipitationCreate, kCreated))
            return;
    }
    else if (call.from != kCreated)
        return;
    call.close64(0x10, {{ra, 0}});
    call.write<uint32_t>(sym::rainfallTimer, 0);
}
TMB_RESUMES(0x1442f8, 0x144308u);
TMB_WAITS(0x1442f8);

// void JunkyardInitBefore(void): no sky objects (NumSkyObjects), the tunnel door's word +0x18 and halfwords +0x1c,
// +0x1e cleared, the game's words + 0x1aa940, + 0x1aa944, + 0x1aa948 cleared, then CarUnlock::init(s_junkCarUnlock,
// 0, the position at 0x4f8294 to 0x4f829c, 0) jumped to.
TMB_ROUTINE(0x1440e8, "JunkyardInitBefore__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kCarUnlockInit = 0x1254e8, kUnlockAt = 0x4f8294;
    uint32_t *f = call.ctx->fu;
    call.leave(v1, sym::tunnelDoor);
    call.leave(v0, 0x1a8000);
    const uint32_t state = call.read<uint32_t>(sym::game) + 0x1a8000;
    call.leave(a3, state);
    call.write<uint32_t>(sym::NumSkyObjects, 0);
    call.write<uint32_t>(sym::tunnelDoor + 0x18, 0);
    f[12] = call.read<uint32_t>(kUnlockAt);
    f[13] = call.read<uint32_t>(kUnlockAt + 4);
    call.leave(a0, sym::s_junkCarUnlock);
    f[14] = call.read<uint32_t>(kUnlockAt + 8);
    call.leave64(a1, 0);
    call.write<uint16_t>(sym::tunnelDoor + 0x1e, 0);
    call.leave64(a2, 0);
    call.write<uint32_t>(state + 0x2944, 0);
    call.write<uint16_t>(sym::tunnelDoor + 0x1c, 0);
    call.write<uint32_t>(state + 0x2948, 0);
    call.write<uint32_t>(state + 0x2940, 0);
    call.jumpGuest(kCarUnlockInit);
}

// void junkyardAddPointsAfterJetCrash(void): in the game's record at + 0x15ba50, each entry from the 34th (index 33)
// up to the count at +0x71a0 gets the halfword 0xb3 (from +0x340, 2 bytes each) and the byte 0x27 (from +0x3d0);
// then the game's halfword + 0x156b62 is 0x8f and its byte + 0x156b6e is 2. a0 the halfword, a1 the bytes, a2 the
// count, v1 the index.
TMB_ROUTINE(0x144f30, "junkyardAddPointsAfterJetCrash__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kLoop = 0x144f60, kNext = 0x144f7c, kEnd = 0x144f8c
    };
    // Where to start: the loop's head (0), its test (1), the end (2).
    int part;
    switch (call.from)
    {
    case 0:
    {
        call.leave(a1, call.read<uint32_t>(sym::game));
        const uint32_t record = call.reg(a1) + 0x15ba50;
        call.leave(v0, record);
        const int32_t count = call.read<int32_t>(record + 0x71a0);
        call.leave(a2, static_cast<uint32_t>(count));
        call.leave64(v1, 0);
        if (count <= 0)
        {
            part = 2;
            break;
        }
        call.leave(a0, record + 0x340);
        call.leave(t0, 0xb3);
        call.leave(a1, record + 0x3d0);
        call.leave(a3, 0x27);
        part = 0;
        break;
    }
    case kLoop: part = 0; break;
    case kNext: part = 1; break;
    case kEnd: part = 2; break;
    default: return;
    }
    while (part < 2)
    {
        if (part == 0)
        {
            const int32_t index = static_cast<int32_t>(call.reg(v1));
            call.leave(v0, index < 33);
            if (index >= 33)
            {
                call.write<uint16_t>(call.reg(a0), static_cast<uint16_t>(call.reg(t0)));
                call.leave(v0, call.reg(a1) + call.reg(v1));
                call.write<uint8_t>(call.reg(v0), static_cast<uint8_t>(call.reg(a3)));
            }
            call.leave(v1, call.reg(v1) + 1);
        }
        const bool more = static_cast<int32_t>(call.reg(v1)) < static_cast<int32_t>(call.reg(a2));
        call.leave(v0, more);
        call.leave(a0, call.reg(a0) + 2);
        if (!more)
        {
            call.leave(a1, call.read<uint32_t>(sym::game));
            break;
        }
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    call.leave(a0, 2);
    call.leave(v1, 0x8f);
    const uint32_t record = call.reg(a1) + 0x155290;
    call.leave(v0, record);
    call.write<uint16_t>(record + 0x18d2, 0x8f);
    call.write<uint8_t>(record + 0x18de, 2);
}
TMB_RESUMES(0x144f30, 0x144f60u, 0x144f7cu, 0x144f8cu);
