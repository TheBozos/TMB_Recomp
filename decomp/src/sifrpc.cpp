// TMB decompilation: sifrpc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/SifRpcPktHeader.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::SifRpcPktHeader;

// _sceRpcFreePacket
TMB_ROUTINE(0x226010, "_sceRpcFreePacket", leaf, v0)
{
    // type: a0 SifRpcPktHeader
    const int32_t value = std::bit_cast<int32_t>(as<SifRpcPktHeader>(call.arg(0))->recId);
    as<SifRpcPktHeader>(call.arg(0))->rpcId = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<SifRpcPktHeader>(call.arg(0))->recId = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value & 0xfffffffeu))));
    call.ret(0xfffffffeu);

    // The registers the original leaves.
    call.leave(3, (value & 0xfffffffeu)); // v1
}
