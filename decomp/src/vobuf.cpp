// TMB decompilation: vobuf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// voBufReset(VoBuf *)
TMB_ROUTINE(0x1fede8, "voBufReset__FP5VoBuf", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.ret(1u);
}

// voBufDelete(VoBuf *)
TMB_ROUTINE(0x1fede0, "voBufDelete__FP5VoBuf", leaf, none)
{

}
