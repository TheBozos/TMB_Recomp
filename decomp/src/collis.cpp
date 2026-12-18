// TMB decompilation: collis, the vehicle collisions: the straight-line routines (first written by
// tools/tmb_decomp_simple.py from the lifted ones: reads and writes by name, the registers the original leaves at the
// end) and the punt checks written by hand.
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };

    // Whether any of the vehicle's contact records (64 bytes each from +0xb44, their state a byte; the count at
    // +0x784) from the first one checked has `state`: the first is 15 with the flag at +0x1a64 set, else 4. a1 counts
    // down the records left, a0 walks them, a3 holds the answer.
    void anyContactInState(const Call &call, uint32_t state, uint32_t loop)
    {
        if (call.from != loop)
        {
            call.move(a2, a0);
            const uint32_t vehicle = call.reg(a2);
            const bool flag = call.read<int32_t>(vehicle + 0x1a64) != 0;
            call.leave(v1, call.read<uint32_t>(vehicle + 0x1a64));
            call.leave(a0, 4);
            call.leave(t0, call.read<uint32_t>(vehicle + 0x784));
            call.leave(a1, flag ? 15 : 4);
            const bool any = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(t0));
            call.leave(v0, any);
            call.leave(a3, 0);
            if (!any)
                return call.move(v0, a3);
            call.leave(v0, (call.reg(a1) << 6) + 0xb44);
            call.leave(v1, 1);
            call.leave(a1, call.reg(t0) - call.reg(a1));
            call.leave(a0, call.reg(v0) + vehicle);
        }
        for (;;)
        {
            const int8_t recordState = call.read<int8_t>(call.reg(a0));
            call.leave(a1, call.reg(a1) - 1);
            call.leave(a0, call.reg(a0) + 0x40);
            call.leave(v0, static_cast<uint32_t>(recordState) ^ state);
            if (call.reg64(v0) == 0)
                call.move(a3, v1);
            if (call.reg64(a1) == 0)
                return call.move(v0, a3);
            if (call.checkpoint(32, loop))
                return;
        }
    }
}

// Vehicle::collisInitFirstFrame()
TMB_ROUTINE(0x115b48, "collisInitFirstFrame__7Vehicle", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x17d4u, 0);
    call.write<int32_t>(call.arg(0) + 0x17c8u, 601);
    call.write<int32_t>(call.arg(0) + 0x1a3cu, 0);
    call.write<int32_t>(call.arg(0) + 0x1a40u, 0);
    call.write<int32_t>(call.arg(0) + 0x17a4u, 0);
    call.write<int32_t>(call.arg(0) + 0x1a68u, 0);
    call.write<int32_t>(call.arg(0) + 0x1a6cu, 0);
    call.write<int32_t>(call.arg(0) + 0x1a80u, 0);
    call.write<int32_t>(call.arg(0) + 0x17c0u, 601);
    call.write<int32_t>(call.arg(0) + 0x1a54u, 0);
    call.ret(0x259u);
}

// collisReverseHeadingMatrix__7VehiclePA3_fT1
TMB_ROUTINE(0x11a948, "collisReverseHeadingMatrix__7VehiclePA3_fT1", leaf, f0)
{
    const float value = call.read<float>(call.arg(2));
    const float f0 = ps2::neg(value);
    call.write<float>(call.arg(1), f0);
    const float value2 = call.read<float>(call.arg(2) + 0x4u);
    const float f1 = ps2::neg(value2);
    call.write<float>(call.arg(1) + 0x4u, f1);
    const float value3 = call.read<float>(call.arg(2) + 0x8u);
    const float f0_2 = ps2::neg(value3);
    call.write<float>(call.arg(1) + 0x8u, f0_2);
    const float value4 = call.read<float>(call.arg(2) + 0x10u);
    const float f1_2 = ps2::neg(value4);
    call.write<float>(call.arg(1) + 0x10u, f1_2);
    const float value5 = call.read<float>(call.arg(2) + 0x14u);
    const float f0_3 = ps2::neg(value5);
    call.write<float>(call.arg(1) + 0x14u, f0_3);
    const float value6 = call.read<float>(call.arg(2) + 0x18u);
    const float f1_3 = ps2::neg(value6);
    call.write<float>(call.arg(1) + 0x18u, f1_3);
    const float value7 = call.read<float>(call.arg(2) + 0x20u);
    call.write<float>(call.arg(1) + 0x20u, value7);
    const float value8 = call.read<float>(call.arg(2) + 0x24u);
    call.write<float>(call.arg(1) + 0x24u, value8);
    const float value9 = call.read<float>(call.arg(2) + 0x28u);
    call.write<float>(call.arg(1) + 0x28u, value9);
    call.retFloat(value9);

    // The registers the original leaves.
    call.leaveF(1, value8);
}

// collisGetRelativeMass__7VehiclePfT1P7Vehicle
TMB_ROUTINE(0x11ae70, "collisGetRelativeMass__7VehiclePfT1P7Vehicle", leaf, v0)
{
    const float value = call.read<float>(call.arg(0) + 0x408u);
    const float value2 = call.read<float>(call.arg(3) + 0x408u);
    const float f0 = ps2::add(value, value2);
    const float f1 = ps2::div(value, f0);
    const float f2 = ps2::sub(ps2::value(0x3f800000u), f1);
    call.write<float>(call.arg(1), f1);
    call.write<float>(call.arg(2), f2);
    const float value3 = call.read<float>(call.arg(1));
    const bool isSet = ps2::less(f2, value3);
    if (!isSet)
    {
        const float f0_2 = ps2::div(value3, f2);
        call.write<float>(call.arg(1), f0_2);
        call.write<uint32_t>(call.arg(2), 0x3f800000u);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x1a48u);
        if (static_cast<int32_t>(value4) == 0)
        {
            const int32_t value5 = call.read<int32_t>(call.arg(3) + 0x1a48u);
            if (static_cast<int32_t>(value5) == 0)
            {
                call.ret(value5);
                call.retFloat(f0_2);

                // The registers the original leaves.
                call.leave(1, 0x3f800000u); // at
                call.leaveF(0, f0_2);
                call.leaveF(1, f1);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
            else
            {
                const float value6 = call.read<float>(0x4f78ecu);
                call.write<uint32_t>(call.arg(1), 0x3f000000u);
                call.write<float>(call.arg(2), value6);
                call.ret(value5);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, value6);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            const float value5 = call.read<float>(0x4f78e8u);
            call.write<float>(call.arg(1), value5);
            call.write<uint32_t>(call.arg(2), 0x3f000000u);
            call.ret(value4);
            call.retFloat(value5);

            // The registers the original leaves.
            call.leave(1, 0x3f000000u); // at
            call.leaveF(0, value5);
            call.leaveFBits(1, 0x3f000000u);
            call.leaveF(2, f2);
            call.leaveFBits(3, 0x3f800000u);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        const float f0_2 = ps2::div(f2, value3);
        call.write<float>(call.arg(2), f0_2);
        call.write<uint32_t>(call.arg(1), 0x3f800000u);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x1a48u);
        if (static_cast<int32_t>(value4) == 0)
        {
            const int32_t value5 = call.read<int32_t>(call.arg(3) + 0x1a48u);
            if (static_cast<int32_t>(value5) == 0)
            {
                call.ret(value5);
                call.retFloat(f0_2);

                // The registers the original leaves.
                call.leave(1, 0x3f800000u); // at
                call.leaveF(0, f0_2);
                call.leaveF(1, f1);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
            else
            {
                const float value6 = call.read<float>(0x4f78ecu);
                call.write<uint32_t>(call.arg(1), 0x3f000000u);
                call.write<float>(call.arg(2), value6);
                call.ret(value5);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, value6);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            const float value5 = call.read<float>(0x4f78e8u);
            call.write<float>(call.arg(1), value5);
            call.write<uint32_t>(call.arg(2), 0x3f000000u);
            call.ret(value4);
            call.retFloat(value5);

            // The registers the original leaves.
            call.leave(1, 0x3f000000u); // at
            call.leaveF(0, value5);
            call.leaveFBits(1, 0x3f000000u);
            call.leaveF(2, f2);
            call.leaveFBits(3, 0x3f800000u);
            call.leaveCondition(isSet);
        }
    }
}

// Vehicle::collisShouldBeOnTires()
TMB_ROUTINE(0x11c040, "collisShouldBeOnTires__7Vehicle", leaf, v0)
{
    const float value = call.read<float>(call.arg(0) + 0x3e0u);
    const bool isSet = ps2::equal(value, ps2::value(0x0u));
    if (isSet)
    {
        call.ret(1u);
        call.retFloat(value);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
        call.leaveF(0, value);
        call.leaveFBits(1, 0u);
        call.leaveCondition(isSet);
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x1790u);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value2)) < 3;
        const float value3 = call.read<float>(call.arg(0) + 0xf8u);
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
        {
            const float value4 = call.read<float>(0x4f7944u);
            const bool isSet2 = ps2::less(value4, value3);
            if (!isSet2)
            {
                call.ret(0u);
                call.retFloat(value4);

                // The registers the original leaves.
                call.leave(3, 0u); // v1
                call.leaveF(0, value4);
                call.leaveF(1, value3);
                call.leaveCondition(isSet2);
            }
            else
            {
                call.ret(1u);
                call.retFloat(value4);

                // The registers the original leaves.
                call.leave(3, 1u); // v1
                call.leaveF(0, value4);
                call.leaveF(1, value3);
                call.leaveCondition(isSet2);
            }
        }
        else
        {
            const bool isSet2 = ps2::less(ps2::value(0x3f000000u), value3);
            if (!isSet2)
            {
                call.ret(0u);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leave(3, 0u); // v1
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, value3);
                call.leaveCondition(isSet2);
            }
            else
            {
                call.ret(1u);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leave(3, 1u); // v1
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, value3);
                call.leaveCondition(isSet2);
            }
        }
    }
}

