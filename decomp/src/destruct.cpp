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
