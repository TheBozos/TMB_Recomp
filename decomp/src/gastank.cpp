// TMB decompilation: gastank, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// GasTank::InitGasTankBefore()
TMB_ROUTINE(0x1359e8, "InitGasTankBefore__7GasTank", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x80u, 0);
    call.write<int32_t>(call.arg(0) + 0x84u, 0);
    call.write<int32_t>(call.arg(0) + 0x88u, 0);
    call.write<int32_t>(call.arg(0) + 0x8cu, 0);
}
