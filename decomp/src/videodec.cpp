// TMB decompilation: videodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// videoDecReset(VideoDec *)
TMB_ROUTINE(0x1fe6c8, "videoDecReset__FP8VideoDec", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xa8u, 0);
    call.ret(1u);
}

// videoDecGetState(VideoDec *)
TMB_ROUTINE(0x1fe720, "videoDecGetState__FP8VideoDec", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xa8u);
    call.ret(value);
}

// videoDecSetState(VideoDec *, unsigned int)
TMB_ROUTINE(0x1fe728, "videoDecSetState__FP8VideoDecUi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xa8u);
    call.write<int32_t>(call.arg(0) + 0xa8u, static_cast<int32_t>(call.arg(1)));
    call.ret(value);
}
