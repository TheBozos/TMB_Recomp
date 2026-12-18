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
