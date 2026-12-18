// TMB decompilation: libmc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _lmcGetClientPtr
TMB_ROUTINE(0x206850, "_lmcGetClientPtr", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 7650752);
    call.write<int32_t>(call.arg(1), 5119960);
    call.ret(0x74a800u);

    // The registers the original leaves.
    call.leave(3, sym::mcRunCmdNo.address); // v1
}
