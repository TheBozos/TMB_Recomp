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
// int hoserFindFreeBookmark(HoserInfo *info): the index of the first free bookmark (its first word -1; 50 of them,
// 0x60 bytes each from +0x80), or -1. v1 the bookmark, a1 its index, a2 the result; when one is found a1 jumps to
// 51 and v1 to +0x1340 to end the loop.
TMB_ROUTINE(0x1d5d78, "hoserFindFreeBookmark__FP9HoserInfo", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1d5d88;
    if (call.from == 0)
    {
        call.leave(a2, 0xffffffffu);
        call.leave(a1, 0);
        call.leave(a3, 0xffffffffu);
        call.leave(v1, call.reg(a0) + 0x80);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) == call.reg64(a3))
        {
            call.move(a2, a1);
            call.leave(v1, call.reg(a0) + 0x1340);
            call.leave(a1, 0x33);
        }
        else
            call.leave(a1, call.reg(a1) + 1);
        const bool more = static_cast<int64_t>(call.reg64(a1)) < 50;
        call.leave(v0, more);
        call.leave(v1, call.reg(v1) + 0x60);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a2);
}
TMB_RESUMES(0x1d5d78, 0x1d5d88u);
