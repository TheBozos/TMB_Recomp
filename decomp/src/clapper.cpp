// TMB decompilation: clapper. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Clappers::InitBefore(): clears +0x40, +0x4c and +0x58, then the four words +0x2c down to +0x20, then +0x3c
// down to +0x30. v0 / a0 the word, v1 the count down (3 to -1), a1 this + 0x30.
TMB_ROUTINE(0x1151d8, "InitBefore__8Clappers", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kFirst = 0x1151f0, kSecond = 0x115218
    };
    switch (call.from)
    {
    case 0:
    {
        const uint32_t self = call.reg(a0);
        call.write<uint32_t>(self + 0x40, 0);
        call.leave(v1, 3);
        call.write<uint32_t>(self + 0x4c, 0);
        call.leave(a1, self + 0x30);
        call.write<uint32_t>(self + 0x58, 0);
        call.leave(v0, self + 0x2c);
        break;
    }
    case kFirst:
        break;
    case kSecond:
        goto second;
    default:
        return;
    }
    for (;;)
    {
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(v1, call.reg(v1) - 1);
        call.leave(v0, call.reg(v0) - 4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kFirst))
            return;
    }
    call.leave(a0, call.reg(a1) + 0xc);
    call.leave(v1, 3);
second:
    for (;;)
    {
        call.write<uint32_t>(call.reg(a0), 0);
        call.leave(v1, call.reg(v1) - 1);
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(call.reg64(v1)) < 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
}
TMB_RESUMES(0x1151d8, 0x1151f0u, 0x115218u);

// void Clappers::ClapperClearHits(): clears +0x80, +0x78 and +0x7c.
TMB_ROUTINE(0x115490, "ClapperClearHits__8Clappers", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x80, 0);
    call.write<uint32_t>(self + 0x78, 0);
    call.write<uint32_t>(self + 0x7c, 0);
}
TMB_WAITS(0x115490);
