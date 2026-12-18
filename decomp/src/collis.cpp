// TMB decompilation: collis, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// Vehicle::collisInitFirstFrame()
TMB_ROUTINE(0x115b48, "collisInitFirstFrame__7Vehicle", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x17d4u, 0);
    call.write<int32_t>(call.arg(0) + 0x17c8u, 601);
    call.write<int32_t>(call.arg(0) + 0x1a3cu, 0);
    call.write<int32_t>(call.arg(0) + 0x1a40u, 0);
    call.write<int32_t>(call.arg(0) + 0x17a4u, 0);
    call.write<int32_t>(call.arg(0) + 0x1a68u, 0);
    call.write<int32_t>(call.arg(0) + 0x1a6cu, 0);
    call.write<int32_t>(call.arg(0) + 0x1a80u, 0);
    call.write<int32_t>(call.arg(0) + 0x17c0u, 601);
    call.write<int32_t>(call.arg(0) + 0x1a54u, 0);
    call.ret(0x259u);
}
