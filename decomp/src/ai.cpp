// TMB decompilation: ai, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Vehicle::aiLockingOnHuntCs()
TMB_ROUTINE(0x1040e0, "aiLockingOnHuntCs__7Vehicle", leaf, v0)
{
    call.ret(0u);
}

// Vehicle::aiGoingTooFast()
TMB_ROUTINE(0x1040d8, "aiGoingTooFast__7Vehicle", leaf, v0)
{
    call.ret(0u);
}

// aiInitTurnAndShoot__7Vehicleii
TMB_ROUTINE(0x101cf0, "aiInitTurnAndShoot__7Vehicleii", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2008u);
    const float value2 = call.read<float>(value + 0x1a0u);
    const bool isSet = ps2::equal(value2, ps2::value(0x0u));
    if (!isSet)
    {
        call.ret(0x1e0u);
        call.retFloat(value2);

        // The registers the original leaves.
        call.leave(7, value); // a3
        call.leaveF(0, value2);
        call.leaveFBits(1, 0u);
        call.leaveCondition(isSet);
    }
    else
    {
        const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x20a8u);
        if (static_cast<int32_t>(value3) == 480)
        {
            call.ret(0x1e0u);
            call.retFloat(value2);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(7, value); // a3
            call.leaveF(0, value2);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
        else
        {
            const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x2004u);
            call.write<int32_t>(value4 + 0x5ccu, 1);
            call.write<int32_t>(value4 + 0x5d0u, 0);
            call.write<int32_t>(value + 0x258u, 1);
            call.write<int32_t>(value4 + 0x444u, static_cast<int32_t>(call.arg(1)));
            call.write<int32_t>(value4 + 0x448u, static_cast<int32_t>(call.arg(2)));
            call.write<int32_t>(value4 + 0x458u, 0);
            call.write<int32_t>(value + 0x250u, 0);
            call.write<int32_t>(value + 0x254u, 0);
            call.ret(value4);
            call.retFloat(value2);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leave(7, value); // a3
            call.leaveF(0, value2);
            call.leaveFBits(1, 0u);
            call.leaveCondition(isSet);
        }
    }
}

// Vehicle::aiLoseBeads()
TMB_ROUTINE(0x1040e8, "aiLoseBeads__7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2004u);
    const int32_t value2 = call.read<int32_t>(value + 0x5b0u);
    call.write<int32_t>(value + 0x5a8u, 0);
    if (static_cast<int32_t>(value2) == 0)
    {
        call.ret(value2);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x2008u);
        call.write<int32_t>(value3 + 0x258u, 0);
        call.write<int32_t>(value + 0x5b0u, 0);
        call.ret(value3);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
}

// aiInWeaponRange__7Vehiclei
TMB_ROUTINE(0x1078d8, "aiInWeaponRange__7Vehiclei", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2004u);
    const int32_t value2 = call.read<int32_t>(value + 0x4b0u);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value2)) < 10;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const float value3 = call.read<float>(value + 0x20u);
        const float value4 = call.read<float>((value + (call.arg(1) << 2)) + 0x17cu);
        const bool isSet = ps2::less(value3, value4);
        if (!isSet)
        {
            call.ret(0u);
            call.retFloat(value4);

            // The registers the original leaves.
            call.leave(6, value); // a2
            call.leave(7, 0u); // a3
            call.leaveF(0, value4);
            call.leaveF(1, value3);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(1u);
            call.retFloat(value4);

            // The registers the original leaves.
            call.leave(6, value); // a2
            call.leave(7, 1u); // a3
            call.leaveF(0, value4);
            call.leaveF(1, value3);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        const int32_t game = call.read<int32_t>(sym::game);
        const int32_t value3 = call.read<int32_t>((game + 0x1b0000u) + 0x3db0u);
        if (static_cast<int32_t>(value3) == 4)
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, 4u); // a0
            call.leave(6, value); // a2
            call.leave(7, 1u); // a3
        }
        else
        {
            if (static_cast<int32_t>(value3) == 8)
            {
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value3); // v1
                call.leave(4, 4u); // a0
                call.leave(6, value); // a2
                call.leave(7, 1u); // a3
            }
            else
            {
                const float value4 = call.read<float>(value + 0x20u);
                const float value5 = call.read<float>((value + (call.arg(1) << 2)) + 0x17cu);
                const bool isSet = ps2::less(value4, value5);
                if (!isSet)
                {
                    call.ret(0u);
                    call.retFloat(value5);

                    // The registers the original leaves.
                    call.leave(3, value3); // v1
                    call.leave(4, 4u); // a0
                    call.leave(6, value); // a2
                    call.leave(7, 0u); // a3
                    call.leaveF(0, value5);
                    call.leaveF(1, value4);
                    call.leaveCondition(isSet);
                }
                else
                {
                    call.ret(1u);
                    call.retFloat(value5);

                    // The registers the original leaves.
                    call.leave(3, value3); // v1
                    call.leave(4, 4u); // a0
                    call.leave(6, value); // a2
                    call.leave(7, 1u); // a3
                    call.leaveF(0, value5);
                    call.leaveF(1, value4);
                    call.leaveCondition(isSet);
                }
            }
        }
    }
}

// int Vehicle::aiOkToHuntUsingLOS(void): whether this AI may hunt its target by line of sight: the target
// (this + 0x2008) has a driver (+0x294) and is a kind 5 there, or its own driver (this + 0x2004) has +0x604 set with
// +0x47c not 4; then the target's path node (its +0xb4 track's +0x20b4 indexes game + 0x1b3fe0; its +0xb8 nodes by
// +0x214, +8 the node's offset into it) must have flag bit 1 at +0x140, and this's count at +0x17d4 below 16.
TMB_ROUTINE(0x1035f0, "aiOkToHuntUsingLOS__7Vehicle", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    call.move(t1, a0);
    const uint32_t self = call.reg(t1);
    const uint32_t target = call.read<uint32_t>(self + 0x2008);
    call.leave(a3, target);
    call.leave(v0, call.read<uint32_t>(target + 0x294));
    uint32_t ok = 0;
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(target + 4));
        call.leave(v0, 5);
        if (call.reg(v1) == 5)
            ok = 1;
        else
        {
            const uint32_t driver = call.read<uint32_t>(self + 0x2004);
            call.leave(v1, driver);
            call.leave(v0, call.read<uint32_t>(driver + 0x604));
            if (call.reg64(v0) != 0)
            {
                call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(driver + 0x47c))) ^ 4);
                ok = call.reg64(v0) != 0;
            }
        }
    }
    call.leave(t0, ok);
    call.leave(a1, 0x1b0000);
    if (ok)
    {
        const uint32_t track = call.read<uint32_t>(target + 0xb4);
        const uint32_t node = call.read<uint32_t>(target + 0x214);
        call.leave(a2, node << 2);
        call.leave(a1, 0x1b3fe0);
        const uint32_t which = call.read<uint32_t>(track + 0x20b4);
        const uint32_t slot = call.read<uint32_t>(sym::game) + 0x1b3fe0 + (which << 2);
        call.leave(v1, slot);
        call.leave(a0, call.read<uint32_t>(target + 0xb8) + (node << 2));
        call.leave(a1, call.read<uint32_t>(slot));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8) + call.reg(a1));
        call.leave(v1, (call.read<uint8_t>(call.reg(v0) + 0x140) >> 1) & 1);
        if (call.reg64(v1) == 0)
            call.leave(t0, 0);
        else
        {
            const bool few = call.read<int32_t>(self + 0x17d4) < 16;
            call.leave(v0, few);
            if (!few)
                call.leave(t0, 0);
        }
    }
    call.move(v0, t0);
}

// aiGetWeapRangeInfo__7VehicleiPfT2T2T2
TMB_ROUTINE(0x105220, "aiGetWeapRangeInfo__7VehicleiPfT2T2T2", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const uint64_t arg64_2 = call.arg64(2);
    const uint64_t arg64_3 = call.arg64(3);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2004u);
    const float value2 = call.read<float>((value + (call.arg(1) << 2)) + 0x17cu);
    call.write<float>(call.arg(2), value2);
    const float value3 = call.read<float>((value + (call.arg(1) << 2)) + 0x208u);
    call.write<float>(call.arg(3), value3);
    const float value4 = call.read<float>((value + (call.arg(1) << 2)) + 0x64u);
    call.write<float>(call.arg(4), value4);
    const float value5 = call.read<float>((value + (call.arg(1) << 2)) + 0xf0u);
    call.write<float>(call.arg(5), value5);
    if (call.arg64(1) != 5)
    {
        call.ret(5u);
        call.retFloat(value5);

        // The registers the original leaves.
        call.leave(3, (value + (call.arg(1) << 2))); // v1
        call.leave(4, (value + (call.arg(1) << 2))); // a0
        call.leave(6, (value + (call.arg(1) << 2))); // a2
        call.leave(7, (value + (call.arg(1) << 2))); // a3
        call.leave64(10, arg64_2); // t2
        call.leave64(11, arg64_3); // t3
        call.leave64(12, arg64_0); // t4
        call.leaveF(0, value5);
        call.leaveF(1, value4);
    }
    else
    {
        const int32_t value6 = call.read<int32_t>(call.arg(0) + 0x224cu);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value6)) < 13;
        if (static_cast<int32_t>(value6) == 12)
        {
            call.write<uint32_t>(call.arg(2), 0x43c80000u);
            const float value7 = call.read<float>(0x4f71b0u);
            const float value8 = call.read<float>(0x4f71b4u);
            call.write<uint32_t>(call.arg(3), 0x42480000u);
            call.write<float>(call.arg(4), value7);
            call.write<float>(call.arg(5), value8);
            call.ret(static_cast<uint32_t>(isLess));
            call.retFloat(value8);

            // The registers the original leaves.
            call.leave(1, 0x42480000u); // at
            call.leave(3, (value + (call.arg(1) << 2))); // v1
            call.leave(4, value6); // a0
            call.leave(6, (value + (call.arg(1) << 2))); // a2
            call.leave(7, (value + (call.arg(1) << 2))); // a3
            call.leave64(10, arg64_2); // t2
            call.leave64(11, arg64_3); // t3
            call.leave64(12, arg64_0); // t4
            call.leaveF(0, value8);
            call.leaveFBits(1, 0x42480000u);
            call.leaveF(2, value7);
        }
        else
        {
            if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
            {
                if (static_cast<int32_t>(value6) == 13)
                {
                    call.write<uint32_t>(call.arg(2), 0x43960000u);
                    const float value7 = call.read<float>(0x4f71b8u);
                    call.write<uint32_t>(call.arg(3), 0x42480000u);
                    const float value8 = call.read<float>(0x4f71bcu);
                    call.write<float>(call.arg(4), value7);
                    call.write<float>(call.arg(5), value8);
                    call.ret(0xdu);
                    call.retFloat(value8);

                    // The registers the original leaves.
                    call.leave(1, 0x42480000u); // at
                    call.leave(3, (value + (call.arg(1) << 2))); // v1
                    call.leave(4, value6); // a0
                    call.leave(6, (value + (call.arg(1) << 2))); // a2
                    call.leave(7, (value + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, value8);
                    call.leaveFBits(1, 0x42480000u);
                    call.leaveF(2, value7);
                }
                else
                {
                    call.ret(0xdu);
                    call.retFloat(value5);

                    // The registers the original leaves.
                    call.leave(3, (value + (call.arg(1) << 2))); // v1
                    call.leave(4, value6); // a0
                    call.leave(6, (value + (call.arg(1) << 2))); // a2
                    call.leave(7, (value + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, value5);
                    call.leaveF(1, value4);
                }
            }
            else
            {
                if (static_cast<int32_t>(value6) == 11)
                {
                    call.write<uint32_t>(call.arg(2), 0x442f0000u);
                    const float value7 = call.read<float>(0x4f71a8u);
                    const float value8 = call.read<float>(0x4f71acu);
                    call.write<uint32_t>(call.arg(3), 0x42c80000u);
                    call.write<float>(call.arg(4), value7);
                    call.write<float>(call.arg(5), value8);
                    call.ret(0xbu);
                    call.retFloat(value8);

                    // The registers the original leaves.
                    call.leave(1, 0x42c80000u); // at
                    call.leave(3, (value + (call.arg(1) << 2))); // v1
                    call.leave(4, value6); // a0
                    call.leave(6, (value + (call.arg(1) << 2))); // a2
                    call.leave(7, (value + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, value8);
                    call.leaveFBits(1, 0x42c80000u);
                    call.leaveF(2, value7);
                }
                else
                {
                    call.ret(0xbu);
                    call.retFloat(value5);

                    // The registers the original leaves.
                    call.leave(3, (value + (call.arg(1) << 2))); // v1
                    call.leave(4, value6); // a0
                    call.leave(6, (value + (call.arg(1) << 2))); // a2
                    call.leave(7, (value + (call.arg(1) << 2))); // a3
                    call.leave64(10, arg64_2); // t2
                    call.leave64(11, arg64_3); // t3
                    call.leave64(12, arg64_0); // t4
                    call.leaveF(0, value5);
                    call.leaveF(1, value4);
                }
            }
        }
    }
}
// ---- Drafts for decomp/src/ai.cpp (from decomp/src/lifted/ai.cpp) ---------------------------------------------------
// Field names: this + 0x2008 is the vehicle's Driver (driverSmoothlyTurn__6Driverf, driverSetDrivingMode__6Driver...
// and driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle take it as `this`); this + 0x2004 is called `ai` here (the
// AI's own record: its weapon choice +0x47c, attack state +0x414, the time in that state +0x488...).

// void Vehicle::aiGetBestPointToBeDrivingNow(void): empty.
TMB_ROUTINE(0x1082c0, "aiGetBestPointToBeDrivingNow__7Vehicle", leaf, none)
{
}
TMB_WAITS(0x1082c0);

// void Vehicle::aiSetAttackState(_attackState state): a new state goes to ai + 0x414 and restarts the time in it
// (ai + 0x488); the same state again changes nothing.
TMB_ROUTINE(0x1068e8, "aiSetAttackState__7Vehicle12_attackState", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const uint32_t ai = call.read<uint32_t>(call.reg(a0) + 0x2004);
    call.leave(v1, ai);
    call.leave(v0, call.read<uint32_t>(ai + 0x414));
    if (call.reg64(v0) == call.reg64(a1))
        return;
    call.write<uint32_t>(ai + 0x414, call.reg(a1));
    call.write<uint32_t>(ai + 0x488, 0);
}
TMB_WAITS(0x1068e8);

namespace
{
    // aiGoodWeaponToPick / aiGoodRearWeaponToPick: whether weapon w is worth picking: its share (a float at ai + share
    // + 4w) is not 0 and the weapon's count (ai + count + 4w) over the total (ai + total) is still under that share.
    void aiGoodToPick(const Call &call, uint32_t share, uint32_t total, uint32_t count)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5
        };
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const uint32_t ai = call.read<uint32_t>(call.reg(a0) + 0x2004);
        call.leave(v1, ai);
        call.leave(a1, call.reg(a1) << 2);
        f[0] = 0;
        const uint32_t slot = ai + call.reg(a1);
        call.leave(v0, slot);
        f[2] = call.read<uint32_t>(slot + share);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
        uint32_t good = 0;
        if (!bozo::fcond(ctx))
        {
            f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(ai + total));
            f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(slot + count));
            f[0] = bozo::fdiv(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            if (bozo::fcond(ctx))
                good = 1;
        }
        call.leave(a0, good);
        call.leave(v0, good);
    }
}

// int Vehicle::aiGoodWeaponToPick(int w): aiGoodToPick over the forward weapons (share +0x320, total +0x4b8, count
// +0x4bc).
TMB_ROUTINE(0x101400, "aiGoodWeaponToPick__7Vehiclei", leaf, v0)
{
    aiGoodToPick(call, 0x320, 0x4b8, 0x4bc);
}
TMB_WAITS(0x101400);

// int Vehicle::aiGoodRearWeaponToPick(int w): aiGoodToPick over the rear weapons (share +0x3ac, total +0x548, count
// +0x54c).
TMB_ROUTINE(0x101450, "aiGoodRearWeaponToPick__7Vehiclei", leaf, v0)
{
    aiGoodToPick(call, 0x3ac, 0x548, 0x54c);
}
TMB_WAITS(0x101450);

// void Vehicle::aiDelayAfterTogglingToWeapon(void): once the time in the state (ai + 0x488) is past the delay (ai +
// 0x584; a quarter of it unless the game's count at game + 0x1b3dcc is above 1), aiSetAttackState(4) (jumped to).
TMB_ROUTINE(0x105860, "aiDelayAfterTogglingToWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kSetAttackState = 0x1068e8;
    call.move(t0, a0);
    const uint32_t self = call.reg(t0);
    const uint32_t game = call.read<uint32_t>(sym::game) + 0x1b0000;
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a3, ai);
    const int32_t count = call.read<int32_t>(game + 0x3dcc);
    call.leave(a1, static_cast<uint32_t>(count));
    const int32_t full = call.read<int32_t>(ai + 0x584);
    call.leave(a0, 1 < count);
    call.leave(a2, call.read<uint32_t>(ai + 0x488));
    call.leave(v1, static_cast<uint32_t>(full >> 2));
    const int32_t delay = 1 < count ? full : full >> 2;
    call.leave(v0, delay < static_cast<int32_t>(call.reg(a2)));
    call.move(a0, t0);
    if (call.reg64(v0) == 0)
        return;
    call.leave(a1, 4);
    call.jumpGuest(kSetAttackState);
}
TMB_WAITS(0x105860);

// int Vehicle::aiOkToUseWeaponForRearFiring(int w): through the jump table at 0x4e48d0 (weapons 1 to 7): weapon 1
// when ai + 0x610 says so, weapons 2, 3, 4, 6 and 7 always, 5 and any other never.
TMB_ROUTINE(0x1056d0, "aiOkToUseWeaponForRearFiring__7Vehiclei", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kTable = 0x4e48d0, kYes = 0x105700, kAsk = 0x105708, kNo = 0x105710
    };
    const uint32_t self = call.reg(a0);
    call.move(a2, a0);
    const uint32_t index = call.reg(a1) - 1;
    call.leave(v1, index);
    uint32_t ok = 0;
    if (call.reg64(v1) < 7)
    {
        call.leave(v0, kTable);
        call.leave(v1, kTable + (index << 2));
        const uint32_t target = call.read<uint32_t>(call.reg(v1));
        call.leave(a0, target);
        switch (target)
        {
        case kYes:
            ok = 1;
            break;
        case kAsk:
        {
            const uint32_t ai = call.read<uint32_t>(self + 0x2004);
            call.leave(v0, ai);
            ok = call.read<uint32_t>(ai + 0x610);
            break;
        }
        case kNo:
            break;
        default:
            call.leave(a1, 0);
            call.jumpGuest(target);
            return;
        }
    }
    call.leave(a1, ok);
    call.leave(v0, ok);
}
TMB_WAITS(0x1056d0);

// void Vehicle::aiGetFleeSpot(int zone): gamePickCruiseZone(game, this, zone); then the driver's +0x210 is the
// signed byte at +0x1d of its point (+0x20c) in its table of 32-byte points (*(driver + 0xb8)).
TMB_ROUTINE(0x107888, "aiGetFleeSpot__7Vehiclei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kPickCruiseZone = 0x131db8, kPicked = 0x1078a8;
    if (call.from != kPicked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(a2, a1);
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a1, s0);
        if (call.callGuest(8, kPickCruiseZone, kPicked))
            return;
    }
    const uint32_t self = call.reg(s0);
    const uint32_t driver = call.read<uint32_t>(self + 0x2008);
    call.leave(a1, driver);
    const uint32_t points = call.read<uint32_t>(driver + 0xb8);
    call.leave(v0, call.read<uint32_t>(driver + 0x20c) << 5);
    call.leave(v1, call.read<uint32_t>(points) + call.reg(v0));
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(call.reg(v1) + 0x1d))));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.write<uint32_t>(driver + 0x210, call.reg(a0));
}
TMB_RESUMES(0x107888, 0x1078a8u);
TMB_WAITS(0x107888);

// int Vehicle::aiUsingNonLOSWeapon(void): whether the weapon in use needs no line of sight: weapon 5 (ai + 0x47c)
// with the special weapon 12 (+0x224c), in game mode 4 or 8 (game + 0x1b3db0), unless the distance (ai + 0x20) is
// over ai + 0x18.
TMB_ROUTINE(0x1057f8, "aiUsingNonLOSWeapon__7Vehicle", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t self = call.reg(a0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a1, ai);
    call.leave(v1, 5);
    call.leave(v0, call.read<uint32_t>(ai + 0x47c));
    call.leave(a2, 0);
    if (call.reg64(v0) == 5)
    {
        call.leave(v1, call.read<uint32_t>(self + 0x224c));
        const bool special = call.reg64(v1) == 12;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (special)
        {
            call.leave(a0, 4);
            call.leave(v0, call.reg(v0) + 0x1b0000);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
            call.leave(a2, 1);
            bool check = call.reg64(v1) == 4;
            if (!check)
            {
                call.leave(v0, 8);
                check = call.reg64(v1) == 8;
            }
            if (check)
            {
                f[1] = call.read<uint32_t>(ai + 0x20);
                f[0] = call.read<uint32_t>(ai + 0x18);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
                if (bozo::fcond(ctx))
                    call.leave(a2, 0);
            }
        }
    }
    call.move(v0, a2);
}
TMB_WAITS(0x1057f8);

// int Vehicle::aiNeedToSlowDown(float distance, float *stopping): the distance to slow from the speed (+0x2c4) to
// the driver's (+0x1a8): (v - t) / (+0x328 * +0x564 * 0.95 at 0x4f70f0) * (v + t) / 2, stored at `stopping`; whether
// distance - 3 is under it.
TMB_ROUTINE(0x102dc0, "aiNeedToSlowDown__7VehiclefPf", leaf, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kMargin = 0x4f70f0, kHalf = 0x3f000000, kThree = 0x40400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t self = call.reg(a0);
    f[0] = call.read<uint32_t>(self + 0x564);
    call.leave(v1, 0);
    f[2] = call.read<uint32_t>(self + 0x328);
    const uint32_t driver = call.read<uint32_t>(self + 0x2008);
    call.leave(v0, driver);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = call.read<uint32_t>(self + 0x2c4);
    f[4] = call.read<uint32_t>(driver + 0x1a8);
    f[6] = call.read<uint32_t>(kMargin);
    f[0] = bozo::fsub(ctx, f[1], f[4]);
    f[5] = kHalf;
    f[2] = bozo::fmul(ctx, f[2], f[6]);
    call.leave(at, kThree);
    f[3] = kThree;
    f[1] = bozo::fadd(ctx, f[1], f[4]);
    f[12] = bozo::fsub(ctx, f[12], f[3]);
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[5]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    call.write<uint32_t>(call.reg(a1), f[0]);
    if (bozo::fcond(ctx))
        call.leave(v1, 1);
    call.move(v0, v1);
}
TMB_WAITS(0x102dc0);

