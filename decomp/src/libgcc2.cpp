// TMB decompilation: libgcc2, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// __get_eh_table_language
TMB_ROUTINE(0x216d48, "__get_eh_table_language", leaf, v0)
{
    const int16_t value = call.read<int16_t>(call.arg(0) + 0x4u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
}

// __empty
TMB_ROUTINE(0x216900, "__empty", leaf, none)
{

}

// __get_eh_table_version
TMB_ROUTINE(0x216d40, "__get_eh_table_version", leaf, v0)
{
    const int16_t value = call.read<int16_t>(call.arg(0) + 0x6u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
}
