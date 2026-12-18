// TMB decompilation: player, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// playerTimeButtonPressed__7VehiclePiT1PcT3
TMB_ROUTINE(0x1577c8, "playerTimeButtonPressed__7VehiclePiT1PcT3", leaf, v0)
{
    call.write<int32_t>(call.arg(2), 0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20c8u);
    const int32_t value2 = call.read<int32_t>(call.arg(1));
    call.write<int32_t>(call.arg(1), static_cast<int32_t>((value2 + value)));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 + value))) < 20;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const int8_t value3 = call.read<int8_t>(call.arg(4));
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 0);
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
    else
    {
        const int8_t value3 = call.read<int8_t>(call.arg(3));
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            const int8_t value4 = call.read<int8_t>(call.arg(4));
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) != 0)
            {
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
            else
            {
                call.write<int8_t>(call.arg(3), 1);
                call.ret(1u);

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
        }
    }
}

// playerTimeButtonReleased__7VehiclePiT1PcT3
TMB_ROUTINE(0x157820, "playerTimeButtonReleased__7VehiclePiT1PcT3", leaf, v0)
{
    call.write<int32_t>(call.arg(1), 0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20c8u);
    const int32_t value2 = call.read<int32_t>(call.arg(2));
    call.write<int32_t>(call.arg(2), static_cast<int32_t>((value2 + value)));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 + value))) < 21;
    const int8_t value3 = call.read<int8_t>(call.arg(3));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) == 0)
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
    else
    {
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value3))) != 0)
        {
            call.write<int8_t>(call.arg(3), 0);
            call.write<int8_t>(call.arg(4), 0);
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value3)));

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            const int8_t value4 = call.read<int8_t>(call.arg(4));
            if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) == 0)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
            else
            {
                call.write<int8_t>(call.arg(3), 0);
                call.write<int8_t>(call.arg(4), 0);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));

                // The registers the original leaves.
                call.leave(3, value); // v1
            }
        }
    }
}