// void Vehicle::aiPickWeapon(void): far away (ai + 0x20 not under 1300, at 0x4f71c0) the best homing weapon; else by
// the driver's mode (+4): 3 the rear weapon; 4 with ai + 0x618 clear, game + 0x1b3d84 over 0.15 (0x4f71c4) and game
// + 0x1b3ff0 at least 31 the best homing weapon; otherwise the forward weapon. Each one jumped to.
TMB_ROUTINE(0x105330, "aiPickWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kRear = 0x1054d8, kHoming = 0x105648, kForward = 0x1053c0, kFar = 0x4f71c0, kShare = 0x4f71c4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t self = call.reg(a0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a2, ai);
    f[1] = call.read<uint32_t>(kFar);
    f[0] = call.read<uint32_t>(ai + 0x20);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v1, 3);
    if (!bozo::fcond(ctx))
    {
        call.jumpGuest(kHoming);
        return;
    }
    const uint32_t driver = call.read<uint32_t>(self + 0x2008);
    call.leave(a1, call.read<uint32_t>(driver + 4));
    call.leave(v0, 4);
    if (call.reg64(a1) == 3)
    {
        call.jumpGuest(kRear);
        return;
    }
    if (call.reg64(a1) != 4)
    {
        call.jumpGuest(kForward);
        return;
    }
    call.leave(v0, call.read<uint32_t>(ai + 0x618));
    call.leave(v1, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) != 0)
    {
        call.jumpGuest(kForward);
        return;
    }
    call.leave(v0, 0x1b0000);
    f[1] = call.read<uint32_t>(kShare);
    call.leave(v1, call.reg(v1) + 0x1b0000);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x3d84);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.jumpGuest(kForward);
        return;
    }
    call.leave(v0, call.read<int32_t>(call.reg(v1) + 0x3ff0) < 31);
    call.jumpGuest(call.reg64(v0) != 0 ? kForward : kHoming);
}
TMB_WAITS(0x105330);

// void Vehicle::aiGetInWeaponRange(void): in range of the weapon in hand (+0x2140, aiInWeaponRange) the attack state
// becomes 5; else, after 300 in the state (ai + 0x488) with ai + 0x594 set, 1. Both jumped to.
TMB_ROUTINE(0x1058b0, "aiGetInWeaponRange__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInWeaponRange = 0x1078d8, kSetAttackState = 0x1068e8, kChecked = 0x1058c8
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto setState = [&](uint32_t state) {
        call.move(a0, s0);
        finish();
        call.leave(a1, state);
        call.jumpGuest(kSetAttackState);
    };
    if (call.from != kChecked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2140));
        if (call.callGuest(8, kInWeaponRange, kChecked))
            return;
    }
    if (call.reg64(v0) != 0)
        return setState(5);
    const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
    call.leave(v1, ai);
    call.leave(v0, call.read<int32_t>(ai + 0x488) < 301);
    if (call.reg64(v0) != 0)
        return finish();
    call.leave(v0, call.read<uint32_t>(ai + 0x594));
    if (call.reg64(v0) == 0)
        return finish();
    setState(1);
}
TMB_RESUMES(0x1058b0, 0x1058c8u);
TMB_WAITS(0x1058b0);

// void Vehicle::aiStartTurnToNewCruisePoint(void): the driver's +0x250 set and +0x254 cleared; when its +0x258 was set
// it is cleared and the driver takes a new point in front of the vehicle. ai + 0x428 cleared; with game + 0x1ae650
// set the driver's mode becomes 4. Then ai + 0x438 and ai + 0x4c cleared.
TMB_ROUTINE(0x1071a8, "aiStartTurnToNewCruisePoint__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kNewPoint = 0x127e38, kSetDrivingMode = 0x128520, kPointPicked = 0x1071e0, kModeSet = 0x10720c
    };
    const uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 1);
        call.move(s0, a0);
        const uint32_t driver = call.read<uint32_t>(call.reg(s0) + 0x2008);
        call.leave(a1, driver);
        call.leave(v1, call.read<uint32_t>(driver + 0x258));
        call.write<uint32_t>(driver + 0x250, 1);
        call.write<uint32_t>(driver + 0x254, 0);
        if (call.reg64(v1) != 0)
        {
            call.move(a0, a1);
            call.write<uint32_t>(driver + 0x258, 0);
            call.move(a1, s0);
            if (call.callGuest(8, kNewPoint, kPointPicked))
                return;
        }
    }
    const uint32_t self = call.reg(s0);
    bool reload = from == kModeSet;
    if (from != kModeSet)
    {
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(v1, 0x1a8000);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a1, ai);
        call.leave(v0, game + 0x1a8000);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
        call.write<uint32_t>(ai + 0x428, 0);
        if (call.reg64(a0) != 0)
        {
            call.leave(a0, call.read<uint32_t>(self + 0x2008));
            call.leave(a1, 4);
            if (call.callGuest(8, kSetDrivingMode, kModeSet))
                return;
            reload = true;
        }
    }
    if (reload)
        call.leave(a1, call.read<uint32_t>(self + 0x2004));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.write<uint32_t>(call.reg(a1) + 0x438, 0);
    call.write<uint32_t>(call.reg(a1) + 0x4c, 0);
}
TMB_RESUMES(0x1071a8, 0x1071e0u, 0x10720cu);
TMB_WAITS(0x1071a8);

// void Vehicle::aiPickBestHomingWeapon(void): ai + 0x47c becomes weapon 1 for a vehicle of kind 0x80 (+0x20a8), else 2
// when ai + 0x32c is 0, else 3; aiSetAttackState(2); then that weapon's ammunition (+0x22c4 + 4w) is at least 1.
TMB_ROUTINE(0x105648, "aiPickBestHomingWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetAttackState = 0x1068e8, kStateSet = 0x10569c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kStateSet)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t kind = call.read<uint32_t>(self + 0x20a8);
        call.leave(v0, kind);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v1, ai);
        if (kind == 0x80)
            call.leave(v0, 1);
        else
        {
            f[1] = 0;
            f[0] = call.read<uint32_t>(ai + 0x32c);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            call.leave(v0, bozo::fcond(ctx) ? 2 : 3);
        }
        call.write<uint32_t>(ai + 0x47c, call.reg(v0));
        call.move(a0, s0);
        call.leave(a1, 2);
        if (call.callGuest(8, kSetAttackState, kStateSet))
            return;
    }
    const uint32_t self = call.reg(s0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(v1, ai);
    call.leave(v0, call.read<uint32_t>(ai + 0x47c) << 2);
    call.leave(a0, self + 0x22c4 + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(a0), 1);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x105648, 0x10569cu);
TMB_WAITS(0x105648);

// void Vehicle::aiGetLineOfSight(void): out of the chosen weapon's range (ai + 0x17c + 4w over the distance ai +
// 0x20) the attack state becomes 1; in range it becomes 6 when ai + 0x4b0 is under 10 or the weapon needs no line of
// sight (aiUsingNonLOSWeapon). Both jumped to.
TMB_ROUTINE(0x105928, "aiGetLineOfSight__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUsingNonLOSWeapon = 0x1057f8, kSetAttackState = 0x1068e8, kChecked = 0x105978
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto setState = [&](uint32_t state) {
        finish();
        call.leave(a1, state);
        call.jumpGuest(kSetAttackState);
    };
    if (call.from != kChecked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
        call.leave(v1, ai);
        const uint32_t weapon = call.read<uint32_t>(ai + 0x47c);
        f[1] = call.read<uint32_t>(ai + 0x20);
        call.leave(v0, ai + (weapon << 2));
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x17c);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
        {
            call.move(a0, s0);
            return setState(1);
        }
        call.leave(v0, call.read<int32_t>(ai + 0x4b0) < 10);
        if (call.reg64(v0) != 0)
        {
            call.move(a0, s0);
            return setState(6);
        }
        if (call.callGuest(8, kUsingNonLOSWeapon, kChecked))
            return;
    }
    const bool nonLos = call.reg64(v0) != 0;
    call.move(a0, s0);
    if (!nonLos)
        return finish();
    setState(6);
}
TMB_RESUMES(0x105928, 0x105978u);
TMB_WAITS(0x105928);

// void Vehicle::aiPerformSnipe(void): past 600 in the snipe (ai + 0x438) a new cruise point; before, the time counts
// on by the frame's (+0x20c8) and the driver turns smoothly toward the heading (+0x2018's +0x68) plus the angle at ai
// + 0x24 (bounded by boundFAngle); the pad's +0x58c set, +0x58b and +0x588 cleared.
TMB_ROUTINE(0x103a48, "aiPerformSnipe__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kStartTurn = 0x1071a8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420, kTurned = 0x103a74,
        kBounded = 0x103aa0, kSteered = 0x103aac
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    if (from == kTurned)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a1, ai);
        call.leave(a2, call.read<uint32_t>(ai + 0x438));
        call.leave(v0, static_cast<int32_t>(call.reg(a2)) < 601);
        if (call.reg64(v0) == 0)
        {
            if (call.callGuest(8, kStartTurn, kTurned))
                return;
            return finish();
        }
        call.leave(v1, call.read<uint32_t>(self + 0x2018));
        call.leave(a0, call.sp());
        f[0] = call.read<uint32_t>(ai + 0x24);
        f[1] = call.read<uint32_t>(call.reg(v1) + 0x68);
        call.leave(v0, call.read<uint32_t>(self + 0x20c8));
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.leave(v0, call.reg(a2) + call.reg(v0));
        call.write<uint32_t>(ai + 0x438, call.reg(v0));
        call.write<uint32_t>(call.sp(), f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    if (from == kBounded)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        f[12] = call.read<uint32_t>(call.sp());
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
    }
    const uint32_t self = call.reg(s0);
    call.leave(v0, 1);
    call.write<uint8_t>(self + 0x58b, 0);
    call.write<uint8_t>(self + 0x58c, 1);
    call.write<uint8_t>(self + 0x588, 0);
    finish();
}
TMB_RESUMES(0x103a48, 0x103a74u, 0x103aa0u, 0x103aacu);
TMB_WAITS(0x103a48);

// void Vehicle::aiInitWeapons(void): the totals ai + 0x548 and ai + 0x4b8 set to 1; for weapons 1 to 8 the count (ai
// + 0x4bc + 4w) cleared and the ammunition (+0x22c4 + 4w) set to 10 times the share (ai + 0x320 + 4w), truncated; for
// weapon 5 the special weapon (+0x224c) is mathfRand(11, 13). s0 the ammunition slot, s1 the weapon, s2 this, s3 5;
// f20 10.
TMB_ROUTINE(0x101348, "aiInitWeapons__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kLoop = 0x101390, kRolled = 0x1013c4, kTen = 0x41200000, kF20 = 0x50
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    bool rolled = false;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.leave(s3, 5);
        call.move(s2, a0);
        call.leave(s1, 1);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.leave(s0, call.reg(s2) + 0x22c8);
        call.leave(at, kTen);
        f[20] = kTen;
        const uint32_t ai = call.read<uint32_t>(call.reg(s2) + 0x2004);
        call.leave(a2, ai);
        call.write<uint32_t>(ai + 0x548, 1);
        call.write<uint32_t>(ai + 0x4b8, 1);
        call.leave(v0, call.reg(s1) << 2);
        break;
    }
    case kLoop:
        break;
    case kRolled:
        rolled = true;
        break;
    default:
        return;
    }
    for (;;)
    {
        if (!rolled)
        {
            call.leave(a0, 11);
            const uint32_t slot = call.reg(a2) + call.reg(v0);
            call.leave(v1, slot);
            call.leave(a1, 13);
            f[0] = call.read<uint32_t>(slot + 0x320);
            call.leave(v0, slot);
            call.write<uint32_t>(slot + 0x4bc, 0);
            f[0] = bozo::fmul(ctx, f[0], f[20]);
            f[1] = bozo::ps2f::toInt(f[0]);
            call.write<uint32_t>(call.reg(s0), f[1]);
            const bool special = call.reg64(s1) == call.reg64(s3);
            call.leave(s0, call.reg(s0) + 4);
            if (special)
            {
                if (call.callGuest(8, kRand, kRolled))
                    return;
                rolled = true;
            }
        }
        if (rolled)
        {
            call.write<uint32_t>(call.reg(s2) + 0x224c, call.reg(v0));
            call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x2004));
            rolled = false;
        }
        call.leave(s1, call.reg(s1) + 1);
        const bool more = static_cast<int32_t>(call.reg(s1)) < 9;
        call.leave(v0, more);
        if (!more)
            break;
        call.leave(v0, call.reg(s1) << 2);
        if (call.checkpoint(32, kLoop))
            return;
    }
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x101348, 0x101390u, 0x1013c4u);

// void Vehicle::aiCheckForBeadOnHuntCs(void): unless ai + 0x5b0, ai + 0x5a8 or +0x1a54 is set, or the distance (ai +
// 0x20) is not under twice ai + 0x18: ai + 0x5a8 becomes 1 when the driver has no target (+0x294), else the line of
// sight's result (hdLosTest from +0x1d0 to the driver's +0x164, the result on the stack) and, when that is clear, 1
// if the slope there is drivable (tireIsDrivableSlope, sp + 0x10); ai + 0x42c is then 600.
TMB_ROUTINE(0x107448, "aiCheckForBeadOnHuntCs__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kLosTest = 0x1d02b8, kDrivableSlope = 0x18b6b8, kLosTested = 0x1074bc, kSlopeChecked = 0x1074d8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s0, 0x40}}); };
    bool mark = false; // ai + 0x5a8 set to 1
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s0, 0x40}, {ra, 0x50}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v1, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x5b0));
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(ai + 0x5a8));
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(self + 0x1a54));
        if (call.reg64(v0) != 0)
            return finish();
        f[0] = call.read<uint32_t>(ai + 0x18);
        f[1] = call.read<uint32_t>(ai + 0x20);
        f[0] = bozo::fadd(ctx, f[0], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            return finish();
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(a0, driver);
        call.leave(v0, call.read<uint32_t>(driver + 0x294));
        call.leave(a2, call.sp());
        if (call.reg64(v0) == 0)
            mark = true;
        else
        {
            call.leave(a1, call.read<uint32_t>(driver + 0x164));
            call.leave(a0, self + 0x1d0);
            call.leave(a3, 0);
            if (call.callGuest(8, kLosTest, kLosTested))
                return;
            from = kLosTested;
        }
    }
    if (from == kLosTested)
    {
        const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
        call.leave(v1, ai);
        call.leave(v0, call.reg64(v0) != 0);
        call.write<uint32_t>(ai + 0x5a8, call.reg(v0));
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s0);
            call.leave(a1, call.sp() + 0x10);
            if (call.callGuest(8, kDrivableSlope, kSlopeChecked))
                return;
            from = kSlopeChecked;
        }
    }
    if (from == kSlopeChecked)
    {
        mark = call.reg64(v0) != 0;
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    }
    if (mark)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(v1) + 0x5a8, 1);
    }
    call.leave(v0, 0x258);
    call.write<uint32_t>(call.reg(v1) + 0x42c, 0x258);
    finish();
}
TMB_RESUMES(0x107448, 0x1074bcu, 0x1074d8u);
TMB_WAITS(0x107448);

// void Vehicle::aiPerform(void): what the AI does this frame, each jumped to: a sniping driver (+0x25c) snipes; with
// ai + 0x5cc set the driver's +0x168 takes its +0x164 and the AI turns and shoots; with ai + 0x5b0 set it goes for a
// bead on the hunt; in driver modes 2 to 4 (+4) it ambushes. Otherwise the driver takes a new point in front of the
// vehicle, aiInitTurnAndShoot(0x78, 1), and ai + 0x5d0 is set.
TMB_ROUTINE(0x103110, "aiPerform__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPerformSnipe = 0x103a48, kTurnAndShoot = 0x101d48, kPerformBeadOnHuntCs = 0x103308, kPerformAmbush = 0x103968,
        kNewPoint = 0x127e38, kInitTurnAndShoot = 0x101cf0, kPointPicked = 0x1031b0, kTurnStarted = 0x1031c0
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto jump = [&](uint32_t to) {
        finish();
        call.jumpGuest(to);
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(v1, driver);
        call.leave(v0, call.read<uint32_t>(driver + 0x25c));
        if (call.reg64(v0) != 0)
            return jump(kPerformSnipe);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a0, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x5cc));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(driver + 0x164));
            call.move(a0, s0);
            finish();
            call.write<uint32_t>(driver + 0x168, call.reg(v0));
            call.jumpGuest(kTurnAndShoot);
            return;
        }
        call.leave(v0, call.read<uint32_t>(ai + 0x5b0));
        if (call.reg64(v0) != 0)
        {
            call.move(a0, s0);
            return jump(kPerformBeadOnHuntCs);
        }
        call.leave(v0, call.read<uint32_t>(driver + 4) - 2);
        call.leave(v0, call.reg64(v0) < 3);
        call.move(a1, s0);
        if (call.reg64(v0) != 0)
        {
            call.move(a0, s0);
            return jump(kPerformAmbush);
        }
        call.move(a0, v1);
        if (call.callGuest(8, kNewPoint, kPointPicked))
            return;
    }
    if (call.from != kTurnStarted)
    {
        call.move(a0, s0);
        call.leave(a1, 0x78);
        call.leave(a2, 1);
        if (call.callGuest(8, kInitTurnAndShoot, kTurnStarted))
            return;
    }
    const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
    call.leave(v1, ai);
    call.leave(v0, 1);
    finish();
    call.write<uint32_t>(ai + 0x5d0, 1);
}
TMB_RESUMES(0x103110, 0x1031b0u, 0x1031c0u);
TMB_WAITS(0x103110);

// void Vehicle::aiUpdateControlPadForTwoStageAttack(void): the driver turns smoothly toward an angle on the stack
// (sp + 0x10): the heading (+0x2018's +0x68) plus the angle at ai + 0x24, moved 10 degrees (0x4f70e0, 0x4f70e4)
// toward 0 while the distance (ai + 0x20) is under 30, plus 10 degrees (0x4f70e8) times x of the driver's point
// (+0xb4's +0x1e0) through the vehicle's matrix (+0xd0, mathfMulVec into sp); bounded by boundFAngle. Then
// aiDriveToAttackRange.
TMB_ROUTINE(0x102b98, "aiUpdateControlPadForTwoStageAttack__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420, kDriveToAttackRange = 0x102c68,
        kRotated = 0x102c20, kBounded = 0x102c40, kSteered = 0x102c4c, kDriven = 0x102c54,
        kAway = 0x4f70e0, kBack = 0x4f70e4, kSlew = 0x4f70e8, kThirty = 0x41f00000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
        call.leave(at, kThirty);
        f[2] = kThirty;
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v1, ai);
        call.leave(v0, call.read<uint32_t>(self + 0x2018));
        f[4] = call.read<uint32_t>(ai + 0x24);
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[1] = call.read<uint32_t>(ai + 0x20);
        f[3] = bozo::fadd(ctx, f[0], f[4]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
        call.write<uint32_t>(call.sp() + 0x10, f[3]);
        if (bozo::fcond(ctx))
        {
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
            if (bozo::fcond(ctx))
            {
                f[0] = call.read<uint32_t>(kAway);
                f[0] = bozo::fsub(ctx, f[3], f[0]);
            }
            else
            {
                f[0] = call.read<uint32_t>(kBack);
                f[0] = bozo::fadd(ctx, f[3], f[0]);
            }
            call.write<uint32_t>(call.sp() + 0x10, f[0]);
        }
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(v0, driver);
        call.leave(a0, self + 0xd0);
        call.leave(a2, call.sp());
        call.leave(a1, call.read<uint32_t>(driver + 0xb4) + 0x1e0);
        if (call.callGuest(8, kMulVec, kRotated))
            return;
        from = kRotated;
    }
    if (from == kRotated)
    {
        f[1] = call.read<uint32_t>(call.sp());
        call.leave(a0, call.sp() + 0x10);
        f[2] = call.read<uint32_t>(kSlew);
        f[0] = call.read<uint32_t>(call.sp() + 0x10);
        f[1] = bozo::fmul(ctx, f[1], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x10, f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    if (from == kBounded)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        f[12] = call.read<uint32_t>(call.sp() + 0x10);
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
        from = kSteered;
    }
    if (from == kSteered)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kDriveToAttackRange, kDriven))
            return;
    }
    call.close64(0x40, {{ra, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x102b98, 0x102c20u, 0x102c40u, 0x102c4cu, 0x102c54u);

// void Vehicle::aiTurn(void): unless aiTurnCorner did the turn: the driver's turn flags (+0x250, +0x254, +0x258) set
// for a straight run (sniping, +0x25c, with its points +0x204 and +0x20c the same) or else for a turn (ai + 0x5c4
// cleared too); then the count at the driver's +0x218 goes on while its +0x214 differs from the byte at +0x1d of its
// point +0x200 (32-byte points at *(driver + 0xb8)), else restarts at 0; at 4 the driver takes a new point in front
// of the vehicle and the count restarts.
TMB_ROUTINE(0x1018c0, "aiTurn__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTurnCorner = 0x101990, kNewPoint = 0x127e38, kCornered = 0x1018d4, kPointPicked = 0x101974
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kTurnCorner, kCornered))
            return;
    }
    if (call.from != kPointPicked)
    {
        if (call.reg64(v0) != 0)
            return finish();
        const uint32_t self = call.reg(s0);
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(a2, driver);
        call.leave(v0, call.read<uint32_t>(driver + 0x25c));
        call.move(a3, a2);
        bool straight = false;
        if (call.reg64(v0) != 0)
        {
            call.leave(v1, call.read<uint32_t>(driver + 0x204));
            straight = call.reg64(v1) == static_cast<uint64_t>(call.read<int32_t>(driver + 0x20c));
        }
        call.leave(v0, 1);
        if (straight)
        {
            call.write<uint32_t>(driver + 0x250, 0);
            call.write<uint32_t>(driver + 0x258, 1);
            call.write<uint32_t>(driver + 0x254, 0);
        }
        else
        {
            const uint32_t ai = call.read<uint32_t>(self + 0x2004);
            call.leave(v1, ai);
            call.write<uint32_t>(driver + 0x254, 1);
            call.write<uint32_t>(driver + 0x250, 0);
            call.write<uint32_t>(driver + 0x258, 0);
            call.write<uint32_t>(ai + 0x5c4, 0);
        }
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        call.leave(v0, call.read<uint32_t>(driver + 0x200) << 5);
        call.leave(v1, call.read<uint32_t>(call.reg(a0)) + call.reg(v0));
        call.leave(a1, call.read<uint32_t>(driver + 0x214));
        call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(call.reg(v1) + 0x1d))));
        if (call.reg64(a1) != call.reg64(a0))
        {
            call.leave(v0, call.read<uint32_t>(driver + 0x218) + 1);
            call.write<uint32_t>(driver + 0x218, call.reg(v0));
        }
        else
            call.write<uint32_t>(driver + 0x218, 0);
        call.leave(v0, call.read<int32_t>(driver + 0x218) < 4);
        if (call.reg64(v0) != 0)
            return finish();
        call.move(a0, a2);
        call.move(a1, s0);
        if (call.callGuest(8, kNewPoint, kPointPicked))
            return;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.write<uint32_t>(call.reg(v0) + 0x218, 0);
    finish();
}
TMB_RESUMES(0x1018c0, 0x1018d4u, 0x101974u);
TMB_WAITS(0x1018c0);

