// TMB decompilation: newlib's floorf (libm/common/sf_floor.c): the fraction bits cleared, rounding down when
// negative; "huge + x > 0" raises the inexact flag, as fdlibm does. Written by hand from the lifted routine.
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kHuge = 0x7149f2ca; // 1e30f

    // huge + x > 0.0, on the FPU as the original has it (f0, f1 and the condition bit left).
    bool inexact(const Call &call)
    {
        R5900Context *ctx = call.ctx;
        call.leave(at, kHuge);
        ctx->fu[1] = 0;
        ctx->fu[0] = bozo::fadd(ctx, ctx->fu[12], kHuge);
        bozo::fcompare(ctx, bozo::ps2f::lt(ctx->fu[1], ctx->fu[0]));
        return bozo::fcond(ctx);
    }
}

// float floorf(float x)
TMB_ROUTINE(0x2139b8, "floorf", calls, f0)
{
    constexpr uint32_t kIntegral = 0x213a38;
    R5900Context *ctx = call.ctx;
    const auto result = [&](uint32_t bits) {
        ctx->fu[12] = bits;
        ctx->fu[0] = bits;
    };
    if (call.from == kIntegral)
        return result(ctx->fu[12]);

    uint32_t i0 = ctx->fu[12];
    const int32_t j0 = static_cast<int32_t>((static_cast<int32_t>(i0) >> 23) & 0xff) - 0x7f;
    call.leave(a0, i0);
    call.leave(a1, static_cast<uint32_t>(j0));
    call.leave(v1, j0 < 23);
    if (j0 >= 23)
    {
        call.leave(v0, 0x80);
        if (j0 != 0x80) // integral
        {
            if (call.checkpoint(32, kIntegral))
                return;
            return result(ctx->fu[12]);
        }
        ctx->fu[0] = bozo::fadd(ctx, ctx->fu[12], ctx->fu[12]); // inf or NaN
        return;
    }
    if (j0 < 0)
    {
        call.leave(v0, (static_cast<int32_t>(i0) >> 23) & 0xff);
        if (inexact(call))
        {
            call.leave(v0, 0x7fff0000);
            if (static_cast<int32_t>(i0) >= 0)
                i0 = 0; // +0
            else
            {
                call.leave(v1, 0xbf800000u);
                call.leave(v0, i0 & 0x7fffffffu);
                if ((i0 & 0x7fffffffu) != 0)
                    i0 = 0xbf800000u; // -1 (and -0 stays)
            }
        }
        call.leave(a0, i0);
        return result(i0);
    }
    const uint32_t fraction = 0x7fffffu >> j0;
    call.leave(v0, 0x7fffff);
    call.leave(a2, fraction);
    call.leave(v1, i0 & fraction);
    if ((i0 & fraction) == 0) // integral
        return result(ctx->fu[12]);
    if (inexact(call))
    {
        if (static_cast<int32_t>(i0) < 0)
            i0 += 0x800000u >> j0;
        call.leave64(v0, ~static_cast<uint64_t>(fraction));
        i0 &= ~fraction;
        call.leave(a0, i0);
    }
    result(i0);
}
TMB_RESUMES(0x2139b8, 0x213a38u);
