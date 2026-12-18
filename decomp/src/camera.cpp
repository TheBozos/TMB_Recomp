// TMB decompilation: camera, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// SetDeathPOV__6Camerai
TMB_ROUTINE(0x114ab8, "SetDeathPOV__6Camerai", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), 6);
    call.ret(6u);

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// UpdateDeathPullBack__6Camerai
TMB_ROUTINE(0x115078, "UpdateDeathPullBack__6Camerai", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x42c0u);
    const int8_t value2 = call.read<int8_t>(value + 0x475u);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) == 0)
    {
        call.ret((call.arg(0) + (call.arg(1) << 2)));

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
        call.leave64(6, arg64_0); // a2
        call.leave(7, (call.arg(1) << 2)); // a3
    }
    else
    {
        const int32_t value3 = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x4444u);
        if (static_cast<int32_t>(value3) != 0)
        {
            call.ret((call.arg(1) << 4));

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
        }
        else
        {
            const float value4 = call.read<float>(0x4f7754u);
            const float value5 = call.read<float>(0x4f7758u);
            const float value6 = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u);
            const float value7 = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u);
            const float f0 = ps2::sub(value6, value4);
            const float f1 = ps2::add(value7, value5);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u, f0);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u, f1);
            call.ret((call.arg(0) + (call.arg(1) << 4)));
            call.retFloat(f0);

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
            call.leaveF(0, f0);
            call.leaveF(1, f1);
            call.leaveF(2, value5);
            call.leaveF(3, value4);
        }
    }
}
