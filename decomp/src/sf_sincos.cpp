// TMB decompilation: newlib's sinf and cosf (libm/math/sf_sin.c, sf_cos.c): the kernels straight for |x| <= pi/4,
// NaN for inf and NaN, else the argument reduced by pi/2 (__ieee754_rem_pio2f into y[2] on the stack) and the
// quadrant's kernel, negated in two of the four. Written by hand from the lifted routines.
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, sp = 29, ra = 31
    };
    constexpr uint32_t kKernelSin = 0x216228; // __kernel_sinf(x, y, iy)
    constexpr uint32_t kKernelCos = 0x215780; // __kernel_cosf(x, y)
    constexpr uint32_t kRemPio2 = 0x215268;   // __ieee754_rem_pio2f(x, y)
    constexpr uint32_t kPiOver4 = 0x3f490fd8, kLargest = 0x7f7fffff;

    struct Kernel
    {
        uint32_t routine, returned;
        bool negate;
    };
    struct Trig
    {
        Kernel small;
        uint32_t reduced;
        Kernel quadrant[4];
    };

    void close(const Call &call) { call.close64(0x20, {{ra, 0x10}}); }

    // The kernel on f12 (and f13), iy = 1 for the sine kernel after a reduction (0 when x was small).
    bool kernel(const Call &call, const Kernel &k, uint32_t y1, int iy)
    {
        call.ctx->fu[13] = y1;
        if (k.routine == kKernelSin)
            call.leave(a0, iy);
        return call.callGuest(8, k.routine, k.returned);
    }

    void trig(const Call &call, const Trig &t)
    {
        R5900Context *ctx = call.ctx;
        // Back from a kernel: its result, negated in its quadrant.
        for (const Kernel *k : {&t.small, &t.quadrant[0], &t.quadrant[1], &t.quadrant[2], &t.quadrant[3]})
            if (call.from == k->returned)
            {
                if (k->negate)
                    ctx->fu[0] ^= 0x80000000u;
                return close(call);
            }
        if (call.from != t.reduced)
        {
            const uint32_t ix = ctx->fu[12] & 0x7fffffffu;
            call.leave(a0, ix);
            call.leave(v1, 0x7fffffff);
            call.open64(0x20, {{ra, 0x10}});
            call.leave(v0, kPiOver4 < ix);
            if (ix <= kPiOver4)
            {
                if (!kernel(call, t.small, 0, 0))
                    close(call);
                return;
            }
            call.leave(v0, kLargest < ix);
            if (ix > kLargest) // inf or NaN
            {
                ctx->fu[0] = bozo::fsub(ctx, ctx->fu[12], ctx->fu[12]);
                return close(call);
            }
            call.move(a0, sp);
            if (call.callGuest(8, kRemPio2, t.reduced))
                return;
        }
        const uint32_t n = call.reg(v0) & 3;
        call.leave(v1, n);
        call.leave(v0, n == 1 ? 1 : 2);
        const uint32_t y = call.reg(sp);
        ctx->fu[12] = call.read<uint32_t>(y);
        const Kernel &k = t.quadrant[n];
        if (!kernel(call, k, call.read<uint32_t>(y + 4), 1))
        {
            if (k.negate)
                ctx->fu[0] ^= 0x80000000u;
            close(call);
        }
    }
}

// float sinf(float x)
TMB_ROUTINE(0x213aa0, "sinf", calls, f0)
{
    static constexpr Trig sine{{kKernelSin, 0x213ad8, false},
                               0x213b04,
                               {{kKernelSin, 0x213b48, false},
                                {kKernelCos, 0x213b5c, false},
                                {kKernelSin, 0x213b70, true},
                                {kKernelCos, 0x213b80, true}}};
    trig(call, sine);
}
TMB_RESUMES(0x213aa0, 0x213ad8u, 0x213b04u, 0x213b48u, 0x213b5cu, 0x213b70u, 0x213b80u);

// float cosf(float x)
TMB_ROUTINE(0x2138b0, "cosf", calls, f0)
{
    static constexpr Trig cosine{{kKernelCos, 0x2138e8, false},
                                 0x213914,
                                 {{kKernelCos, 0x213954, false},
                                  {kKernelSin, 0x21396c, true},
                                  {kKernelCos, 0x21397c, true},
                                  {kKernelSin, 0x21398c, false}}};
    trig(call, cosine);
}
TMB_RESUMES(0x2138b0, 0x2138e8u, 0x213914u, 0x213954u, 0x21396cu, 0x21397cu, 0x21398cu);