// Vehicle::collisShouldBeOnTop()
TMB_ROUTINE(0x11c098, "collisShouldBeOnTop__7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x1790u);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(value - 0x4u))) < 0x2ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const float value2 = call.read<float>(call.arg(0) + 0xf8u);
        const float value3 = call.read<float>(0x4f7948u);
        const bool isSet = ps2::less(value2, value3);
        if (isSet)
        {
            call.ret(1u);
            call.retFloat(value3);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leaveF(0, value3);
            call.leaveF(1, value2);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(0u);
            call.retFloat(value3);

            // The registers the original leaves.
            call.leave(3, 0u); // v1
            call.leaveF(0, value3);
            call.leaveF(1, value2);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        const float value2 = call.read<float>(call.arg(0) + 0xf8u);
        const bool isSet = ps2::less(value2, ps2::value(0xbf000000u));
        if (isSet)
        {
            call.ret(1u);
            call.retBits(0xbf000000u);

            // The registers the original leaves.
            call.leave(1, 0xbf000000u); // at
            call.leave(3, 1u); // v1
            call.leaveFBits(0, 0xbf000000u);
            call.leaveF(1, value2);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(0u);
            call.retBits(0xbf000000u);

            // The registers the original leaves.
            call.leave(1, 0xbf000000u); // at
            call.leave(3, 0u); // v1
            call.leaveFBits(0, 0xbf000000u);
            call.leaveF(1, value2);
            call.leaveCondition(isSet);
        }
    }
}

// bool collisCheckForPunt(Vehicle *): a contact record in state 1.
TMB_ROUTINE(0x117ac8, "collisCheckForPunt__7Vehicle", calls, v0)
{
    anyContactInState(call, 1, 0x117b00);
}
TMB_RESUMES(0x117ac8, 0x117b00u);

// bool collisCheckForPuntFail(Vehicle *): a contact record in state 2.
TMB_ROUTINE(0x117b28, "collisCheckForPuntFail__7Vehicle", calls, v0)
{
    anyContactInState(call, 2, 0x117b60);
}
TMB_RESUMES(0x117b28, 0x117b60u);

// void Vehicle::collisCheckDefaultHeight(_hdResult *results): for each of the four tires (this + 0x1a90, 0xf0 bytes
// each) whose result (0x40 bytes each) found nothing (+0x30): the result is the flat default ground (the game's
// height at game + 0x1b3d78) under the tire's point (+0x30): its point, the depth below it plus the constant at
// 0x4f77fc (+0x24), and when that is not negative, a hit (+0x30 = 1) with the normal (constants at 0x4f7800 and
// 0x4f7804; mathfSetFVector). s0 the result, s1 the tire, s2 the tires left, s3 1, s4 0x1b0000; f20..f22 constants.
TMB_ROUTINE(0x117b88, "collisCheckDefaultHeight__7VehicleP9_hdResult", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kNext = 0x117bd8, kSet = 0x117c3c
    };
    constexpr uint32_t kFrame = 0x80, kDepth = 0x4f77fc, kSide = 0x4f7800, kUp = 0x4f7804;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x70}, {21, 0x68}, {20, 0x60}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        call.leave(v1, call.read<uint32_t>(sym::game));
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        call.leave(s4, 0x1b0000);
        call.leave(s3, 1);
        call.leave(s2, 3);
        call.leave(s1, call.reg(a0) + 0x1a90);
        call.move(s0, a1);
        f[22] = call.read<uint32_t>(kDepth);
        f[21] = 0;
        f[20] = call.read<uint32_t>(kSide);
        break;
    case kNext:
        break;
    case kSet:
        goto set;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t result = call.reg(s0), tire = call.reg(s1);
            call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(result + 0x30))));
            if (call.reg64(v0) != 0)
            {
                call.leave(s0, result + 0x40);
                goto counted;
            }
            f[0] = call.read<uint32_t>(tire + 0x30);
            call.leave(v0, call.reg(v1) + call.reg(s4));
            call.write<uint32_t>(result, f[0]);
            f[1] = call.read<uint32_t>(tire + 0x34);
            call.write<uint32_t>(result + 4, f[1]);
            f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
            call.write<uint32_t>(result + 8, f[0]);
            f[1] = call.read<uint32_t>(tire + 0x38);
            f[0] = bozo::fsub(ctx, f[0], f[1]);
            f[0] = bozo::fadd(ctx, f[0], f[22]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
            const bool below = bozo::fcond(ctx);
            call.write<uint32_t>(result + 0x24, f[0]);
            if (below)
                call.write<uint8_t>(result + 0x30, 0);
            else
            {
                call.write<uint8_t>(result + 0x30, 1);
                call.leave(a0, result + 0x10);
                f[14] = call.read<uint32_t>(kUp);
                f[12] = f[20];
                f[13] = f[20];
                if (call.callGuest(8, kSetFVector, kSet))
                    return;
            }
        }
    set:
        call.leave(v1, call.read<uint32_t>(sym::game));
        call.leave(s0, call.reg(s0) + 0x40);
    counted:
        call.leave(s2, call.reg(s2) - 1);
        call.leave(s1, call.reg(s1) + 0xf0);
        if (static_cast<int32_t>(call.reg(s2)) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(kFrame, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x117b88, 0x117bd8u, 0x117c3cu);

// void Vehicle::collisSlideVehicle(_fvector *v, float a, float b): nothing when a is 0 or v is the zero vector; else
// +0x17a4 = a (the original compares the old +0x17a4 with 5.0 first and may store 5.0 there, overwritten at once),
// +0x17b0 = b, and v copied to +0x5b0 (a tail jump to mathfCopyVector(this + 0x5b0, v)).
TMB_ROUTINE(0x11a260, "collisSlideVehicle__7VehicleP8_fvectorff", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kFive = 0x40a00000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[1]));
    call.move(v0, a0);
    if (bozo::fcond(ctx))
        return;
    const uint32_t self = call.reg(v0), v = call.reg(a1);
    bool zero = true;
    for (uint32_t offset = 0; offset < 12 && zero; offset += 4)
    {
        f[0] = call.read<uint32_t>(v + offset);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        zero = bozo::fcond(ctx);
    }
    if (zero)
        return;
    f[0] = call.read<uint32_t>(self + 0x17a4);
    call.leave(at, kFive);
    f[1] = kFive;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.write<uint32_t>(self + 0x17a4, f[12]);
    call.leave(a0, self + 0x5b0);
    call.write<uint32_t>(self + 0x17b0, f[13]);
    call.jumpGuest(kCopyVector);
}

// void Vehicle::collisCheckExtraPoints(void): collisCheckBodyResult(this, i) for each i from 15 while i < +0x18a4 + 15
// whose body result (0x40 bytes each, from this + 0xf00) has its first byte set (the count read again after each call).
// s0 the result, s1 i, s2 this; v1 the count.
TMB_ROUTINE(0x1180f8, "collisCheckExtraPoints__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCheckBodyResult = 0x118178, kNext = 0x118130, kChecked = 0x118144
    };
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        call.move(s2, a0);
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x18a4));
        call.leave(s1, 15);
        if (call.reg64(v1) == 0)
            return finish();
        call.leave(v0, 15 < static_cast<int32_t>(call.reg(v1) + 15));
        call.leave(s0, call.reg(s2) + 0xf00);
        if (call.reg64(v0) == 0)
            return finish();
        break;
    case kNext:
        break;
    case kChecked:
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x18a4));
        goto next;
    default:
        return;
    }
    for (;;)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(call.reg(s0)))));
        call.move(a0, s2);
        if (call.reg64(v0) != 0)
        {
            call.move(a1, s1);
            if (call.callGuest(8, kCheckBodyResult, kChecked))
                return;
            call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x18a4));
        }
    next:
        call.leave(s1, call.reg(s1) + 1);
        call.leave(v0, call.reg(v1) + 15);
        call.leave(v0, static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(call.reg(v0)));
        call.leave(s0, call.reg(s0) + 0x40);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    finish();
}
TMB_RESUMES(0x1180f8, 0x118130u, 0x118144u);
TMB_WAITS(0x1180f8);

