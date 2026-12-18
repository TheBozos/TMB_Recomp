// TMB decompilation: vehicle, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Vehicle::vehicleDecrementTurbo()
TMB_ROUTINE(0x1aaa58, "vehicleDecrementTurbo__7Vehicle", leaf, v0)
{
    const int8_t value = call.read<int8_t>(call.arg(0) + 0x48bu);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value))) == 0)
    {
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
    }
    else
    {
        const int8_t value2 = call.read<int8_t>(call.arg(0) + 0x489u);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) != 0)
        {
            call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        }
        else
        {
            const float value3 = call.read<float>(call.arg(0) + 0x410u);
            const float value4 = call.read<float>(0x4fa05cu);
            const float f0 = ps2::sub(value3, value4);
            const bool isSet = ps2::less(f0, ps2::value(0x0u));
            call.write<float>(call.arg(0) + 0x410u, f0);
            if (!isSet)
            {
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, value4);
                call.leaveFBits(2, 0u);
                call.leaveCondition(isSet);
            }
            else
            {
                call.write<uint32_t>(call.arg(0) + 0x410u, 0u);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
                call.retFloat(f0);

                // The registers the original leaves.
                call.leaveF(0, f0);
                call.leaveF(1, value4);
                call.leaveFBits(2, 0u);
                call.leaveCondition(isSet);
            }
        }
    }
}
