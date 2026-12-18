// TMB decompilation: init, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// _RefImageInit
TMB_ROUTINE(0x2095a0, "_RefImageInit", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(1)) >> 4)));
    call.write<int32_t>(call.arg(0) + 0x10u, static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(2)) >> 4)));
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(2)));
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, static_cast<uint32_t>(static_cast<int32_t>(call.arg(2)) >> 4)); // v1
}
