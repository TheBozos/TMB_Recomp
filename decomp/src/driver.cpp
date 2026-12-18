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

// void Driver::driverSmoothlyTurn(float heading): steering toward a heading: the angle off it (heading less the
// target point's +0x68 and four times the vehicle's yaw rate +0x1f8, bounded by boundFAngle at sp) past a dead zone
// (twice |+0x1f8|, at least the constant at 0x4f7cd0) presses right (+0x58e) or left (+0x58d) with this's strength
// (+0x22c, 1 when it is 100); past the constant at 0x4f7cd4 the vehicle also brakes (+0x586, +0x47a). s0 this.
TMB_ROUTINE(0x128420, "driverSmoothlyTurn__6Driverf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kBoundFAngle = 0x1bffc8, kBounded = 0x128460, kDeadZone = 0x4f7cd0, kHard = 0x4f7cd4;
    constexpr uint32_t kFour = 0x40800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kBounded)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(at, kFour);
        f[2] = kFour;
        call.move(s0, a0);
        call.leave(a0, call.sp());
        const uint32_t driver = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(driver + 0xb0));
        call.leave(v0, call.read<uint32_t>(driver + 0x174));
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x1f8);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        f[12] = bozo::fsub(ctx, f[12], f[1]);
        call.write<uint32_t>(call.sp(), f[12]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    const uint32_t driver = call.reg(s0), sp = call.sp();
    const auto strength = [&] {
        call.leave(v1, call.read<uint32_t>(driver + 0x22c));
        if (call.reg(v1) != 100)
            call.leave(v0, call.read<uint8_t>(driver + 0x22c));
        else
            call.leave(v0, 1);
    };
    call.leave(a0, call.read<uint32_t>(driver + 0xb0));
    const uint32_t vehicle = call.reg(a0);
    f[1] = call.read<uint32_t>(kDeadZone);
    f[0] = call.read<uint32_t>(vehicle + 0x1f8) & 0x7fffffffu;
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
        f[0] = f[1];
    f[1] = call.read<uint32_t>(sp);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    const bool right = bozo::fcond(ctx);
    call.leave(v0, 100);
    bool pressed = true;
    if (right)
    {
        strength();
        call.write<uint8_t>(vehicle + 0x58e, static_cast<uint8_t>(call.reg(v0)));
    }
    else
    {
        f[0] ^= 0x80000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
        {
            strength();
            call.write<uint8_t>(vehicle + 0x58d, static_cast<uint8_t>(call.reg(v0)));
        }
        else
        {
            f[1] &= 0x7fffffffu;
            pressed = false;
        }
    }
    if (pressed)
        f[1] = call.read<uint32_t>(sp) & 0x7fffffffu;
    f[0] = call.read<uint32_t>(kHard);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(a0, 1);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(driver + 0xb0));
        call.write<uint8_t>(call.reg(v0) + 0x586, 1);
        call.leave(v1, call.read<uint32_t>(driver + 0xb0));
        call.write<uint8_t>(call.reg(v1) + 0x47a, 1);
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x128420, 0x128460u);
// ---- Drafts for decomp/src/driver.cpp (append; the file already includes "bozo/recomp.h") ----

namespace
{
    // The driver's routines these call.
    enum : uint32_t
    {
        kDriverGetLookAheadPos = 0x126d90,  // driverGetLookAheadPos(_fvector *, int)
        kDriverGetLongRangePoint = 0x1274e0, // driverGetLongRangePoint(_fvector *, int, int)
        kDriverGetInitialGuess = 0x126a88,  // driverGetInitialGuessNextPoint
        kDriverGetRandomNextPoint = 0x126b20,
        kDriverGetFleeNextPoint = 0x126c98,
        kDriverGetCruiseNextPoint = 0x126cd8,
        kDriverGetHuntNextPoint = 0x126d18,
        kDriverInitPointInfo = 0x126850,
        kDriverUpdateNextPoint = 0x1262d0,
        kDriverGetOffsetFromPoint = 0x126500,
        kDriverCalcNextPointTurn = 0x127708,
        kDriverGetNextPoint = 0x1269d8,
        kDriverGetPointInFront = 0x127eb8,  // driverGetPointInFrontOfVehicle
        kDriverCalcDistFromLine = 0x127ca0,
        kAttractGetGroupTestPointIsIn = 0x108c60,
        kAttractGetClosestPointThisSideOfPlane = 0x109228,
        kAttractGetSnipePoint = 0x109a78,
        kBoundFAngle = 0x1bffc8,
        kSqrtf = 0x2142d0,
    };

