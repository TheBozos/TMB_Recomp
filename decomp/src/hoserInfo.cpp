// TMB decompilation: hoserInfo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// hoserGotoBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6068, "hoserGotoBookmark__FP9HoserInfo", leaf, v0)
{
    call.ret(0u);
}

// hoserGetHoserInfo()
TMB_ROUTINE(0x1d6198, "hoserGetHoserInfo__Fv", leaf, v0)
{
    call.ret(0x66dec0u);
}

// hoserNextBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6070, "hoserNextBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4cu);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value, 0x60u));
    const int32_t value2 = call.read<int32_t>((product + call.arg(0)) + 0x84u);
    call.write<int32_t>(sym::nextBookmark, static_cast<int32_t>(value2));
    if (static_cast<int32_t>(value2) == -1)
    {
        const int32_t nextBookmark = call.read<int32_t>(sym::nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x4cu, static_cast<int32_t>(value2));
        const int32_t nextBookmark = call.read<int32_t>(sym::nextBookmark);
        call.ret(nextBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
}

// hoserPrevBookmark(HoserInfo *)
TMB_ROUTINE(0x1d60a0, "hoserPrevBookmark__FP9HoserInfo", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4cu);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value, 0x60u));
    const int32_t value2 = call.read<int32_t>((product + call.arg(0)) + 0x88u);
    call.write<int32_t>(sym::prevBookmark, static_cast<int32_t>(value2));
    if (static_cast<int32_t>(value2) == -1)
    {
        const int32_t prevBookmark = call.read<int32_t>(sym::prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x4cu, static_cast<int32_t>(value2));
        const int32_t prevBookmark = call.read<int32_t>(sym::prevBookmark);
        call.ret(prevBookmark);

        // The registers the original leaves.
        call.leave(3, (product + arg0)); // v1
        call.leave(4, sym::o_heap_size.address); // a0
        call.leave64(5, arg64_0); // a1
        call.leave(6, product); // a2
    }
}
