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

// voBufIsEmpty(VoBuf *)
TMB_ROUTINE(0x1feee0, "voBufIsEmpty__FP5VoBuf", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(value))) < 0x1ull;
    call.ret(static_cast<uint32_t>(isLess));
}

// voBufDecCount(VoBuf *)
TMB_ROUTINE(0x1fef58, "voBufDecCount__FP5VoBuf", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    if (static_cast<int32_t>(value) <= 0)
    {
        call.ret(value);
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0xcu);
        call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(value2 - 0x1u));
        call.ret(value2 - 0x1u);
    }
}