// void Vehicle::aiToggleToWeapon(void): toggles the weapon in hand (+0x2140) toward the one chosen (ai + 0x47c): none
// chosen, attack state 1; on it, attack state 3 (for weapon 1 on a vehicle of kind 0xc0 (+0x20a8) without +0x243c,
// the pad's +0x593 set to 1 and the toggle delay ai + 0x484 240 first). Else, while the toggle delay runs it counts down
// by the frame's (+0x20c8) to 0; when it is out, a pad toggle is pressed (+0x591 when the weapon in hand is 1 to 3
// above the one chosen or 5 and more below it, else +0x592) and the delay restarts at ai + 0x474 (240 for weapon 1
// with +0x243c set).
TMB_ROUTINE(0x105718, "aiToggleToWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kSetAttackState = 0x1068e8;
    const uint32_t self = call.reg(a0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a1, ai);
    const uint32_t wanted = call.read<uint32_t>(ai + 0x47c);
    call.leave(v0, wanted);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 1);
        call.jumpGuest(kSetAttackState);
        return;
    }
    const uint32_t current = call.read<uint32_t>(self + 0x2140);
    call.leave(a2, current);
    if (call.reg64(a2) == call.reg64(v0))
    {
        const bool first = call.reg64(a2) == 1;
        call.leave(v0, 0xc0);
        if (first)
        {
            call.leave(v1, call.read<uint32_t>(self + 0x20a8));
            if (call.reg64(v1) == 0xc0)
            {
                call.leave(v0, call.read<uint32_t>(self + 0x243c));
                const bool set = call.reg64(v0) != 0;
                call.leave(v0, 0xf0);
                if (!set)
                {
                    call.write<uint8_t>(self + 0x593, static_cast<uint8_t>(call.reg(a2)));
                    call.write<uint32_t>(ai + 0x484, 0xf0);
                }
            }
        }
        call.leave(a1, 3);
        call.jumpGuest(kSetAttackState);
        return;
    }
    call.leave(v1, call.read<uint32_t>(ai + 0x484));
    const bool waiting = call.reg64(v1) != 0;
    call.leave(v0, current - wanted);
    if (waiting)
    {
        call.leave(v0, call.reg(v1) - call.read<uint32_t>(self + 0x20c8));
        call.write<uint32_t>(ai + 0x484, call.reg(v0));
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            call.write<uint32_t>(ai + 0x484, 0);
        return;
    }
    uint32_t toggle;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < -4);
        toggle = call.reg64(v0) == 0 ? 0x592 : 0x591;
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
        toggle = call.reg64(v0) != 0 ? 0x591 : 0x592;
    }
    call.leave(v0, 1);
    call.write<uint8_t>(self + toggle, 1);
    call.leave(v0, call.read<uint32_t>(self + 0x243c));
    const bool set = call.reg64(v0) != 0;
    call.leave(v0, 1);
    if (set && call.reg64(a2) == 1)
        call.leave(v0, 0xf0);
    else
        call.leave(v0, call.read<uint32_t>(ai + 0x474));
    call.write<uint32_t>(ai + 0x484, call.reg(v0));
}
TMB_WAITS(0x105718);

// void Vehicle::aiUpdateBaitMode(void): a new cruise point (jumped to) before 10 in bait mode (+0x20dc), or once the
// driver's +0x228 is past 420 (1260 in game mode 4) and the target is far (ai + 0x20 over 1000), off to a side (|ai +
// 0x24| over 0x4f721c or |ai + 0x28| over 0x4f7220), or at least 2 attractor groups away from the player
// (attractGetNumGroupsFromPlayer over the driver's +0xb8, +0x214, +0x164).
TMB_ROUTINE(0x106908, "aiUpdateBaitMode__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kStartTurn = 0x1071a8, kNumGroups = 0x109ae8, kCounted = 0x1069d0,
        kFar = 0x447a0000, kYaw = 0x4f721c, kPitch = 0x4f7220
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto startTurn = [&] {
        finish();
        call.jumpGuest(kStartTurn);
    };
    if (call.from != kCounted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<int32_t>(self + 0x20dc) < 10);
        if (call.reg64(v0) != 0)
            return startTurn();
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(v0, 0x1b0000);
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(a3, driver);
        call.leave(v1, 0x1a4);
        call.leave(a0, call.reg(a0) + 0x1b0000);
        call.leave(a2, 0x4ec);
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3db0));
        call.leave(a1, call.read<uint32_t>(driver + 0x228));
        call.leave64(v0, call.reg64(v0) ^ 4);
        if (call.reg64(v0) == 0)
            call.move(v1, a2);
        call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a1)));
        if (call.reg64(v1) == 0)
            return finish();
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v0, ai);
        call.leave(at, kFar);
        f[1] = kFar;
        f[0] = call.read<uint32_t>(ai + 0x20);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.move(a0, s0);
        if (bozo::fcond(ctx))
            return startTurn();
        f[0] = call.read<uint32_t>(ai + 0x24) & 0x7fffffffu;
        f[1] = call.read<uint32_t>(kYaw);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            return startTurn();
        f[0] = call.read<uint32_t>(ai + 0x28) & 0x7fffffffu;
        f[1] = call.read<uint32_t>(kPitch);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            return startTurn();
        call.leave(a2, call.read<uint32_t>(driver + 0x164));
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        call.leave(a1, call.read<uint32_t>(driver + 0x214));
        if (call.callGuest(8, kNumGroups, kCounted))
            return;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    if (call.reg64(v0) != 0)
        return finish();
    call.move(a0, s0);
    startTurn();
}
TMB_RESUMES(0x106908, 0x1069d0u);
TMB_WAITS(0x106908);

// void Vehicle::aiUpdateFrozenInput(void): the pad flags saved and cleared (vehicleSaveAndClearPadFlags); the AI's
// timer (ai + 0x57c) counts on by the frame's (+0x20c8). While +0x486 is set: past ai + 0x580 the pad's +0x586 is
// pressed and the timer restarts at mathfRand(0, ai + 0x580 / 2); with +0x586 pressed, +0x486 is cleared, the vehicle
// jumps (vehicleInitJump(3)), +0x448 and +0x44c go up by 13 and +0x2214 down by 20. With +0x486 clear and +0x586 not
// pressed, +0x486 is set.
TMB_ROUTINE(0x1017e8, "aiUpdateFrozenInput__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSaveAndClearPadFlags = 0x1af010, kRand = 0x1dc248, kInitJump = 0x1abd80,
        kCleared = 0x1017fc, kRolled = 0x101848, kJumped = 0x101870
    };
    enum class At
    {
        cleared, rolled, check, idle, jumped
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    At at = call.from == kRolled ? At::rolled : call.from == kJumped ? At::jumped : At::cleared;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kSaveAndClearPadFlags, kCleared))
            return;
    }
    const uint32_t self = call.reg(s0);
    if (at == At::cleared)
    {
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a1, ai);
        call.leave(v0, call.read<uint32_t>(self + 0x20c8));
        call.leave(v1, call.read<uint32_t>(ai + 0x57c) + call.reg(v0));
        call.write<uint32_t>(ai + 0x57c, call.reg(v1));
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(self + 0x486))));
        call.leave(a0, call.read<uint8_t>(self + 0x486));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(self + 0x586))));
            at = At::idle;
        }
        else
        {
            const bool due = call.read<int32_t>(ai + 0x580) < static_cast<int32_t>(call.reg(v1));
            call.leave(v0, 1);
            at = At::check;
            if (due)
            {
                call.leave(a0, 0);
                call.write<uint8_t>(self + 0x586, 1);
                const uint32_t period = call.read<uint32_t>(ai + 0x580);
                call.leave(v0, period >> 31);
                call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(period + call.reg(v0)) >> 1));
                if (call.callGuest(8, kRand, kRolled))
                    return;
                at = At::rolled;
            }
        }
    }
    if (at == At::rolled)
    {
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v1, ai);
        call.write<uint32_t>(ai + 0x57c, call.reg(v0));
        call.leave(a0, call.read<uint8_t>(self + 0x486));
        at = At::check;
    }
    if (at == At::check)
    {
        const bool frozen = call.reg64(a0) != 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(self + 0x586))));
        if (!frozen)
            at = At::idle;
        else
        {
            const bool pressed = call.reg64(v0) != 0;
            call.move(a0, s0);
            if (!pressed)
                return finish();
            call.write<uint8_t>(self + 0x486, 0);
            call.leave(a1, 3);
            if (call.callGuest(8, kInitJump, kJumped))
                return;
            at = At::jumped;
        }
    }
    if (at == At::jumped)
    {
        call.leave(v0, call.read<uint32_t>(self + 0x448));
        call.leave(v1, call.read<uint32_t>(self + 0x44c));
        call.leave(a0, call.read<uint32_t>(self + 0x2214));
        call.leave(v0, call.reg(v0) + 13);
        call.leave(v1, call.reg(v1) + 13);
        call.write<uint32_t>(self + 0x448, call.reg(v0));
        call.leave(a0, call.reg(a0) - 20);
        call.write<uint32_t>(self + 0x44c, call.reg(v1));
        call.write<uint32_t>(self + 0x2214, call.reg(a0));
        return finish();
    }
    // At::idle: +0x586 in v0.
    if (call.reg64(v0) != 0)
        return finish();
    call.leave(v0, 1);
    call.write<uint8_t>(self + 0x486, 1);
    finish();
}
TMB_RESUMES(0x1017e8, 0x1017fcu, 0x101848u, 0x101870u);
TMB_WAITS(0x1017e8);

// void Vehicle::aiPerformAmbush(void): with game + 0x1ae650 clear, ai + 0x598 set, or (+0x20bc clear and +0x208c
// under 300) a new cruise zone (gamePickCruiseZone(game, this, 0)) and a new cruise point; else the ambush time (ai +
// 0x438) counts on by the frame's (+0x20c8) and the driver turns smoothly toward the heading (+0x2018's +0x68) plus
// the angle at ai + 0x24 (bounded by boundFAngle); the pad's +0x58c set, +0x58b and +0x588 cleared.
TMB_ROUTINE(0x103968, "aiPerformAmbush__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPickCruiseZone = 0x131db8, kStartTurn = 0x1071a8, kBoundFAngle = 0x1bffc8, kSmoothlyTurn = 0x128420,
        kZonePicked = 0x1039dc, kTurnStarted = 0x1039e4, kBounded = 0x103a18, kSteered = 0x103a24,
        kNear = 0x43960000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    uint32_t from = call.from;
    if (from == kTurnStarted)
        return finish();
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(v0, call.read<uint32_t>(sym::game));
        call.leave(v1, 0x1a8000);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.reg(v0) + 0x1a8000);
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
        bool repick = true;
        if (call.reg64(a0) != 0)
        {
            const uint32_t ai = call.read<uint32_t>(self + 0x2004);
            call.leave(a1, ai);
            call.leave(v0, call.read<uint32_t>(ai + 0x598));
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, call.read<uint32_t>(self + 0x20bc));
                if (call.reg64(v0) != 0)
                    repick = false;
                else
                {
                    f[1] = call.read<uint32_t>(self + 0x208c);
                    call.leave(at, kNear);
                    f[0] = kNear;
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
                    call.leave(a0, call.read<uint32_t>(sym::game));
                    repick = bozo::fcond(ctx);
                }
            }
        }
        if (repick)
        {
            call.leave(a0, call.read<uint32_t>(sym::game));
            call.move(a1, s0);
            call.leave(a2, 0);
            if (call.callGuest(8, kPickCruiseZone, kZonePicked))
                return;
            from = kZonePicked;
        }
        else
        {
            const uint32_t ai = call.reg(a1);
            call.leave(v1, call.read<uint32_t>(self + 0x2018));
            call.leave(a0, call.sp());
            f[0] = call.read<uint32_t>(ai + 0x24);
            f[1] = call.read<uint32_t>(call.reg(v1) + 0x68);
            call.leave(v0, call.read<uint32_t>(ai + 0x438));
            call.leave(v1, call.read<uint32_t>(self + 0x20c8));
            f[0] = bozo::fadd(ctx, f[0], f[1]);
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.write<uint32_t>(ai + 0x438, call.reg(v0));
            call.write<uint32_t>(call.sp(), f[0]);
            if (call.callGuest(8, kBoundFAngle, kBounded))
                return;
            from = kBounded;
        }
    }
    if (from == kZonePicked)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kStartTurn, kTurnStarted))
            return;
        return finish();
    }
    if (from == kBounded)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        f[12] = call.read<uint32_t>(call.sp());
        if (call.callGuest(8, kSmoothlyTurn, kSteered))
            return;
    }
    const uint32_t self = call.reg(s0);
    call.leave(v0, 1);
    call.write<uint8_t>(self + 0x58b, 0);
    call.write<uint8_t>(self + 0x58c, 1);
    call.write<uint8_t>(self + 0x588, 0);
    finish();
}
TMB_RESUMES(0x103968, 0x1039dcu, 0x1039e4u, 0x103a18u, 0x103a24u);
TMB_WAITS(0x103968);

// ---- Drafts (set x): ai --------------------------------------------------------------------------------------------

// bool Vehicle::aiIsGoodWeaponChoice(int weapon): no with the AI's weapon weight (ai + 0x320 + weapon * 4) at 0.
// Else the weapon's ranges (aiGetWeapRangeInfo(this, weapon, &min, &max, &yaw, &pitch) into the frame): yes with the
// target's distance (ai + 0x20) strictly inside (min, max) and |ai + 0x24| under yaw and |ai + 0x2c| under pitch; no
// when outside the distances; otherwise, for a weapon fit for rear firing (aiOkToUseWeaponForRearFiring), yes when
// |ai + 0x24| is over pi (0x4f71a4) less yaw.
TMB_ROUTINE(0x105118, "aiIsGoodWeaponChoice__7Vehiclei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWeapRangeInfo = 0x105220, kOkForRearFiring = 0x1056d0,
        kGotRanges = 0x10516c, kRearChecked = 0x1051d4,
        kPi = 0x4f71a4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.move(v0, s2);
        call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        f[1] = 0;
        call.move(s1, a1);
        call.move(s0, a0);
        call.leave(v1, call.reg(s1) << 2);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
        call.leave(v0, call.reg(v0) + call.reg(v1));
        f[0] = call.read<uint32_t>(call.reg(v0) + 0x320);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        call.leave(s2, 0);
        if (bozo::fcond(ctx))
            return finish();
        call.move(a2, sp);
        call.leave64(a3, call.reg64(sp) | 0x4);
        call.leave64(t0, call.reg64(sp) | 0x8);
        call.leave64(t1, call.reg64(sp) | 0xc);
        if (call.callGuest(8, kGetWeapRangeInfo, kGotRanges))
            return;
        from = kGotRanges;
    }
    const uint32_t frame = call.sp();
    if (from == kGotRanges)
    {
        const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
        call.leave(v0, ai);
        f[0] = call.read<uint32_t>(frame);
        f[1] = call.read<uint32_t>(ai + 0x20);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        f[0] = call.read<uint32_t>(frame + 0x4);
        if (!bozo::fcond(ctx))
            return finish();
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[1] = call.read<uint32_t>(frame + 0x8);
        if (!bozo::fcond(ctx))
            return finish();
        f[0] = call.read<uint32_t>(ai + 0x24) & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[1] = call.read<uint32_t>(frame + 0xc);
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(ai + 0x2c) & 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            if (bozo::fcond(ctx))
            {
                call.leave(s2, 1);
                return finish();
            }
        }
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kOkForRearFiring, kRearChecked))
            return;
    }
    // kRearChecked
    const bool ok = call.reg64(v0) != 0;
    f[2] = call.read<uint32_t>(frame + 0x8);
    if (!ok)
        return finish();
    const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
    call.leave(v0, ai);
    f[1] = call.read<uint32_t>(ai + 0x24);
    f[0] = call.read<uint32_t>(kPi);
    f[1] &= 0x7fffffffu;
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
        call.leave(s2, 1);
    finish();
}
TMB_RESUMES(0x105118, 0x10516cu, 0x1051d4u);
TMB_WAITS(0x105118);

// void Vehicle::aiPerformTStop(void): a T-stop. With ai + 0x604 set, the T-stop not at stage 4 (ai + 0x47c), the
// driver's +0x270 and ai + 0x60c set: the driver just turns toward ai + 0x40. Else, under 0.1 of speed (+0x2c4,
// 0x4f710c) the stop time (ai + 0x438) counts on by the frame's (+0x20c8), the pad's +0x58c and +0x47a set, +0x588
// and +0x58b cleared, ai + 0x5e8 cleared; at speed with ai + 0x5e8 set the pad's +0x58c, +0x47a, +0x47c set, +0x588
// and +0x58b cleared; else when speed^2 / (+0x328 * +0x564 * 0.75) / 2 exceeds the driver's +0x4c: +0x47c, +0x58c,
// +0x47a set, ai + 0x5e8 = 1 and ai + 0x438 cleared (turning toward ai + 0x40); otherwise +0x588 set and the driver
// turns toward its own +0x48. driverSmoothlyTurn(driver, angle), jumped to.
TMB_ROUTINE(0x1031e0, "aiPerformTStop__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kSmoothlyTurn = 0x128420, kSlow = 0x4f710c, kThreeQuarters = 0x3f400000, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    call.move(a1, a0);
    const uint32_t self = call.reg(a1);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a0, ai);
    call.leave(v0, call.read<uint32_t>(ai + 0x604));
    call.move(a2, a0);
    bool turnOnly = false;
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(ai + 0x47c));
        call.leave(v0, 4);
        if (call.reg64(v1) != call.reg64(v0))
        {
            call.leave(v0, call.read<uint32_t>(self + 0x2008));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x270));
            if (call.reg64(v1) != 0)
            {
                call.leave(v0, call.read<uint32_t>(ai + 0x60c));
                turnOnly = call.reg64(v0) != 0;
            }
        }
    }
    if (turnOnly)
        f[12] = call.read<uint32_t>(ai + 0x40);
    else
    {
        f[4] = call.read<uint32_t>(self + 0x2c4);
        f[0] = call.read<uint32_t>(kSlow);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, call.read<uint32_t>(ai + 0x438));
            call.leave(a0, 1);
            call.leave(v1, call.read<uint32_t>(self + 0x20c8));
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.write<uint32_t>(ai + 0x438, call.reg(v0));
            call.write<uint8_t>(self + 0x58c, 1);
            call.write<uint8_t>(self + 0x47a, 1);
            call.write<uint8_t>(self + 0x588, 0);
            call.write<uint8_t>(self + 0x58b, 0);
            call.write<uint32_t>(ai + 0x5e8, 0);
            f[12] = call.read<uint32_t>(ai + 0x40);
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(ai + 0x5e8));
            const bool stopping = call.reg64(v0) != 0;
            call.leave(v0, 1);
            if (stopping)
            {
                call.write<uint8_t>(self + 0x588, 0);
                call.write<uint8_t>(self + 0x58c, 1);
                call.write<uint8_t>(self + 0x47a, 1);
                call.write<uint8_t>(self + 0x47c, 1);
                call.write<uint8_t>(self + 0x58b, 0);
                f[12] = call.read<uint32_t>(ai + 0x40);
            }
            else
            {
                f[1] = call.read<uint32_t>(self + 0x564);
                f[0] = call.read<uint32_t>(self + 0x328);
                call.leave(at, kThreeQuarters);
                f[2] = kThreeQuarters;
                f[0] = bozo::fmul(ctx, f[0], f[1]);
                call.leave(at, kHalf);
                f[3] = kHalf;
                const uint32_t driver = call.read<uint32_t>(self + 0x2008);
                call.leave(v1, driver);
                f[0] = bozo::fmul(ctx, f[0], f[2]);
                f[1] = call.read<uint32_t>(driver + 0x4c);
                f[0] = bozo::fdiv(ctx, f[4], f[0]);
                f[0] = bozo::fmul(ctx, f[0], f[4]);
                f[0] = bozo::fmul(ctx, f[0], f[3]);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
                if (bozo::fcond(ctx))
                {
                    call.leave(v1, 1);
                    call.write<uint8_t>(self + 0x47c, 1);
                    call.write<uint8_t>(self + 0x58c, 1);
                    call.write<uint8_t>(self + 0x47a, 1);
                    call.write<uint32_t>(ai + 0x5e8, 1);
                    f[12] = call.read<uint32_t>(ai + 0x40);
                    call.write<uint32_t>(ai + 0x438, 0);
                }
                else
                {
                    call.write<uint8_t>(self + 0x588, 1);
                    f[12] = call.read<uint32_t>(driver + 0x48);
                }
            }
        }
    }
    call.leave(a0, call.read<uint32_t>(self + 0x2008));
    call.jumpGuest(kSmoothlyTurn);
}
TMB_WAITS(0x1031e0);

