// TMB decompilation: hierc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// hierSetKlod(float)
TMB_ROUTINE(0x1d5058, "hierSetKlod__Ff", leaf, none)
{
    call.write<float>(sym::hierKlod, call.farg(0));
}

// hierGetKlod()
TMB_ROUTINE(0x1d5060, "hierGetKlod__Fv", leaf, f0)
{
    const float hierKlod = call.read<float>(sym::hierKlod);
    call.retFloat(hierKlod);
}

// hierGetBigBufAddr()
TMB_ROUTINE(0x1d5068, "hierGetBigBufAddr__Fv", leaf, v0)
{
    call.ret(0x564a80u);
}
