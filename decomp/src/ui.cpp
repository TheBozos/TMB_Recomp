// TMB decompilation: ui, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// offsetButtonLegend(float)
TMB_ROUTINE(0x18f6a8, "offsetButtonLegend__Ff", leaf, v0)
{
    const int32_t shell = call.read<int32_t>(sym::shell);
    const int32_t value = call.read<int32_t>(shell + 0x3660u);
    const int32_t value2 = call.read<int32_t>(shell + 0x3690u);
    call.write<float>(value + 0x10u, call.farg(0));
    const int32_t value3 = call.read<int32_t>(shell + 0x36c0u);
    call.write<float>(value2 + 0x10u, call.farg(0));
    const int32_t value4 = call.read<int32_t>(shell + 0x36f0u);
    call.write<float>(value3 + 0x10u, call.farg(0));
    const int32_t value5 = call.read<int32_t>(shell + 0x3720u);
    call.write<float>(value4 + 0x10u, call.farg(0));
    const int32_t value6 = call.read<int32_t>(shell + 0x3750u);
    call.write<float>(value5 + 0x10u, call.farg(0));
    call.write<float>(value6 + 0x10u, call.farg(0));
    call.ret(shell);

    // The registers the original leaves.
    call.leave(3, value6); // v1
    call.leave(4, value5); // a0
    call.leave(5, value3); // a1
    call.leave(6, value4); // a2
}

// uiFadeAmb(int, float)
TMB_ROUTINE(0x18ffe0, "uiFadeAmb__Fif", leaf, none)
{

}

// unBlankSliders(int)
TMB_ROUTINE(0x19deb0, "unBlankSliders__Fi", leaf, v0)
{
    const int32_t shell = call.read<int32_t>(sym::shell);
    const int32_t value = call.read<int32_t>(shell + 0x4650u);
    call.write<int32_t>(value + 0x10u, 0);
    if (call.arg64(0) != 0)
    {
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, shell); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(shell + 0x4680u);
        call.write<int32_t>(value2 + 0x10u, 0);
        call.ret(value2);

        // The registers the original leaves.
        call.leave(3, shell); // v1
    }
}

// void setPov(float x, float y, float z): the first view's camera position (viewGetViewCs(0) + 0x10). f20..f22 z, x, y
// across the call.
TMB_ROUTINE(0x18f658, "setPov__Ffff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    constexpr uint32_t kGetViewCs = 0x1fd238, kGot = 0x18f680;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x20}, {21, 0x18}, {20, 0x10}};
    uint32_t *f = call.ctx->fu;
    if (call.from != kGot)
    {
        call.open64(0x30, {{ra, 0}});
        call.leave(a0, 0);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        f[22] = f[13];
        f[21] = f[12];
        f[20] = f[14];
        if (call.callGuest(8, kGetViewCs, kGot))
            return;
    }
    const uint32_t cs = call.reg(v0);
    call.write<uint32_t>(cs + 0x18, f[20]);
    call.write<uint32_t>(cs + 0x10, f[21]);
    call.write<uint32_t>(cs + 0x14, f[22]);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(0x30, {{ra, 0}});
}
TMB_RESUMES(0x18f658, 0x18f680u);
