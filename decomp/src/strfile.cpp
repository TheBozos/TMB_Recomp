// TMB decompilation: strfile, the stream files and the sys helpers beside them. Written by hand from the lifted
// routines; the rest of the file stays lifted.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

// sysZeroLabelA: the loop of sysZeroQBuf (which jumps here with v1 cleared): v1's 128 bits stored at v0, a1 + 1
// quadwords, v0 advancing.
TMB_ROUTINE(0x1eeb08, "sysZeroLabelA", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5
    };
    constexpr uint32_t kLoop = 0x1eeb08; // the routine itself: a stop runs it again from its entry
    for (;;)
    {
        tmb::decomp::sq(call.ram, call.reg(v0), &call.ctx->r[v1]);
        call.leave(v0, call.reg(v0) + 16);
        const bool more = static_cast<int64_t>(call.reg64(a1)) > 0;
        call.leave(a1, call.reg(a1) - 1);
        if (!more || call.checkpoint(32, kLoop))
            return;
    }
}

// void sysZeroQBuf(void *buffer, int quadwords): v1 cleared (all 128 bits), then sysZeroLabelA's loop from buffer.
TMB_ROUTINE(0x1eeafc, "sysZeroQBuf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kLabelA = 0x1eeb08;
    const uint32_t zero[4] = {};
    call.leaveQuad(v1, zero);
    call.move(v0, a0);
    call.leave(a1, call.reg(a1) - 1);
    call.jumpGuest(kLabelA);
}
