// TMB decompilation: the EE's integer division as the game's compiler emits it, for hand-written routines.
#pragma once

#include "tmb/decomp/guest.h"
#include "bozo/recomp.h"
#include "bozo/runtime_api.h"

#include <cstdint>

namespace tmb::decomp
{
    // div with GCC's divide-by-zero check before it (bnez; break 7 at `trapPc`): HI the remainder, LO the quotient.
    inline void divide(const Call &call, uint32_t trapPc, uint32_t a, uint32_t b)
    {
        if (b == 0)
        {
            call.ctx->pc = trapPc;
            bozo_break(call.ram, call.ctx, call.rt, 7);
        }
        bozo::div(call.ctx->hi, call.ctx->lo, a, b);
    }
    inline int32_t remainder(const Call &call) { return static_cast<int32_t>(call.ctx->hi); }
}
