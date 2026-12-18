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
