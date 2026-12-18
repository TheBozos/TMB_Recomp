// TMB decompilation: hud, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Hud::InitForReplay()
TMB_ROUTINE(0x13d8e8, "InitForReplay__3Hud", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x9ccu, 0);
    call.write<int32_t>(call.arg(0) + 0x9e4u, 10);
    call.write<int32_t>(call.arg(0) + 0x9d4u, 0);
    call.write<int32_t>(call.arg(0) + 0x9d8u, 10);
    call.write<int32_t>(call.arg(0) + 0x9dcu, 0);
    call.ret(0xau);
}

// Hud::ResetDBElements()
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x99cu);
    call.write<int8_t>(value + 0x8u, 1);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x9a0u);
    call.write<int8_t>(value2 + 0x8u, 1);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x9a4u);
    call.write<int8_t>(value3 + 0x8u, 1);
    const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x9a8u);
    call.write<int8_t>(value4 + 0x8u, 1);
    call.ret(value3);

    // The registers the original leaves.
    call.leave(3, value4); // v1
    call.leave(5, 1u); // a1
}
