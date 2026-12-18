// TMB decompilation: smooth, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// smoothInit(P10_smoothDatPfffffT1b)
TMB_ROUTINE(0x1ee1a8, "smoothInit__FP10_smoothDatPfffffT1b", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x20u, static_cast<int32_t>(call.arg(3)));
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<float>(call.arg(0) + 0x4u, call.farg(0));
    call.write<float>(call.arg(0) + 0xcu, call.farg(1));
    call.write<float>(call.arg(0) + 0x10u, call.farg(2));
    call.write<float>(call.arg(0) + 0x14u, call.farg(3));
    call.write<int32_t>(call.arg(0) + 0x1cu, static_cast<int32_t>(call.arg(2)));
}
