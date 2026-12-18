// TMB decompilation: liblgdev, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// fnDeviceChangeEndFunc
TMB_ROUTINE(0x210388, "fnDeviceChangeEndFunc", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x18u);
    const int32_t devicechanged = call.read<int32_t>(sym::devicechanged);
    call.write<int32_t>(sym::devicechanged, static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)));
    call.ret((devicechanged & 0xfffffffdu));

    // The registers the original leaves.
    call.leave(3, 0xfffffffdu); // v1
    call.leave(5, ((devicechanged & 0xfffffffdu) | value)); // a1
    call.leave(6, 0x4e0000u); // a2
}

// fnCheckDeviceChangeEndFunc
TMB_ROUTINE(0x2103a8, "fnCheckDeviceChangeEndFunc", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x18u);
    const int32_t devicechanged = call.read<int32_t>(sym::devicechanged);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x60u);
    call.write<int32_t>(sym::devicechanged, static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)));
    call.write<int32_t>(value2, static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)));
    if (static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)) != 1)
    {
        call.ret(((devicechanged & 0xfffffffdu) | value));

        // The registers the original leaves.
        call.leave(3, (devicechanged & 0xfffffffdu)); // v1
        call.leave(5, 0xfffffffdu); // a1
        call.leave(6, value2); // a2
        call.leave(7, 1u); // a3
        call.leave(8, 0x4e0000u); // t0
    }
    else
    {
        call.write<int32_t>(sym::devicechanged, 0);
        call.ret(((devicechanged & 0xfffffffdu) | value));

        // The registers the original leaves.
        call.leave(3, (devicechanged & 0xfffffffdu)); // v1
        call.leave(5, 0xfffffffdu); // a1
        call.leave(6, value2); // a2
        call.leave(7, 1u); // a3
        call.leave(8, 0x4e0000u); // t0
    }
}