// void Vehicle::aiSetToStartPoint(bool keepZone): the driver's start point (+0x20c): for a vehicle of kind 0x220
// (+0x20a8) none (0, the vehicle disabled); in game mode 3 (game + 0x1b3db0), or without `keepZone`, or with no cruise
// zone (ai + 0x41c = -1), the attractor set's start point (attractGetStartPoint over the driver's +0xb8); else the
// closest point of the zone's group to the car (+0x1d0). The point checked free (gameCheckStartPoint(game, &point,
// false)), kept at +0x2100, the driver put there (driverInitToPoint); the car's position (+0x1d0) and rotation matrix
// (+0xd0) from the cs (+0x2018: its +0x10 and its angles at +0x60); ai + 0x420 = 600.
TMB_ROUTINE(0x100268, "aiSetToStartPoint__7Vehicleb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDisable = 0x1a3bf8, kClosestPointInGroup = 0x108f90, kGetStartPoint = 0x109430, kCheckStartPoint = 0x1342a0,
        kInitToPoint = 0x125f38, kCopyVector = 0x1daf88, kRotMatrixRPH = 0x1db230,
        kDisabled = 0x10029c, kGotClosest = 0x1002e8, kGotStart = 0x100300, kChecked = 0x100318,
        kPlaced = 0x10032c, kCopied = 0x10033c, kRotated = 0x10034c
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.leave(v0, 0x220);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(self + 0x20a8));
        call.move(a2, a1);
        if (call.reg64(v1) == call.reg64(v0))
        {
            call.leave(v0, call.read<uint32_t>(self + 0x2008));
            call.leave(s1, self + 0x1d0);
            call.write<uint32_t>(call.reg(v0) + 0x20c, 0);
            if (call.callGuest(8, kDisable, kDisabled))
                return;
            from = kDisabled;
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(sym::game));
            call.leave(a0, 0x1b0000);
            call.leave(a1, 3);
            call.leave(v0, call.reg(v0) + call.reg(a0));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
            bool closest = false;
            if (call.reg64(v1) != call.reg64(a1))
            {
                const bool keepZone = call.reg64(a2) != 0;
                call.leave(v1, -1);
                if (keepZone)
                {
                    call.leave(v0, call.read<uint32_t>(self + 0x2004));
                    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x41c));
                    closest = call.reg64(a2) != call.reg64(v1);
                    call.leave(s1, self + 0x1d0);
                }
            }
            if (closest)
            {
                call.leave(v0, call.read<uint32_t>(self + 0x2008));
                call.move(a1, s1);
                call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xb8));
                if (call.callGuest(8, kClosestPointInGroup, kGotClosest))
                    return;
                from = kGotClosest;
            }
            else
            {
                call.leave(v0, call.read<uint32_t>(self + 0x2008));
                call.leave(s1, self + 0x1d0);
                call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0xb8));
                if (call.callGuest(8, kGetStartPoint, kGotStart))
                    return;
                from = kGotStart;
            }
        }
    }
    const uint32_t self = call.reg(s0);
    if (from == kDisabled || from == kGotClosest || from == kGotStart)
    {
        call.leave(a1, call.read<uint32_t>(self + 0x2008));
        if (from != kDisabled)
            call.write<uint32_t>(call.reg(a1) + 0x20c, call.reg(v0));
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a1, call.reg(a1) + 0x20c);
        call.leave(a2, 0);
        if (call.callGuest(8, kCheckStartPoint, kChecked))
            return;
        from = kChecked;
    }
    if (from == kChecked)
    {
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(a0, driver);
        call.leave(v0, call.read<uint32_t>(driver + 0x20c));
        call.write<uint32_t>(self + 0x2100, call.reg(v0));
        call.leave(a1, call.read<uint32_t>(driver + 0x20c));
        if (call.callGuest(8, kInitToPoint, kPlaced))
            return;
        from = kPlaced;
    }
    if (from == kPlaced)
    {
        call.leave(a1, call.read<uint32_t>(self + 0x2018));
        call.move(a0, s1);
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        from = kCopied;
    }
    if (from == kCopied)
    {
        call.leave(a1, call.read<uint32_t>(self + 0x2018));
        call.leave(a0, self + 0xd0);
        call.leave(a1, call.reg(a1) + 0x60);
        if (call.callGuest(8, kRotMatrixRPH, kRotated))
            return;
    }
    call.leave(v1, call.read<uint32_t>(self + 0x2004));
    call.leave(v0, 600);
    call.write<uint32_t>(call.reg(v1) + 0x420, call.reg(v0));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x100268, 0x10029cu, 0x1002e8u, 0x100300u, 0x100318u, 0x10032cu, 0x10033cu, 0x10034cu);
TMB_WAITS(0x100268);

// void Vehicle::aiPickForwardWeapon(void): from a random weapon (mathfRand(0, 9); past 8 it wraps to 1) up to 9 tries
// for one the AI weighs (ai + 0x320 + w * 4 not 0) and aiGoodWeaponToPick accepts: it becomes the AI's weapon (ai +
// 0x47c), ai + 0x480 cleared. Found: attack state 2 (aiSetAttackState); for weapon 5 the vehicle's +0x224c =
// mathfRand(11, 13); a weapon without ammunition (+0x22c4 + w * 4 not above 0) gets 1.
TMB_ROUTINE(0x1053c0, "aiPickForwardWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kGoodWeaponToPick = 0x101400, kSetAttackState = 0x1068e8,
        kFirst = 0x1053f0, kLoop = 0x105400, kAsked = 0x105438, kStateSet = 0x105474, kRolled = 0x105494
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        call.leave(a1, 9);
        call.move(s1, a0);
        call.leave(a0, 0);
        call.leave(s2, 0);
        call.leave(s3, 0);
        if (call.callGuest(8, kRand, kFirst))
            return;
        from = kFirst;
    }
    const uint32_t self = call.reg(s1);
    if (from == kFirst)
    {
        call.leave(a0, call.read<uint32_t>(self + 0x2004));
        call.move(s0, v0);
        call.write<uint32_t>(call.reg(a0) + 0x480, 0);
    }
    while (from == kFirst || from == kLoop || from == kAsked)
    {
        if (from == kLoop)
            call.leave(a0, call.read<uint32_t>(self + 0x2004));
        if (from != kAsked)
        {
            call.leave(v0, 1);
            call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < 9);
            if (call.reg64(v1) == 0)
                call.move(s0, v0);
            f[1] = 0;
            call.leave(v0, call.reg(s0) << 2);
            call.leave(v0, call.reg(a0) + call.reg(v0));
            f[0] = call.read<uint32_t>(call.reg(v0) + 0x320);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            call.move(a0, s1);
            if (!bozo::fcond(ctx))
            {
                call.move(a1, s0);
                if (call.callGuest(8, kGoodWeaponToPick, kAsked))
                    return;
                from = kAsked;
            }
        }
        if (from == kAsked && call.reg64(v0) != 0)
        {
            call.leave(a0, call.read<uint32_t>(self + 0x2004));
            call.leave(s3, 1);
            call.write<uint32_t>(call.reg(a0) + 0x47c, call.reg(s0));
        }
        const bool found = call.reg64(s3) != 0;
        call.leave(s2, call.reg(s2) + 1);
        if (found)
            break;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 9);
        const bool more = call.reg64(v0) != 0;
        call.leave(s0, call.reg(s0) + 1);
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from != kStateSet && from != kRolled)
    {
        call.move(a0, s1);
        call.leave(a1, 2);
        if (call.callGuest(8, kSetAttackState, kStateSet))
            return;
        from = kStateSet;
    }
    if (from == kStateSet)
    {
        call.leave(a0, call.read<uint32_t>(self + 0x2004));
        call.leave(v1, 5);
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x47c));
        const bool five = call.reg64(v0) == call.reg64(v1);
        call.leave(a0, self + 0x22c4);
        if (five)
        {
            call.leave(a0, 11);
            call.leave(a1, 13);
            if (call.callGuest(8, kRand, kRolled))
                return;
            from = kRolled;
        }
    }
    if (from == kRolled)
    {
        call.write<uint32_t>(self + 0x224c, call.reg(v0));
        call.leave(a0, call.read<uint32_t>(self + 0x2004));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x47c));
        call.leave(a0, self + 0x22c4);
    }
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(a0), 1);
    }
    finish();
}
TMB_RESUMES(0x1053c0, 0x1053f0u, 0x105400u, 0x105438u, 0x105474u, 0x105494u);
TMB_WAITS(0x1053c0);

// bool Vehicle::aiNeedThisPickup(_cs *pickup): the pickup's weapon type (pickupGetPickupsWeaponType(game + 0x19be40,
// pickup)). Type 5: wanted at random (mathfRand(0, 1)) when the vehicle's +0x22d8 is clear. Otherwise outside game
// mode 0 (game + 0x1a8000 + 0x6650) a 1-in-3 chance (mathfRand(0, 3) == 1) wants it anyway; then a pickup of model 313
// (the cs's first word & ~0x3ffff == 0x4e400000) is wanted under 50 of health (+0x3f4); a weapon (type >= 0) is
// wanted when the AI weighs it (ai + 0x320 + type * 4) over 0.2, or over 0.09 and mathfRand(0, 1) says so.
TMB_ROUTINE(0x103f88, "aiNeedThisPickup__7VehicleP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kWeaponType = 0x156498, kRand = 0x1dc248,
        kTyped = 0x103fc0, kCoinFlipped = 0x103fdc, kModeRolled = 0x104014, kWeaponRolled = 0x1040a8,
        kFifty = 0x42480000, kHigh = 0x4f715c, kLow = 0x4f7160
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto yes = [&] {
        call.leave(s3, 1);
        call.move(v0, s3);
        finish();
    };
    const auto answer = [&] {
        call.move(v0, s3);
        finish();
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s3, 0x30}, {s0, 0}, {ra, 0x40}});
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(v0, 0x19be40);
        call.move(s1, a0);
        call.move(s2, a1);
        call.leave(a0, call.reg(v1) + call.reg(v0));
        call.leave(s3, 0);
        if (call.callGuest(8, kWeaponType, kTyped))
            return;
        from = kTyped;
    }
    const uint32_t self = call.reg(s1);
    if (from == kTyped)
    {
        call.move(s0, v0);
        call.leave(v0, 5);
        const bool five = call.reg64(s0) == call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (five)
        {
            call.leave(a0, 0);
            call.leave(a1, 1);
            if (call.callGuest(8, kRand, kCoinFlipped))
                return;
            from = kCoinFlipped;
        }
    }
    if (from == kCoinFlipped)
    {
        const bool heads = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (heads)
        {
            call.leave(v0, call.read<uint32_t>(self + 0x22d8));
            const bool clear = call.reg64(v0) == 0;
            call.leave(v0, call.read<uint32_t>(sym::game));
            if (clear)
                return yes();
        }
        from = kTyped;
    }
    if (from == kTyped)
    {
        call.leave(v1, 0x1a8000);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
        if (call.reg64(a0) != 0)
            call.leave(v1, call.read<uint32_t>(call.reg(s2)));
        else
        {
            call.leave(a0, 0);
            call.leave(a1, 3);
            if (call.callGuest(8, kRand, kModeRolled))
                return;
            from = kModeRolled;
        }
    }
    if (from == kModeRolled)
    {
        call.leave(v1, 1);
        if (call.reg64(v0) == call.reg64(v1))
            return yes();
        call.leave(v1, call.read<uint32_t>(call.reg(s2)));
    }
    if (from != kWeaponRolled)
    {
        call.leave64(a0, 0xfffffffffffc0000ull);
        call.leave(a1, 0x4e400000);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave64(v0, call.reg64(v0) & call.reg64(a0));
        if (call.reg64(v0) == call.reg64(a1))
        {
            f[1] = call.read<uint32_t>(self + 0x3f4);
            call.leave(at, kFifty);
            f[0] = kFifty;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (bozo::fcond(ctx))
                return yes();
            return answer();
        }
        const bool weapon = static_cast<int64_t>(call.reg64(s0)) >= 0;
        call.leave(v1, call.reg(s0) << 2);
        if (!weapon)
            return answer();
        call.leave(v0, call.read<uint32_t>(self + 0x2004));
        f[0] = call.read<uint32_t>(kHigh);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x320);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            return yes();
        f[0] = call.read<uint32_t>(kLow);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(a0, 0);
        if (!bozo::fcond(ctx))
            return answer();
        call.leave(a1, 1);
        if (call.callGuest(8, kRand, kWeaponRolled))
            return;
    }
    // kWeaponRolled
    if (call.reg64(v0) == 0)
        return answer();
    yes();
}
TMB_RESUMES(0x103f88, 0x103fc0u, 0x103fdcu, 0x104014u, 0x1040a8u);

// bool Vehicle::aiIsPlayerLookingAtAIEnoughForAIToShoot(void): yes without a target (the driver's +0xb4). The angle
// allowed (|ai + 0x28| under it) is pi, except: past 9 at ai + 0x4b0, or outside game modes 4 and 8 (game +
// 0x1b3db0), with ai + 0x404 not above 0.89, a target whose +0x20d0 is under 1801 while game + 0x1b3d84 is not above
// 0.67 and (target +0x484 clear or its +0x454 at least 45): with mathfRandf(0, 1) under ai + 0x404 the angle is ai +
// 0x404 * pi. Within the angle: yes unless the vehicle's +0x474 is set and, for kind 0x1a0 (+0x20a8), its AI's weapon
// (ai + 0x47c) is 1.
TMB_ROUTINE(0x106010, "aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRandf = 0x1dc1d0, kRolled = 0x1060e4,
        kPi = 0x4f71ec, kSure = 0x4f71f0, kCrowd = 0x4f71f4, kPi2 = 0x4f71f8, kPi3 = 0x4f71fc, kOne = 0x3f800000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto answer = [&] {
        call.move(v0, s1);
        finish();
    };
    // How the allowed angle (f2) was settled: the default, pi again, or scaled by ai + 0x404.
    enum class Angle
    {
        keep, pi, scaled, roll
    };
    Angle angle = Angle::roll;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        f[2] = call.read<uint32_t>(kPi);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x2008));
        call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0xb4));
        const bool none = call.reg64(a1) == 0;
        call.leave(s1, 1);
        if (none)
            return answer();
        const uint32_t target = call.reg(a1);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a2, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x4b0));
        call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 10);
        const bool early = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        bool check = true;
        if (early)
        {
            call.leave(v1, 0x1b0000);
            call.leave(a0, 4);
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
            const bool mode4 = call.reg64(v1) == call.reg64(a0);
            call.leave(v0, 8);
            if (mode4 || call.reg64(v1) == call.reg64(v0))
            {
                angle = Angle::keep;
                check = false;
            }
        }
        if (check)
        {
            f[1] = call.read<uint32_t>(ai + 0x404);
            f[0] = call.read<uint32_t>(kSure);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            if (bozo::fcond(ctx))
                angle = Angle::keep;
            else
            {
                call.leave(v0, call.read<uint32_t>(target + 0x20d0));
                call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 1801);
                const bool young = call.reg64(v0) != 0;
                call.leave(v0, call.read<uint32_t>(sym::game));
                angle = Angle::pi;
                if (young)
                {
                    call.leave(v1, 0x1b0000);
                    f[1] = call.read<uint32_t>(kCrowd);
                    call.leave(v0, call.reg(v0) + call.reg(v1));
                    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d84);
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
                    if (!bozo::fcond(ctx))
                    {
                        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(target + 0x484))));
                        bool roll = call.reg64(v0) == 0;
                        if (!roll)
                        {
                            call.leave(v0, call.read<uint32_t>(target + 0x454));
                            call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 45);
                            roll = call.reg64(v0) == 0;
                        }
                        if (roll)
                            angle = Angle::roll;
                    }
                }
            }
        }
        if (angle == Angle::roll)
        {
            f[12] = 0;
            call.leave(at, kOne);
            f[13] = kOne;
            if (call.callGuest(8, kRandf, kRolled))
                return;
        }
    }
    if (angle == Angle::roll)
    {
        // kRolled
        const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
        call.leave(a2, ai);
        f[1] = call.read<uint32_t>(ai + 0x404);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        angle = bozo::fcond(ctx) ? Angle::pi : Angle::scaled;
    }
    const uint32_t self = call.reg(s0);
    const uint32_t ai = call.reg(a2);
    if (angle == Angle::pi)
        f[2] = call.read<uint32_t>(kPi2);
    else if (angle == Angle::scaled)
    {
        f[0] = call.read<uint32_t>(kPi3);
        f[2] = bozo::fmul(ctx, f[1], f[0]);
    }
    f[0] = call.read<uint32_t>(ai + 0x28) & 0x7fffffffu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s1, 0);
        return answer();
    }
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(self + 0x474))));
    const bool flagged = call.reg64(v0) != 0;
    call.leave(v0, 0x1a0);
    if (!flagged)
        return answer();
    call.leave(v1, call.read<uint32_t>(self + 0x20a8));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.move(v0, s1);
        return finish();
    }
    call.leave(v0, call.read<uint32_t>(ai + 0x47c));
    call.leave64(v0, call.reg64(v0) ^ 1);
    if (call.reg64(v0) == 0)
        call.leave(s1, 0);
    answer();
}
TMB_RESUMES(0x106010, 0x1060e4u);

// void Vehicle::aiUpdateFleeMode(void): the flee timer (ai + 0x45c) counts on by the frame's (+0x20c8); ai + 0x3f8
// under 1 creeps up by 1/10800 (0x4f7228); a flee push at ai + 0x4c (whole seconds) takes 60 frames each off the timer
// (not below 0) and is cleared. Past the flee time (ai + 0x60 under the timer) outside game mode 0 (game + 0x1a8000 +
// 0x6650): a new flee spot (aiGetFleeSpot(this, 0)) and aiStartTurnToNewCruisePoint (jumped to). Else with ai + 0x594
// set and the driver at its goal (+0x214 == +0x210): aiGetFleeSpot (jumped to); without it, with the driver's +0x200
// at its point (+0x20c) and +0x8 not 1: +0x8 = 1, ai + 0x438 and ai + 0x5e8 cleared.
TMB_ROUTINE(0x106c68, "aiUpdateFleeMode__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetFleeSpot = 0x107888, kStartTurn = 0x1071a8, kSpotPicked = 0x106d38,
        kOne = 0x3f800000, kCreep = 0x4f7228
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    if (call.from == kSpotPicked)
    {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kStartTurn);
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(at, kOne);
    f[0] = kOne;
    call.move(s0, a0);
    const uint32_t self = call.reg(s0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a1, ai);
    call.leave(v1, call.read<uint32_t>(self + 0x20c8));
    f[1] = call.read<uint32_t>(ai + 0x3f8);
    call.move(a2, a1);
    call.leave(v0, call.read<uint32_t>(ai + 0x45c));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(ai + 0x45c, call.reg(v0));
    if (bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(kCreep);
        f[0] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(ai + 0x3f8, f[0]);
    }
    f[0] = call.read<uint32_t>(ai + 0x4c);
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.leave(a0, 60);
    if (!bozo::fcond(ctx))
    {
        f[2] = bozo::ps2f::toInt(f[0]);
        call.leave(v1, f[2]);
        call.leave(v0, call.read<uint32_t>(ai + 0x45c));
        call.write<uint32_t>(ai + 0x4c, f[1]);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a0)));
        call.leave(v0, call.reg(v0) - call.reg(v1));
        call.write<uint32_t>(ai + 0x45c, call.reg(v0));
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            call.write<uint32_t>(ai + 0x45c, 0);
    }
    f[1] = bozo::ps2f::fromInt(call.read<uint32_t>(ai + 0x45c));
    f[0] = call.read<uint32_t>(ai + 0x60);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a0, 0);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(sym::game));
        call.leave(v1, 0x1a8000);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
        call.leave(a0, call.reg64(a0) != 0);
    }
    const bool flee = call.reg64(a0) != 0;
    call.leave(a2, 1);
    if (flee)
    {
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kGetFleeSpot, kSpotPicked))
            return;
        call.move(a0, s0);
        finish();
        call.jumpGuest(kStartTurn);
        return;
    }
    call.leave(v0, call.read<uint32_t>(ai + 0x594));
    if (call.reg64(v0) != 0)
    {
        const uint32_t driver = call.read<uint32_t>(self + 0x2008);
        call.leave(v0, driver);
        call.leave(a0, call.read<uint32_t>(driver + 0x210));
        call.leave(v1, call.read<uint32_t>(driver + 0x214));
        if (call.reg64(v1) != call.reg64(a0))
            return finish();
        call.move(a0, s0);
        call.leave(a1, 0);
        finish();
        call.jumpGuest(kGetFleeSpot);
        return;
    }
    const uint32_t driver = call.read<uint32_t>(self + 0x2008);
    call.leave(a0, driver);
    call.leave(v1, call.read<uint32_t>(driver + 0x200));
    call.leave(v0, call.read<uint32_t>(driver + 0x20c));
    if (call.reg64(v1) != call.reg64(v0))
        return finish();
    call.leave(v0, call.read<uint32_t>(driver + 0x8));
    if (call.reg64(v0) != call.reg64(a2))
    {
        call.write<uint32_t>(driver + 0x8, call.reg(a2));
        call.write<uint32_t>(ai + 0x438, 0);
        call.write<uint32_t>(ai + 0x5e8, 0);
    }
    finish();
}
TMB_RESUMES(0x106c68, 0x106d38u);
TMB_WAITS(0x106c68);

// void Vehicle::aiDriveToAttackRange(void): the angle to the target (the cs heading +0x2018's +0x68 less ai + 0x24,
// bounded by boundFAngle). A kind-0x40 vehicle (+0x20a8) in weapon mode 1 (+0x2140) sets the pad's +0x588. With ai +
// 0x5b8 set and the angle under pi/6 (0x4f70ec) the same. Else the range wanted: 400 for weapon mode 5 with +0x224c
// at 11, else the AI's weapon range (ai + 0x208 + weapon * 4, weapon at ai + 0x47c) plus 40 when over 70, else 70;
// plus the speed (+0x2cc) times the driver's +0x1b4. The distance (ai + 0x20) less that, plus 50 times the target's
// offset along y (mathfMulVec(+0xd0, target + 0x1e0, frame)): above 0 the pad's +0x588 is set, else its +0x58c.
TMB_ROUTINE(0x102c68, "aiDriveToAttackRange__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMulVec = 0x1da1e8, kBounded = 0x102c9c, kTransformed = 0x102d74,
        kSixthPi = 0x4f70ec, kFourHundred = 0x43c80000, kSeventy = 0x428c0000, kForty = 0x42200000,
        kFifty = 0x42480000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x40);
        call.close64(0x50, {{ra, 0x30}, {s0, 0x20}});
    };
    // The pad: v0 (1) stored at +0x588 or +0x58c.
    const auto press = [&](uint32_t button) {
        call.write<uint8_t>(call.reg(s0) + button, static_cast<uint8_t>(call.reg(v0)));
        finish();
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s0, 0x20}, {ra, 0x30}});
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        const uint32_t self = call.reg(s0);
        call.leave(a0, call.sp() + 0x10);
        call.leave(v1, call.read<uint32_t>(self + 0x2018));
        call.leave(v0, call.read<uint32_t>(self + 0x2004));
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x68);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x24);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp() + 0x10, f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        from = kBounded;
    }
    const uint32_t self = call.reg(s0);
    if (from == kBounded)
    {
        call.leave(v1, call.read<uint32_t>(self + 0x20a8));
        call.leave(v0, 0x40);
        if (call.reg64(v1) == call.reg64(v0))
        {
            call.leave(v1, call.read<uint32_t>(self + 0x2140));
            call.leave(v0, 1);
            if (call.reg64(v1) == call.reg64(v0))
            {
                call.write<uint8_t>(self + 0x588, static_cast<uint8_t>(call.reg(v1)));
                return finish();
            }
        }
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a1, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x5b8));
        const bool facing = call.reg64(v0) != 0;
        f[0] = call.read<uint32_t>(call.sp() + 0x10);
        if (facing)
        {
            f[1] = call.read<uint32_t>(kSixthPi);
            f[0] &= 0x7fffffffu;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
                return press(0x588);
        }
        call.leave(v1, call.read<uint32_t>(self + 0x2140));
        call.leave(v0, 5);
        bool weaponRange = true;
        if (call.reg64(v1) == call.reg64(v0))
        {
            call.leave(v1, call.read<uint32_t>(self + 0x224c));
            call.leave(v0, 11);
            call.leave(at, kFourHundred);
            f[2] = kFourHundred;
            if (call.reg64(v1) == call.reg64(v0))
            {
                call.leave(v0, call.read<uint32_t>(self + 0x2008));
                weaponRange = false;
            }
        }
        if (weaponRange)
        {
            call.leave(v0, call.read<uint32_t>(ai + 0x47c));
            call.leave(at, kSeventy);
            f[2] = kSeventy;
            call.leave(v0, call.reg(v0) << 2);
            call.leave(v0, ai + call.reg(v0));
            f[1] = call.read<uint32_t>(call.reg(v0) + 0x208);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
            call.leave(v0, call.read<uint32_t>(self + 0x2008));
            if (bozo::fcond(ctx))
            {
                call.leave(at, kForty);
                f[0] = kForty;
                f[2] = bozo::fadd(ctx, f[1], f[0]);
            }
        }
        const uint32_t driver = call.reg(v0);
        call.leave(a0, self + 0xd0);
        f[0] = call.read<uint32_t>(self + 0x2cc);
        call.move(a2, sp);
        f[1] = call.read<uint32_t>(driver + 0x1b4);
        f[20] = call.read<uint32_t>(ai + 0x20);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.leave(a1, call.read<uint32_t>(driver + 0xb4));
        call.leave(a1, call.reg(a1) + 0x1e0);
        f[0] = bozo::fadd(ctx, f[2], f[0]);
        f[20] = bozo::fsub(ctx, f[20], f[0]);
        if (call.callGuest(8, kMulVec, kTransformed))
            return;
    }
    // kTransformed
    f[0] = call.read<uint32_t>(call.sp() + 0x4);
    call.leave(at, kFifty);
    f[1] = kFifty;
    f[2] = 0;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[20]));
    call.leave(v0, 1);
    press(bozo::fcond(ctx) ? 0x588 : 0x58c);
}
TMB_RESUMES(0x102c68, 0x102c9cu, 0x102d74u);

