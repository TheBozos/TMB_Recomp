// TMB decompilation: filestub, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _sceFsSemExit
TMB_ROUTINE(0x226d48, "_sceFsSemExit", leaf, none)
{

}

// _sceFsDbChk
TMB_ROUTINE(0x226d50, "_sceFsDbChk", leaf, v0)
{
    call.ret(0u);
}

// _sceFsSigSema
TMB_ROUTINE(0x226d58, "_sceFsSigSema", leaf, none)
{

}

// _sceFsSemInit
TMB_ROUTINE(0x226d40, "_sceFsSemInit", leaf, none)
{

}

// get_iob
TMB_ROUTINE(0x226d18, "get_iob", leaf, v0)
{
    const bool isLess = call.arg64(0) < 0x10ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        call.ret(((call.arg(0) << 4) + sym::o_iob.address));

        // The registers the original leaves.
        call.leave(3, (call.arg(0) << 4)); // v1
    }
    else
    {
        call.ret(0u);
    }
}