// void Vehicle::collisCheckCar2CarRollover(float force, Vehicle *other): when |force| is under the constant at gp -
// 0x756c, the other's angle (+0x228) less this one's heading (+0x2018's +0x68), bounded (boundFAngle, at sp); when its
// magnitude is above gp - 0x7568 and under gp - 0x7564, vehicleInitRollOver(this, other + 0x1a0). s0 this, s1 other.
TMB_ROUTINE(0x11b4f0, "collisCheckCar2CarRollover__7VehiclefP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kInitRollOver = 0x1ac7e8, kBounded = 0x11b534, kRolled = 0x11b56c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
    {
        f[12] &= 0x7fffffffu;
        f[0] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a94)));
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[0]));
        call.move(s0, a0);
        call.move(s1, a1);
        if (!bozo::fcond(ctx))
            return finish();
        const uint32_t sp = call.sp();
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
        call.leave(a0, sp);
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x228);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(sp, f[0]);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
        [[fallthrough]];
    case kBounded:
        f[0] = call.read<uint32_t>(call.sp());
        f[1] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a98)));
        f[2] = f[0] & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
        if (!bozo::fcond(ctx))
            return finish();
        f[0] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a9c)));
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        call.move(a0, s0);
        if (!bozo::fcond(ctx))
            return finish();
        call.leave(a1, call.reg(s1) + 0x1a0);
        if (call.callGuest(8, kInitRollOver, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x11b4f0, 0x11b534u, 0x11b56cu);
TMB_WAITS(0x11b4f0);

// void Vehicle::collisResolveCsToCsCollisions(void): with +0x1a4c set, for each contact record (0x40 bytes each from
// this + 0xb10) from the first one checked (15 with +0x1a64 set, else 4) up to the count at +0x784: when its bytes
// +0x30 and +0x31 are both set, collisCsToCsCollision(this, record). s0 the record, s1 the records left, s2 this.
TMB_ROUTINE(0x11a9b0, "collisResolveCsToCsCollisions__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCsToCsCollision = 0x11aa48, kNext = 0x11aa00, kResolved = 0x11aa20
    };
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto readByte = [&](uint32_t address) {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(address))));
        return call.reg64(v0) != 0;
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        call.move(s2, a0);
        const uint32_t self = call.reg(s2);
        call.leave(v0, call.read<uint32_t>(self + 0x1a4c));
        call.leave(v1, 4);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(a0, call.read<uint32_t>(self + 0x1a64));
        call.leave(a1, call.read<uint32_t>(self + 0x784));
        call.leave(s1, 15);
        if (call.reg64(a0) == 0)
            call.move(s1, v1);
        const bool any = static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(call.reg(a1));
        call.leave(v0, call.reg(s1) << 6);
        if (!any)
            return finish();
        call.leave(v0, call.reg(v0) + 0xb10);
        call.leave(s1, call.reg(a1) - call.reg(s1));
        call.leave(s0, call.reg(v0) + self);
        break;
    }
    case kNext:
        break;
    case kResolved:
        goto counted;
    default:
        return;
    }
    for (;;)
    {
        if (!readByte(call.reg(s0) + 0x30))
            goto counted;
        call.move(a0, s2);
        if (readByte(call.reg(s0) + 0x31))
        {
            call.move(a1, s0);
            if (call.callGuest(8, kCsToCsCollision, kResolved))
                return;
        }
    counted:
        call.leave(s1, call.reg(s1) - 1);
        call.leave(s0, call.reg(s0) + 0x40);
        if (call.reg64(s1) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    finish();
}
TMB_RESUMES(0x11a9b0, 0x11aa00u, 0x11aa20u);
TMB_WAITS(0x11a9b0);

// void Vehicle::collisCheckSkidPlateResult(int i): +0x17dc + 4 i cleared; when the contact record i (0x40 bytes from
// this + 0xb10) is set (+0x30): with its material (+0x2e, a halfword) under 0x20, when tireIsDrivableSlope(this,
// record + 0x10) and +0x1f00 is set and +0x1edc under 3, +0x1f04 = 1 when any of the four tires (0xf0 bytes from
// +0x1b48) has its first word set; else with the material under 3000 the record is cleared (+0x30 = 0). s0 this.
TMB_ROUTINE(0x1187b8, "collisCheckSkidPlateResult__7Vehiclei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kIsDrivableSlope = 0x18b6b8, kSloped = 0x118804, kTire = 0x118830
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const uint32_t i = call.reg(a1);
        call.leave(v1, i << 2);
        call.leave(a1, i << 6);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v1, self + call.reg(v1));
        call.leave(a1, call.reg(a1) + 0xb10);
        call.write<uint32_t>(call.reg(v1) + 0x17dc, 0);
        call.leave(a1, self + call.reg(a1));
        const uint32_t record = call.reg(a1);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(record + 0x30))));
        if (call.reg64(v0) == 0)
            return finish();
        const uint16_t material = call.read<uint16_t>(record + 0x2e);
        call.leave(v1, material);
        const bool slope = material < 0x20;
        call.leave(v0, material < 0xbb8);
        if (!slope)
        {
            if (call.reg64(v0) != 0)
                call.write<uint8_t>(record + 0x30, 0);
            return finish();
        }
        call.leave(a1, record + 0x10);
        if (call.callGuest(8, kIsDrivableSlope, kSloped))
            return;
    }
        [[fallthrough]];
    case kSloped:
    {
        if (call.reg64(v0) == 0)
            return finish();
        const uint32_t self = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(self + 0x1f00));
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(self + 0x1edc));
        call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 3);
        call.leave(a0, 3);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave(a1, 1);
        call.leave(v1, self + 0x1b48);
        break;
    }
    case kTire:
        break;
    default:
        return;
    }
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        if (call.reg64(v0) != 0)
            call.write<uint32_t>(call.reg(s0) + 0x1f04, call.reg(a1));
        call.leave(a0, call.reg(a0) - 1);
        call.leave(v1, call.reg(v1) + 0xf0);
        if (static_cast<int32_t>(call.reg(a0)) < 0)
            break;
        if (call.checkpoint(32, kTire))
            return;
    }
    finish();
}
TMB_RESUMES(0x1187b8, 0x118804u, 0x118830u);
TMB_WAITS(0x1187b8);

// void Vehicle::collisResolveEnvironmentCollisions(void): collisCheckHdResults(this); unless +0x1a48 is clear and
// +0x1efc clear (skipped), or +0x480 set: +0x17a4 cleared, collisReactToCollision(this), +0x17c4 cleared and +0x1a80
// set. Then while +0x1ed4 is not 0 and +0x1efc clear, +0x1ed4 eases toward its target (smoothEasyIn(+0x1ed4, 0, the
// constants at gp - 0x7668 and gp - 0x7664)). With +0x1a6c set, a tail jump to ClapperUpdate(game + 0x162e00, this).
// s0 this.
TMB_ROUTINE(0x117c80, "collisResolveEnvironmentCollisions__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCheckHdResults = 0x117d48, kReactToCollision = 0x118868, kSmoothEasyIn = 0x1ee1c8,
        kClapperUpdate = 0x115910, kChecked = 0x117c94, kReacted = 0x117cc4, kEased = 0x117d08
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto readWord = [&](uint32_t offset) {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + offset));
        return call.reg64(v0) != 0;
    };
    const auto readByte = [&](uint32_t offset) {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(call.reg(s0) + offset))));
        return call.reg64(v0) != 0;
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kCheckHdResults, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        bool react;
        if (readWord(0x1a48))
            react = !readByte(0x480);
        else if (!readWord(0x1efc))
            react = false;
        else
            react = !readByte(0x480);
        if (react)
        {
            call.write<uint32_t>(call.reg(s0) + 0x17a4, 0);
            call.move(a0, s0);
            if (call.callGuest(8, kReactToCollision, kReacted))
                return;
            goto reacted;
        }
        goto ease;
    }
    case kReacted:
    reacted:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v0, 1);
        call.write<uint32_t>(self + 0x17c4, 0);
        call.write<uint32_t>(self + 0x1a80, call.reg(v0));
    }
    ease:
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x1ed4);
        f[13] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[13]));
        if (bozo::fcond(ctx) || readWord(0x1efc))
            break;
        f[14] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8998)));
        f[15] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x899c)));
        if (call.callGuest(8, kSmoothEasyIn, kEased))
            return;
        [[fallthrough]];
    case kEased:
        call.write<uint32_t>(call.reg(s0) + 0x1ed4, f[0]);
        break;
    default:
        return;
    }
    if (!readWord(0x1a6c))
        return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.move(a1, s0);
    call.leave(a0, call.reg(v0) + 0x162e00);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kClapperUpdate);
}
TMB_RESUMES(0x117c80, 0x117c94u, 0x117cc4u, 0x117d08u);
TMB_WAITS(0x117c80);

