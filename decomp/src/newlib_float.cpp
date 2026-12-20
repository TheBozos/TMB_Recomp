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

// int finitef(float x): the exponent below all ones.
TMB_ROUTINE(0x216590, "finitef", leaf, v0)
{
    const uint32_t x = word(call, 12) & kMagnitude;
    call.ret((x - 0x7f800000u) >> 31);
    call.leave(v1, 0x80800000u);
    call.leave(a0, kMagnitude);
}
