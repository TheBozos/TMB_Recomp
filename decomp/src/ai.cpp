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