// void Vehicle::collisCheckSolidAICollision(_fvector *point): for an AI vehicle (its driver at +0x2008), when the
// driver's position (+0x10) less this one's (+0x1d0) points against `point` (their dot product negative): with the
// count at game + 0x150574 zero or 16 and more, driverGetNewPointThisSideOfPlane(driver, point); else when +0x17d4 is
// 43 or more, driverGetNewPointInFrontOfVehicle(driver, this). sp the difference, sp + 0x10 a copy of point. s0 sp +
// 0x10, s1 this, s2 point.
TMB_ROUTINE(0x119f88, "collisCheckSolidAICollision__7VehicleP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kCopyVector = 0x1daf88, kDotProduct = 0x1da710,
        kThisSideOfPlane = 0x127d88, kInFrontOfVehicle = 0x127e38,
        kSubtracted = 0x119fbc, kCopied = 0x119fcc, kDotted = 0x119fd8, kPicked = 0x11a01c, kPickedAhead = 0x11a03c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x40}, {s1, 0x30}, {ra, 0x50}, {s0, 0x20}});
        call.move(s2, a1);
        call.move(s1, a0);
        call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2008));
        call.leave(a0, call.sp());
        if (call.reg64(a1) == 0)
            return finish();
        call.leave(a1, call.reg(a1) + 0x10);
        call.leave(a2, call.reg(s1) + 0x1d0);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    case kSubtracted:
        call.leave(s0, call.sp() + 0x10);
        call.move(a1, s2);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        call.move(a1, s0);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kDotProduct, kDotted))
            return;
        [[fallthrough]];
    case kDotted:
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v1, call.read<uint32_t>(sym::game));
        if (!bozo::fcond(ctx))
            return finish();
        call.leave(v0, 0x150560);
        call.leave(v1, call.reg(v1) + call.reg(v0));
        const int32_t count = call.read<int32_t>(call.reg(v1) + 0x14);
        call.leave(v0, count < 16);
        if (count != 0 && call.reg64(v0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x17d4));
            call.leave(v0, static_cast<int32_t>(call.reg(v0)) < 43);
            if (call.reg64(v0) != 0)
                return finish();
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
            call.move(a1, s1);
            if (call.callGuest(8, kInFrontOfVehicle, kPickedAhead))
                return;
            return finish();
        }
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2008));
        call.move(a1, s2);
        if (call.callGuest(8, kThisSideOfPlane, kPicked))
            return;
        return finish();
    }
    case kPicked:
    case kPickedAhead:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x119f88, 0x119fbcu, 0x119fccu, 0x119fd8u, 0x11a01cu, 0x11a03cu);
TMB_WAITS(0x119f88);

// void Vehicle::collisApplyForce(float force, float (*m)[3][3], float scale): the vector (0, force, 0) turned by m
// (mathfMulTransVec, at sp + 0x10) is added to the velocity (+0x1e0) scaled by `scale`; the result's direction (sp)
// gives +0x190 (mathfMatrixFromNormal) and +0x220 (mathfRotationFromVector of +0x1a0); +0x2c4 = the f0
// mathfNormalize returns, over the frame count (+0x20c8), +0x474 set. s0 this + 0x1e0, s1 this, s2 m, s3 sp + 0x10;
// f20 scale.
TMB_ROUTINE(0x11b210, "collisApplyForce__7VehiclefPA3_A3_ff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kMulTransVec = 0x1da298, kScaleVector = 0x1daf60, kAddVector = 0x1daef0,
        kNormalize = 0x1da778, kMatrixFromNormal = 0x1dbef0, kRotationFromVector = 0x1dbd98,
        kSet = 0x11b254, kTurned = 0x11b26c, kScaled = 0x11b27c, kAdded = 0x11b28c, kNormalized = 0x11b298,
        kMatrixDone = 0x11b2b4, kRotated = 0x11b2c0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s1, 0x30}, {s2, 0x40}, {s3, 0x50}, {s0, 0x20}, {ra, 0x60}});
        call.write<uint32_t>(call.sp() + 0x70, f[20]);
        f[0] = 0;
        f[1] = f[12];
        call.move(s1, a0);
        f[20] = f[13];
        f[12] = f[0];
        call.move(s2, a1);
        f[13] = f[1];
        f[14] = f[12];
        call.leave(a0, call.sp());
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        call.leave(s0, call.reg(s1) + 0x1e0);
        call.leave(s3, call.sp() + 0x10);
        call.move(a0, s2);
        call.move(a2, s3);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kMulTransVec, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        f[12] = f[20];
        call.move(a0, s0);
        call.move(a1, s0);
        if (call.callGuest(8, kScaleVector, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.move(a2, s3);
        call.move(a0, s0);
        call.move(a1, s0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.move(a1, s0);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    case kNormalized:
    {
        const uint32_t self = call.reg(s1);
        f[1] = call.read<uint32_t>(self + 0x20c8);
        f[1] = bozo::ps2f::fromInt(f[1]);
        call.leave(a0, self + 0x190);
        call.leave(a1, call.sp());
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        call.write<uint32_t>(self + 0x2c4, f[0]);
        if (call.callGuest(8, kMatrixFromNormal, kMatrixDone))
            return;
    }
        [[fallthrough]];
    case kMatrixDone:
        call.leave(a0, call.reg(s1) + 0x220);
        call.leave(a1, call.reg(s1) + 0x1a0);
        if (call.callGuest(8, kRotationFromVector, kRotated))
            return;
        [[fallthrough]];
    case kRotated:
        call.leave(v0, 1);
        call.write<uint8_t>(call.reg(s1) + 0x474, 1);
        f[20] = call.read<uint32_t>(call.sp() + 0x70);
        call.close64(0x80, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x11b210, 0x11b254u, 0x11b26cu, 0x11b27cu, 0x11b28cu, 0x11b298u, 0x11b2b4u, 0x11b2c0u);
TMB_WAITS(0x11b210);

// void Vehicle::collisComputeReflection(_fvector *normal, _fvector *out): the direction of travel (sp + 0x10: +0xe0
// normalized when +0x1a6c is set and +0x2d4 is under the constant at gp - 0x7624, else +0x1e0 normalized) dotted
// with normal gives +0x17ac (the constant at gp - 0x7620 instead when that is 0 or +0x490 is set); out = direction -
// k * +0x17ac * normal, normalized, with k = 2 when +0x17a0 is 2 or 7 or +0x490 is set, else the constant at gp -
// 0x761c (sp holds the subtracted vector). s0 sp + 0x10, s1 this, s2 normal, s3 out.
TMB_ROUTINE(0x119480, "collisComputeReflection__7VehicleP8_fvectorT1", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kNormalize = 0x1da778, kDotProduct = 0x1da710,
        kFromSpin = 0x1194d0, kFromVelocity = 0x1194e8, kDotted = 0x1194f4, kDone = 0x1195b8, kTwo = 0x40000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] {
        call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x70, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x60}, {s0, 0x20}});
        call.move(s3, a2);
        call.move(s1, a0);
        const uint32_t self = call.reg(s1);
        call.leave(v0, call.read<uint32_t>(self + 0x1a6c));
        call.move(s2, a1);
        bool spin = false;
        if (call.reg64(v0) != 0)
        {
            f[1] = call.read<uint32_t>(self + 0x2d4);
            f[0] = gp(0x89dc);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            call.leave(s0, call.sp() + 0x10);
            spin = bozo::fcond(ctx);
        }
        if (spin)
        {
            call.leave(a1, self + 0xe0);
            call.move(a0, s0);
            if (call.callGuest(8, kNormalize, kFromSpin))
                return;
        }
        else
        {
            call.leave(s0, call.sp() + 0x10);
            call.leave(a1, self + 0x1e0);
            call.move(a0, s0);
            if (call.callGuest(8, kNormalize, kFromVelocity))
                return;
        }
    }
        [[fallthrough]];
    case kFromSpin:
    case kFromVelocity:
        call.move(a0, s0);
        call.move(a1, s2);
        if (call.callGuest(8, kDotProduct, kDotted))
            return;
        [[fallthrough]];
    case kDotted:
    {
        const uint32_t self = call.reg(s1);
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
        const bool zero = bozo::fcond(ctx);
        call.write<uint32_t>(self + 0x17ac, f[0]);
        const auto flag = [&] {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(self + 0x490))));
            return call.reg64(v0) != 0;
        };
        if (zero || flag())
        {
            f[0] = gp(0x89e0);
            call.write<uint32_t>(self + 0x17ac, f[0]);
        }
        call.leave(v1, call.read<uint32_t>(self + 0x17a0));
        call.leave(v0, 2);
        const bool two = call.reg(v1) == 2;
        call.leave(v0, 7);
        if (two || call.reg(v1) == 7 || flag())
        {
            call.leave(at, kTwo);
            f[6] = kTwo;
            f[0] = call.read<uint32_t>(self + 0x17ac);
        }
        else
        {
            f[0] = call.read<uint32_t>(self + 0x17ac);
            f[6] = gp(0x89e4);
        }
        const uint32_t sp = call.sp(), normal = call.reg(s2), out = call.reg(s3);
        call.move(a0, s3);
        f[1] = call.read<uint32_t>(normal + 8);
        call.move(a1, a0);
        f[2] = call.read<uint32_t>(normal);
        f[3] = call.read<uint32_t>(normal + 4);
        f[1] = bozo::fmul(ctx, f[0], f[1]);
        f[2] = bozo::fmul(ctx, f[0], f[2]);
        f[5] = call.read<uint32_t>(sp + 0x10);
        f[0] = bozo::fmul(ctx, f[0], f[3]);
        f[4] = call.read<uint32_t>(sp + 0x14);
        f[1] = bozo::fmul(ctx, f[1], f[6]);
        f[3] = call.read<uint32_t>(sp + 0x18);
        f[2] = bozo::fmul(ctx, f[2], f[6]);
        f[0] = bozo::fmul(ctx, f[0], f[6]);
        f[3] = bozo::fsub(ctx, f[3], f[1]);
        call.write<uint32_t>(sp + 8, f[1]);
        f[5] = bozo::fsub(ctx, f[5], f[2]);
        call.write<uint32_t>(sp, f[2]);
        f[4] = bozo::fsub(ctx, f[4], f[0]);
        call.write<uint32_t>(sp + 4, f[0]);
        call.write<uint32_t>(out + 8, f[3]);
        call.write<uint32_t>(out, f[5]);
        call.write<uint32_t>(out + 4, f[4]);
        if (call.callGuest(8, kNormalize, kDone))
            return;
    }
        [[fallthrough]];
    case kDone:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x119480, 0x1194d0u, 0x1194e8u, 0x1194f4u, 0x1195b8u);

