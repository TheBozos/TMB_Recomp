// TMB decompilation: memCard, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// setSlot__10MemoryCardii
TMB_ROUTINE(0x1de350, "setSlot__10MemoryCardii", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x44u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x40u, 1);
    call.write<int32_t>(call.arg(0) + 0x48u, static_cast<int32_t>(call.arg(2)));
    call.ret(1u);
}

// SwapShort(unsigned short)
TMB_ROUTINE(0x1deb60, "SwapShort__FUs", leaf, v0)
{
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(((((call.arg(0) & 0xffffu) << 8) | ((call.arg(0) & 0xffffu) >> 8)) << 16)) >> 16));

    // The registers the original leaves.
    call.leave(3, ((call.arg(0) & 0xffffu) >> 8)); // v1
}
