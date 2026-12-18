// TMB decompilation: fodderdriver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// FodderDriver::forceFullCollis()
TMB_ROUTINE(0x12ccf8, "forceFullCollis__12FodderDriver", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.write<int32_t>(value + 0x1a54u, 1);
    call.write<int32_t>(value + 0x17c0u, 0);
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// vectorCrossUp__12FodderDriverP8_fvectorT1
TMB_ROUTINE(0x12cd10, "vectorCrossUp__12FodderDriverP8_fvectorT1", leaf, f0)
{
    const float value = call.read<float>(call.arg(2) + 0x4u);
    call.write<float>(call.arg(1), value);
    const float value2 = call.read<float>(call.arg(2));
    call.write<int32_t>(call.arg(1) + 0x8u, 0);
    const float f0 = ps2::neg(value2);
    call.write<float>(call.arg(1) + 0x4u, f0);
    call.retFloat(f0);

    // The registers the original leaves.
    call.leaveF(1, value);
}

// getHalfLaneWidth__12FodderDriverP12AttractPoint
TMB_ROUTINE(0x12cd30, "getHalfLaneWidth__12FodderDriverP12AttractPoint", leaf, v0)
{
    const uint64_t arg64_1 = call.arg64(1);
    const int32_t game = call.read<int32_t>(sym::game);
    const int32_t value = call.read<int32_t>((game + 0x1b0000u) + 0x3db0u);
    const int8_t value2 = call.read<int8_t>(call.arg(1) + 0x1cu);
    if (static_cast<int32_t>(value) != 6)
    {
        const float value3 = call.read<float>(0x4f7e94u);
        const float f0 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))));
        const float f0_2 = ps2::mul(f0, value3);
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (game + 0x1b0000u)); // v1
        call.leave(4, 0x1b0000u); // a0
        call.leave(5, 6u); // a1
        call.leave64(6, arg64_1); // a2
        call.leaveF(0, f0_2);
        call.leaveF(1, value3);
    }
    else
    {
        const float value3 = call.read<float>(0x4f7e90u);
        const float f0 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))));
        const float f0_2 = ps2::mul(f0, value3);
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (game + 0x1b0000u)); // v1
        call.leave(4, 0x1b0000u); // a0
        call.leave(5, 6u); // a1
        call.leave64(6, arg64_1); // a2
        call.leaveF(0, f0_2);
        call.leaveF(1, value3);
    }
}