// void Vehicle::collisCar2CarMorph(void): the vector (0, +0x2c4, 0) turned by the matrix at +0x190
// (mathfMulTransVec, to sp + 0x10) less the velocity (+0x1e0) gives sp; +0xe0 = +0x190 times +0x280 (mathfMulVec),
// +0xd0 = +0x190 times -sp; the point sp + 0x10 is then scaled down to the body's box: divided by the larger of
// |sp + 0x10's x| / (+0x3b8 / 2) and (its y when above 0: y / +0x3b0, else |y| / +0x3b4), and handed to
// collisCalcHitLocation(this, sp + 0x10). s0 = s3 = sp + 0x10, s1 this + 0x190, s2 this; f20 0.
TMB_ROUTINE(0x11c318, "collisCar2CarMorph__7Vehicle", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kMulTransVec = 0x1da298, kSubVector = 0x1daf28, kMulVec = 0x1da1e8,
        kCalcHitLocation = 0x11c0e0, kSet = 0x11c354, kTurned = 0x11c368, kSubtracted = 0x11c37c,
        kSpun = 0x11c38c, kMoved = 0x11c3c0, kDone = 0x11c458, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
        call.move(s2, a0);
        call.leave(a0, call.sp());
        call.write<uint32_t>(call.sp() + 0x70, f[20]);
        call.leave(s1, call.reg(s2) + 0x190);
        f[20] = 0;
        f[13] = call.read<uint32_t>(call.reg(s2) + 0x2c4);
        f[12] = f[20];
        f[14] = f[20];
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        call.leave(s0, call.sp() + 0x10);
        call.move(a0, s1);
        call.leave(a1, call.sp());
        call.move(a2, s0);
        if (call.callGuest(8, kMulTransVec, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(s3, s0);
        call.leave(a0, call.sp());
        call.move(a1, s0);
        call.leave(a2, call.reg(s2) + 0x1e0);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    case kSubtracted:
        call.move(a0, s1);
        call.leave(a1, call.reg(s2) + 0xe0);
        call.leave(a2, call.reg(s2) + 0x280);
        if (call.callGuest(8, kMulVec, kSpun))
            return;
        [[fallthrough]];
    case kSpun:
    {
        const uint32_t sp = call.sp();
        f[2] = call.read<uint32_t>(sp);
        call.leave(a0, call.reg(s2) + 0xd0);
        f[1] = call.read<uint32_t>(sp + 4);
        call.leave(a1, sp);
        f[0] = call.read<uint32_t>(sp + 8);
        f[2] ^= 0x80000000u;
        f[1] ^= 0x80000000u;
        call.move(a2, s3);
        f[0] ^= 0x80000000u;
        call.write<uint32_t>(sp, f[2]);
        call.write<uint32_t>(sp + 4, f[1]);
        call.write<uint32_t>(sp + 8, f[0]);
        if (call.callGuest(8, kMulVec, kMoved))
            return;
    }
        [[fallthrough]];
    case kMoved:
    {
        const uint32_t sp = call.sp(), self = call.reg(s2);
        f[1] = call.read<uint32_t>(sp);
        f[0] = call.read<uint32_t>(self + 0x3b8);
        call.leave(at, kHalf);
        f[2] = kHalf;
        f[1] &= 0x7fffffffu;
        f[5] = call.read<uint32_t>(sp + 0x14);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[5]));
        const bool up = bozo::fcond(ctx);
        f[4] = bozo::fdiv(ctx, f[1], f[0]);
        if (up)
        {
            f[1] = call.read<uint32_t>(sp + 4);
            f[0] = call.read<uint32_t>(self + 0x3b0);
            f[3] = bozo::fdiv(ctx, f[1], f[0]);
        }
        else
        {
            f[0] = call.read<uint32_t>(sp + 4);
            f[1] = call.read<uint32_t>(self + 0x3b4);
            f[0] &= 0x7fffffffu;
            f[3] = bozo::fdiv(ctx, f[0], f[1]);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[4]));
        const uint32_t scale = bozo::fcond(ctx) ? f[4] : f[3];
        f[0] = call.read<uint32_t>(sp + 0x10);
        f[2] = bozo::fdiv(ctx, f[5], scale);
        f[1] = call.read<uint32_t>(sp + 0x18);
        f[0] = bozo::fdiv(ctx, f[0], scale);
        f[1] = bozo::fdiv(ctx, f[1], scale);
        call.write<uint32_t>(sp + 0x14, f[2]);
        call.write<uint32_t>(sp + 0x10, f[0]);
        call.write<uint32_t>(sp + 0x18, f[1]);
        call.move(a0, s2);
        call.move(a1, s3);
        if (call.callGuest(8, kCalcHitLocation, kDone))
            return;
    }
        [[fallthrough]];
    case kDone:
        f[20] = call.read<uint32_t>(call.sp() + 0x70);
        call.close64(0x80, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x11c318, 0x11c354u, 0x11c368u, 0x11c37cu, 0x11c38cu, 0x11c3c0u, 0x11c458u);

