// TMB decompilation: newlib's float bit tests (libm/common sf_fabs.c, sf_finite.c, sf_isnan.c, sf_copysign.c and
// s_isnan.c): the sign and exponent bits taken off the word, as newlib's GET_FLOAT_WORD macros do. Written by hand
// from the lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kMagnitude = 0x7fffffff;

    uint32_t word(const Call &call, int f) { return call.ctx->fu[f]; }
    uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
}

// float fabsf(float x)
TMB_ROUTINE(0x213998, "fabsf", leaf, f0)
{
    const uint32_t x = word(call, 12) & kMagnitude;
    call.leaveFBits(0, x);
    call.leave(v1, x);
    call.leave(v0, kMagnitude);
}

// int finitef(float x): the exponent below all ones.
TMB_ROUTINE(0x216590, "finitef", leaf, v0)
{
    const uint32_t x = word(call, 12) & kMagnitude;
    call.ret((x - 0x7f800000u) >> 31);
    call.leave(v1, 0x80800000u);
    call.leave(a0, kMagnitude);
}

// int isnanf(float x): above infinity.
TMB_ROUTINE(0x2165b8, "isnanf", leaf, v0)
{
    const uint32_t x = word(call, 12) & kMagnitude;
    call.ret((0x7f800000u - x) >> 31);
    call.leave(v1, 0x7f800000u);
    call.leave(a0, kMagnitude);
}

// float copysignf(float x, float y)
TMB_ROUTINE(0x216740, "copysignf", leaf, f0)
{
    const uint64_t sign = sx(word(call, 13)) & 0xffffffff80000000ull;
    const uint64_t result = (word(call, 12) & kMagnitude) | sign;
    call.leaveFBits(0, static_cast<uint32_t>(result));
    call.leave64(a1, result);
    call.leave64(v1, sign);
    call.leave(a0, 0x80000000u);
    call.leave(v0, kMagnitude);
}

// int isnan(double x): the double in a0, its high word the sign and exponent; a mantissa folded into bit 31.
TMB_ROUTINE(0x216330, "isnan", leaf, v0)
{
    const uint64_t x = call.reg64(a0);
    const uint32_t low = static_cast<uint32_t>(x), high = static_cast<uint32_t>(x >> 32);
    const uint32_t nonZero = (low | (0u - low)) >> 31;
    const uint32_t folded = (high & kMagnitude) | nonZero;
    const uint32_t over = 0x7ff00000u - folded;
    call.ret(over >> 31);
    call.leave(a0, over);
    call.leave(a1, 0u - low);
    call.leave(v1, 0x7ff00000u);
}

// int isinf(double x): the high word's magnitude (a mantissa folded in) exactly infinity's.
TMB_ROUTINE(0x223010, "isinf", calls, v0)
{
    const uint64_t x = call.reg64(4);
    const uint32_t low = static_cast<uint32_t>(x), high = static_cast<uint32_t>(x >> 32);
    const uint32_t folded = (high & kMagnitude) | ((low | (0u - low)) >> 31);
    const uint32_t over = 0x7ff00000u - folded;
    const uint32_t differs = (over | (0u - over)) >> 31;
    call.ret(1 - differs);
    call.leave(a0, differs);
    call.leave(a1, 0x7ff00000u);
    call.leave(v1, 0u - over);
}