// bool Vehicle::aiFireRearWeapon(void): by the AI's rear weapon (ai + 0x480, 1..11; through the table at 0x4e4920):
// 1 and 5..9 fire mode 3 (ai + 0x418) and yes; 2 mode 4; 3 mode 5; 4 mode 6 and yes, the fuse (ai + 0x590) the
// target's distance (mathfManhatDist of the positions +0x1d0) over the target's speed (+0x2d4; at 0, a quarter of
// the distance) in whole units; 11 mode 7 (ai + 0x4a4 cleared) once ai + 0x4a8 is under ai + 0x4a4. The shot is
// counted (ai + 0x548, and ai + 0x54c + weapon * 4).
TMB_ROUTINE(0x106370, "aiFireRearWeapon__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kMeasured = 0x106404, kTable = 0x4e4920,
        kFireYes = 0x1063bc, kFire4 = 0x1063cc, kFire5 = 0x1063d8, kFuse = 0x1063e4, kNone = 0x106478,
        kTimed = 0x10645c,
        kQuarter = 0x3e800000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    bool fused = call.from == kMeasured;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0);
        call.move(s0, a0);
        const uint32_t ai = call.read<uint32_t>(call.reg(s0) + 0x2004);
        call.leave(a2, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x480));
        call.leave(a0, call.reg(v0) - 1);
        call.leave(v1, call.reg64(a0) < 11);
        call.move(a1, a2);
        uint32_t target = kNone;
        if (call.reg64(v1) != 0)
        {
            call.leave(v0, 0x4e0000);
            call.leave(v1, call.reg(a0) << 2);
            call.leave(v0, kTable);
            call.leave(v1, call.reg(v1) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(v1)));
            target = call.reg(a0);
        }
        switch (target)
        {
        case kFireYes:
            call.leave(v0, 3);
            call.leave(s1, 1);
            call.write<uint32_t>(ai + 0x418, 3);
            break;
        case kFire4:
            call.leave(v0, 4);
            call.write<uint32_t>(ai + 0x418, 4);
            break;
        case kFire5:
            call.leave(v0, 5);
            call.write<uint32_t>(ai + 0x418, 5);
            break;
        case kFuse:
            call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2008));
            call.leave(v0, 6);
            call.write<uint32_t>(ai + 0x418, 6);
            call.leave(s1, 1);
            call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0xb4));
            call.leave(a1, call.reg(s0) + 0x1d0);
            call.leave(a0, call.reg(a0) + 0x1d0);
            if (call.callGuest(8, kManhatDist, kMeasured))
                return;
            fused = true;
            break;
        case kTimed:
        {
            call.leave(v0, call.read<uint32_t>(ai + 0x4a8));
            call.leave(v1, call.read<uint32_t>(ai + 0x4a4));
            call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
            const bool due = call.reg64(v0) != 0;
            call.leave(v0, 7);
            if (due)
            {
                call.write<uint32_t>(ai + 0x4a4, 0);
                call.write<uint32_t>(ai + 0x418, 7);
            }
            break;
        }
        case kNone:
            break;
        default: // not in the table
            call.jumpGuest(target);
            return;
        }
    }
    if (fused)
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(self + 0x2008));
        f[2] = f[0]; // the distance
        f[0] = 0;
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb4));
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x2d4);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
        call.leave(a2, call.read<uint32_t>(self + 0x2004));
        if (!bozo::fcond(ctx))
            f[0] = bozo::fdiv(ctx, f[2], f[1]);
        else
        {
            call.leave(at, kQuarter);
            f[0] = kQuarter;
            f[0] = bozo::fmul(ctx, f[2], f[0]);
        }
        f[1] = bozo::ps2f::toInt(f[0]);
        call.write<uint32_t>(call.reg(a2) + 0x590, f[1]);
    }
    const uint32_t ai = call.reg(a2);
    call.leave(v1, call.read<uint32_t>(ai + 0x548));
    call.leave(a1, ai + 0x54c);
    call.leave(a0, call.read<uint32_t>(ai + 0x480));
    call.move(v0, s1);
    call.leave(v1, call.reg(v1) + 1);
    call.write<uint32_t>(ai + 0x548, call.reg(v1));
    call.leave(a0, call.reg(a0) << 2);
    call.leave(a1, call.reg(a1) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(a1)));
    call.leave(v1, call.reg(v1) + 1);
    call.write<uint32_t>(call.reg(a1), call.reg(v1));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x106370, 0x106404u);
TMB_WAITS(0x106370);

// void Vehicle::aiCheckShadowDetonation(void): with the Shadow's special (+0x24cc) out and a projectile (+0x24d0) whose
// object (+0x130) exists and is past half the SHADOW_RANGE from the vehicle (mathfManhatDist with +0x1d0), its
// distance to the target (the driver's +0x164) decides. Steering idle (+0x2810, +0x2814, +0x2818 all 0): detonate when
// the target is off to a side (|ai + 0x28| over 110 degrees, 0x4f7250) and moving away (the distance over the last,
// ai + 0x3dc), or ahead and within half the range or moving away; else the distance is kept. Otherwise detonate when
// moving away and past the range; else the distance is kept. Detonating: the pad's +0x593 set, ai + 0x488 and ai +
// 0x604 cleared, as they are with no projectile out.
TMB_ROUTINE(0x107cf8, "aiCheckShadowDetonation__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist = 0x1dbb28, kFromCar = 0x107d38, kFromTarget = 0x107d70,
        kHalf = 0x3f000000, kWide = 0x4f7250
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        const uint32_t self = call.reg(s0);
        bool none = true;
        call.leave(v0, call.read<uint32_t>(self + 0x24cc));
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, call.read<uint32_t>(self + 0x24d0));
            if (call.reg64(a0) != 0)
            {
                call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x130));
                none = call.reg64(a0) == 0;
                call.leave(a0, call.reg(a0) + 0x10);
            }
        }
        if (none)
        {
            call.leave(v0, call.read<uint32_t>(self + 0x23bc));
            const uint32_t ai = call.read<uint32_t>(self + 0x2004);
            call.leave(v0, ai);
            call.write<uint32_t>(ai + 0x488, 0);
            call.write<uint32_t>(ai + 0x604, 0);
            return finish();
        }
        call.leave(a1, self + 0x1d0);
        if (call.callGuest(8, kManhatDist, kFromCar))
            return;
        from = kFromCar;
    }
    const uint32_t self = call.reg(s0);
    if (from == kFromCar)
    {
        call.leave(at, kHalf);
        f[20] = kHalf;
        f[1] = call.read<uint32_t>(sym::SHADOW_RANGE);
        f[1] = bozo::fmul(ctx, f[1], f[20]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            return finish();
        call.leave(v0, call.read<uint32_t>(self + 0x24d0));
        call.leave(v1, call.read<uint32_t>(self + 0x2008));
        call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x130));
        call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x164));
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, kManhatDist, kFromTarget))
            return;
    }
    // kFromTarget
    f[2] = f[0]; // the distance
    f[1] = 0;
    f[0] = call.read<uint32_t>(self + 0x2810);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    bool idle = bozo::fcond(ctx);
    call.leave(v1, call.read<uint32_t>(self + 0x2004));
    if (idle)
    {
        f[0] = call.read<uint32_t>(self + 0x2814);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        idle = bozo::fcond(ctx);
    }
    if (idle)
    {
        f[0] = call.read<uint32_t>(self + 0x2818);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        idle = bozo::fcond(ctx);
    }
    const uint32_t ai = call.reg(v1);
    const auto keep = [&] { call.write<uint32_t>(ai + 0x3dc, f[2]); };
    bool detonate = false;
    if (!idle)
    {
        f[0] = call.read<uint32_t>(ai + 0x3dc);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
        const bool away = bozo::fcond(ctx);
        f[0] = call.read<uint32_t>(sym::SHADOW_RANGE);
        if (away)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            call.leave(v0, 1);
            detonate = bozo::fcond(ctx);
        }
        if (!detonate)
        {
            keep();
            return finish();
        }
    }
    else
    {
        f[1] = call.read<uint32_t>(kWide);
        f[0] = call.read<uint32_t>(ai + 0x28) & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 0);
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(ai + 0x3dc);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
        }
        else
        {
            f[0] = call.read<uint32_t>(sym::SHADOW_RANGE);
            f[0] = bozo::fmul(ctx, f[0], f[20]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
            else
            {
                f[0] = call.read<uint32_t>(ai + 0x3dc);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
                else
                    keep();
            }
        }
        detonate = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (!detonate)
            return finish();
    }
    call.write<uint8_t>(self + 0x593, static_cast<uint8_t>(call.reg(v0)));
    call.write<uint32_t>(ai + 0x488, 0);
    call.write<uint32_t>(ai + 0x604, 0);
    finish();
}
TMB_RESUMES(0x107cf8, 0x107d38u, 0x107d70u);

// void Vehicle::aiToPlayerLOSCheck(void): with ai + 0x5fc set and a target (the driver's +0x164): the unseen time (ai
// + 0x4b0) counts on by the frame's (+0x20c8) while under 300; within 1300 of distance (ai + 0x20, 0x4f7170) a line of
// sight test (hdLosTest) from 5 above the car's position (+0x1d0, plus its height +0x394) to 5 above the target's
// halves the time when clear. Under 60 frames unseen: ai + 0x598 = |ai + 0x28| under pi/4 (0x4f7174) (and ai + 0x59c
// set with it), ai + 0x5a0 = |ai + 0x24| under 35 degrees (0x4f7178) (and ai + 0x5a4 set with it); else all four are
// cleared.
TMB_ROUTINE(0x104468, "aiToPlayerLOSCheck__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kLosTest = 0x1d02b8, kFromCopied = 0x1044e0, kToCopied = 0x104510, kTested = 0x104530,
        kNear = 0x4f7170, kPitchLimit = 0x4f7174, kYawLimit = 0x4f7178, kFive = 0x40a00000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x50);
        call.close64(0x60, {{ra, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s1, 0x30}, {ra, 0x40}, {s0, 0x20}});
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        const uint32_t self = call.reg(s1);
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a0, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x5fc));
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v1, call.read<uint32_t>(ai + 0x4b0));
        call.leave(v0, static_cast<int32_t>(call.reg(v1)) < 300);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(self + 0x20c8));
            call.leave(v0, call.reg(v1) + call.reg(v0));
            call.write<uint32_t>(ai + 0x4b0, call.reg(v0));
        }
        call.leave(v0, call.read<uint32_t>(self + 0x2008));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x164));
        if (call.reg64(v1) == 0)
            return finish();
        f[1] = call.read<uint32_t>(ai + 0x20);
        f[0] = call.read<uint32_t>(kNear);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            call.leave(v0, call.read<uint32_t>(ai + 0x4b0));
        else
        {
            call.move(a0, sp);
            call.leave(a1, self + 0x1d0);
            if (call.callGuest(8, kCopyVector, kFromCopied))
                return;
            from = kFromCopied;
        }
    }
    const uint32_t self = call.reg(s1);
    const uint32_t frame = call.sp();
    if (from == kFromCopied)
    {
        call.leave(at, kFive);
        f[20] = kFive;
        f[0] = call.read<uint32_t>(frame + 0x8);
        call.leave(s0, frame + 0x10);
        f[1] = call.read<uint32_t>(self + 0x394);
        call.move(a0, s0);
        call.leave(v0, call.read<uint32_t>(self + 0x2008));
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x164));
        f[0] = bozo::fadd(ctx, f[0], f[20]);
        call.write<uint32_t>(frame + 0x8, f[0]);
        if (call.callGuest(8, kCopyVector, kToCopied))
            return;
        from = kToCopied;
    }
    if (from == kToCopied)
    {
        f[0] = call.read<uint32_t>(frame + 0x18);
        call.move(a1, s0);
        call.move(a0, sp);
        call.leave(a2, 0);
        f[0] = bozo::fadd(ctx, f[0], f[20]);
        call.leave(a3, 0);
        call.write<uint32_t>(frame + 0x18, f[0]);
        if (call.callGuest(8, kLosTest, kTested))
            return;
        from = kTested;
    }
    if (from == kTested)
    {
        const bool clear = call.reg64(v0) != 0;
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a0, ai);
        if (clear)
        {
            call.leave(v0, call.read<uint32_t>(ai + 0x4b0));
            const bool unseen = call.reg64(v0) != 0;
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
            if (unseen)
                call.write<uint32_t>(ai + 0x4b0, call.reg(v0));
        }
        call.leave(v0, call.read<uint32_t>(ai + 0x4b0));
    }
    const uint32_t ai = call.reg(a0);
    call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 60);
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(ai + 0x5a4, 0);
        call.write<uint32_t>(ai + 0x598, 0);
        call.write<uint32_t>(ai + 0x59c, 0);
        call.write<uint32_t>(ai + 0x5a0, 0);
        return finish();
    }
    // Within a limit: the flag (v0) stored, and its partner set with it.
    const auto within = [&](uint32_t angle, uint32_t limit, uint32_t flag, uint32_t partner) {
        f[0] = call.read<uint32_t>(ai + angle);
        f[1] = call.read<uint32_t>(limit);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, bozo::fcond(ctx) ? 1 : 0);
        call.write<uint32_t>(ai + flag, call.reg(v0));
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, 1);
            call.write<uint32_t>(ai + partner, 1);
        }
    };
    within(0x28, kPitchLimit, 0x598, 0x59c);
    within(0x24, kYawLimit, 0x5a0, 0x5a4);
    finish();
}
TMB_RESUMES(0x104468, 0x1044e0u, 0x104510u, 0x104530u);
TMB_WAITS(0x104468);

// bool Vehicle::aiCheckForGoodRearShot(float a, float b): no with ai + 0x614 set, unless |+0x2dc| is under 0.5 and the
// target's offset x (mathfMulVec(+0xd0, target + 0x1e0, frame)) is under 1.5 in size. The rear weapon's angle (ai +
// 0x480 through the table at 0x4e48f0: 5, 30 or 15 degrees, halved within 50 of distance, ai + 0x20); yes when `b`
// is under 15 degrees (0x4f71e8), `a` under the angle and aiIsPlayerLookingAtAIEnoughForAIToShoot: the vehicle's
// +0x2804 cleared before it, attack state 7 after.
TMB_ROUTINE(0x105e88, "aiCheckForGoodRearShot__7Vehicleff", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kLooking = 0x106010, kSetAttackState = 0x1068e8,
        kTransformed = 0x105eec, kLooked = 0x105fd4, kStateSet = 0x105fe4, kTable = 0x4e48f0,
        kNarrow = 0x105f58, kWide = 0x105f64, kMiddle = 0x105f70,
        kFive = 0x4f71dc, kThirty = 0x4f71e0, kFifteen = 0x4f71e4, kMaxFactor = 0x4f71e8,
        kHalf = 0x3f000000, kOneAndHalf = 0x3fc00000, kFifty = 0x42480000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0x58);
        f[20] = call.read<uint32_t>(call.sp() + 0x50);
        call.close64(0x60, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    const auto answer = [&] {
        call.move(v0, s2);
        finish();
    };
    uint32_t from = call.from;
    if (from == kStateSet)
    {
        call.leave(s2, 1);
        return answer();
    }
    if (from == kLooked)
    {
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s0);
            return answer();
        }
        call.move(a0, s0);
        call.leave(a1, 7);
        if (call.callGuest(8, kSetAttackState, kStateSet))
            return;
        call.leave(s2, 1);
        return answer();
    }
    if (from == 0)
    {
        call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        call.leave(at, kHalf);
        f[1] = kHalf;
        call.leave(s2, 0);
        call.leave(s1, 1);
        call.write<uint32_t>(call.sp() + 0x58, f[21]);
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        f[21] = f[12];
        const uint32_t self = call.reg(s0);
        f[0] = call.read<uint32_t>(self + 0x2dc) & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        f[20] = f[13];
        if (bozo::fcond(ctx))
        {
            call.leave(v0, call.read<uint32_t>(self + 0x2008));
            call.leave(a0, self + 0xd0);
            call.move(a2, sp);
            call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0xb4));
            call.leave(a1, call.reg(a1) + 0x1e0);
            if (call.callGuest(8, kMulVec, kTransformed))
                return;
            from = kTransformed;
        }
    }
    if (from == kTransformed)
    {
        f[0] = call.read<uint32_t>(call.sp());
        call.leave(at, kOneAndHalf);
        f[1] = kOneAndHalf;
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            call.leave(s1, 0);
    }
    const uint32_t self = call.reg(s0);
    const uint32_t ai = call.read<uint32_t>(self + 0x2004);
    call.leave(a1, ai);
    if (call.reg64(s1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(ai + 0x614));
        if (call.reg64(v0) != 0)
            return answer();
    }
    call.leave(v0, call.read<uint32_t>(ai + 0x480));
    call.leave(a0, call.reg(v0) - 1);
    call.leave(v1, call.reg64(a0) < 11);
    const bool inTable = call.reg64(v1) != 0;
    call.leave(v0, 0x4e0000);
    uint32_t target = kMiddle;
    if (inTable)
    {
        call.leave(v1, call.reg(a0) << 2);
        call.leave(v0, kTable);
        call.leave(v1, call.reg(v1) + call.reg(v0));
        call.leave(a0, call.read<uint32_t>(call.reg(v1)));
        target = call.reg(a0);
    }
    switch (target)
    {
    case kNarrow:
        f[2] = call.read<uint32_t>(kFive);
        break;
    case kWide:
        f[2] = call.read<uint32_t>(kThirty);
        break;
    case kMiddle:
        f[2] = call.read<uint32_t>(kFifteen);
        break;
    default: // not in the table
        call.jumpGuest(target);
        return;
    }
    f[1] = call.read<uint32_t>(ai + 0x20);
    call.leave(at, kFifty);
    f[0] = kFifty;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(at, kHalf);
        f[0] = kHalf;
        f[2] = bozo::fmul(ctx, f[2], f[0]);
    }
    f[0] = call.read<uint32_t>(kMaxFactor);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.move(v0, s2);
    if (!bozo::fcond(ctx))
        return finish();
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[2]));
    if (!bozo::fcond(ctx))
        return finish();
    call.write<uint32_t>(self + 0x2804, 0);
    call.move(a0, s0);
    if (call.callGuest(8, kLooking, kLooked))
        return;
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        return answer();
    call.leave(a1, 7);
    if (call.callGuest(8, kSetAttackState, kStateSet))
        return;
    call.leave(s2, 1);
    answer();
}
TMB_RESUMES(0x105e88, 0x105eecu, 0x105fd4u, 0x105fe4u);
TMB_WAITS(0x105e88);

