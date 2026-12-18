// TMB decompilation: ai, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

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