    // driverGetFleeNextPoint's and driverGetCruiseNextPoint's body: the look-ahead position (at sp) for the driver's
    // look-ahead distance (+0x210), then the long-range point from it with +0x200 and the look-ahead's answer.
    // A frame of 0x30 (s0 the driver at 0x10, ra at 0x20).
    void driverLongRangeFromLookAhead(const tmb::decomp::Call &call, uint32_t lookedAhead, uint32_t found)
    {
        enum
        {
            v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            call.leave(a1, call.sp());
            call.move(s0, a0);
            call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x210));
            if (call.callGuest(8, kDriverGetLookAheadPos, lookedAhead))
                return;
        }
        if (call.from == 0 || call.from == lookedAhead)
        {
            call.move(a0, s0);
            call.move(a3, v0);
            call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x200));
            call.leave(a1, call.sp());
            if (call.callGuest(8, kDriverGetLongRangePoint, found))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }
}

// int Driver::driverGetSnipePoint(void): the attractor points' (+0xb8) snipe point for the driver's +0x214
// (attractGetSnipePoint), kept in +0x20c. s0 this.
TMB_ROUTINE(0x128a48, "driverGetSnipePoint__6Driver", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kFound = 0x128a64;
    if (call.from != kFound)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        call.leave(a1, call.read<uint32_t>(driver + 0x214));
        if (call.callGuest(8, kAttractGetSnipePoint, kFound))
            return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x20c, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x128a48, 0x128a64u);

// int Driver::driverGetFleeNextPoint(void): the long-range point from the look-ahead position
// (driverLongRangeFromLookAhead above).
TMB_ROUTINE(0x126c98, "driverGetFleeNextPoint__6Driver", calls, v0)
{
    driverLongRangeFromLookAhead(call, 0x126cb4, 0x126cc8);
}
TMB_RESUMES(0x126c98, 0x126cb4u, 0x126cc8u);

// int Driver::driverGetCruiseNextPoint(void): the same as the flee's.
TMB_ROUTINE(0x126cd8, "driverGetCruiseNextPoint__6Driver", calls, v0)
{
    driverLongRangeFromLookAhead(call, 0x126cf4, 0x126d08);
}
TMB_RESUMES(0x126cd8, 0x126cf4u, 0x126d08u);

// int Driver::driverGetHuntNextPoint(void): the group the hunted position is in (attractGetGroupTestPointIsIn on the
// attractor points +0xb8, with +0x160 when +0x2ac is set, else +0x164), the look-ahead position (at sp) toward it, then
// the long-range point from it with +0x200. s0 this.
TMB_ROUTINE(0x126d18, "driverGetHuntNextPoint__6Driver", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGroupA = 0x126d3c, kAheadA = 0x126d4c, kGroupB = 0x126d5c, kAheadB = 0x126d6c, kFound = 0x126d80
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        const uint32_t which = call.read<uint32_t>(driver + 0x2ac);
        call.leave(v0, which);
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        call.leave(a1, call.read<uint32_t>(driver + (which != 0 ? 0x160 : 0x164)));
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, which != 0 ? kGroupA : kGroupB))
            return;
        // The look-ahead toward the group.
        call.move(a2, v0);
        call.move(a0, s0);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kDriverGetLookAheadPos, which != 0 ? kAheadA : kAheadB))
            return;
        break;
    }
    case kGroupA:
    case kGroupB:
        call.move(a2, v0);
        call.move(a0, s0);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kDriverGetLookAheadPos, call.from == kGroupA ? kAheadA : kAheadB))
            return;
        break;
    case kAheadA:
    case kAheadB:
        break;
    case kFound:
        return call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    default:
        return;
    }
    call.move(a0, s0);
    call.move(a3, v0);
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x200));
    call.leave(a1, call.sp());
    if (call.callGuest(8, kDriverGetLongRangePoint, kFound))
        return;
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x126d18, 0x126d3cu, 0x126d4cu, 0x126d5cu, 0x126d6cu, 0x126d80u);