// void Vehicle::collisUpdateCollisionEffects(void): unless +0x480 is set: a slide in progress (+0x17a4 not 0) moves
// the position (+0x1d0, +0x1d4) by the slide direction (+0x5b0, +0x5b4) times this frame's step (+0x17a4 * +0x17b0,
// at most 3), the step taken off +0x17a4 (cleared under the constant at gp - 0x75c8). With +0x1a3c set: +0x1f8 *=
// +0x17b4; unless +0x491 is set and while |+0x1f8| stays at least gp - 0x75c4, +0x1a40 is cleared; else +0x1a3c is
// cleared and so are +0x17b4 and +0x1a40. With +0x1a3c clear and +0x1a40 set: when +0x580 is not 3, +0x17b4 *= gp -
// 0x75b8; else unless +0x490 is set or |+0x280| is not above gp - 0x75c0, vehicleInitRollOver(this, this + 0x1a0)
// when +0x2d4 is above gp - 0x75bc. Then +0x1f8 *= +0x17b4, and with +0x491 set or |+0x1f8| under gp - 0x75b4,
// +0x17b4 and +0x1a40 are cleared. s0 this.
TMB_ROUTINE(0x11a2f0, "collisUpdateCollisionEffects__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInitRollOver = 0x1ac7e8, kRolled = 0x11a42c, kThree = 0x40400000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto readWord = [&](uint32_t offset) {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + offset));
        return call.reg64(v0) != 0;
    };
    const auto readByte = [&](uint32_t offset) {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(call.reg(s0) + offset))));
        return call.reg64(v0) != 0;
    };
    // +0x1f8 *= +0x17b4; whether it is done (+0x491 set, or |+0x1f8| under the constant at gp + offset).
    const auto damp = [&](uint16_t offset) {
        const uint32_t self = call.reg(s0);
        f[1] = call.read<uint32_t>(self + 0x17b4);
        const bool fixed = readByte(0x491);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.write<uint32_t>(self + 0x1f8, f[0]);
        if (fixed)
            return true;
        f[1] = f[0] & 0x7fffffffu;
        f[0] = gp(offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        return bozo::fcond(ctx);
    };
    const auto stop = [&] {
        call.write<uint32_t>(call.reg(s0) + 0x17b4, 0);
        call.write<uint32_t>(call.reg(s0) + 0x1a40, 0);
    };
    if (call.from == kRolled)
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x1f8);
        if (damp(0x8a4c))
            stop();
        return finish();
    }
    if (call.from != 0)
        return;
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    const uint32_t self = call.reg(s0);
    if (readByte(0x480))
        return finish();
    f[5] = call.read<uint32_t>(self + 0x17a4);
    f[6] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[5], f[6]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(self + 0x17b0);
        call.leave(at, kThree);
        f[1] = kThree;
        f[0] = bozo::fmul(ctx, f[5], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            f[0] = f[1];
        f[1] = call.read<uint32_t>(self + 0x5b0);
        f[5] = bozo::fsub(ctx, f[5], f[0]);
        f[2] = call.read<uint32_t>(self + 0x5b4);
        f[1] = bozo::fmul(ctx, f[1], f[0]);
        f[3] = call.read<uint32_t>(self + 0x1d0);
        f[2] = bozo::fmul(ctx, f[2], f[0]);
        f[4] = gp(0x8a38);
        f[0] = call.read<uint32_t>(self + 0x1d4);
        f[3] = bozo::fadd(ctx, f[3], f[1]);
        call.write<uint32_t>(self + 0x17a4, f[5]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[5], f[4]));
        call.write<uint32_t>(self + 0x1d0, f[3]);
        call.write<uint32_t>(self + 0x1d4, f[0]);
        if (bozo::fcond(ctx))
            call.write<uint32_t>(self + 0x17a4, f[6]);
    }
    if (readWord(0x1a3c))
    {
        f[0] = call.read<uint32_t>(self + 0x1f8);
        if (!damp(0x8a3c))
        {
            call.write<uint32_t>(self + 0x1a40, 0);
            return finish();
        }
        call.write<uint32_t>(self + 0x1a3c, 0);
        stop();
        return finish();
    }
    const bool hit = readWord(0x1a40);
    call.leave(v0, 3);
    if (!hit)
        return finish();
    call.leave(v1, call.read<uint32_t>(self + 0x580));
    if (call.reg(v1) != 3)
    {
        f[0] = call.read<uint32_t>(self + 0x17b4);
        f[1] = gp(0x8a48);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.write<uint32_t>(self + 0x17b4, f[0]);
    }
    else if (!readByte(0x490))
    {
        f[0] = call.read<uint32_t>(self + 0x280);
        f[1] = gp(0x8a40);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
        {
            f[1] = call.read<uint32_t>(self + 0x2d4);
            f[0] = gp(0x8a44);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            call.move(a0, s0);
            if (bozo::fcond(ctx))
            {
                call.leave(a1, self + 0x1a0);
                if (call.callGuest(8, kInitRollOver, kRolled))
                    return;
            }
        }
    }
    f[0] = call.read<uint32_t>(self + 0x1f8);
    if (damp(0x8a4c))
        stop();
    finish();
}
TMB_RESUMES(0x11a2f0, 0x11a42cu);
TMB_WAITS(0x11a2f0);

// void Vehicle::collisCalcHitLocation(_fvector *p): which of the body's zones the point p (relative to the body) hit,
// in +0x179c: 1..5 above (p.y > 0: front/back edges at +0x600/+0x630 widened by a quarter of the length +0x3b8,
// corners against the heights +0x604/+0x634 less half +0x3b0), 4..8 below (+0x690/+0x660 and +0x694/+0x664 less half
// +0x3b4). Then +0x17a0: with +0x1a48 set, the zone when +0x284 is above the constant at gp - 0x7524, else 9 - the zone
// when +0x284 is under gp - 0x7520, else 0; with +0x1a48 clear, the zone when +0x1a4c is set (else unchanged).
TMB_ROUTINE(0x11c0e0, "collisCalcHitLocation__7VehicleP8_fvector", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kQuarter = 0x3e800000, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t self = call.reg(a0), p = call.reg(a1);
    const auto lt = [&](uint32_t a, uint32_t b) {
        bozo::fcompare(ctx, bozo::ps2f::lt(a, b));
        return bozo::fcond(ctx);
    };
    // f1 = the edge's coordinate (+pointOffset) less half the body's size (+lengthOffset).
    const auto edge = [&](uint32_t lengthOffset, uint32_t pointOffset) {
        f[0] = call.read<uint32_t>(self + lengthOffset);
        call.leave(at, kHalf);
        f[2] = kHalf;
        f[1] = call.read<uint32_t>(self + pointOffset);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        f[1] = bozo::fsub(ctx, f[1], f[0]);
    };
    uint32_t zone;
    f[5] = 0;
    f[4] = call.read<uint32_t>(p + 4);
    const bool above = lt(f[5], f[4]);
    f[2] = call.read<uint32_t>(self + 0x3b8);
    call.leave(at, kQuarter);
    f[1] = kQuarter;
    if (above)
    {
        f[0] = call.read<uint32_t>(self + 0x600);
        f[2] = bozo::fmul(ctx, f[2], f[1]);
        f[1] = call.read<uint32_t>(p);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        if (lt(f[1], f[0]))
        {
            edge(0x3b0, 0x604);
            zone = lt(f[1], f[4]) ? 1 : 5;
        }
        else
        {
            f[0] = call.read<uint32_t>(self + 0x630);
            f[0] = bozo::fsub(ctx, f[0], f[2]);
            if (lt(f[0], f[1]))
            {
                edge(0x3b0, 0x634);
                zone = lt(f[1], f[4]) ? 3 : 4;
            }
            else
            {
                f[3] = f[1] & 0x7fffffffu;
                if (lt(f[3], f[2]))
                {
                    f[0] = f[4] & 0x7fffffffu;
                    if (lt(f[3], f[0]))
                        zone = 2;
                    else
                        zone = lt(f[5], f[4]) ? 4 : 5;
                }
                else
                    zone = lt(f[1], f[5]) ? 1 : 3;
            }
        }
    }
    else
    {
        f[0] = call.read<uint32_t>(self + 0x690);
        f[2] = bozo::fmul(ctx, f[2], f[1]);
        f[1] = call.read<uint32_t>(p);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        if (lt(f[1], f[0]))
        {
            edge(0x3b4, 0x694);
            zone = lt(f[4], f[1]) ? 6 : 5;
        }
        else
        {
            f[0] = call.read<uint32_t>(self + 0x660);
            f[0] = bozo::fsub(ctx, f[0], f[2]);
            if (lt(f[0], f[1]))
            {
                edge(0x3b4, 0x664);
                zone = lt(f[4], f[1]) ? 8 : 4;
            }
            else
            {
                f[0] = f[1] & 0x7fffffffu;
                if (lt(f[0], f[2]))
                    zone = 7;
                else
                    zone = lt(f[1], f[5]) ? 6 : 8;
            }
        }
    }
    call.leave(v0, zone);
    call.write<uint32_t>(self + 0x179c, zone);
    call.leave(v0, call.read<uint32_t>(self + 0x1a48));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(self + 0x1a4c));
        if (call.reg64(v0) == 0)
            return;
        call.leave(v0, call.read<uint32_t>(self + 0x179c));
        call.write<uint32_t>(self + 0x17a0, call.reg(v0));
        return;
    }
    f[1] = call.read<uint32_t>(self + 0x284);
    f[0] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8adc)));
    if (lt(f[0], f[1]))
    {
        call.leave(v0, call.read<uint32_t>(self + 0x179c));
        call.write<uint32_t>(self + 0x17a0, call.reg(v0));
        return;
    }
    f[0] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8ae0)));
    const bool under = lt(f[1], f[0]);
    call.leave(v0, 9);
    if (!under)
        return call.write<uint32_t>(self + 0x17a0, 0);
    call.leave(v1, call.read<uint32_t>(self + 0x179c));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.write<uint32_t>(self + 0x17a0, call.reg(v0));
}

