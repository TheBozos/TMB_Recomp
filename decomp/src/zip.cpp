// TMB decompilation: zip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// _GLOBAL_$I$whichHalfMeg
TMB_ROUTINE(0x200bf8, "_GLOBAL_$I$whichHalfMeg", leaf, v0)
{
    const int32_t outFileBuf = call.read<int32_t>(sym::outFileBuf);
    call.write<int32_t>(sym::outFileWindow, static_cast<int32_t>(outFileBuf));
    call.ret(outFileBuf);
}