// void Driver::driverCalcDistFromRoadCenter(bool set): the signed distance (driverCalcDistFromLine) of the
// target point (+0x174, its position +0x10) from a line, kept in +0x54: when set, the line from +0x20 to the
// driver's position (+0x10); without, from the position to the attractor point +0x208 (the points at *(+0xb8), 0x20
// bytes each). s0 this.
TMB_ROUTINE(0x127c40, "driverCalcDistFromRoadCenter__6Driverb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    constexpr uint32_t kMeasured = 0x127c88;
    if (call.from != kMeasured)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const bool set = call.reg64(a1) != 0;
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        if (set)
        {
            call.leave(a2, driver + 0x10);
            call.leave(a1, driver + 0x20);
        }
        else
        {
            call.leave(v0, call.read<uint32_t>(driver + 0xb8));
            call.leave(a1, driver + 0x10);
            call.leave(v1, call.read<uint32_t>(driver + 0x208) << 5);
            call.leave(a0, call.read<uint32_t>(call.reg(v0)));
            call.leave(a2, call.reg(a0) + call.reg(v1));
        }
        call.move(a0, s0);
        call.leave(a3, call.read<uint32_t>(driver + 0x174) + 0x10);
        if (call.callGuest(8, kDriverCalcDistFromLine, kMeasured))
            return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x54, call.ctx->fu[0]);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x127c40, 0x127c88u);
TMB_WAITS(0x127c40);

// float Driver::driverCalcDistFromLine(_fvector *a, _fvector *b, _fvector *p): the distance in x and y from p to the
// line through a and b: sqrt(cross^2 / |b - a|^2), cross = (p.y - a.y)(b.x - a.x) - (p.x - a.x)(b.y - a.y); 0 when
// b - a is 0 in both. Negative when the bounded angle (boundFAngle at sp) of +0x58 less +0x48 is. s0 this, f20 the
// distance (saved at sp + 0x30). The sqrt is the FPU's; sqrtf is called only if it compares unequal to itself.
TMB_ROUTINE(0x127ca0, "driverCalcDistFromLine__6DriverP8_fvectorT1T1", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRooted = 0x127d38, kBounded = 0x127d54
    };
    constexpr uint32_t kF20 = 0x30;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        const uint32_t a = call.reg(a1), b = call.reg(a2), p = call.reg(a3);
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        f[5] = call.read<uint32_t>(a);
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        f[2] = call.read<uint32_t>(p);
        f[3] = call.read<uint32_t>(a + 4);
        f[4] = call.read<uint32_t>(b + 4);
        f[2] = bozo::fsub(ctx, f[2], f[5]); // p.x - a.x
        f[0] = call.read<uint32_t>(p + 4);
        f[1] = call.read<uint32_t>(b);
        f[4] = bozo::fsub(ctx, f[4], f[3]); // b.y - a.y
        f[0] = bozo::fsub(ctx, f[0], f[3]); // p.y - a.y
        f[1] = bozo::fsub(ctx, f[1], f[5]); // b.x - a.x
        f[12] = 0;
        f[2] = bozo::fmul(ctx, f[2], f[4]);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[12]));
        f[2] = bozo::fsub(ctx, f[0], f[2]); // the cross product
        bool degenerate = false;
        if (bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[12]));
            f[20] = f[12];
            degenerate = bozo::fcond(ctx);
        }
        if (!degenerate)
        {
            f[0] = bozo::fmul(ctx, f[1], f[1]);
            f[1] = bozo::fmul(ctx, f[4], f[4]);
            f[2] = bozo::fmul(ctx, f[2], f[2]);
            f[0] = bozo::fadd(ctx, f[0], f[1]);
            f[20] = bozo::fdiv(ctx, f[2], f[0]);
            f[0] = bozo::fsqrt(ctx, f[20]);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
            if (bozo::fcond(ctx))
                f[20] = f[0];
            else
            {
                f[12] = f[20];
                if (call.callGuest(8, kSqrtf, kRooted))
                    return;
                f[20] = f[0];
            }
        }
        break;
    }
    case kRooted:
        f[20] = f[0];
        break;
    case kBounded:
        break;
    default:
        return;
    }
    if (call.from != kBounded)
    {
        const uint32_t driver = call.reg(s0);
        f[1] = call.read<uint32_t>(driver + 0x48);
        call.leave(a0, call.sp());
        f[0] = call.read<uint32_t>(driver + 0x58);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp(), f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    f[1] = call.read<uint32_t>(call.sp());
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        f[20] ^= 0x80000000u;
    f[0] = f[20];
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x40, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x127ca0, 0x127d38u, 0x127d54u);
TMB_WAITS(0x127ca0);

