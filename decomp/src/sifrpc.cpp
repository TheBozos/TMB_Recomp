// TMB decompilation: sifrpc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// _sceRpcFreePacket
TMB_ROUTINE(0x226010, "_sceRpcFreePacket", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x10u);
    call.write<int32_t>(call.arg(0) + 0x18u, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, static_cast<int32_t>((value & 0xfffffffeu)));
    call.ret(0xfffffffeu);

    // The registers the original leaves.
    call.leave(3, (value & 0xfffffffeu)); // v1
}
