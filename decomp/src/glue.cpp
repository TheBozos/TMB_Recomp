// TMB decompilation: glue, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/MemInfo.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::MemInfo;

// ioctl
TMB_ROUTINE(0x223be8, "ioctl", leaf, v0)
{
    call.ret(sym::o_heap_size.address);
}

// lseek
TMB_ROUTINE(0x223bf0, "lseek", leaf, v0)
{
    call.ret(sym::o_heap_size.address);
}

// getpid
TMB_ROUTINE(0x223cc8, "getpid", leaf, v0)
{
    call.ret(1u);
}

// close
TMB_ROUTINE(0x223be0, "close", leaf, v0)
{
    call.ret(sym::o_heap_size.address);
}

// isatty
TMB_ROUTINE(0x223ca8, "isatty", leaf, v0)
{
    call.ret(1u);
}

// get_mem_info
TMB_ROUTINE(0x223da0, "get_mem_info", leaf, v0)
{
    // type: a0 MemInfo
    as<MemInfo>(call.arg(0))->dcacheSize = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<MemInfo>(call.arg(0))->size = std::bit_cast<uint32_t>(static_cast<int32_t>(2097152));
    as<MemInfo>(call.arg(0))->icacheSize = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(0x200000u);
}
