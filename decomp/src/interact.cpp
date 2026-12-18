// TMB decompilation: interact, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// SetInteractive__12InteractivesiP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d70, "SetInteractive__12InteractivesiP13DbInteractiveP8_fvector", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(3)));
    call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), static_cast<int32_t>(call.arg(2)));

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d40, "Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4000u);
    call.write<int32_t>((call.arg(0) + (value << 2)), static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>((call.arg(0) + (value << 2)) + 0x2000u, static_cast<int32_t>(call.arg(1)));
    if (call.arg64(2) == 0)
    {
        call.write<int32_t>(call.arg(0) + 0x4000u, static_cast<int32_t>(value + 0x1u));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, value + 0x1u); // v1
        call.leave(8, value); // t0
    }
    else
    {
        call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(3)));
        call.write<int32_t>(call.arg(0) + 0x4000u, static_cast<int32_t>(value + 0x1u));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, value + 0x1u); // v1
        call.leave(8, value); // t0
    }
}
// void Interactives::Init(): clears the two tables of 0x800 words (+0 and +0x2000), then sets +0x4000 to 1.
// v0 and v1 walk the tables, a1 counts down from 0x7ff to -1.
TMB_ROUTINE(0x142d08, "Init__12Interactives", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kNext = 0x142d18;
    if (call.from == 0)
    {
        call.leave(a1, 0x7ff);
        call.leave(v1, call.reg(a0) + 0x2000);
        call.move(v0, a0);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.write<uint32_t>(call.reg(v0), 0);
        call.leave(a1, call.reg(a1) - 1);
        call.write<uint32_t>(call.reg(v1), 0);
        call.leave(v0, call.reg(v0) + 4);
        call.leave(v1, call.reg(v1) + 4);
        if (static_cast<int64_t>(call.reg64(a1)) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(a0) + 0x4000, 1);
}
TMB_RESUMES(0x142d08, 0x142d18u);

// DbInteractive *Interactives::GetInteractive(int i): the pointer at this + i * 4.
TMB_ROUTINE(0x142d88, "GetInteractive__12Interactivesi", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    call.leave(a1, call.reg(a1) << 2);
    call.leave(a0, call.reg(a0) + call.reg(a1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
}
TMB_WAITS(0x142d88);
