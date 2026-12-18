// TMB decompilation: libmtap.c (the SDK's multitap library): DPRINT, its debug printf compiled out, the varargs
// still spilled. Written by hand from the lifted routine.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

// void DPRINT(const char *format, ...)
TMB_ROUTINE(0x206228, "DPRINT", calls, none)
{
    const uint32_t frame = call.reg(29) - 0x80;
    for (int r = 5; r <= 11; ++r) // a1..t3 to the varargs save area
        call.write<uint64_t>(frame + 0x48 + 8 * (r - 5), call.reg64(r));
}