// void Vehicle::collisGetOutOfCollisionVolume(_fvector *dir, float depth): the position (+0x1d0, +0x1d4; +0x1d8 only
// when dir.z is above the constant at gp - 0x75a4) moves along dir by depth plus gp - 0x75a8, and so does +0x250 with
// +0x1a6c set. depth is raised to at least gp - 0x75a0 (in f21) and doubled with +0x490 set. Then a tail jump to
// collisSlideVehicle(this, dir, depth + 1, gp - 0x759c) when +0x1790 is under 3; else when dir.z (as a double,
// fptodp/dpcmp) is above the double at 0x4e4d98: collisSlideVehicle(this, dir, depth + 4 (+ 4 more when +0x1790 is 7
// or more), the floor); else nothing. s0 this, s1 dir, s2 +0x1790; f20 depth, f21 the floor.
TMB_ROUTINE(0x11a798, "collisGetOutOfCollisionVolume__7VehicleP8_fvectorf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSlideVehicle = 0x11a260, kFloatToDouble = 0x219b38, kCompareDoubles = 0x218540, kConverted = 0x11a8cc,
        kCompared = 0x11a8dc, kLimit = 0x4e4d98, kOne = 0x3f800000, kFour = 0x40800000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto restore = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0x48);
        f[20] = call.read<uint32_t>(call.sp() + 0x40);
        call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        f[1] = gp(0x8a58);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        f[20] = f[12];
        call.move(s1, a1);
        f[4] = bozo::fadd(ctx, f[20], f[1]);
        call.move(s0, a0);
        call.write<uint32_t>(call.sp() + 0x48, f[21]);
        const uint32_t self = call.reg(s0), dir = call.reg(s1);
        f[3] = gp(0x8a5c);
        f[0] = call.read<uint32_t>(dir);
        f[1] = call.read<uint32_t>(self + 0x1d0);
        f[0] = bozo::fmul(ctx, f[0], f[4]);
        f[2] = call.read<uint32_t>(self + 0x1d4);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(self + 0x1d0, f[1]);
        f[0] = call.read<uint32_t>(dir + 4);
        f[0] = bozo::fmul(ctx, f[0], f[4]);
        f[2] = bozo::fadd(ctx, f[2], f[0]);
        call.write<uint32_t>(self + 0x1d4, f[2]);
        f[1] = call.read<uint32_t>(dir + 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
        if (bozo::fcond(ctx))
        {
            f[1] = bozo::fmul(ctx, f[1], f[4]);
            f[0] = call.read<uint32_t>(self + 0x1d8);
            f[0] = bozo::fadd(ctx, f[0], f[1]);
            call.write<uint32_t>(self + 0x1d8, f[0]);
        }
        call.leave(v0, call.read<uint32_t>(self + 0x1a6c));
        if (call.reg64(v0) != 0)
        {
            f[0] = call.read<uint32_t>(dir);
            f[1] = call.read<uint32_t>(self + 0x250);
            f[0] = bozo::fmul(ctx, f[0], f[4]);
            f[2] = call.read<uint32_t>(self + 0x254);
            f[3] = call.read<uint32_t>(self + 0x258);
            f[1] = bozo::fadd(ctx, f[1], f[0]);
            call.write<uint32_t>(self + 0x250, f[1]);
            f[0] = call.read<uint32_t>(dir + 4);
            f[0] = bozo::fmul(ctx, f[0], f[4]);
            f[2] = bozo::fadd(ctx, f[2], f[0]);
            call.write<uint32_t>(self + 0x254, f[2]);
            f[0] = call.read<uint32_t>(dir + 8);
            f[0] = bozo::fmul(ctx, f[0], f[4]);
            f[3] = bozo::fadd(ctx, f[3], f[0]);
            call.write<uint32_t>(self + 0x258, f[3]);
        }
        f[21] = gp(0x8a60);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
        if (bozo::fcond(ctx))
            f[20] = f[21];
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(self + 0x490))));
        if (call.reg64(v0) != 0)
            f[20] = bozo::fadd(ctx, f[20], f[20]);
        call.leave(s2, call.read<uint32_t>(self + 0x1790));
        call.leave(v0, static_cast<int32_t>(call.reg(s2)) < 3);
        call.move(a0, s0);
        if (call.reg64(v0) != 0)
        {
            call.leave(at, kOne);
            f[12] = kOne;
            call.move(a1, s1);
            f[13] = gp(0x8a64);
            f[12] = bozo::fadd(ctx, f[20], f[12]);
            restore();
            call.jumpGuest(kSlideVehicle);
            return;
        }
        f[12] = call.read<uint32_t>(dir + 8);
        if (call.callGuest(8, kFloatToDouble, kConverted))
            return;
    }
        [[fallthrough]];
    case kConverted:
        call.leave(at, 0x4e0000);
        call.leave64(a1, call.read<uint64_t>(kLimit));
        call.move(a0, v0);
        if (call.callGuest(8, kCompareDoubles, kCompared))
            return;
        [[fallthrough]];
    case kCompared:
    {
        const bool above = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.leave(v0, static_cast<int32_t>(call.reg(s2)) < 7);
        if (!above)
            return restore();
        call.leave(at, kFour);
        f[0] = kFour;
        f[20] = bozo::fadd(ctx, f[20], f[0]);
        if (call.reg64(v0) == 0)
            f[20] = bozo::fadd(ctx, f[20], f[0]);
        call.move(a0, s0);
        call.move(a1, s1);
        f[12] = f[20];
        f[13] = f[21];
        restore();
        call.jumpGuest(kSlideVehicle);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x11a798, 0x11a8ccu, 0x11a8dcu);

// void Vehicle::collisTestForCollisions(void): the timers +0x17c8 (always), +0x17c0 and +0x17c4 (cleared instead with
// +0x490 set) count on by the frame's (+0x20c8); +0x1a54 and +0x17d4 are cleared once both +0x17c0 and +0x17c8 reach
// 601, and +0x18a8 counts on while +0x17c8 is under 601 (else cleared). With +0x580 at 3 and +0x1a54 set, unless
// +0x2110, +0x490 or +0x1ef4 is set +0x1a54 and +0x17d4 are cleared; with +0x1a54 still set +0x1a44 is set, else the
// cheap test is used. +0x1798 = +0x1790; collisSetupHitPoints(this, cheap: s2 = cheap, or 1 when +0x1a44 was clear).
// When cheap: collisCheapTires(this); when it found nothing, +0x1a44 = 1 and collisSetupHitPoints(this, 0), +0x1a68
// cleared and on to the tires; when it found something with +0x1a44 set, +0x1a68 cleared and on; else +0x1a44 is put
// back and done. The tires: +0x1f08 cleared, collisCheckTires(this), +0x1a44 put back. s0 this, s1 1, s2 cheap, s3 the
// old +0x1a44.
TMB_ROUTINE(0x1172e0, "collisTestForCollisions__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetupHitPoints = 0x115f30, kCheapTires = 0x117470, kCheckTires = 0x1177a0,
        kSetUp = 0x117408, kCheap = 0x117418, kSetUpAgain = 0x117430, kTires = 0x117450
    };
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto word = [&](uint32_t offset) { return call.read<uint32_t>(call.reg(s0) + offset); };
    const auto put = [&](uint32_t offset, uint32_t value) { call.write<uint32_t>(call.reg(s0) + offset, value); };
    enum class At
    {
        tires, putBack, done
    } at = At::done;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x20}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}});
        call.leave64(s2, 0);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(v0, word(0x17c8));
        call.leave(a0, word(0x20c8));
        call.leave(s3, word(0x1a44));
        call.leave(v0, call.reg(v0) + call.reg(a0));
        call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(self + 0x490))));
        call.leave(a2, call.read<uint8_t>(self + 0x490));
        call.move(a1, s3);
        put(0x17c8, call.reg(v0));
        if (call.reg64(v1) != 0)
        {
            put(0x17c0, 0);
            put(0x17c4, 0);
        }
        else
        {
            call.leave(v0, word(0x17c0) + call.reg(a0));
            call.leave(v1, word(0x17c4) + call.reg(a0));
            put(0x17c0, call.reg(v0));
            put(0x17c4, call.reg(v1));
        }
        const bool fresh = static_cast<int32_t>(word(0x17c0)) < 601;
        call.leave(v1, word(0x17c8));
        call.leave(v0, static_cast<int32_t>(call.reg(v1)) < 601);
        if (!fresh && call.reg64(v0) == 0)
        {
            put(0x1a54, 0);
            put(0x17d4, 0);
        }
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, word(0x18a8) + call.reg(a0));
            put(0x18a8, call.reg(v0));
        }
        else
            put(0x18a8, 0);
        call.leave(v1, word(0x580));
        call.leave(v0, 3);
        call.leave(s1, 1);
        if (call.reg(v1) == 3)
        {
            call.leave(v1, word(0x1a54));
            if (call.reg64(v1) == 0)
                call.leave(s2, 1);
            else
            {
                const bool busy = word(0x2110) != 0;
                call.leave(v0, call.reg(a2) << 24);
                if (!busy && call.reg64(v0) == 0)
                {
                    call.leave(v0, word(0x1ef4));
                    if (call.reg64(v0) == 0)
                    {
                        put(0x1a54, 0);
                        call.leave64(v1, 0);
                        put(0x17d4, 0);
                    }
                }
                call.leave(v0, 1);
                if (call.reg64(v1) != 0)
                {
                    call.leave(a1, 1);
                    put(0x1a44, call.reg(v0));
                }
                else
                    call.leave(s2, 1);
                call.leave(s1, 1);
            }
        }
        call.leave(v0, word(0x1790));
        if (call.reg64(a1) == 0)
            call.move(s2, s1);
        call.move(a0, s0);
        put(0x1798, call.reg(v0));
        call.move(a1, s2);
        if (call.callGuest(8, kSetupHitPoints, kSetUp))
            return;
    }
        [[fallthrough]];
    case kSetUp:
        if (call.reg64(s2) == 0)
        {
            put(0x1a68, 0);
            at = At::tires;
            break;
        }
        call.move(a0, s0);
        if (call.callGuest(8, kCheapTires, kCheap))
            return;
        [[fallthrough]];
    case kCheap:
        if (call.reg64(v0) == 0)
        {
            put(0x1a44, call.reg(s1));
            call.move(a0, s0);
            call.leave64(a1, 0);
            if (call.callGuest(8, kSetupHitPoints, kSetUpAgain))
                return;
            put(0x1a68, 0);
            at = At::tires;
            break;
        }
        call.leave(v0, word(0x1a44));
        if (call.reg64(v0) == 0)
        {
            put(0x1a44, call.reg(s3));
            at = At::done;
            break;
        }
        put(0x1a68, 0);
        at = At::tires;
        break;
    case kSetUpAgain:
        put(0x1a68, 0);
        at = At::tires;
        break;
    case kTires:
        at = At::putBack;
        break;
    default:
        return;
    }
    if (at == At::tires)
    {
        call.move(a0, s0);
        put(0x1f08, 0);
        if (call.callGuest(8, kCheckTires, kTires))
            return;
        at = At::putBack;
    }
    if (at == At::putBack)
        put(0x1a44, call.reg(s3));
    finish();
}
TMB_RESUMES(0x1172e0, 0x117408u, 0x117418u, 0x117430u, 0x117450u);
TMB_WAITS(0x1172e0);