// void Driver::driverGetNewPointInFrontOfVehicle(Vehicle *vehicle): once +0x244 reaches 121, the point in front of
// the vehicle (driverGetPointInFrontOfVehicle) becomes the next point (+0x208, driverGetNextPoint), then the turn
// (driverCalcNextPointTurn; +0x2a8 cleared), the offset (driverGetOffsetFromPoint) and driverUpdateNextPoint(0); then
// +0x244 0, +0x250 1, +0x254 and +0x258 0. s0 this.
TMB_ROUTINE(0x127e38, "driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInFront = 0x127e60, kNext = 0x127e70, kTurn = 0x127e78, kOffset = 0x127e84, kUpdated = 0x127e90
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const int32_t count = call.read<int32_t>(call.reg(s0) + 0x244);
        call.leave(v0, count < 121);
        if (count < 121)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kDriverGetPointInFront, kInFront))
            return;
        [[fallthrough]];
    }
    case kInFront:
        call.move(a0, s0);
        call.move(a1, v0);
        call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(v0));
        if (call.callGuest(8, kDriverGetNextPoint, kNext))
            return;
        [[fallthrough]];
    case kNext:
        call.move(a0, s0);
        if (call.callGuest(8, kDriverCalcNextPointTurn, kTurn))
            return;
        [[fallthrough]];
    case kTurn:
        call.write<uint32_t>(call.reg(s0) + 0x2a8, 0);
        call.move(a0, s0);
        if (call.callGuest(8, kDriverGetOffsetFromPoint, kOffset))
            return;
        [[fallthrough]];
    case kOffset:
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kDriverUpdateNextPoint, kUpdated))
            return;
        [[fallthrough]];
    case kUpdated:
    {
        const uint32_t driver = call.reg(s0);
        call.leave(v0, 1);
        call.write<uint32_t>(driver + 0x244, 0);
        call.write<uint32_t>(driver + 0x250, 1);
        call.write<uint32_t>(driver + 0x254, 0);
        call.write<uint32_t>(driver + 0x258, 0);
        break;
    }
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x127e38, 0x127e60u, 0x127e70u, 0x127e78u, 0x127e84u, 0x127e90u);
TMB_WAITS(0x127e38);

// void Driver::driverGetNewPointThisSideOfPlane(_fvector *plane): once +0x244 reaches 121, the next point (+0x208) is
// the attractor points' (+0xb8) closest on this side of the plane (attractGetClosestPointThisSideOfPlane) in the
// group the vehicle's position (+0xb0, +0x1d0) is in (attractGetGroupTestPointIsIn), or in any group (-1) when there is
// none; then driverUpdateNextPoint(0), +0x270 0, +0x2b0 and +0x250 1, +0x254, +0x258 and +0x244 0. s0 this, s1 plane.
TMB_ROUTINE(0x127d88, "driverGetNewPointThisSideOfPlane__6DriverP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGroup = 0x127dbc, kClosest = 0x127dd4, kAnyGroup = 0x127df8, kUpdated = 0x127e08
    };
    const auto closest = [&](uint32_t group, bool fromV0, uint32_t back) {
        const uint32_t driver = call.reg(s0);
        call.leave(a1, call.read<uint32_t>(driver + 0xb0));
        if (fromV0)
            call.move(a2, v0);
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        call.move(a3, s1);
        if (!fromV0)
            call.leave(a2, group);
        call.leave(a1, call.reg(a1) + 0x1d0);
        return call.callGuest(8, kAttractGetClosestPointThisSideOfPlane, back);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        const int32_t count = call.read<int32_t>(driver + 0x244);
        call.leave(v0, count < 121);
        call.move(s1, a1);
        if (count < 121)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(a1, call.read<uint32_t>(driver + 0xb0) + 0x1d0);
        call.leave(a0, call.read<uint32_t>(driver + 0xb8));
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGroup))
            return;
        [[fallthrough]];
    }
    case kGroup:
        if (closest(0, true, kClosest))
            return;
        [[fallthrough]];
    case kClosest:
        call.leave(v1, 0xffffffffu);
        call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(v0));
        if (call.reg64(v0) == call.reg64(v1))
        {
            if (closest(0xffffffffu, false, kAnyGroup))
                return;
            call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(v0));
        }
        break;
    case kAnyGroup:
        call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(v0));
        break;
    case kUpdated:
        break;
    default:
        return;
    }
    if (call.from != kUpdated)
    {
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kDriverUpdateNextPoint, kUpdated))
            return;
    }
    const uint32_t driver = call.reg(s0);
    call.leave(v0, 1);
    call.write<uint32_t>(driver + 0x270, 0);
    call.write<uint32_t>(driver + 0x2b0, 1);
    call.write<uint32_t>(driver + 0x250, 1);
    call.write<uint32_t>(driver + 0x254, 0);
    call.write<uint32_t>(driver + 0x258, 0);
    call.write<uint32_t>(driver + 0x244, 0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x127d88, 0x127dbcu, 0x127dd4u, 0x127df8u, 0x127e08u);