namespace
{
    // aiCheckGasCanDetonation and aiCheckTowTruckDetonation: the same code over the projectile at self +
    // `projectile`, with the side angle at `wide` (110 degrees in both); the tow truck's clears the AI's fire flags
    // without a projectile only when its +0x23bc is clear. `entry` is the routine's address: its two call returns
    // follow it at +0x30 and +0x60.
    void drx_aiCheckDetonation(const Call &call, uint32_t projectile, uint32_t wide, uint32_t entry, bool towTruck)
    {
        enum
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
        };
        enum : uint32_t
        {
            kManhatDist = 0x1dbb28, kHalf = 0x3f000000
        };
        const uint32_t kFromCar = entry + 0x30, kFromTarget = entry + 0x60;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.move(s0, a0);
            const uint32_t self = call.reg(s0);
            bool none = true;
            call.leave(a0, call.read<uint32_t>(self + projectile));
            if (call.reg64(a0) != 0)
            {
                call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x130));
                none = call.reg64(a0) == 0;
                call.leave(a0, call.reg(a0) + 0x10);
            }
            if (none)
            {
                if (towTruck)
                {
                    call.leave(v0, call.read<uint32_t>(self + 0x23bc));
                    if (call.reg64(v0) != 0)
                        return finish();
                }
                const uint32_t ai = call.read<uint32_t>(self + 0x2004);
                call.leave(v0, ai);
                call.write<uint32_t>(ai + 0x488, 0);
                call.write<uint32_t>(ai + 0x604, 0);
                return finish();
            }
            call.leave(a1, self + 0x1d0);
            if (call.callGuest(8, kManhatDist, kFromCar))
                return;
            from = kFromCar;
        }
        const uint32_t self = call.reg(s0);
        if (from == kFromCar)
        {
            f[1] = call.read<uint32_t>(sym::GAS_CAN_RANGE);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (!bozo::fcond(ctx))
                return finish();
            call.leave(v0, call.read<uint32_t>(self + projectile));
            call.leave(v1, call.read<uint32_t>(self + 0x2008));
            call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x130));
            call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0xb4));
            call.leave(a0, call.reg(a0) + 0x10);
            call.leave(a1, call.reg(a1) + 0x1d0);
            if (call.callGuest(8, kManhatDist, kFromTarget))
                return;
        }
        // kFromTarget: the distance to the target in f0.
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(v1, ai);
        f[2] = f[0];
        call.leave(a0, call.read<uint32_t>(ai + 0x590));
        call.move(a1, v1);
        const auto detonate = [&] {
            call.write<uint8_t>(self + 0x593, static_cast<uint8_t>(call.reg(v0)));
            call.write<uint32_t>(ai + 0x488, 0);
            call.write<uint32_t>(ai + 0x604, 0);
        };
        if (call.reg64(a0) != 0)
        {
            // A fuse: it burns down by the frame's time (+0x20c8).
            call.leave(v0, call.read<uint32_t>(self + 0x20c8));
            call.leave(v0, call.reg(a0) - call.reg(v0));
            call.write<uint32_t>(ai + 0x590, call.reg(v0));
            if (static_cast<int64_t>(call.reg64(v0)) > 0)
                return finish();
            call.leave(v0, 1);
            call.write<uint8_t>(self + 0x593, 1);
            call.write<uint32_t>(ai + 0x590, 0);
            call.write<uint32_t>(ai + 0x604, 0);
            call.write<uint32_t>(ai + 0x488, 0);
            return finish();
        }
        const auto keep = [&] { call.write<uint32_t>(ai + 0x3dc, f[2]); };
        f[0] = call.read<uint32_t>(self + 0x2810);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        bool idle = bozo::fcond(ctx);
        if (idle)
        {
            f[0] = call.read<uint32_t>(self + 0x2814);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            idle = bozo::fcond(ctx);
        }
        if (idle)
        {
            f[0] = call.read<uint32_t>(self + 0x2818);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            idle = bozo::fcond(ctx);
        }
        if (!idle)
        {
            f[0] = call.read<uint32_t>(ai + 0x3dc);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            const bool away = bozo::fcond(ctx);
            f[0] = call.read<uint32_t>(sym::GAS_CAN_RANGE);
            if (away)
            {
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                call.leave(v0, 1);
                if (bozo::fcond(ctx))
                {
                    detonate();
                    return finish();
                }
            }
            keep();
            return finish();
        }
        f[0] = call.read<uint32_t>(ai + 0x28);
        f[1] = call.read<uint32_t>(wide);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 0);
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(sym::GAS_CAN_RANGE);
            call.leave(at, kHalf);
            f[1] = kHalf;
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
            if (bozo::fcond(ctx))
            {
                f[0] = call.read<uint32_t>(ai + 0x3dc);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
            }
        }
        else
        {
            f[0] = call.read<uint32_t>(sym::GAS_CAN_RANGE);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
            if (bozo::fcond(ctx))
                call.leave(v0, 1);
            else
            {
                f[0] = call.read<uint32_t>(ai + 0x3dc);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
                if (bozo::fcond(ctx))
                    call.leave(v0, 1);
                else
                    keep();
            }
        }
        const bool fire = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (fire)
            detonate();
        finish();
    }
}

// void Vehicle::aiCheckGasCanDetonation(void): with a gas can out (+0x23ac) whose object (+0x130) is past
// GAS_CAN_RANGE from the vehicle (mathfManhatDist with +0x1d0): its distance to the target (the driver's +0xb4, its
// +0x1d0) decides. A fuse (ai + 0x590) burns down by the frame's time and detonates at 0. Steering idle (+0x2810,
// +0x2814, +0x2818 all 0): off to a side (|ai + 0x28| over 110 degrees, 0x4f7248) it detonates past half the range
// and moving away (the distance over the last, ai + 0x3dc); ahead within the range or moving away; else the distance
// is kept. Otherwise moving away and past the range detonates, else the distance is kept. Detonating: the pad's +0x593
// set, ai + 0x488 and ai + 0x604 cleared, as they are with no can out.
TMB_ROUTINE(0x107940, "aiCheckGasCanDetonation__7Vehicle", calls, none)
{
    drx_aiCheckDetonation(call, 0x23ac, 0x4f7248, 0x107940, false);
}
TMB_RESUMES(0x107940, 0x107970u, 0x1079a0u);

// void Vehicle::aiCheckTowTruckDetonation(void): as aiCheckGasCanDetonation for the tow truck's projectile (+0x24b0;
// the side angle at 0x4f724c); with none out, the flags are cleared only when +0x23bc is clear.
TMB_ROUTINE(0x107b18, "aiCheckTowTruckDetonation__7Vehicle", calls, none)
{
    drx_aiCheckDetonation(call, 0x24b0, 0x4f724c, 0x107b18, true);
}
TMB_RESUMES(0x107b18, 0x107b48u, 0x107b78u);

// void Vehicle::aiPickRearWeapon(void): from a random weapon (mathfRand(0, 12); past 11 it wraps to 1) up to 12
// tries for one the AI weighs for the rear (ai + 0x3ac + w * 4 not 0) and aiGoodRearWeaponToPick accepts: it becomes
// the AI's rear weapon (ai + 0x480), ai + 0x47c cleared first. Found: the forward weapon (ai + 0x47c) follows from
// it through the table at 0x4e48a0 (1: 1, 4 and 5: 4, 6: 2, 7: 7, 8: 6, 9: 3; 2, 3 and others: the vehicle's
// +0x2140), attack state 2 (aiSetAttackState); a forward weapon without ammunition (+0x22c4 + w * 4 not above 0)
// gets 1.
TMB_ROUTINE(0x1054d8, "aiPickRearWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kGoodRearWeaponToPick = 0x101450, kSetAttackState = 0x1068e8,
        kFirst = 0x105508, kLoop = 0x105518, kAsked = 0x105550, kTableStateSet = 0x1055ec, kSpecialStateSet = 0x105608,
        kTable = 0x4e48a0, kSpecial = 0x1055f4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        call.leave(a1, 12);
        call.move(s1, a0);
        call.leave(a0, 0);
        call.leave(s2, 0);
        call.leave(s3, 0);
        if (call.callGuest(8, kRand, kFirst))
            return;
        from = kFirst;
    }
    const uint32_t self = call.reg(s1);
    if (from == kFirst)
    {
        call.leave(a0, call.read<uint32_t>(self + 0x2004));
        call.move(s0, v0);
        call.write<uint32_t>(call.reg(a0) + 0x47c, 0);
    }
    while (from == kFirst || from == kLoop || from == kAsked)
    {
        if (from == kLoop)
            call.leave(a0, call.read<uint32_t>(self + 0x2004));
        if (from != kAsked)
        {
            call.leave(v0, 1);
            call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < 12);
            if (call.reg64(v1) == 0)
                call.move(s0, v0);
            f[1] = 0;
            call.leave(v0, call.reg(s0) << 2);
            call.leave(v0, call.reg(a0) + call.reg(v0));
            f[0] = call.read<uint32_t>(call.reg(v0) + 0x3ac);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            call.move(a0, s1);
            if (!bozo::fcond(ctx))
            {
                call.move(a1, s0);
                if (call.callGuest(8, kGoodRearWeaponToPick, kAsked))
                    return;
                from = kAsked;
            }
        }
        if (from == kAsked && call.reg64(v0) != 0)
        {
            call.leave(a0, call.read<uint32_t>(self + 0x2004));
            call.leave(s3, 1);
            call.write<uint32_t>(call.reg(a0) + 0x480, call.reg(s0));
        }
        const bool found = call.reg64(s3) != 0;
        call.leave(s2, call.reg(s2) + 1);
        if (found)
            break;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 12);
        const bool more = call.reg64(v0) != 0;
        call.leave(s0, call.reg(s0) + 1);
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from != kTableStateSet && from != kSpecialStateSet)
    {
        const uint32_t ai = call.read<uint32_t>(self + 0x2004);
        call.leave(a2, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x480));
        call.leave(a0, call.reg(v0) - 1);
        call.leave(v1, call.reg64(a0) < 9);
        const bool inTable = call.reg64(v1) != 0;
        call.leave(v0, 0x4e0000);
        uint32_t target = kSpecial;
        if (inTable)
        {
            call.leave(v1, call.reg(a0) << 2);
            call.leave(v0, kTable);
            call.leave(v1, call.reg(v1) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(v1)));
            target = call.reg(a0);
        }
        uint32_t weapon = 0;
        switch (target)
        {
        case 0x1055b0: weapon = 1; break;
        case 0x1055b8: weapon = 4; break;
        case 0x1055c0: weapon = 2; break;
        case 0x1055c8: weapon = 7; break;
        case 0x1055d0: weapon = 6; break;
        case 0x1055d8: weapon = 3; break;
        case kSpecial: break;
        default: // not in the table
            call.jumpGuest(target);
            return;
        }
        if (target != kSpecial)
        {
            call.leave(v0, weapon);
            call.move(a0, s1);
            call.write<uint32_t>(ai + 0x47c, call.reg(v0));
            call.leave(a1, 2);
            if (call.callGuest(8, kSetAttackState, kTableStateSet))
                return;
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(self + 0x2140));
            call.move(a0, s1);
            call.leave(a1, 2);
            call.write<uint32_t>(ai + 0x47c, call.reg(v0));
            if (call.callGuest(8, kSetAttackState, kSpecialStateSet))
                return;
        }
    }
    call.leave(v1, call.read<uint32_t>(self + 0x2004));
    call.leave(a0, self + 0x22c4);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x47c));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(a0), 1);
    }
    finish();
}
TMB_RESUMES(0x1054d8, 0x105508u, 0x105518u, 0x105550u, 0x1055ecu, 0x105608u);
TMB_WAITS(0x1054d8);
// void Vehicle::aiUpdateSnipeMode(void): the AI (+0x2004) counts its snipe time (+0x46c) up by the frame step
// (+0x20c8) and, under 1, grows +0x3f8 by 1/10800. It gives up sniping (t0) with fewer than 2 AI cars hunting
// (game + 0x1b3dcc), after 3600, or with +0x4b0 under 10 and +0x20 under 100. When the driver (+0x2008) has reached
// its point (+0x200 or +0x208 equal to +0x20c): giving up, either aiPerformBeadOnHuntCs (no target at +0x1a54 and
// |AI +0x24| under pi/4) or a flight to a new spot (aiGetFleeSpot(0), +0x46c and +0x618 0,
// aiStartTurnToNewCruisePoint, driverSetDrivingMode(2), driverGetNewPointInFrontOfVehicle); staying, at +0x200 the
// driver's +8 is set to 1 (and AI +0x438, +0x5e8 0) unless it is. Last the AI's +0x494 and +0x49c are cleared.
// s0 this, a1/a3 the AI, a0 the driver, t0 giving up, t1 1.
TMB_ROUTINE(0x106dc0, "aiUpdateSnipeMode__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiPerformBeadOnHuntCs = 0x103308, kAiStartTurnToNewCruisePoint = 0x1071a8, kAiGetFleeSpot = 0x107888, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kDriverSetDrivingMode = 0x128520, kBeaded = 0x106ec0, kFled = 0x106ed0, kTurning = 0x106ee4, kDriving = 0x106ef0, kPointed = 0x106efc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kBeaded:
        goto beaded;
    case kFled:
        goto fled;
    case kTurning:
        goto turning;
    case kDriving:
        goto driving;
    case kPointed:
        goto pointed;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.move(s0, a0);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20c8));
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x3f8);
    call.move(a3, a1);
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x46c));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(a1) + 0x46c, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto judge;
    f[0] = call.read<uint32_t>(0x4f722c); // 9.25926e-05f
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(a1) + 0x3f8, f[0]);
judge:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dcc));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 2);
    call.leave(t0, 0);
    if (call.reg64(v1) != 0)
        goto giveUp;
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x46c));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3601);
    if (call.reg64(v0) == 0)
    {
        call.leave(t0, 1);
        goto driver;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x4b0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 10);
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        goto driverRead;
    }
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x20);
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        goto driverRead;
    }
giveUp:
    call.leave(t0, 1);
driver:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
driverRead:
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x200));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x20c));
    call.leave(t1, 1);
    if (call.reg64(a2) == call.reg64(v1))
        goto atPoint;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x208));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) != call.reg64(v1))
        goto restoreS0;
atPoint:
    if (call.reg64(t0) == 0)
        goto stay;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a54));
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto flee;
    f[0] = call.read<uint32_t>(call.reg(a3) + 0x24);
    f[1] = call.read<uint32_t>(0x4f7230); // 0.785398f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto flee;
    call.move(a0, s0);
    if (call.callGuest(8, kAiPerformBeadOnHuntCs, kBeaded)) return;
beaded:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    goto restore;
flee:
    call.leave(a1, 0);
    if (call.callGuest(8, kAiGetFleeSpot, kFled)) return;
fled:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.move(a0, s0);
    call.write<uint32_t>(call.reg(v0) + 0x46c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x618, 0);
    if (call.callGuest(8, kAiStartTurnToNewCruisePoint, kTurning)) return;
turning:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, 2);
    if (call.callGuest(8, kDriverSetDrivingMode, kDriving)) return;
driving:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.move(a1, s0);
    if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kPointed)) return;
pointed:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    goto restore;
stay:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(a2) != call.reg64(v1))
        goto restoreS0;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    if (call.reg64(v0) == call.reg64(t1))
        goto clear;
    call.write<uint32_t>(call.reg(a0) + 8, call.reg(t1));
    call.write<uint32_t>(call.reg(a3) + 0x438, 0);
    call.write<uint32_t>(call.reg(a3) + 0x5e8, 0);
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
restoreS0:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
clear:
    call.write<uint32_t>(call.reg(a1) + 0x494, 0);
    call.write<uint32_t>(call.reg(a1) + 0x49c, 0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x106dc0, 0x106ec0u, 0x106ed0u, 0x106ee4u, 0x106ef0u, 0x106efcu);
TMB_WAITS(0x106dc0);

// void Vehicle::aiUpdatePickupGameMode(void): the worth of what the car holds, f4 = the sum of its 34 counts
// (+0x22c8, as floats) by the AI's (+0x2004) weights (+0x298). Hunting pickups (driver +0x2008 mode 5): with health
// (+0x3f4) under the AI's +0x44, +0x54 under +0x48, or the worth under +0x58, back to cruising: driverSetDrivingMode(3),
// gamePickCruiseZone(car, 0), AI +0x48, +0x4c, +0x45c 0. Cruising (mode 3), in a game mode (+0x1ae650) other than 0:
// past +0x60 + 60 * +0x4c in +0x45c, healthy (over +0x44) and worth over +0x58 or over the driver's target's
// (+0xb4) health, to pickups: driverSetDrivingMode(5), AI +0x48 0 and +0x54 health * mathfRandf(0.3 * +0x5c, +0x5c).
// s0 this, a1 the AI, a2 the driver, a0 the count down, v0/v1 the weights and counts.
TMB_ROUTINE(0x107500, "aiUpdatePickupGameMode__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDriverSetDrivingMode = 0x128520, kGamePickCruiseZone = 0x131db8, kMathfRandf = 0x1dc1d0, kCruising = 0x1075b8, kZoned = 0x1075c8, kHunting = 0x10768c, kRolled = 0x1076a4, kWorth = 0x107528
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kWorth:
        goto worth;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    case kHunting:
        goto hunting;
    case kRolled:
        goto rolled;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    f[4] = 0;
    call.move(s0, a0);
    call.leave(v1, call.reg(s0) + 0x22c8);
    call.leave(a0, 0x21);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v0, call.reg(a1) + 0x298);
worth:
    f[0] = call.read<uint32_t>(call.reg(v1));
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0));
    call.leave(v0, call.reg(v0) + 4);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(a0, call.reg(a0) - 0x1);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[4] = bozo::fadd(ctx, f[4], f[0]);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kWorth)) return;
        goto worth;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(v0, 5);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, 3);
        goto cruiseMode;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3f4);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x44);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto toCruise;
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x48);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x54);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
        goto toCruise;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x58);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    call.leave(v0, 0);
    if (!bozo::fcond(ctx))
        goto toCruise;
    call.leave(v0, 1);
toCruise:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto restoreS0;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, 3);
    if (call.callGuest(8, kDriverSetDrivingMode, kCruising)) return;
cruising:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, s0);
    call.leave(a2, 0);
    if (call.callGuest(8, kGamePickCruiseZone, kZoned)) return;
zoned:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x48, 0);
    call.write<uint32_t>(call.reg(v0) + 0x4c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x45c, 0);
    goto done;
cruiseMode:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) != call.reg64(v0))
        goto restoreS0;
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    if (call.reg64(a0) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restoreSp;
    }
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x4c);
    f[3] = call.read<uint32_t>(call.reg(a1) + 0x45c);
    f[3] = bozo::ps2f::fromInt(f[3]);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x60);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restoreSp;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3f4);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x44);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto restoreSp;
    }
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x58);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto toPickups;
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0xb4));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3f4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
        goto toPickups;
    call.leave(v0, 0);
toPickups:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto restoreS0;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, 5);
    if (call.callGuest(8, kDriverSetDrivingMode, kHunting)) return;
hunting:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    f[12] = call.read<uint32_t>(0x4f723c); // 0.3f
    f[13] = call.read<uint32_t>(call.reg(v0) + 0x5c);
    call.write<uint32_t>(call.reg(v0) + 0x48, 0);
    f[12] = bozo::fmul(ctx, f[13], f[12]);
    if (call.callGuest(8, kMathfRandf, kRolled)) return;
rolled:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x3f4);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x54, f[1]);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
restoreS0:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
restoreSp:
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x107500, 0x107528u, 0x1075b8u, 0x1075c8u, 0x10768cu, 0x1076a4u);
TMB_WAITS(0x107500);

// void Vehicle::aiInit(void): an AI car: +0x2134 0, state (+0x580) 2, vehicleInit. In game mode 4 (+0x1ae650) its
// most health (+0x3f0) is 1.75 times, 100 for the kind 0x220 (+0x20a8); with +0x1ae654 2 (and +0x1b3db0 not 12) 1.25
// times; its health (+0x3f4) the most. Its driver (+0x2008): +0x1f0 0, +0xb8 the game + 0x155290, driverInit(car, that,
// 0). Its AI (+0x2004): +0x41c -1, aiSetToStartPoint(0), +0x14 the game + 0x1aadd0, aiSetAggressiveness(game
// +0x1b3ff0), aiInitWeaponPreferences, +0x260 from +0x1d0 (mathfCopyVector), +0x50 from +0xd0 (mathfCopyMatrix), AI
// +0x480 0, +0x20 10000, +0x47c 0, aiSetAttackState(0), then AI +0x594..+0x5cc and +0x608/+0x60c cleared. s0 this.
TMB_ROUTINE(0x1000c0, "aiInit__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetToStartPoint = 0x100268, kAiInitWeaponPreferences = 0x100a38, kAiSetAggressiveness = 0x1010b8, kAiSetAttackState = 0x1068e8, kDriverInit = 0x125bb8, kVehicleInit = 0x1a3ef8, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kVehicleDone = 0x1000e0, kDriverDone = 0x1001ac, kPlaced = 0x1001c4, kAggressive = 0x1001f0, kWeapons = 0x1001f8, kVectorCopied = 0x100204, kMatrixCopied = 0x100210, kAttackSet = 0x100230
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kVehicleDone:
        goto vehicleDone;
    case kDriverDone:
        goto driverDone;
    case kPlaced:
        goto placed;
    case kAggressive:
        goto aggressive;
    case kWeapons:
        goto weapons;
    case kVectorCopied:
        goto vectorCopied;
    case kMatrixCopied:
        goto matrixCopied;
    case kAttackSet:
        goto attackSet;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(v0, 2);
    call.move(s0, a0);
    call.write<uint32_t>(call.reg(s0) + 0x2134, 0);
    call.write<uint32_t>(call.reg(s0) + 0x580, call.reg(v0));
    if (call.callGuest(8, kVehicleInit, kVehicleDone)) return;
vehicleDone:
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(a0, 4);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.move(a2, a1);
    if (call.reg64(v1) != call.reg64(a0))
        goto lastStand;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3f0);
    call.leave(v1, 0x220);
    call.leave(at, 0x3fe00000); // 1.75f
    f[1] = call.reg(at);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x3f0, f[0]);
    if (call.reg64(v0) != call.reg64(v1))
        goto lastStand;
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = call.reg(at);
    call.write<uint32_t>(call.reg(s0) + 0x3f0, f[0]);
lastStand:
    call.leave(v0, 0x1a0000);
    call.leave(a0, 2);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6654));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3f0);
    if (call.reg64(v1) != call.reg64(a0))
        goto driver;
    call.leave(v0, 0x1b0000);
    call.leave(a0, 0xc);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    if (call.reg64(v1) == call.reg64(a0))
        goto driver;
    call.leave(at, 0x3fa00000); // 1.25f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x3f0, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x3f0);
driver:
    call.leave(v0, 0x150000);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave64(v0, call.reg64(v0) | 0x5290ull);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x3f4, f[0]);
    call.move(a1, s0);
    call.move(a2, v0);
    call.move(a0, v1);
    call.write<uint32_t>(call.reg(v1) + 0x1f0, 0);
    call.write<uint32_t>(call.reg(v1) + 0xb8, call.reg(v0));
    call.leave(a3, 0);
    if (call.callGuest(8, kDriverInit, kDriverDone)) return;
driverDone:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, 0xffffffff);
    call.move(a0, s0);
    call.leave(a1, 0);
    call.write<uint32_t>(call.reg(v1) + 0x41c, call.reg(v0));
    if (call.callGuest(8, kAiSetToStartPoint, kPlaced)) return;
placed:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1a0000);
    call.leave(v1, 0x1b0000);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave64(v0, call.reg64(v0) | 0xadd0ull);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x3ff0));
    call.write<uint32_t>(call.reg(a2) + 0x14, call.reg(a0));
    call.move(a0, s0);
    if (call.callGuest(8, kAiSetAggressiveness, kAggressive)) return;
aggressive:
    call.move(a0, s0);
    if (call.callGuest(8, kAiInitWeaponPreferences, kWeapons)) return;
weapons:
    call.leave(a0, call.reg(s0) + 0x260);
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kVectorCopied)) return;
vectorCopied:
    call.leave(a0, call.reg(s0) + 0x50);
    call.leave(a1, call.reg(s0) + 0xd0);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixCopied)) return;
matrixCopied:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.move(a0, s0);
    f[0] = call.read<uint32_t>(0x4f6e80); // 10000.0f
    call.leave(a1, 0);
    call.write<uint32_t>(call.reg(v0) + 0x480, 0);
    call.write<uint32_t>(call.reg(v0) + 0x20, f[0]);
    call.write<uint32_t>(call.reg(v0) + 0x47c, 0);
    if (call.callGuest(8, kAiSetAttackState, kAttackSet)) return;
