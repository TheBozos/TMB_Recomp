// TMB decompilation: attractped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// getPt__10AttractPedi
TMB_ROUTINE(0x10de68, "getPt__10AttractPedi", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x6cu);
    call.ret((value + (call.arg(1) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(5, (arg1 << 5) + 0x30u); // a1
}

// setAnimForState__10AttractPedii
TMB_ROUTINE(0x10dff8, "setAnimForState__10AttractPedii", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int8_t>((call.arg(0) + call.arg(2)) + 0x80u, static_cast<int8_t>(call.arg(1)));

    // The registers the original leaves.
    call.leave(4, (arg0 + call.arg(2))); // a0
}

// AttractPed::getState()
TMB_ROUTINE(0x10e008, "getState__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x28u);
    call.ret(value);
}

// getNeighbor__10AttractPedi
TMB_ROUTINE(0x10de48, "getNeighbor__10AttractPedi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x74u);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x6cu);
    const uint8_t value3 = call.read<uint8_t>((value + call.arg(1)) + 0x18u);
    call.ret((value2 + (static_cast<uint32_t>(value3) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(3, (value + call.arg(1))); // v1
    call.leave(6, value2); // a2
}

// getAnimForState__10AttractPedi
TMB_ROUTINE(0x10dfd8, "getAnimForState__10AttractPedi", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + call.arg(1)) + 0x80u);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(value), 0xcu));
    call.ret((value2 + product + 0x10u));

    // The registers the original leaves.
    call.leave(3, 0xcu); // v1
    call.leave(5, (call.arg(0) + arg1)); // a1
    call.leave(6, value2); // a2
}

// AttractPed::isDying()
TMB_ROUTINE(0x10e010, "isDying__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x24u);
        const bool isLess = 0ll < static_cast<int64_t>(static_cast<int32_t>(value2));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// AttractPed::isDead()
TMB_ROUTINE(0x10e030, "isDead__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x20u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x24u);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value2)) < 1;
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// __10AttractPed
TMB_ROUTINE(0x10e050, "__10AttractPed", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5131192);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_10AttractPed.address); // v1
}

// bool isGroupActive(PedWorldManager *manager, unsigned char group): the group among the manager's active ones (their
// count at +0xb934, the groups bytes from +0xb938). a0 the bytes, a2 the next index, a3 the count.
TMB_ROUTINE(0x10dd38, "isGroupActive__15PedWorldManagerUc", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x10dd60;
    if (call.from != kNext)
    {
        call.leave(a1, call.reg(a1) & 0xff);
        call.leave(v0, call.arg(0) + 0x8000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3934));
        call.leave(a2, 0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return call.ret(0);
        call.leave(a0, call.reg(v0) + 0x3938);
        call.move(a3, v1);
        call.leave(v0, call.reg(a0));
    }
    for (;;)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(v0)));
        call.leave(a2, call.reg(a2) + 1);
        if (call.reg64(v1) == call.reg64(a1))
            return call.ret(1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(a3));
        call.leave(v0, call.reg(a0) + call.reg(a2));
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x10dd38, 0x10dd60u);

// Vehicle *AttractPed::getClosestVehicle(float *distance): the nearest of the game's vehicles (the count at
// game + 0x1b3db8, the list at game + 0x1b28b0) that is active (+0x580), by squared distance from the ped's node
// (this + 4, its +4, its position +0x10) to the vehicle's (+0x1d0; mathfSubVector into sp), starting from the constant
// at 0x4fa930; that distance kept in *distance. s0 the list, s1 the count left, s2 the closest, s3 the node, s4
// distance, f20 the best so far.
TMB_ROUTINE(0x10cde8, "getClosestVehicle__10AttractPedPf", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNext = 0x10ce40, kMeasured = 0x10ce5c
    };
    constexpr uint32_t kFrame = 0x80, kF20 = 0x70, kFarthest = 0x4fa930;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s4, 0x50}, {s2, 0x30}, {s0, 0x10}, {ra, 0x60}, {s3, 0x40}, {s1, 0x20}});
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a3, game);
        call.leave(v1, game + 0x1b0000);
        call.leave(v0, 0x1b28b0);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.leave(s0, game + 0x1b28b0);
        call.move(s4, a1);
        call.leave(s2, 0);
        call.leave(s1, call.read<uint32_t>(game + 0x1b3db8));
        call.leave(a2, call.read<uint32_t>(call.reg(a0) + 4));
        call.leave(a0, 0x500000);
        call.leave(s3, call.read<uint32_t>(call.reg(a2) + 4));
        f[20] = call.read<uint32_t>(kFarthest);
        if (call.reg64(s1) == 0)
            goto done;
        goto next;
    }
    case kNext:
        goto next;
    case kMeasured:
        goto measured;
    default:
        goto done;
    }
next:
    call.leave(a2, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x580));
    call.leave(a2, call.reg(a2) + 0x1d0);
    if (call.reg64(v0) == 0)
        goto counted;
    call.leave(a0, call.sp());
    call.leave(a1, call.reg(s3) + 0x10);
    if (call.callGuest(8, kSubVector, kMeasured))
        return;
measured:
    {
        const uint32_t sp = call.sp();
        f[0] = call.read<uint32_t>(sp);
        f[2] = call.read<uint32_t>(sp + 4);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = call.read<uint32_t>(sp + 8);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        if (bozo::fcond(ctx))
        {
            call.leave(s2, call.read<uint32_t>(call.reg(s0)));
            f[20] = f[0];
        }
    }
counted:
    call.leave(s1, call.reg(s1) - 1);
    call.leave(s0, call.reg(s0) + 4);
    if (call.reg64(s1) != 0)
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
done:
    call.write<uint32_t>(call.reg(s4), f[20]);
    call.move(v0, s2);
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x10cde8, 0x10ce40u, 0x10ce5cu);

// int PedAttractGroup::isIn(_fvector *point): whether the point is strictly inside the group's box (+0x10 its least
// corner, +0x20 its greatest), axis by axis.
TMB_ROUTINE(0x10b120, "isIn__15PedAttractGroupP8_fvector", leaf, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t group = call.reg(a0), point = call.reg(a1);
    call.leave(v0, 0);
    for (uint32_t axis = 0; axis < 3; ++axis)
    {
        f[1] = call.read<uint32_t>(point + 4 * axis);
        f[0] = call.read<uint32_t>(group + 0x10 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
            return;
        f[0] = call.read<uint32_t>(group + 0x20 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            return;
    }
    call.leave(v0, 1);
}