TMB_WAITS(0x127d88);

// void Driver::driverGetInitialGuessNextPoint(void): the next point (+0x208) by the driver's mode (+4): 2 and 5 hunt,
// 3 flee, 4 cruise, any other a random one (driverGetRandomNextPoint(false)). s0 this.
TMB_ROUTINE(0x126a88, "driverGetInitialGuessNextPoint__6Driver", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kHunted = 0x126ab0, kFled = 0x126ac8, kCruised = 0x126ae0, kHunted5 = 0x126af8, kRandom = 0x126b08
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const int32_t mode = call.read<int32_t>(call.reg(s0) + 4);
        call.leave(v1, static_cast<uint32_t>(mode));
        // The original's compare chain: v0 each next mode, set before its test.
        call.leave(v0, 3);
        if (mode == 2)
        {
            if (call.callGuest(8, kDriverGetHuntNextPoint, kHunted))
                return;
            break;
        }
        call.leave(v0, 4);
        if (mode == 3)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kDriverGetFleeNextPoint, kFled))
                return;
            break;
        }
        call.leave(v0, 5);
        if (mode == 4)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kDriverGetCruiseNextPoint, kCruised))
                return;
            break;
        }
        call.move(a0, s0);
        if (mode == 5)
        {
            if (call.callGuest(8, kDriverGetHuntNextPoint, kHunted5))
                return;
            break;
        }
        call.leave(a1, 0);
        if (call.callGuest(8, kDriverGetRandomNextPoint, kRandom))
            return;
        break;
    }
    case kHunted:
    case kFled:
    case kCruised:
    case kHunted5:
    case kRandom:
        break;
    default:
        return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x126a88, 0x126ab0u, 0x126ac8u, 0x126ae0u, 0x126af8u, 0x126b08u);

// void Driver::driverGetNextPoint(int point): the next point (+0x208): `point`, or the initial guess
// (driverGetInitialGuessNextPoint) when it is -1. +0x21c counts the times in a row it equals +0x204 (0 otherwise).
// Then driverInitPointInfo(0), and +0x260 = whether the bounded angle (boundFAngle at sp) of +0x5c less the target
// point's (+0x174) +0x68 is over the constant at 0x4f7c5c (3 pi / 4) in size; +0x248 1. s0 this.
TMB_ROUTINE(0x1269d8, "driverGetNextPoint__6Driveri", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGuessed = 0x126a00, kInfo = 0x126a2c, kBounded = 0x126a48
    };
    constexpr uint32_t kWide = 0x4f7c5c;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave(v0, 0xffffffffu);
        call.move(s0, a0);
        if (call.reg64(a1) == call.reg64(v0))
        {
            call.move(a0, s0);
            if (call.callGuest(8, kDriverGetInitialGuess, kGuessed))
                return;
        }
        else
            call.write<uint32_t>(call.reg(s0) + 0x208, call.reg(a1));
        [[fallthrough]];
    case kGuessed:
    {
        const uint32_t driver = call.reg(s0);
        const int32_t point = call.read<int32_t>(driver + 0x208), last = call.read<int32_t>(driver + 0x204);
        call.leave(v1, static_cast<uint32_t>(point));
        call.leave(v0, static_cast<uint32_t>(last));
        if (point == last)
        {
            call.leave(v0, call.read<uint32_t>(driver + 0x21c) + 1);
            call.write<uint32_t>(driver + 0x21c, call.reg(v0));
        }
        else
            call.write<uint32_t>(driver + 0x21c, 0);
        call.move(a0, s0);
        call.leave(a1, 0);
        if (call.callGuest(8, kDriverInitPointInfo, kInfo))
            return;
        [[fallthrough]];
    }
    case kInfo:
    {
        const uint32_t driver = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(driver + 0x174));
        call.leave(a0, call.sp());
        f[0] = call.read<uint32_t>(driver + 0x5c);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(call.sp(), f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    }
    case kBounded:
    {
        const uint32_t driver = call.reg(s0);
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(kWide);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        call.leave(v0, 1);
        call.write<uint32_t>(driver + 0x260, bozo::fcond(ctx) ? 1u : 0u);
        call.write<uint32_t>(driver + 0x248, 1);
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1269d8, 0x126a00u, 0x126a2cu, 0x126a48u);