attackSet:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x608, 0);
    call.write<uint32_t>(call.reg(v0) + 0x594, 0);
    call.write<uint32_t>(call.reg(v0) + 0x598, 0);
    call.write<uint32_t>(call.reg(v0) + 0x59c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x5a4, 0);
    call.write<uint32_t>(call.reg(v0) + 0x5a8, 0);
    call.write<uint32_t>(call.reg(v0) + 0x60c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x5cc, 0);
    return finish();
}
TMB_RESUMES(0x1000c0, 0x1000e0u, 0x1001acu, 0x1001c4u, 0x1001f0u, 0x1001f8u, 0x100204u, 0x100210u, 0x100230u);
TMB_WAITS(0x1000c0);

// void Vehicle::aiCheckMachineGuns(void): with guns (AI +0x5a4) the AI (+0x2004) may fire them: f3 = |AI +0x24| (the
// angle), f2 the range (+0x20). Facing away (|+0x28| over 2.26893): within +0x1c and with f3 over the limit (2 degrees
// past 200, else 7 degrees less 2 per unit of range). Otherwise, with the game's +0x1b403c set: within +0x1c, past 300
// and under 10 degrees the range counts 0.75 times (0.75 again under 5 degrees); under 300 the angle is widened (under
// 150: 0.25 + 0.75 * range / 150 of it, else 1 + 3 * (range - 150) / 300 of it); then still within +0x1c and under
// 500, against a limit of +0x1c (range under 25), 1 degree (past 500) or between. Firing: +0x22c4 0 and +0x594 1.
// a2 this, a1/a3 the AI.
TMB_ROUTINE(0x1066d8, "aiCheckMachineGuns__7Vehicle", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.move(a2, a0);
    call.leave(a1, call.read<uint32_t>(call.reg(a2) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5a4));
    call.move(a3, a1);
    if (call.reg64(v0) == 0)
        goto done;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x28);
    f[2] = call.read<uint32_t>(0x4f7204); // 2.26893f
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1] & 0x7FFFFFFFu;
    if (!bozo::fcond(ctx))
        goto facing;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x1c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto done;
    f[2] = call.read<uint32_t>(call.reg(a1) + 0x20);
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    f[0] = call.read<uint32_t>(0x4f7208); // 0.0349066f
    if (bozo::fcond(ctx))
        goto compareLimit;
    f[1] = call.read<uint32_t>(0x4f720c); // 0.122173f
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
compareLimit:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
     goto fire;
facing:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x403c));
    if (call.reg64(a0) == 0)
        goto done;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x1c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    f[2] = call.read<uint32_t>(call.reg(a1) + 0x20);
    if (!bozo::fcond(ctx))
        goto widen;
    call.leave(at, 0x43960000); // 300.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
        goto widen;
    f[0] = call.read<uint32_t>(0x4f7210); // 0.174533f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto widen;
    f[0] = call.read<uint32_t>(0x4f7214); // 0.0872665f
    call.leave(at, 0x3f400000); // 0.75f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    if (!bozo::fcond(ctx))
        goto widen;
    f[2] = bozo::fmul(ctx, f[2], f[1]);
widen:
    call.leave(at, 0x43960000); // 300.0f
    f[5] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[5]));
    if (!bozo::fcond(ctx))
    {
        f[1] = call.read<uint32_t>(call.reg(a3) + 0x1c);
        goto reachRead;
    }
    call.leave(at, 0x43160000); // 150.0f
    f[4] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[4]));
    if (!bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, f[2], f[4]);
        goto widenFar;
    }
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[3], f[0]);
    f[1] = bozo::fmul(ctx, f[3], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[4]);
    f[3] = bozo::fadd(ctx, f[1], f[0]);
    goto reach;
widenFar:
    call.leave(at, 0x40400000); // 3.0f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[3], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[0] = bozo::fdiv(ctx, f[0], f[5]);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
reach:
    f[1] = call.read<uint32_t>(call.reg(a3) + 0x1c);
reachRead:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
    if (!bozo::fcond(ctx))
        goto done;
    call.leave(at, 0x43fa0000); // 500.0f
    f[4] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[4]));
    if (!bozo::fcond(ctx))
        goto done;
    f[2] = call.read<uint32_t>(call.reg(a1) + 0x20);
    call.leave(at, 0x41c80000); // 25.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[0] = f[1];
    if (bozo::fcond(ctx))
        goto compare;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[2]));
    f[0] = call.read<uint32_t>(0x4f7218); // 0.0174533f
    if (bozo::fcond(ctx))
        goto compare;
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[4]);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
fire:
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto done;
    call.write<uint32_t>(call.reg(a2) + 0x22c4, 0);
    call.write<uint8_t>(call.reg(a2) + 0x594, call.reg(v0));
done:
    return;
}
TMB_WAITS(0x1066d8);

// bool Vehicle::aiCheckForPickup(void): looking for pickups (AI +0x5f4, or +0x59c with no target +0x1a54), the
// pickup closest (GetClosestPickup(game + 0x19be40, point, -1)) to halfway (sp+0) between the car (+0x1d0) and its
// driver's point (+0x2008, +0x10) goes to AI +0x10. Taken when it is there (byte +0xc), aiNeedThisPickup says so, it
// is nearer (mathfManhatDist of the offset) than the driver's +0x4c, within 30 degrees of the heading (the model's
// +0x68 less atan2f(offset), boundFAngle on sp+0x10) and in the driver's group (attractGetGroupTestPointIsIn(driver
// +0xb8, the pickup) == driver +0x214). AI +0x5c4 set to 1 either way. s0 this, s1 the position, s2 the answer.
TMB_ROUTINE(0x103dd0, "aiCheckForPickup__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiNeedThisPickup = 0x103f88, kAttractGetGroupTestPointIsIn = 0x108c60, kGetClosestPickup = 0x1562c0, kBoundFAngle = 0x1bffc8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfManhatDist = 0x1dbb28, kAtan2f = 0x213ca0, kHalfway = 0x103e34, kMidpoint = 0x103e70, kClosest = 0x103e8c, kNeeded = 0x103eb0, kOffset = 0x103ecc, kMeasured = 0x103ed8, kAimed = 0x103ef8, kBounded = 0x103f10, kGrouped = 0x103f44
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s2, 0x40}, {s0, 0x20}, {ra, 0x50}, {s1, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHalfway:
        goto halfway;
    case kMidpoint:
        goto midpoint;
    case kClosest:
        goto closest;
    case kNeeded:
        goto needed;
    case kOffset:
        goto offset;
    case kMeasured:
        goto measured;
    case kAimed:
        goto aimed;
    case kBounded:
        goto bounded;
    case kGrouped:
        goto grouped;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x40}, {s0, 0x20}, {ra, 0x50}, {s1, 0x30}});
    call.leave(v1, 0);
    call.move(s0, a0);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x5f4));
    call.leave(s2, 0);
    if (call.reg64(v0) == 0)
        goto checkTarget;
    call.leave(v1, 1);
    goto looking;
checkTarget:
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x59c));
    if (call.reg64(v0) == 0)
        goto looking;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a54));
    call.leave(v1, call.reg64(v0) < 0x1ull);
looking:
    call.leave(s1, call.reg(s0) + 0x1d0);
    if (call.reg64(v1) == 0)
        goto answer;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.move(a0, sp);
    call.move(a2, s1);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kHalfway)) return;
halfway:
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    call.move(a0, sp);
    f[3] = call.read<uint32_t>(call.sp());
    call.move(a1, sp);
    f[2] = call.read<uint32_t>(call.sp() + 4);
    call.move(a2, s1);
    f[0] = call.read<uint32_t>(call.sp() + 8);
    f[3] = bozo::fmul(ctx, f[3], f[1]);
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[3]);
    call.write<uint32_t>(call.sp() + 4, f[2]);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    if (call.callGuest(8, kMathfAddVector, kMidpoint)) return;
midpoint:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x190000);
    call.leave64(a0, call.reg64(a0) | 0xbe40ull);
    call.move(a1, sp);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a2, 0xffffffff);
    if (call.callGuest(8, kGetClosestPickup, kClosest)) return;
closest:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.move(a1, v0);
    call.write<uint32_t>(call.reg(a2) + 0x10, call.reg(a1));
    if (call.reg64(a1) == 0)
        goto answer;
    call.leave(v0, call.read<uint8_t>((call.reg(a1) + 0xc)));
    {
        const bool c = call.reg64(v0) == 0;
        call.move(v0, s2);
        if (c)
            goto answered;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiNeedThisPickup, kNeeded)) return;
needed:
    call.move(a2, s1);
    if (call.reg64(v0) == 0)
        goto notTaken;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.move(a0, sp);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x10));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kOffset)) return;
offset:
    call.move(a0, sp);
    call.leave(a1, 0);
    if (call.callGuest(8, kMathfManhatDist, kMeasured)) return;
measured:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x4c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[12] = call.read<uint32_t>(call.sp());
    if (!bozo::fcond(ctx))
        goto notTaken;
    f[13] = call.read<uint32_t>(call.sp() + 4);
    if (call.callGuest(8, kAtan2f, kAimed)) return;
aimed:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.sp() + 0x10);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    if (call.callGuest(8, kBoundFAngle, kBounded)) return;
bounded:
    f[0] = call.read<uint32_t>(call.sp() + 0x10);
    f[1] = call.read<uint32_t>(0x4f7158); // 0.523599f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
        goto answer;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x10));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGrouped)) return;
grouped:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x214));
    call.leave64(v0, call.reg64(v0) ^ call.reg64(v1));
    call.leave(s2, call.reg64(v0) < 0x1ull);
    goto answer;
notTaken:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
answer:
    call.move(v0, s2);
answered:
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(a2) + 0x5c4, call.reg(v1));
    return finish();
}
TMB_RESUMES(0x103dd0, 0x103e34u, 0x103e70u, 0x103e8cu, 0x103eb0u, 0x103eccu, 0x103ed8u, 0x103ef8u, 0x103f10u, 0x103f44u);

// void Vehicle::aiCheckSpecialWeaponFiring(void): by the car's kind (+0x20a8). 0xa0: one time in 43 (mathfRand(0, 42)
// == 7) +0x593 1. 0x20: aiInitTurnAndShoot(120, 1) unless the AI (+0x2004) has +0x5cc; +0x593 and +0x23c0 1, AI +0x444
// 10, +0x448 1; +0x593 cleared again when +0x2210 - 10 < +0x220c, or by the AI's angles (+0x24, +0x28 against +0x68)
// and +0x5f8 (two rules, over and up to 100 in +0x220c); cleared: +0x23c0, AI +0x604 and +0x448 0, +0x488 at most
// +0x478 / 2. 0xc0: AI +0x604 0 when +0x23bc is clear and +0x17c8 over 120. 0x1a0: aiInitTurnAndShoot(120, 2) unless
// +0x5cc, AI +0x604 0. Other kinds: AI +0x604 0. Last, +0x23c0 not above 0: AI +0x604 0. s0 this, a1 the AI.
TMB_ROUTINE(0x1080c0, "aiCheckSpecialWeaponFiring__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kMathfRand = 0x1dc248, kTurningA = 0x108130, kRolled = 0x108238, kTurningB = 0x108294
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTurningA:
        goto turningA;
    case kRolled:
        goto rolled;
    case kTurningB:
        goto turningB;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(v0, 0xa0);
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 161);
        if (c)
            goto kindA0;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x20);
        if (c)
            goto above20;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    if (call.reg64(v1) == call.reg64(v0))
        goto kind20;
    call.write<uint32_t>(call.reg(a1) + 0x604, 0);
    goto check;
above20:
    call.leave(v0, 0xc0);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1a0);
        if (c)
            goto kind1a0;
    }
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
        goto kindC0;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    goto noFire;
kind20:
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5cc));
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
        goto armed;
    call.move(a0, s0);
    call.leave(a1, 0x78);
    call.leave(a2, 1);
    if (call.callGuest(8, kAiInitTurnAndShoot, kTurningA)) return;
turningA:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(a0, 1);
armed:
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    call.leave(v1, 0xa);
    call.write<uint32_t>(call.reg(s0) + 0x23c0, call.reg(a0));
    call.write<uint32_t>(call.reg(a1) + 0x444, call.reg(v1));
    call.write<uint32_t>(call.reg(a1) + 0x448, call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2210));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x220c));
    call.leave(v0, call.reg(v0) - 0xa);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(s0) + 0x593, 0);
        goto cleared;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 101);
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x24);
        goto nearRule;
    }
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x28);
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x68);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
     goto farRule;
nearRule:
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x68);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto firing;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5f8));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto firing;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 51);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto firing;
    }
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x28);
    f[2] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto firing;
    }
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
farRule:
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto firing;
    }
    call.write<uint8_t>(call.reg(s0) + 0x593, 0);
cleared:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
firing:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23c0));
        goto checkRead;
    }
    call.write<uint32_t>(call.reg(s0) + 0x23c0, 0);
    call.write<uint32_t>(call.reg(a1) + 0x604, 0);
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x478));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x488));
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.write<uint32_t>(call.reg(a1) + 0x448, 0);
    if (call.reg64(v0) == 0)
        goto check;
    call.write<uint32_t>(call.reg(a1) + 0x488, call.reg(v1));
    goto check;
kindA0:
    call.leave(a0, 0);
    call.leave(a1, 0x2a);
    if (call.callGuest(8, kMathfRand, kRolled)) return;
rolled:
    call.leave(v1, 7);
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23c0));
        goto checkRead;
    }
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    goto check;
kindC0:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23c0));
        goto checkRead;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x17c8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23c0));
        goto checkRead;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x604, 0);
    goto check;
kind1a0:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5cc));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(a1) + 0x604, 0);
        goto check;
    }
    call.move(a0, s0);
    call.leave(a1, 0x78);
    call.leave(a2, 2);
    if (call.callGuest(8, kAiInitTurnAndShoot, kTurningB)) return;
turningB:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
noFire:
    call.write<uint32_t>(call.reg(a1) + 0x604, 0);
check:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23c0));
checkRead:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x604, 0);
done:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1080c0, 0x108130u, 0x108238u, 0x108294u);

// void Vehicle::aiSeekPointAndStop(void): the driver (+0x2008) at a node (its +0xb8 list, entry +0x200, 32 bytes each)
// whose byte +0x1c is 2 or more and in mode 2 (+4): stopped (+0x2c4 under 0.1) it takes the next point
// (driverGetNextPoint(+0x20c), driverCalcNextPointTurn, driverGetOffsetFromPoint), sets +0x258 and +0x288 1, +0x250,
// +0x254, AI +0x34 and +0x438 0 and tail-jumps mathfCopyVector(AI, the target's (+0xb4) position); else AI +0x40 =
// +0x58 + pi/2 (boundFAngle) and the tail jump aiPerformTStop. Otherwise +0x1a8 is cleared and, nearer than 10
// (+0x4c), a car at rest (+0x2c4 == +0x1a8) takes the next point the same way (driverGetNextPoint(-1)), AI +0x34 then
// +0x1a8; then +0x58b 0, +0x58c 1, +0x588 0; farther, aiCheckSpeed. Last the tail jump driverSmoothlyTurn(+0x48).
// s1 this, a1/a2 the driver, s0 1, f20 the driver's +0x1a8 (saved at sp+0x30).
TMB_ROUTINE(0x1076c8, "aiSeekPointAndStop__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiCheckSpeed = 0x102e28, kAiPerformTStop = 0x1031e0, kDriverGetOffsetFromPoint = 0x126500, kDriverGetNextPoint = 0x1269d8, kDriverCalcNextPointTurn = 0x127708, kDriverSmoothlyTurn = 0x128420, kBoundFAngle = 0x1bffc8, kMathfCopyVector = 0x1daf88, kNextPoint = 0x10773c, kNextTurn = 0x107744, kNextOffset = 0x10774c, kBounded = 0x1077ac, kNearPoint = 0x107814, kNearTurn = 0x10781c, kNearOffset = 0x107824, kTargetCopied = 0x107844, kSpeedChecked = 0x107864
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextPoint:
        goto nextPoint;
    case kNextTurn:
        goto nextTurn;
    case kNextOffset:
        goto nextOffset;
    case kBounded:
        goto bounded;
    case kNearPoint:
        goto nearPoint;
    case kNearTurn:
        goto nearTurn;
    case kNearOffset:
        goto nearOffset;
    case kTargetCopied:
        goto targetCopied;
    case kSpeedChecked:
        goto speedChecked;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x30, f[20]);
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2008));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0xb8));
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x200));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(v1) << 5);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x1c))));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.move(a1, a2);
    if (call.reg64(v0) != 0)
        goto approach;
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 4));
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[12] = call.read<uint32_t>(call.reg(a1) + 0x4c);
        goto approachRead;
    }
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[0] = call.read<uint32_t>(0x4f7240); // 0.1f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(a2) + 0x58);
        goto turnStop;
    }
    call.move(a0, a2);
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x20c));
    if (call.callGuest(8, kDriverGetNextPoint, kNextPoint)) return;
nextPoint:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    if (call.callGuest(8, kDriverCalcNextPointTurn, kNextTurn)) return;
nextTurn:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    if (call.callGuest(8, kDriverGetOffsetFromPoint, kNextOffset)) return;
nextOffset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    call.leave(a2, 1);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2004));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0xb4));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    call.move(a0, v1);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(a1, call.reg(a1) + 0x1d0);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.write<uint32_t>(call.reg(v0) + 0x258, call.reg(a2));
    call.write<uint32_t>(call.reg(v1) + 0x34, 0);
    call.write<uint32_t>(call.reg(v0) + 0x288, call.reg(a2));
    call.write<uint32_t>(call.reg(v0) + 0x250, 0);
    call.write<uint32_t>(call.reg(v0) + 0x254, 0);
    call.write<uint32_t>(call.reg(v1) + 0x438, 0);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kMathfCopyVector);
    return;
turnStop:
    f[1] = call.read<uint32_t>(0x4f7244); // 1.5708f
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2004));
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.leave(a0, call.reg(v0) + 0x40);
    call.write<uint32_t>(call.reg(v0) + 0x40, f[0]);
    if (call.callGuest(8, kBoundFAngle, kBounded)) return;
bounded:
    call.move(a0, s1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kAiPerformTStop);
    return;
approach:
    f[12] = call.read<uint32_t>(call.reg(a1) + 0x4c);
approachRead:
    call.leave(at, 0x41200000); // 10.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    call.write<uint32_t>(call.reg(a1) + 0x1a8, 0);
    if (!bozo::fcond(ctx))
        goto far;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[20] = call.read<uint32_t>(call.reg(a2) + 0x1a8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[20]));
    call.leave(s0, 1);
    if (!bozo::fcond(ctx))
        goto stopped;
    call.move(a0, a2);
    call.write<uint32_t>(call.reg(a2) + 0x288, call.reg(s0));
    call.leave(a1, 0xffffffff);
    call.write<uint32_t>(call.reg(a2) + 0x254, 0);
    if (call.callGuest(8, kDriverGetNextPoint, kNearPoint)) return;
nearPoint:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    if (call.callGuest(8, kDriverCalcNextPointTurn, kNearTurn)) return;
nearTurn:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    if (call.callGuest(8, kDriverGetOffsetFromPoint, kNearOffset)) return;
nearOffset:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2008));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2004));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0xb4));
    call.write<uint32_t>(call.reg(v0) + 0x258, call.reg(s0));
    call.move(a0, v1);
    call.write<uint32_t>(call.reg(v1) + 0x34, f[20]);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kTargetCopied)) return;
targetCopied:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2008));
stopped:
    call.leave(v0, 1);
    call.write<uint8_t>(call.reg(s1) + 0x58b, 0);
    call.write<uint8_t>(call.reg(s1) + 0x58c, call.reg(v0));
    call.write<uint8_t>(call.reg(s1) + 0x588, 0);
    goto turn;
far:
    call.move(a0, s1);
    if (call.callGuest(8, kAiCheckSpeed, kSpeedChecked)) return;
speedChecked:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2008));
turn:
    call.move(a0, a2);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    f[12] = call.read<uint32_t>(call.reg(a0) + 0x48);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kDriverSmoothlyTurn);
    return;
}
TMB_RESUMES(0x1076c8, 0x10773cu, 0x107744u, 0x10774cu, 0x1077acu, 0x107814u, 0x10781cu, 0x107824u, 0x107844u, 0x107864u);
TMB_WAITS(0x1076c8);

// void Vehicle::aiLineUpShot(void): in driver mode 3 (+0x2008, +4) with AI (+0x2004) +0x480: the angles to the
// target from behind (|AI +0x24 + pi| at sp+0, |-AI +0x2c - 2 * the model's +0x60| at sp+4, both through boundFAngle)
// and aiCheckForGoodRearShot; a good one sets AI +0x608 1 (no +0x480: aiSetAttackState(1)). Other modes, with guns
// (+0x5a4) or a non-LOS weapon (aiUsingNonLOSWeapon), when the player looks at the AI enough
// (aiIsPlayerLookingAtAIEnoughForAIToShoot) or +0x5cc is set: unless +0x5cc, aiInitTurnAndShoot(120, 1) (in driver
// mode 5, or with AI +0x614 clear); then within the weapon's (+0x47c) angles (+0x64, +0xf0) and range (+0x17c),
// aiCheckForGoodShot clears AI +0x608. Not looked at: aiSetAttackState(1) with +0x5cc or past 300 in +0x488. s0 this.
TMB_ROUTINE(0x1059b8, "aiLineUpShot__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiInitTurnAndShoot = 0x101cf0, kAiUsingNonLOSWeapon = 0x1057f8, kAiCheckForGoodShot = 0x105bb0, kAiCheckForGoodRearShot = 0x105e88, kAiIsPlayerLookingAtAIEnoughForAIToShoot = 0x106010, kAiSetAttackState = 0x1068e8, kBoundFAngle = 0x1bffc8, kNoTarget = 0x1059f8, kFirstBounded = 0x105a14, kSecondBounded = 0x105a48, kRearChecked = 0x105a64, kNonLOS = 0x105a8c, kLooked = 0x105aac, kTurning = 0x105af4, kShotChecked = 0x105b64, kGaveUp = 0x105ba0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNoTarget:
        goto noTarget;
    case kFirstBounded:
        goto firstBounded;
    case kSecondBounded:
        goto secondBounded;
    case kRearChecked:
        goto rearChecked;
    case kNonLOS:
        goto nonLOS;
    case kLooked:
        goto looked;
    case kTurning:
        goto turning;
    case kShotChecked:
        goto shotChecked;
    case kGaveUp:
        goto gaveUp;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
    call.leave(v0, 3);
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 4));
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
        goto otherMode;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x480));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x24);
        goto rearShot;
    }
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAiSetAttackState, kNoTarget)) return;
noTarget:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    goto done;
rearShot:
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(0x4f71c8); // 3.14159f
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kFirstBounded)) return;
firstBounded:
    f[0] = call.read<uint32_t>(call.sp());
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    f[0] = f[0] & 0x7FFFFFFFu;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.write<uint32_t>(call.sp(), f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x60);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x2c);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[0] = f[0] ^ 0x80000000;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kBoundFAngle, kSecondBounded)) return;
secondBounded:
    f[0] = call.read<uint32_t>(call.sp() + 4);
    call.move(a0, s0);
    f[12] = call.read<uint32_t>(call.sp());
    f[0] = f[0] & 0x7FFFFFFFu;
    f[13] = f[0];
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kAiCheckForGoodRearShot, kRearChecked)) return;
rearChecked:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto gaveUp;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v1) + 0x608, call.reg(v0));
    goto gaveUp;