// void Vehicle::collisReactToCollision(void): collisAverageEnvironmentCollisions(this, sp, sp + 0x60) gives the
// average normal (sp) and depth (sp + 0x60). With +0x1a50 set: collisComputeReflection(this, sp, sp + 0x10),
// collisReflectOffCollision(this, sp + 0x10, sp), collisGetOutOfCollisionVolume(this, sp, depth). Else with +0x1a78
// set: the normal flattened (z = 0) and normalized, the matrix from it at sp + 0x20, +0x2c4 and the velocity (+0x1e0)
// zeroed, collisApplyForce(this, 4.5 (8.5 when |normal.y| is above the constant at gp - 0x765c), sp + 0x20, gp -
// 0x7658), collisGetOutOfCollisionVolume(this, sp, depth + 1), collisSlideVehicle(this, sp, 5, gp - 0x7654). Else with
// +0x1a7c set: the same flattening at sp + 0x10, then collisApplyForce(this, 3, sp + 0x10, gp - 0x7650). s0 the
// matrix, s1 this; f20 0, f21 the force.
TMB_ROUTINE(0x118868, "collisReactToCollision__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAverage = 0x118a10, kComputeReflection = 0x119480, kReflectOff = 0x1195d8, kGetOut = 0x11a798,
        kNormalize = 0x1da778, kMatrixFromNormal = 0x1dbef0, kSetFVector = 0x1dc008, kApplyForce = 0x11b210,
        kSlideVehicle = 0x11a260,
        kAveraged = 0x118898, kReflected = 0x1188b4, kBounced = 0x1188c4, kOut = 0x1188d4, kFlat = 0x11891c,
        kMatrix = 0x11892c, kStopped = 0x118944, kPushed = 0x118958, kPushedOut = 0x11897c, kSlid = 0x118994,
        kFlat2 = 0x1189b4, kMatrix2 = 0x1189c4, kStopped2 = 0x1189dc, kPushed2 = 0x1189f4,
        kOne = 0x3f800000, kThree = 0x40400000, kFourHalf = 0x40900000, kFive = 0x40a00000, kEightHalf = 0x41080000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0xa8);
        f[20] = call.read<uint32_t>(call.sp() + 0xa0);
        call.close64(0xb0, {{ra, 0x90}, {s1, 0x80}, {s0, 0x70}});
    };
    // The velocity and +0x2c4 zeroed (mathfSetFVector(this + 0x1e0, 0, 0, 0)).
    const auto stop = [&](uint32_t label) {
        f[12] = f[20];
        call.write<uint32_t>(call.reg(s1) + 0x2c4, f[20]);
        call.leave(a0, call.reg(s1) + 0x1e0);
        f[13] = f[12];
        f[14] = f[12];
        return call.callGuest(8, kSetFVector, label);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xb0, {{s1, 0x80}, {ra, 0x90}, {s0, 0x70}});
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp + 0xa0, f[20]);
        call.leave(a1, sp);
        call.leave(a2, sp + 0x60);
        f[20] = 0;
        call.move(s1, a0);
        call.write<uint32_t>(sp + 0xa8, f[21]);
        call.write<uint32_t>(sp + 0x60, f[20]);
        if (call.callGuest(8, kAverage, kAveraged))
            return;
    }
        [[fallthrough]];
    case kAveraged:
    {
        const uint32_t sp = call.sp(), self = call.reg(s1);
        call.leave(v0, call.read<uint32_t>(self + 0x1a50));
        if (call.reg64(v0) != 0)
        {
            call.leave(s0, sp + 0x10);
            call.move(a0, s1);
            call.leave(a1, sp);
            call.move(a2, s0);
            if (call.callGuest(8, kComputeReflection, kReflected))
                return;
            goto reflected;
        }
        call.leave(s0, sp + 0x10);
        call.leave(v0, call.read<uint32_t>(self + 0x1a78));
        f[0] = call.read<uint32_t>(sp + 4);
        if (call.reg64(v0) != 0)
        {
            f[1] = gp(0x89a4);
            f[0] &= 0x7fffffffu;
            call.leave(at, kFourHalf);
            f[21] = kFourHalf;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            call.write<uint32_t>(sp + 8, f[20]);
            if (bozo::fcond(ctx))
            {
                call.leave(at, kEightHalf);
                f[21] = kEightHalf;
            }
            call.leave(a0, sp);
            call.leave(a1, sp);
            if (call.callGuest(8, kNormalize, kFlat))
                return;
            goto flat;
        }
        call.leave(v0, call.read<uint32_t>(self + 0x1a7c));
        call.leave(a0, sp);
        if (call.reg64(v0) == 0)
            return finish();
        call.write<uint32_t>(sp + 8, f[20]);
        call.leave(a1, sp);
        if (call.callGuest(8, kNormalize, kFlat2))
            return;
        goto flat2;
    }
    case kReflected:
    reflected:
        call.move(a1, s0);
        call.move(a0, s1);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kReflectOff, kBounced))
            return;
        [[fallthrough]];
    case kBounced:
        f[12] = call.read<uint32_t>(call.sp() + 0x60);
        call.move(a0, s1);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kGetOut, kOut))
            return;
        return finish();
    case kFlat:
    flat:
        call.leave(s0, call.sp() + 0x20);
        call.leave(a1, call.sp());
        call.move(a0, s0);
        if (call.callGuest(8, kMatrixFromNormal, kMatrix))
            return;
        [[fallthrough]];
    case kMatrix:
        if (stop(kStopped))
            return;
        [[fallthrough]];
    case kStopped:
        f[13] = gp(0x89a8);
        f[12] = f[21];
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kApplyForce, kPushed))
            return;
        [[fallthrough]];
    case kPushed:
        f[0] = call.read<uint32_t>(call.sp() + 0x60);
        call.move(a0, s1);
        call.leave(at, kOne);
        f[1] = kOne;
        call.leave(a1, call.sp());
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        f[12] = f[0];
        call.write<uint32_t>(call.sp() + 0x60, f[0]);
        if (call.callGuest(8, kGetOut, kPushedOut))
            return;
        [[fallthrough]];
    case kPushedOut:
        call.leave(at, kFive);
        f[12] = kFive;
        call.move(a0, s1);
        f[13] = gp(0x89ac);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kSlideVehicle, kSlid))
            return;
        return finish();
    case kFlat2:
    flat2:
        call.leave(s0, call.sp() + 0x10);
        call.leave(a1, call.sp());
        call.move(a0, s0);
        if (call.callGuest(8, kMatrixFromNormal, kMatrix2))
            return;
        [[fallthrough]];
    case kMatrix2:
        if (stop(kStopped2))
            return;
        [[fallthrough]];
    case kStopped2:
        call.leave(at, kThree);
        f[12] = kThree;
        call.move(a0, s1);
        f[13] = gp(0x89b0);
        call.move(a1, s0);
        if (call.callGuest(8, kApplyForce, kPushed2))
            return;
        return finish();
    case kOut:
    case kSlid:
    case kPushed2:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x118868, 0x118898u, 0x1188b4u, 0x1188c4u, 0x1188d4u, 0x11891cu, 0x11892cu, 0x118944u, 0x118958u, 0x11897cu, 0x118994u, 0x1189b4u, 0x1189c4u, 0x1189dcu, 0x1189f4u);
TMB_WAITS(0x118868);
