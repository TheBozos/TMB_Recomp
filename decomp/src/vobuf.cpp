// TMB decompilation: vobuf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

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

// int voBufIsFull(VoBuf *buf): whether the buffer is full (its count +0x10 equal to its size +0xc).
TMB_ROUTINE(0x1fee00, "voBufIsFull__FP5VoBuf", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    const uint32_t buf = call.reg(a0);
    call.leave(v1, call.read<uint32_t>(buf + 0x10));
    call.leave(v0, call.read<uint32_t>(buf + 0xc) == call.reg(v1));
}

// void *voBufGetData(VoBuf *buf): where the next block goes (the data +0 and 0x118000 bytes a block by the index +8),
// none when it is full (voBufIsFull). s0 buf.
TMB_ROUTINE(0x1fee98, "voBufGetData__FP5VoBuf", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kIsFull = 0x1fee00, kAsked = 0x1feeac;
    auto *ctx = call.ctx;
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kIsFull, kAsked))
            return;
    }
    if (call.reg64(v0) != 0)
        call.leave(v0, 0);
    else
    {
        const uint32_t buf = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(buf + 8));
        call.leave(v0, 0x118000);
        call.leave(a0, call.read<uint32_t>(buf));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x118000));
        call.leave(v0, call.reg(a0) + call.reg(v1));
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1fee98, 0x1feeacu);