otherMode:
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5a4));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5cc));
        goto armed;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiUsingNonLOSWeapon, kNonLOS)) return;
nonLOS:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5cc));
armed:
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x24);
        goto inSights;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiIsPlayerLookingAtAIEnoughForAIToShoot, kLooked)) return;
looked:
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
        goto notLooked;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5cc));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x24);
        goto inSights;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a0, 5);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
    {
        const bool c = call.reg64(v1) == call.reg64(a0);
        call.move(a0, s0);
        if (c)
            goto turnAndShoot;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x614));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x24);
        goto inSights;
    }
    call.move(a0, s0);
turnAndShoot:
    call.leave(a1, 0x78);
    call.leave(a2, 1);
    if (call.callGuest(8, kAiInitTurnAndShoot, kTurning)) return;
turning:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x24);
inSights:
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x47c));
    f[12] = f[0] & 0x7FFFFFFFu;
    call.leave(a0, call.reg(v0) << 2);
    call.leave(v1, call.reg(a1) + call.reg(a0));
    call.write<uint32_t>(call.sp(), f[12]);
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x2c);
    f[13] = f[0] & 0x7FFFFFFFu;
    call.write<uint32_t>(call.sp() + 4, f[13]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x64);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
    call.move(v0, v1);
    if (!bozo::fcond(ctx))
        goto gaveUp;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0xf0);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (!bozo::fcond(ctx))
        goto done;
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x20);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x17c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
        goto restoreRa;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiCheckForGoodShot, kShotChecked)) return;
shotChecked:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x608, 0);
    goto done;
notLooked:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x5cc));
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto giveUp;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x488));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 301);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v0) != 0)
        goto done;
    call.move(a0, s0);
giveUp:
    call.leave(a1, 1);
    if (call.callGuest(8, kAiSetAttackState, kGaveUp)) return;
gaveUp:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
done:
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
restoreRa:
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1059b8, 0x1059f8u, 0x105a14u, 0x105a48u, 0x105a64u, 0x105a8cu, 0x105aacu, 0x105af4u, 0x105b64u, 0x105ba0u);
TMB_WAITS(0x1059b8);

// void Vehicle::aiCheckSkillAttack(void): fires the car's special (+0x593 1, AI +0x604 0) by its skill (+0x224c).
// 12: with +0x2380 clear, or past 60 in AI +0x488 and within 65 of the driver's +0x164 point (mathfManhatDist from
// +0x2370) and mathfRandf(0, 1) under half AI +0x404. 11: without +0x2354, past 300 in AI +0x488 clears AI +0x604,
// else +0x593 set when neither it nor +0x5a5 is; with it, +0x2358 under 10 fires, else with +0x235c and +0x2364 under
// 5 * +0x2360 (and not AI +0x5f8 at 200 or more): in range (AI +0x20 under 70, 200 when the target's +0x2d4 is over 1)
// and |AI +0x28| under 150 degrees, or else without +0x5f8 and over 20 degrees. 13: no +0x2398 clears AI +0x604.
// s0 this, s1 fire.
TMB_ROUTINE(0x107e88, "aiCheckSkillAttack__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kMeasured = 0x108028, kRolled = 0x108058
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kMeasured:
        goto measured;
    case kRolled:
        goto rolled;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v0, 0xc);
    call.move(s0, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x224c));
    call.leave(s1, 0);
    if (call.reg64(v1) == call.reg64(v0))
        goto skill12;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 13);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xb);
        if (c)
            goto above12;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v1) == call.reg64(v0))
        goto skill11;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restoreRa;
above12:
    call.leave(v0, 0xd);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    if (call.reg64(v1) == call.reg64(v0))
        goto skill13;
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    goto restoreRa;
skill11:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2354));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2358));
        goto skill11Set;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x488));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 301);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto special;
    }
    call.write<uint32_t>(call.reg(v1) + 0x604, 0);
    goto fire;
special:
    if (call.reg64(v0) != 0)
        goto fire;
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x5a5)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto fire;
    }
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    goto fire;
skill11Set:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 10);
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, 1);
        goto fire;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x235c));
    if (call.reg64(v0) == 0)
        goto fire;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(a2, call.read<uint32_t>(call.reg(a1) + 0x5f8));
    if (call.reg64(a2) == 0)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2360));
        goto counted;
    }
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x20);
    call.leave(at, 0x43480000); // 200.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto fire;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2360));
counted:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2364));
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v1) == 0)
        goto fire;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0xb4));
    call.leave(at, 0x428c0000); // 70.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x2d4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x20);
    if (!bozo::fcond(ctx))
        goto inRange;
    call.leave(at, 0x43480000); // 200.0f
    f[2] = call.reg(at);
inRange:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
        goto outOfRange;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x28);
    f[1] = call.read<uint32_t>(0x4f7254); // 2.61799f
    f[0] = f[0] & 0x7FFFFFFFu;
    goto compare;
outOfRange:
    if (call.reg64(a2) != 0)
        goto fire;
    f[0] = call.read<uint32_t>(call.reg(a1) + 0x28);
    f[1] = call.read<uint32_t>(0x4f7258); // 0.349066f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
     goto judge;
skill12:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2380));
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, 1);
        goto fire;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x488));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 61);
    call.leave(a0, call.reg(s0) + 0x2370);
    if (call.reg64(v0) != 0)
        goto fire;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x164));
    if (call.callGuest(8, kMathfManhatDist, kMeasured)) return;
measured:
    call.leave(at, 0x42820000); // 65.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto fire;
    f[12] = 0;
    call.leave(at, 0x3f800000); // 1.0f
    f[13] = call.reg(at);
     if (call.callGuest(8, kMathfRandf, kRolled)) return;
rolled:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(at, 0x3f000000); // 0.5f
    f[2] = call.reg(at);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x404);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
judge:
    if (bozo::fcond(ctx))
    {
        call.leave(s1, 1);
        goto fire;
    }
fire:
    call.leave(v0, 1);
    if (call.reg64(s1) == 0)
        goto done;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    call.write<uint32_t>(call.reg(v1) + 0x604, 0);
    goto done;
skill13:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2398));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) != 0)
        goto restoreRa;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x604, 0);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
restoreRa:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x107e88, 0x108028u, 0x108058u);

// void Vehicle::aiUpdateHuntMode(void): back to cruising (driverSetDrivingMode(3), gamePickCruiseZone(car, 0), AI
// +0x45c, +0x4c, +0x424 0) when, in a game mode (+0x1ae650) other than 0, the driver's (+0x2008) target (+0xb4) is
// dead (+0x3f4 at most 0), or the AI's (+0x2004) +0x54 is under +0x48. Else the car leaves its cruise zone (AI +0x41c
// not -1: gameClearCruiseZone); with driver +0x270 and neither AI +0x5b0 nor driver +0x250, a driver with +0x164 and
// +8 of 4 or more gets aiCheckForBeadOnHuntCs; otherwise one that must snipe (driverMustSnipe) gets its snipe point
// once (driverGetSnipePoint, +0x25c 1) and, there (+0x200 == +0x20c), +8 1 and AI +0x5e8, +0x438 0. Then AI +0x60c
// cleared with +0x5b0, +0x490 under the car's +0x18a8 and range (+0x20) under 50; a target whose +0x20d0 is above
// 0x4f1a00 puts the driver in mode 2 (AI +0x434 0 and +0x5e4 1 with +0x5e0; +0x424 0; driver +0x164 = +0x170 + 0x10).
// s0 this, a0 the driver, a1/a2 the AI.
TMB_ROUTINE(0x107228, "aiUpdateHuntMode__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiCheckForBeadOnHuntCs = 0x107448, kDriverSetDrivingMode = 0x128520, kDriverMustSnipe = 0x128a00, kDriverGetSnipePoint = 0x128a48, kGamePickCruiseZone = 0x131db8, kGameClearCruiseZone = 0x132298, kCruising = 0x1072a8, kZoned = 0x1072b8, kZoneCleared = 0x1072e4, kBeaded = 0x107334, kSnipeAsked = 0x107344, kSnipePoint = 0x107360, kChasing = 0x10740c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    case kZoneCleared:
        goto zoneCleared;
    case kBeaded:
        goto beaded;
    case kSnipeAsked:
        goto snipeAsked;
    case kSnipePoint:
        goto snipePoint;
    case kChasing:
        goto chasing;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.move(s0, a0);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    if (call.reg64(a0) == 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
        goto enough;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0xb4));
    if (call.reg64(v0) == 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
        goto enough;
    }
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x3f4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
        goto toCruise;
    }
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
enough:
    f[1] = call.read<uint32_t>(call.reg(a2) + 0x48);
    f[0] = call.read<uint32_t>(call.reg(a2) + 0x54);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.read<uint32_t>(call.reg(a2) + 0x41c));
        goto hunting;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
toCruise:
    call.leave(a1, 3);
    if (call.callGuest(8, kDriverSetDrivingMode, kCruising)) return;
cruising:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, s0);
    call.leave(a2, 0);
    if (call.callGuest(8, kGamePickCruiseZone, kZoned)) return;
zoned:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.write<uint32_t>(call.reg(a1) + 0x45c, 0);
    call.write<uint32_t>(call.reg(a1) + 0x4c, 0);
    call.write<uint32_t>(call.reg(a1) + 0x424, 0);
    goto range;
hunting:
    call.leave(v0, 0xffffffff);
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.reg64(a2) == call.reg64(v0))
        goto zoneCleared;
    call.move(a1, s0);
    if (call.callGuest(8, kGameClearCruiseZone, kZoneCleared)) return;
zoneCleared:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x270));
    if (call.reg64(v0) == 0)
        goto snipe;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5b0));
    if (call.reg64(v0) != 0)
        goto snipe;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x250));
    if (call.reg64(v0) != 0)
        goto snipe;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x164));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5b0));
        goto rangeRead;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 4);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5b0));
        goto rangeRead;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiCheckForBeadOnHuntCs, kBeaded)) return;
beaded:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    goto afterHunt;
snipe:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    if (call.callGuest(8, kDriverMustSnipe, kSnipeAsked)) return;
snipeAsked:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    if (call.reg64(v0) == 0)
        goto afterHunt;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x25c));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x200));
        goto atPoint;
    }
     if (call.callGuest(8, kDriverGetSnipePoint, kSnipePoint)) return;
snipePoint:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(a0) + 0x25c, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x200));
atPoint:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x20c));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    if (call.reg64(v1) != call.reg64(v0))
        goto range;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 8));
    call.leave(v1, 1);
    if (call.reg64(v0) == call.reg64(v1))
        goto range;
    call.write<uint32_t>(call.reg(a0) + 8, call.reg(v1));
    call.write<uint32_t>(call.reg(a1) + 0x5e8, 0);
    call.write<uint32_t>(call.reg(a1) + 0x438, 0);
    goto range;
afterHunt:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2004));
range:
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x5b0));
rangeRead:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xb4));
        goto targetRead;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x18a8));
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x490));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xb4));
        goto targetRead;
    }
    f[1] = call.read<uint32_t>(call.reg(a1) + 0x20);
    call.leave(at, 0x42480000); // 50.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(a1) + 0x60c, 0);
        goto target;
    }
target:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0xb4));
targetRead:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x20d0));
    call.leave(v0, 0x4f0000);
    call.leave64(v0, call.reg64(v0) | 0x1a00ull);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto doneTwo;
    }
    call.leave(a1, 2);
    if (call.callGuest(8, kDriverSetDrivingMode, kChasing)) return;
chasing:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x5e0));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto chase;
    }
    call.write<uint32_t>(call.reg(a2) + 0x434, 0);
    call.write<uint32_t>(call.reg(a2) + 0x5e4, call.reg(v0));
chase:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.write<uint32_t>(call.reg(a2) + 0x424, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x170));
    call.leave(v0, call.reg(v0) + 0x10);
    call.write<uint32_t>(call.reg(v1) + 0x164, call.reg(v0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
done:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
doneTwo:
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x107228, 0x1072a8u, 0x1072b8u, 0x1072e4u, 0x107334u, 0x107344u, 0x107360u, 0x10740cu);
TMB_WAITS(0x107228);

// void Vehicle::aiDelayAfterFireWeapon(void): with a shot pending (AI +0x604), by the weapon (AI +0x47c) and the
// car's kind (+0x20a8) a tail jump: 4 aiCheckGasCanDetonation, 1 on kind 0x100 aiCheckTowTruckDetonation, 1 on kind
// 0x120 aiCheckShadowDetonation, 5 aiCheckSkillAttack, 1 aiCheckSpecialWeaponFiring; any other clears +0x604. Without
// one, the delay (AI +0x478, as a float) is scaled by the game's +0x1b3d80 / +0x1b3d84 (when that is not 0), at most
// +0x478 times 4, 2 or 1 by +0x1ae654 (0, 1, other), a quarter of that with fewer than 2 cars hunting (+0x1b3dcc).
// Past it (AI +0x488), aiSetAttackState(1), and kind 0x140 facing the target (|AI +0x28| under pi/2) goes cruising:
// driverSetDrivingMode(3), gamePickCruiseZone(car, 0), AI +0x48, +0x4c, +0x45c 0. s0 this, a0/a2 the AI.
TMB_ROUTINE(0x1064b8, "aiDelayAfterFireWeapon__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetAttackState = 0x1068e8, kAiCheckGasCanDetonation = 0x107940, kAiCheckTowTruckDetonation = 0x107b18, kAiCheckShadowDetonation = 0x107cf8, kAiCheckSkillAttack = 0x107e88, kAiCheckSpecialWeaponFiring = 0x1080c0, kDriverSetDrivingMode = 0x128520, kGamePickCruiseZone = 0x131db8, kAttackSet = 0x10666c, kCruising = 0x1066a8, kZoned = 0x1066b8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAttackSet:
        goto attackSet;
    case kCruising:
        goto cruising;
    case kZoned:
        goto zoned;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x604));
    call.move(a2, a0);
    if (call.reg64(v0) == 0)
        goto delay;
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x47c));
    call.leave(v0, 4);
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
        goto notGasCan;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckGasCanDetonation);
    return;
notGasCan:
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto notTowTruck;
    }
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto notTowTruck;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckTowTruckDetonation);
    return;
notTowTruck:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x47c));
        if (c)
            goto notShadow;
    }
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto notShadowRead;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckShadowDetonation);
    return;
notShadow:
    call.leave(v0, 5);
notShadowRead:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto special;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckSkillAttack);
    return;
special:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(a2) + 0x604, 0);
        goto done;
    }
    call.move(a0, s0);
    finish();
    call.jumpGuest(kAiCheckSpecialWeaponFiring);
    return;
delay:
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x1b0000);
    f[0] = 0;
    call.leave(v0, call.reg(a1) + call.reg(v0));
    f[2] = call.read<uint32_t>(call.reg(a0) + 0x478);
    f[2] = bozo::ps2f::fromInt(f[2]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x3d84);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    if (bozo::fcond(ctx))
        goto compare;
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d80);
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6654));
    f[2] = bozo::fdiv(ctx, f[0], f[1]);
    if (call.reg64(v1) == 0)
        goto cap4;
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x1b0000);
        if (c)
            goto cap2;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    goto capCount;
cap4:
    call.leave(at, 0x40800000); // 4.0f
    f[1] = call.reg(at);
    call.leave(v0, 0x1b0000);
    goto capRead;
cap2:
    call.leave(at, 0x40000000); // 2.0f
    f[1] = call.reg(at);
capRead:
    call.leave(v0, call.reg(a1) + call.reg(v0));
capCount:
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dcc));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 2);
    if (call.reg64(v1) == 0)
        goto cap;
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
cap:
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x478);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (bozo::fcond(ctx))
    {
        f[2] = f[0];
        goto compare;
    }
compare:
    f[0] = bozo::ps2f::toInt(f[2]);
    call.leave(v0, f[0]);
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x488));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a1, 1);
    if (call.callGuest(8, kAiSetAttackState, kAttackSet)) return;
attackSet:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(v0, 0x140);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
    if (call.reg64(v1) != call.reg64(v0))
        goto doneTwo;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    f[1] = call.read<uint32_t>(0x4f7200); // 1.5708f
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x28);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(s0, call.read<uint64_t>(call.sp()));
        goto doneThree;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(a1, 3);
    if (call.callGuest(8, kDriverSetDrivingMode, kCruising)) return;
cruising:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a1, s0);
    call.leave(a2, 0);
    if (call.callGuest(8, kGamePickCruiseZone, kZoned)) return;
zoned:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x48, 0);
    call.write<uint32_t>(call.reg(v0) + 0x4c, 0);
    call.write<uint32_t>(call.reg(v0) + 0x45c, 0);
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x10));
doneTwo:
    call.leave64(s0, call.read<uint64_t>(call.sp()));
doneThree:
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1064b8, 0x10666cu, 0x1066a8u, 0x1066b8u);
TMB_WAITS(0x1064b8);

// void Vehicle::aiFireWeapon(void): AI (+0x2004) +0x590 cleared. Still aiming (+0x418 not 0): with +0x5cc and the
// driver's (+0x2008) +0x258, +0x448 counts up to 2; then in aim state 3 the tail jump aiSetAttackState(1), else
// +0x488 = +0x478. Aimed: a target out of the weapon's (+0x47c) range (+0x20 not under +0x208[w]) is dropped one time in
// two (mathfRand(0, 1): +0x47c 0, the tail jump aiSetAttackState(1)); with the car's +0x5a5 set, aiSetAttackState(1)
// too. Else the car fires (+0x593 1; AI +0x614 1 with +0x594; with +0x608, +0x593 = aiFireRearWeapon). Fired: weapon
// 4, or 1 on kinds 0x100 / 0x120 (+0x20a8), sets AI +0x604 1 and +0x3dc the distance (mathfManhatDist) from the car
// (+0x1d0) to the driver's +0x164; else +0x604 is 1 for weapons 5 and 1, 0 for the rest. Last aiSetAttackState(8),
// +0x4b8 and the weapon's count (+0x4bc[w]) up by 1. s0 this, a0/a1/a2 the AI.
TMB_ROUTINE(0x106168, "aiFireWeapon__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiFireRearWeapon = 0x106370, kAiSetAttackState = 0x1068e8, kMathfManhatDist = 0x1dbb28, kMathfRand = 0x1dc248, kRolled = 0x106218, kRearFired = 0x10627c, kMeasured = 0x1062e4, kAttackSet = 0x10631c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRolled:
        goto rolled;
    case kRearFired:
        goto rearFired;
    case kMeasured:
        goto measured;
    case kAttackSet:
        goto attackSet;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x418));
    call.move(a1, a0);
    call.write<uint32_t>(call.reg(a0) + 0x590, 0);
    if (call.reg64(v0) == 0)
        goto aimed;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x5cc));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x418));
        goto aimStateRead;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x258));
    if (call.reg64(v1) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x418));
        goto aimStateRead;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x448));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v1) + 1);
        if (c)
            goto aimState;
    }
    call.write<uint32_t>(call.reg(a0) + 0x448, call.reg(v0));
aimState:
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x418));
aimStateRead:
    call.leave(v0, 3);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x478));
        goto keepDelay;
    }
    call.move(a0, s0);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kAiSetAttackState);
    return;
keepDelay:
    call.write<uint32_t>(call.reg(a0) + 0x488, call.reg(v0));
    goto done;
aimed:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x47c));
    f[1] = call.read<uint32_t>(call.reg(a0) + 0x20);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x208);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(a0, 0);
    if (!bozo::fcond(ctx))
        goto fire;
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kRolled)) return;
rolled:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x5a5)));
        goto fireRead;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.move(a0, s0);
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(v0) + 0x47c, 0);
    finish();
    call.jumpGuest(kAiSetAttackState);
    return;
fire:
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x5a5)));
fireRead:
    call.move(a0, s0);
    if (call.reg64(v0) != 0)
        goto giveUp;
    call.leave(v1, 1);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x594));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto rear;
    }
    call.write<uint32_t>(call.reg(a0) + 0x614, call.reg(v0));
rear:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x608));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
        goto fired;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAiFireRearWeapon, kRearFired)) return;
rearFired:
    call.write<uint8_t>(call.reg(s0) + 0x593, call.reg(v0));
    call.leave(v0, call.read<uint8_t>((call.reg(s0) + 0x593)));
fired:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 4);
        if (c)
            goto count;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x47c));
    call.move(a2, a0);
    if (call.reg64(v1) == call.reg64(v0))
        goto detonate;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(v0, 0x100);
    {
        const bool c = call.reg64(a1) != call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto kind120;
    }
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x120);
        if (c)
            goto detonate;
    }
kind120:
    if (call.reg64(a1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x47c));
        goto otherWeapon;
    }
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x47c));
        goto otherWeapon;
    }
detonate:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(a2) + 0x604, call.reg(v1));
    call.leave(a0, call.reg(s0) + 0x1d0);
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x164));
    if (call.callGuest(8, kMathfManhatDist, kMeasured)) return;
measured:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x3dc, f[0]);
    goto count;
otherWeapon:
    call.leave(v0, 5);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 1);
        if (c)
            goto weaponOne;
    }
    call.write<uint32_t>(call.reg(a0) + 0x604, call.reg(v0));
    goto count;
weaponOne:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.write<uint32_t>(call.reg(a0) + 0x604, 0);
        goto count;
    }
    call.write<uint32_t>(call.reg(a0) + 0x604, call.reg(v1));
count:
    call.move(a0, s0);
    call.leave(a1, 8);
    if (call.callGuest(8, kAiSetAttackState, kAttackSet)) return;
attackSet:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4b8));
    call.leave(a1, call.reg(v0) + 0x4bc);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x47c));
    call.leave(v1, call.reg(v1) + 1);
    call.write<uint32_t>(call.reg(v0) + 0x4b8, call.reg(v1));
    call.leave(a0, call.reg(a0) << 2);
    call.leave(a1, call.reg(a1) + call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(a1), call.reg(v0));
    goto done;
giveUp:
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kAiSetAttackState);
    return;
done:
    return finish();
}
TMB_RESUMES(0x106168, 0x106218u, 0x10627cu, 0x1062e4u, 0x10631cu);
TMB_WAITS(0x106168);
