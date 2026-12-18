// TMB decompilation: junkjet, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// JunkJet::InitJetBefore()
TMB_ROUTINE(0x1430f0, "InitJetBefore__7JunkJet", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0xf8u, 0);
    call.write<int32_t>(call.arg(0) + 0x70u, 0);
    call.write<int32_t>(call.arg(0) + 0xf0u, 0);
    call.write<int32_t>(call.arg(0) + 0xf4u, 0);
}
