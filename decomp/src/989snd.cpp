// TMB decompilation: 989snd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, v0)
{
    call.write<int32_t>(sym::gAwaitingInts, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(((call.arg(1) << 2) + call.arg(0)) + 0x4u, 0);
    call.write<int32_t>(sym::gCommBusy, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(call.arg(0), 0);
    call.ret(((call.arg(1) << 2) + call.arg(0)));

    // The registers the original leaves.
    call.leave(3, 0x480000u); // v1
}

// int snd_GetDopplerPitchMod(int pitch): the pitch scaled by 1524 / 741 (the original's mult and div, hi and lo as
// they leave them).
TMB_ROUTINE(0x1bcea0, "snd_GetDopplerPitchMod", leaf, v0)
{
    auto *ctx = call.ctx;
    call.leave(5, 0x5f4); // a1
    call.leave(3, 0x2e5); // v1
    call.leave64(2, bozo::mult(ctx->hi, ctx->lo, call.reg(4), 0x5f4));
    bozo::div(ctx->hi, ctx->lo, call.reg(2), 0x2e5);
    call.leave64(2, ctx->lo);
}

// int snd_GotReturns(void): whether the IOP's answer to the pending command has come (after a cache flush, 0x223820
// with 0): the command buffer (gCommBusy) holds -1 in its first word and, at the awaited count (gAwaitingInts), the
// same; then it is freed and 1 returned. 1 too with nothing pending.
TMB_ROUTINE(0x1bb058, "snd_GotReturns", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    constexpr uint32_t kFlush = 0x223820, kFlushed = 0x1bb068;
    if (call.from != kFlushed)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 0);
        if (call.callGuest(8, kFlush, kFlushed))
            return;
    }
    call.leave(a2, 0x480000);
    const uint32_t busy = call.read<uint32_t>(sym::gCommBusy);
    call.leave(a0, busy);
    uint32_t got = 1;
    if (busy != 0)
    {
        call.leave(a1, call.read<uint32_t>(busy));
        got = 0;
        if (call.reg(a1) == 0xffffffffu)
        {
            call.leave(v1, (call.read<uint32_t>(sym::gAwaitingInts) << 2) + busy);
            if (call.read<uint32_t>(call.reg(v1) + 4) == 0xffffffffu)
            {
                call.write<uint32_t>(sym::gCommBusy, 0);
                got = 1;
            }
        }
    }
    call.leave(v0, got);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bb058, 0x1bb068u);
