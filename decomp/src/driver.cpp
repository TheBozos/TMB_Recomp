// TMB decompilation: driver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// driverSetPlayerToHunt__6DriverP7Vehicle
TMB_ROUTINE(0x1282d0, "driverSetPlayerToHunt__6DriverP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x2018u);
    call.write<int32_t>(call.arg(0) + 0x160u, static_cast<int32_t>(call.arg(1) + 0x1f20u));
    call.write<int32_t>(call.arg(0) + 0xb4u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x164u, static_cast<int32_t>(value + 0x10u));
    call.write<int32_t>(call.arg(0) + 0x170u, static_cast<int32_t>(value));
    call.ret(call.arg(1) + 0x1f20u);

    // The registers the original leaves.
    call.leave(3, value + 0x10u); // v1
    call.leave(6, value); // a2
}

// Driver::driverInitTurn()
TMB_ROUTINE(0x1282f0, "driverInitTurn__6Driver", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xb0u);
    call.write<int32_t>(call.arg(0) + 0x22cu, 100);
    call.write<int32_t>(call.arg(0) + 0x288u, 0);
    call.write<int32_t>(call.arg(0) + 0x248u, 0);
    call.write<int32_t>(call.arg(0) + 0x1b0u, 0);
    call.write<int32_t>(call.arg(0) + 0x230u, 0);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(value + 0x1a80u, 0);
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
}

// driverSetLineDriving__6Driverb
TMB_ROUTINE(0x1289c0, "driverSetLineDriving__6Driverb", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2a0u);
    if (call.arg64(1) == static_cast<int32_t>(value))
    {
        call.ret(value);
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x2a0u, static_cast<int32_t>(call.arg(1)));
        if (call.arg64(1) == 0)
        {
            call.write<int32_t>(call.arg(0) + 0x258u, 0);
            call.write<int32_t>(call.arg(0) + 0x250u, 1);
            call.write<int32_t>(call.arg(0) + 0x254u, 0);
            call.ret(1u);
        }
        else
        {
            call.write<int32_t>(call.arg(0) + 0x258u, 0);
            call.write<int32_t>(call.arg(0) + 0x250u, 0);
            call.write<int32_t>(call.arg(0) + 0x254u, 0);
            call.ret(value);
        }
    }
}

// Driver::driverMustSnipe()
TMB_ROUTINE(0x128a00, "driverMustSnipe__6Driver", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xb4u);
    const int32_t game = call.read<int32_t>(sym::game);
    const int32_t value2 = call.read<int32_t>(value + 0x20b4u);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x214u);
    const int32_t value4 = call.read<int32_t>(call.arg(0) + 0xb8u);
    const int32_t value5 = call.read<int32_t>(((game + 0x1b3fe0u) + (value2 << 2)));
    const int32_t value6 = call.read<int32_t>((value4 + (value3 << 2)) + 0x8u);
    const uint8_t value7 = call.read<uint8_t>((value6 + value5) + 0x140u);
    call.ret((static_cast<uint32_t>(value7) >> 7));

    // The registers the original leaves.
    call.leave(3, (value6 + value5)); // v1
    call.leave(5, (value4 + (value3 << 2))); // a1
    call.leave(6, ((game + 0x1b3fe0u) + (value2 << 2))); // a2
    call.leave(7, (value3 << 2)); // a3
}

// void Driver::driverUpdatePointInfo(void): the way to the driver's target point (this + 0x174, its position +0x10)
// from its own (+0x10), at sp (mathfSubVector): the flat distance (mathfManhatDist2D) in +0x4c and the heading to it
// (atan2 of x over y, y the constant at 0x4f7c58 when 0) in +0x48. s0 this.
TMB_ROUTINE(0x126960, "driverUpdatePointInfo__6Driver", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kManhatDist2D = 0x1dbbf0, kAtan2f = 0x213ca0,
        kWay = 0x126984, kDistance = 0x126990, kHeading = 0x1269c0
    };
    constexpr uint32_t kTinyY = 0x4f7c58;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(a0, call.sp());
        call.leave(a1, call.reg(s0) + 0x10);
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x174) + 0x10);
        if (call.callGuest(8, kSubVector, kWay))
            return;
        [[fallthrough]];
    case kWay:
        call.leave(a0, call.sp());
        call.leave(a1, 0);
        if (call.callGuest(8, kManhatDist2D, kDistance))
            return;
        [[fallthrough]];
    case kDistance:
    {
        const uint32_t sp = call.sp();
        f[2] = call.read<uint32_t>(sp + 4);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[1]));
        call.write<uint32_t>(call.reg(s0) + 0x4c, f[0]);
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(kTinyY);
            call.write<uint32_t>(sp + 4, f[0]);
        }
        f[12] = call.read<uint32_t>(sp);
        f[13] = call.read<uint32_t>(sp + 4);
        if (call.callGuest(8, kAtan2f, kHeading))
            return;
        [[fallthrough]];
    }
    case kHeading:
        call.write<uint32_t>(call.reg(s0) + 0x48, f[0]);
        break;
    default:
        break;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x126960, 0x126984u, 0x126990u, 0x1269c0u);
