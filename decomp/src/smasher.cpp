// TMB decompilation: smasher. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Smashers::InitBefore(): clears +0x38, then the four words +0xc down to +0, then +0x1c down to +0x10. a0 the
// word, v0 the count down (3 to -1), v1 this + 0x10.
TMB_ROUTINE(0x169960, "InitBefore__8Smashers", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    enum : uint32_t
    {
        kFirst = 0x169970, kSecond = 0x169998
    };
    switch (call.from)
    {
    case 0:
        call.leave(v1, call.reg(a0) + 0x10);
        call.write<uint32_t>(call.reg(a0) + 0x38, 0);
        call.leave(v0, 3);
        call.leave(a0, call.reg(a0) + 0xc);
        break;
    case kFirst:
        break;
    case kSecond:
        goto second;
    default:
        return;
    }
    for (;;)
    {
        call.write<uint32_t>(call.reg(a0), 0);
        call.leave(v0, call.reg(v0) - 1);
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            break;
        if (call.checkpoint(32, kFirst))
            return;
    }
    call.leave(a0, call.reg(v1) + 0xc);
    call.leave(v0, 3);
second:
    for (;;)
    {
        call.write<uint32_t>(call.reg(a0), 0);
        call.leave(v0, call.reg(v0) - 1);
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
}
TMB_RESUMES(0x169960, 0x169970u, 0x169998u);
