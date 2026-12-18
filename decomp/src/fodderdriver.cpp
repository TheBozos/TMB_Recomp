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
