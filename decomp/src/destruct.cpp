// TMB decompilation: destruct, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// CarUnlock::startUnlock()
TMB_ROUTINE(0x1256d0, "startUnlock__9CarUnlock", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xcu, 1);
    call.ret(1u);
}

// AddVehicleDestruct__13DestructiblesP9_hierhead
TMB_ROUTINE(0x1253e0, "AddVehicleDestruct__13DestructiblesP9_hierhead", leaf, v0)
{
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x18000u) + 0x3d54u);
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
        const int32_t value2 = call.read<int32_t>((call.arg(0) + 0x18000u) + 0x3d54u);
        call.write<int32_t>((call.arg(0) + 0x18000u) + 0x3d54u, static_cast<int32_t>(value2 + 0x1u));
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
    call.leave(a0, call.read<uint32_t>(call.arg(0)));
    if (call.reg64(a0) != 0)
        call.jumpGuest(kPlightDestroy);
}
TMB_RESUMES(0x1256e0, 0x1256f4u);

// void Destructible::VehicleTakeHit(_fvector *at, int, int, int, _fvector *from, _fvector *dir): the hit's at
// (from t1) copied to +0x20 and dir (t2) to +0x30, then Destructible::GenericTakeHit jumped to with t1 0.
TMB_ROUTINE(0x125430, "VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t1 = 9, t2 = 10
    };
    constexpr uint32_t kGenericTakeHit = 0x125028;
    uint32_t *f = call.ctx->fu;
    const uint32_t self = call.reg(a0), at = call.reg(t1), dir = call.reg(t2);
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
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a1);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 4, call.reg(s1));
        call.leave(a0, self + 0x10);
        call.write<uint32_t>(self + 0xc, 0);
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    call.leave(s1, call.reg64(s1) == 0);
    call.write<uint32_t>(call.reg(s0), 0);
    call.write<uint32_t>(call.reg(s0) + 0x20, call.reg(s1));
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
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kDebrisInit, kInited))
            return;
    }
    else if (call.from != kInited)
        return;
    call.leave(v0, 0x18000);
    const uint32_t counts = call.reg(s0) + 0x18000;
    call.leave(s0, counts);
    call.write<uint32_t>(counts + 0x3d58, 0);
    call.write<uint32_t>(counts + 0x3d54, 0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x121298, 0x1212acu);
TMB_WAITS(0x121298);

// void Destructibles::ResetDestructs(void): each of the destructibles (0x40 bytes each from this, their count at
// this + 0x1bd54) takes +8 back into +4; one with a node (+0x10) of type (low 6 bits of its first word) 0x1f or 6 has
// the node's byte +8 cleared. a0 the destructible, a2 the index, a3 this + 0x18000, t0 6, t1 0x1f.
TMB_ROUTINE(0x125470, "ResetDestructs__13Destructibles", calls, none)
{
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
        const int32_t count = call.read<int32_t>(base + 0x3d54);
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
            const uint32_t node = call.read<uint32_t>(self + 0x10);
            call.leave(a1, node);
            if (node != 0)
            {
                call.leave(v0, call.read<uint32_t>(self + 8));
                call.write<uint32_t>(self + 4, call.reg(v0));
                const uint32_t type = call.read<uint32_t>(node) & 0x3f;
                call.leave(v1, type);
                if (type == 0x1f || type == 6)
                    call.write<uint8_t>(node + 8, 0);
            }
        }
        if (part <= 1)
            call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x3d54));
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
