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
// void Vehicle::collisCsToCsCollision(_hdResult *hit): a hit between two collision sets: on a vehicle
// (isInteractiveAVehicle) collisCar2CarCollision (printf on the way), else TakeHit and a damage worked out in doubles
// (__fptodp, __dpmul, __dpadd, __dptofp) dispatched (initTakeHitInfo, DispatchHit). s1 this,
// s2 the hit.
TMB_ROUTINE(0x11aa48, "collisCsToCsCollision__7VehicleP9_hdResult", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisCar2CarCollision = 0x11ac30, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00,
        kDispatchHit = 0x142d98, kTakeHit = 0x155c10, kDpadd = 0x217f58, kDpmul = 0x218018, kDptofp = 0x2187e8,
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kAfterInitTakeHitInfo = 0x11aa80,
        kAfterIsInteractiveAVehicle = 0x11aa90, kAfterPrintf = 0x11aadc, kAfterPrintf2 = 0x11ab18,
        kAfterCollisCar2CarCollision = 0x11ab28, kAfterPrintf3 = 0x11ab48, kAfterTakeHit = 0x11ab80,
        kAfterFptodp = 0x11ab9c, kAfterDpmul = 0x11abac, kAfterFptodp2 = 0x11abbc, kAfterDpmul2 = 0x11abcc,
        kAfterDpadd = 0x11abd8, kAfterDptofp = 0x11abe0, kAfterInitTakeHitInfo2 = 0x11abec,
        kAfterDispatchHit = 0x11ac14
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterPrintf:
        goto afterPrintf;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kAfterCollisCar2CarCollision:
        goto afterCollisCar2CarCollision;
    case kAfterPrintf3:
        goto afterPrintf3;
    case kAfterTakeHit:
        goto afterTakeHit;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    default:
        break;
    }
    call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {ra, 0x40}, {s0, 0x10}});
    call.move(s2, a1);
    call.write<uint32_t>(call.sp() + 0x50, f[20]);
    call.leave(v1, call.read<uint16_t>(call.reg(s2) + 0x2e));
    call.leave(v0, call.reg(v1) - 0x20);
    call.leave(v0, call.reg64(v0) < 0xb98ull);
    call.move(s1, a0);
    if (call.reg64(v0) == 0)
        goto L_11ab50;
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo))
        return;
afterInitTakeHitInfo:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a2, sp);
    call.leave(a1, call.read<uint16_t>(call.reg(s2) + 0x2c));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp()));
        if (taken)
            goto L_11ab30;
    }
    call.leave(a0, 0x2d00);
    call.leave(a1, call.read<uint32_t>(sym::game));
    call.leave(a3, 3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(s0, call.reg(a1) + call.reg(v0));
    if (call.reg64(v1) != call.reg64(a3))
        goto L_11aae4;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x210c));
    if (call.reg64(v0) == 0)
    {
        call.move(a0, s1);
        goto L_11ab1c;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20bc));
    call.leave(a0, 0x4e0000);
    if (call.reg64(v0) == 0)
        goto afterPrintf2;
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(a0, call.reg(a0) + 0x4da0);
    if (call.callGuest(8, kPrintf, kAfterPrintf))
        return;
afterPrintf:
    call.move(a0, s1);
    goto L_11ab1c;
L_11aae4:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.move(a0, s1);
    if (call.reg64(v0) != call.reg64(a3))
        goto L_11ab1c;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x210c));
    call.move(a1, s2);
    if (call.reg64(v0) == 0)
        goto L_11ab20;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20bc));
    call.leave(a0, 0x4e0000);
    if (call.reg64(v0) == 0)
        goto afterPrintf2;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(a0, call.reg(a0) + 0x4da0);
    if (call.callGuest(8, kPrintf, kAfterPrintf2))
        return;
afterPrintf2:
    call.move(a0, s1);
L_11ab1c:
    call.move(a1, s2);
L_11ab20:
    call.move(a2, s0);
    if (call.callGuest(8, kCollisCar2CarCollision, kAfterCollisCar2CarCollision))
        return;
afterCollisCar2CarCollision:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto L_11ac18;
L_11ab30:
    call.leave(a0, 0x4e0000);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(a3, call.read<uint16_t>(call.reg(s2) + 0x2c));
    call.leave(a0, call.reg(a0) + 0x4de0);
    call.leave(a2, call.read<uint16_t>(call.reg(s2) + 0x2e));
    if (call.callGuest(8, kPrintf, kAfterPrintf3))
        return;
afterPrintf3:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto L_11ac18;
L_11ab50:
    call.leave(v0, call.reg(v1) - 0x1388);
    call.leave64(v0, call.reg64(v0) & 0xffffull);
    call.leave(v0, call.reg64(v0) < 0x5aull);
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (taken)
            goto L_11ab88;
    }
    call.leave(a0, 0x190000);
    call.leave64(a0, call.reg64(a0) | 0xbe40ull);
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x20));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.move(a1, s1);
    call.leave(a3, 0);
    if (call.callGuest(8, kTakeHit, kAfterTakeHit))
        return;
afterTakeHit:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto L_11ac18;
L_11ab88:
    call.leave(at, 0x41f00000); // 30.0f
    f[20] = call.reg(at);
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x40c);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kAfterFptodp))
        return;
afterFptodp:
    call.leave64(a1, 0xffa0ull);
    call.leave64(a1, call.reg64(a1) << 46);
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul))
        return;
afterDpmul:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x2cc);
    call.move(s0, v0);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kAfterFptodp2))
        return;
afterFptodp2:
    call.leave64(a1, 0xff40ull);
    call.leave64(a1, call.reg64(a1) << 46);
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2))
        return;
afterDpmul2:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd))
        return;
afterDpadd:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp))
        return;
afterDptofp:
    call.leave(a0, call.read<uint32_t>(sym::game));
    f[20] = f[0];
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2))
        return;
afterInitTakeHitInfo2:
    f[0] = bozo::ps2f::toInt(f[20]);
    call.leave(a2, f[0]);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    call.leave(t0, call.read<uint16_t>(call.reg(s2) + 0x2c));
    call.leave(a1, call.reg(s1) + 0x1a0);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.write<uint32_t>(call.reg(v0) + 0x8, 0);
    call.write<uint32_t>(call.reg(v0), call.reg(s2));
    call.write<uint32_t>(call.reg(v0) + 0x4, call.reg(s2));
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
L_11ac18:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.close64(0x60, {});
    return;
}
TMB_RESUMES(0x11aa48, 0x11aa80u, 0x11aa90u, 0x11aadcu, 0x11ab18u, 0x11ab28u, 0x11ab48u, 0x11ab80u, 0x11ab9cu, 0x11abacu, 0x11abbcu, 0x11abccu, 0x11abd8u, 0x11abe0u, 0x11abecu, 0x11ac14u);
TMB_WAITS(0x11aa48);

// bool Vehicle::collisCheckSolidCollision(_fvector *pos, Vehicle *other): the attractor group at pos
// (attractGetGroupTestPointIsIn) and its closest point (attractGetClosestPointInGroup, else attractGetClosestPoint);
// the point's direction (mathfRotationFromVector) against the way to pos (mathfSubVector, mathfCopyVector,
// mathfDotProduct) and the headings (mathfHeadingFromPointToPoint, boundFAngle) over the point's links (a loop with a
// checkpoint). Returns v0.
TMB_ROUTINE(0x11a058, "collisCheckSolidCollision__7VehicleP8_fvectorT1", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetGroupTestPointIsIn = 0x108c60, kAttractGetClosestPoint = 0x108f70,
        kAttractGetClosestPointInGroup = 0x108f90, kBoundFAngle = 0x1bffc8, kMathfDotProduct = 0x1da710,
        kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotationFromVector = 0x1dbd98,
        kMathfHeadingFromPointToPoint = 0x1dbe18, kAfterAttractGetGroupTestPointIsIn = 0x11a0c0,
        kAfterAttractGetClosestPointInGroup = 0x11a0d4, kAfterAttractGetClosestPoint = 0x11a0f0,
        kAfterMathfRotationFromVector = 0x11a10c, kAfterMathfSubVector = 0x11a120, kAfterMathfCopyVector = 0x11a130,
        kAfterMathfDotProduct = 0x11a13c, kAfterMathfHeadingFromPointToPoint = 0x11a15c,
        kAfterBoundFAngle = 0x11a170, kLoop1 = 0x11a198, kAfterMathfSubVector2 = 0x11a1bc,
        kAfterMathfDotProduct2 = 0x11a1c8, kAfterMathfHeadingFromPointToPoint2 = 0x11a1e8,
        kAfterBoundFAngle2 = 0x11a1fc
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterAttractGetGroupTestPointIsIn:
        goto afterAttractGetGroupTestPointIsIn;
    case kAfterAttractGetClosestPointInGroup:
        goto afterAttractGetClosestPointInGroup;
    case kAfterAttractGetClosestPoint:
        goto afterAttractGetClosestPoint;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfDotProduct:
        goto afterMathfDotProduct;
    case kAfterMathfHeadingFromPointToPoint:
        goto afterMathfHeadingFromPointToPoint;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kLoop1:
        goto loop1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfDotProduct2:
        goto afterMathfDotProduct2;
    case kAfterMathfHeadingFromPointToPoint2:
        goto afterMathfHeadingFromPointToPoint2;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    default:
        break;
    }
    call.open64(0xe0, {{s1, 0x50}, {s0, 0x40}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90},
                       {s4, 0x80}, {s3, 0x70}, {s2, 0x60}});
    call.move(s1, a1);
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2008));
    call.move(s0, a2);
    if (call.reg64(v1) == 0)
        goto L_11a09c;
    call.leave(s4, call.read<uint32_t>(call.reg(v1) + 0xb8));
    goto L_11a0ac;
L_11a09c:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x140000);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s4, call.read<uint32_t>(call.reg(v0) + 0x6788));
L_11a0ac:
    call.leave(s3, call.reg(a0) + 0x1d0);
    if (call.reg64(s4) == 0)
        goto L_11a230;
    call.move(a0, s4);
    call.move(a1, s3);
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kAfterAttractGetGroupTestPointIsIn))
        return;
afterAttractGetGroupTestPointIsIn:
    call.move(fp, s3);
    call.move(a2, v0);
    call.move(a0, s4);
    call.move(a1, s3);
    if (call.callGuest(8, kAttractGetClosestPointInGroup, kAfterAttractGetClosestPointInGroup))
        return;
afterAttractGetClosestPointInGroup:
    call.move(a0, v0);
    call.leave(v0, 0xffffffffu);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s4)));
        goto L_11a0f8;
    }
    call.move(a0, s4);
    call.move(a1, s3);
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint))
        return;
afterAttractGetClosestPoint:
    call.move(a0, v0);
    call.leave(v1, call.read<uint32_t>(call.reg(s4)));
L_11a0f8:
    call.leave(v0, call.reg(a0) << 5);
    call.move(a1, s0);
    call.move(a0, sp);
    call.leave(s2, call.reg(v1) + call.reg(v0));
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector))
        return;
afterMathfRotationFromVector:
    call.leave(s6, call.sp() + 0x10);
    call.move(a1, s2);
    call.move(a0, s6);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(s7, call.sp() + 0x20);
    call.move(a1, s1);
    call.move(a0, s7);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    call.move(a0, s6);
    call.move(a1, s7);
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct))
        return;
afterMathfDotProduct:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto L_11a178;
    call.move(a1, s2);
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint))
        return;
afterMathfHeadingFromPointToPoint:
    f[1] = call.read<uint32_t>(call.sp() + 0x8);
    call.leave(a0, call.sp() + 0x30);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x30, f[0]);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    call.leave(v0, call.read<int8_t>(call.reg(s2) + 0x1e));
    goto L_11a184;
L_11a178:
    f[0] = call.read<uint32_t>(0x4f78a4); // 6.283185f
    call.write<uint32_t>(call.sp() + 0x30, f[0]);
    call.leave(v0, call.read<int8_t>(call.reg(s2) + 0x1e));
L_11a184:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto L_11a230;
    call.leave(s5, call.reg(s2) + 0x10);
    call.leave(v1, call.reg(s1) << 1);
loop1:
    call.leave(a1, call.read<uint32_t>(call.reg(s4)));
    call.leave(v1, call.reg(s5) + call.reg(v1));
    call.move(a0, s6);
    call.leave(v0, call.read<int16_t>(call.reg(v1)));
    call.move(a2, fp);
    call.leave(v0, call.reg(v0) << 5);
    call.leave(s0, call.reg(a1) + call.reg(v0));
    call.move(a1, s0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    call.move(a0, s6);
    call.move(a1, s7);
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct2))
        return;
afterMathfDotProduct2:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.move(a1, s0);
    if (!bozo::fcond(ctx))
        goto L_11a21c;
    call.move(a0, s3);
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint2))
        return;
afterMathfHeadingFromPointToPoint2:
    f[1] = call.read<uint32_t>(call.sp() + 0x8);
    call.leave(a0, call.sp() + 0x34);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x34, f[0]);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
        return;
afterBoundFAngle2:
    f[2] = call.read<uint32_t>(call.sp() + 0x34);
    f[0] = call.read<uint32_t>(call.sp() + 0x30);
    f[1] = f[2] & 0x7FFFFFFFu;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.sp() + 0x30, f[2]);
L_11a21c:
    call.leave(v0, call.read<int8_t>(call.reg(s2) + 0x1e));
    call.leave(s1, call.reg(s1) + 0x1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, call.reg(s1) << 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
L_11a230:
    call.close64(0xe0, {{ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70},
                        {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    return;
}
TMB_RESUMES(0x11a058, 0x11a0c0u, 0x11a0d4u, 0x11a0f0u, 0x11a10cu, 0x11a120u, 0x11a130u, 0x11a13cu, 0x11a15cu, 0x11a170u, 0x11a198u, 0x11a1bcu, 0x11a1c8u, 0x11a1e8u, 0x11a1fcu);

// void Vehicle::collisCalcCar2CarAnglesAndEffects(_fvector *pos, _fvector *dir, Vehicle *other): the ways from
// each car to the contact (mathfSubVector, mathfNormalize), their headings (atan2f) against each car's
// (mathfRotationFromVector, boundFAngle), then for each car collisCheckCar2CarRollover and collisCheckCar2CarSpinout.
// s2 this, s4 other.
TMB_ROUTINE(0x11b2e8, "collisCalcCar2CarAnglesAndEffects__7VehicleP8_fvectorT1P7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckCar2CarRollover = 0x11b4f0, kCollisCheckCar2CarSpinout = 0x11b580, kBoundFAngle = 0x1bffc8,
        kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfRotationFromVector = 0x1dbd98,
        kAtan2f = 0x213ca0, kAfterMathfSubVector = 0x11b37c, kAfterMathfNormalize = 0x11b388,
        kAfterMathfSubVector2 = 0x11b398, kAfterMathfNormalize2 = 0x11b3a4, kAfterAtan2f = 0x11b3b0,
        kAfterAtan2f2 = 0x11b3c0, kAfterMathfRotationFromVector = 0x11b3d0, kAfterBoundFAngle = 0x11b3e4,
        kAfterMathfRotationFromVector2 = 0x11b3f0, kAfterCollisCheckCar2CarRollover = 0x11b438,
        kAfterCollisCheckCar2CarSpinout = 0x11b454, kAfterCollisCheckCar2CarRollover2 = 0x11b49c,
        kAfterCollisCheckCar2CarSpinout2 = 0x11b4b8
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfNormalize2:
        goto afterMathfNormalize2;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterAtan2f2:
        goto afterAtan2f2;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterMathfRotationFromVector2:
        goto afterMathfRotationFromVector2;
    case kAfterCollisCheckCar2CarRollover:
        goto afterCollisCheckCar2CarRollover;
    case kAfterCollisCheckCar2CarSpinout:
        goto afterCollisCheckCar2CarSpinout;
    case kAfterCollisCheckCar2CarRollover2:
        goto afterCollisCheckCar2CarRollover2;
    case kAfterCollisCheckCar2CarSpinout2:
        goto afterCollisCheckCar2CarSpinout2;
    default:
        break;
    }
    call.open64(0xc0, {{s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0xa0}, {s7, 0x90},
                       {s1, 0x30}, {s0, 0x20}});
    f[1] = call.read<uint32_t>(0x4f7900); // 0.04888889f
    call.move(s5, a1);
    call.move(s4, a3);
    call.move(s3, a2);
    call.move(s2, a0);
    call.write<uint32_t>(call.sp() + 0xb8, f[21]);
    call.write<uint32_t>(call.sp() + 0xb0, f[20]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x2c8);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s6, call.reg(s2) + 0xe0);
    if (!bozo::fcond(ctx))
        goto L_11b348;
    call.leave(s6, call.reg(s2) + 0x1a0);
L_11b348:
    f[0] = call.read<uint32_t>(call.reg(s4) + 0x2c8);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s7, call.reg(s4) + 0xe0);
    if (!bozo::fcond(ctx))
        goto L_11b364;
    call.leave(s7, call.reg(s4) + 0x1a0);
L_11b364:
    call.leave(s1, call.reg(s2) + 0x1d0);
    call.leave(s0, call.reg(s4) + 0x1d0);
    call.move(a0, s5);
    call.move(a1, s1);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.move(a0, s5);
    call.move(a1, s5);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize))
        return;
afterMathfNormalize:
    call.move(a1, s0);
    call.move(a2, s1);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    call.move(a0, s3);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize2))
        return;
afterMathfNormalize2:
    f[13] = call.read<uint32_t>(call.reg(s3) + 0x4);
    f[12] = call.read<uint32_t>(call.reg(s3));
    if (call.callGuest(8, kAtan2f, kAfterAtan2f))
        return;
afterAtan2f:
    f[13] = call.read<uint32_t>(call.reg(s5) + 0x4);
    f[20] = f[0];
    f[12] = call.read<uint32_t>(call.reg(s5));
    if (call.callGuest(8, kAtan2f, kAfterAtan2f2))
        return;
afterAtan2f2:
    f[21] = f[0];
    call.move(a1, s6);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector))
        return;
afterMathfRotationFromVector:
    f[0] = call.read<uint32_t>(call.sp() + 0x8);
    call.leave(a0, call.sp() + 0x10);
    f[20] = bozo::fsub(ctx, f[20], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[20]);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    call.move(a1, s7);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector2))
        return;
afterMathfRotationFromVector2:
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
    f[0] = 0;
    f[1] = call.read<uint32_t>(call.sp() + 0x8);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
    f[21] = bozo::fsub(ctx, f[21], f[1]);
    if (bozo::fcond(ctx))
        goto afterCollisCheckCar2CarSpinout;
    call.leave(at, 0x40200000); // 2.5f
    f[0] = call.reg(at);
    call.leave(v0, call.read<int8_t>(call.reg(s2) + 0x490));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.leave(v1, call.read<uint8_t>(call.reg(s2) + 0x490));
    call.leave(s0, 0 < call.reg64(v0));
    if (!bozo::fcond(ctx))
        goto L_11b43c;
    call.move(a0, s2);
    f[12] = f[21];
    call.move(a1, s4);
    if (call.callGuest(8, kCollisCheckCar2CarRollover, kAfterCollisCheckCar2CarRollover))
        return;
afterCollisCheckCar2CarRollover:
    call.leave(v1, call.read<uint8_t>(call.reg(s2) + 0x490));
L_11b43c:
    f[12] = f[21];
    if (call.reg64(v1) == 0)
        goto L_11b44c;
    if (call.reg64(s0) == 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s2) + 0x17bc);
        goto L_11b458;
    }
L_11b44c:
    call.move(a0, s2);
    if (call.callGuest(8, kCollisCheckCar2CarSpinout, kAfterCollisCheckCar2CarSpinout))
        return;
afterCollisCheckCar2CarSpinout:
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x17bc);
L_11b458:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    if (bozo::fcond(ctx))
        goto L_11b4bc;
    call.leave(at, 0x40200000); // 2.5f
    f[0] = call.reg(at);
    call.leave(v0, call.read<int8_t>(call.reg(s4) + 0x490));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v1, call.read<uint8_t>(call.reg(s4) + 0x490));
    call.leave(s0, 0 < call.reg64(v0));
    if (!bozo::fcond(ctx))
        goto L_11b4a0;
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    call.move(a1, s2);
    call.move(a0, s4);
    if (call.callGuest(8, kCollisCheckCar2CarRollover, kAfterCollisCheckCar2CarRollover2))
        return;
afterCollisCheckCar2CarRollover2:
    call.leave(v1, call.read<uint8_t>(call.reg(s4) + 0x490));
L_11b4a0:
    f[12] = call.read<uint32_t>(call.sp() + 0x10);
    if (call.reg64(v1) == 0)
        goto L_11b4b0;
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    if (call.reg64(s0) == 0)
        goto L_11b4bc;
L_11b4b0:
    call.move(a0, s4);
    if (call.callGuest(8, kCollisCheckCar2CarSpinout, kAfterCollisCheckCar2CarSpinout2))
        return;
afterCollisCheckCar2CarSpinout2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
L_11b4bc:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[21] = call.read<uint32_t>(call.sp() + 0xb8);
    f[20] = call.read<uint32_t>(call.sp() + 0xb0);
    call.close64(0xc0, {});
    return;
}
TMB_RESUMES(0x11b2e8, 0x11b37cu, 0x11b388u, 0x11b398u, 0x11b3a4u, 0x11b3b0u, 0x11b3c0u, 0x11b3d0u, 0x11b3e4u, 0x11b3f0u, 0x11b438u, 0x11b454u, 0x11b49cu, 0x11b4b8u);
TMB_WAITS(0x11b2e8);

// void Vehicle::collisCheckDrivableSlopeHit(void): for each of the four tires (+0x1af8, 0xf0 bytes apart; a loop
// with a checkpoint), tireIsDrivableSlope, and when it says no, a vector from the slope
// (mathfSetFVector, mathfSubVector, mulVec, mathfAddVector, mathfScaleVector); each tire's word written. s2 this.
TMB_ROUTINE(0x11c478, "collisCheckDrivableSlopeHit__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireIsDrivableSlope = 0x18b6b8, kMulVec = 0x1da1e8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28,
        kMathfScaleVector = 0x1daf60, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector = 0x11c4d8,
        kLoop1 = 0x11c508, kAfterTireIsDrivableSlope = 0x11c51c, kAfterMathfSubVector = 0x11c530,
        kAfterMulVec = 0x11c540, kAfterMathfAddVector = 0x11c554, kAfterMathfScaleVector = 0x11c58c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kLoop1:
        goto loop1;
    case kAfterTireIsDrivableSlope:
        goto afterTireIsDrivableSlope;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    default:
        break;
    }
    call.open64(0xc0, {{s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60},
                       {s1, 0x40}, {s0, 0x30}});
    call.move(s2, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1ef4));
    call.leave(s7, call.sp() + 0x10);
    if (call.reg64(v0) == 0)
        goto L_11c6c8;
    f[12] = 0;
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x1a64));
    call.leave(v0, 0xf);
    call.leave(s0, 4);
    call.move(a0, s7);
    if (call.reg64(v1) != 0)
        call.leave64(s0, call.reg64(v0));
    f[13] = f[12];
    f[14] = f[12];
    call.move(s1, s0);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x784));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(a0)));
    call.leave(s6, 0);
    if (call.reg64(v0) == 0)
        goto L_11c564;
    call.leave(v0, call.reg(s1) << 6);
    call.leave(s4, call.sp() + 0x20);
    call.leave(v1, call.reg(v0) + 0xb10);
    call.leave(s1, call.reg(a0) - call.reg(s1));
    call.leave(v0, call.reg(v0) + 0xb20);
    call.leave(s0, call.reg(v1) + call.reg(s2));
    call.leave(s3, call.reg(v0) + call.reg(s2));
    call.move(s5, s7);
loop1:
    call.leave(v0, call.read<int8_t>(call.reg(s0) + 0x30));
    call.move(a0, s2);
    if (call.reg64(v0) == 0)
        goto afterMathfAddVector;
    call.move(a1, s3);
    if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope))
        return;
afterTireIsDrivableSlope:
    call.move(a0, s4);
    if (call.reg64(v0) == 0)
        goto afterMulVec;
    call.move(a1, s0);
    call.leave(a2, call.reg(s2) + 0x1d0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    call.leave(a0, call.reg(s2) + 0xd0);
    call.move(a1, s4);
    call.move(a2, sp);
    if (call.callGuest(8, kMulVec, kAfterMulVec))
        return;
afterMulVec:
    call.move(a0, s5);
    call.move(a1, s5);
    call.move(a2, sp);
    call.leave(s6, call.reg(s6) + 0x1);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
        return;
afterMathfAddVector:
    call.leave(s3, call.reg(s3) + 0x40);
    call.leave(s1, call.reg(s1) - 0x1);
    call.leave(s0, call.reg(s0) + 0x40);
    if (call.reg64(s1) != 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
L_11c564:
    call.move(a1, s7);
    if (call.reg64(s6) == 0)
        goto L_11c6c8;
    f[0] = call.reg(s6);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, sp);
    f[12] = bozo::fdiv(ctx, f[12], f[0]);
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector))
        return;
afterMathfScaleVector:
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x3b8);
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    f[3] = call.read<uint32_t>(call.sp());
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    f[0] = call.read<uint32_t>(call.sp() + 0x4);
    if (!bozo::fcond(ctx))
        goto L_11c5dc;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = f[2] ^ 0x80000000;
        goto L_11c5e0;
    }
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x1af8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s2) + 0x1af8, f[1]);
L_11c5dc:
    f[0] = f[2] ^ 0x80000000;
L_11c5e0:
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    f[0] = call.read<uint32_t>(call.sp() + 0x4);
    if (!bozo::fcond(ctx))
        goto L_11c62c;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = f[2] ^ 0x80000000;
        goto L_11c630;
    }
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x1be8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s2) + 0x1be8, f[1]);
L_11c62c:
    f[0] = f[2] ^ 0x80000000;
L_11c630:
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    f[0] = call.read<uint32_t>(call.sp() + 0x4);
    if (!bozo::fcond(ctx))
        goto L_11c67c;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L_11c67c;
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x1cd8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s2) + 0x1cd8, f[1]);
L_11c67c:
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    f[0] = call.read<uint32_t>(call.sp() + 0x4);
    if (!bozo::fcond(ctx))
        goto L_11c6c8;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    if (!bozo::fcond(ctx))
        goto L_11c6cc;
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x1dc8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s2) + 0x1dc8, f[1]);
        goto L_11c6cc;
    }
L_11c6c8:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
L_11c6cc:
    call.close64(0xc0, {{s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40},
                        {s0, 0x30}});
    return;
}
TMB_RESUMES(0x11c478, 0x11c4d8u, 0x11c508u, 0x11c51cu, 0x11c530u, 0x11c540u, 0x11c554u, 0x11c58cu);

// void Vehicle::collisCar2CarCollision(_hdResult *hit, Vehicle *other): a crash between two cars: collisAxleSmash,
// each car's contact in its own frame (mathfSetFVector, mulTransVec), the relative mass (collisGetRelativeMass), the
// forces (collisCalcCar2CarForces), the angles and effects (collisCalcCar2CarAnglesAndEffects), the flags for each car
// (collisSetCar2CarFlags) and their pending hits cleared (collisClearAllHitsBetweenCars); +0x2c4, +0x2c8, +0x2d4 of
// both set. s2 this, s3 other.
TMB_ROUTINE(0x11ac30, "collisCar2CarCollision__7VehicleP9_hdResultP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisAxleSmash = 0x11a488, kCollisGetRelativeMass = 0x11ae70, kCollisCalcCar2CarForces = 0x11af08,
        kCollisCalcCar2CarAnglesAndEffects = 0x11b2e8, kCollisSetCar2CarFlags = 0x11b7d0,
        kCollisClearAllHitsBetweenCars = 0x11bd08, kMulTransVec = 0x1da298, kMathfSetFVector = 0x1dc008,
        kAfterCollisAxleSmash = 0x11ac94, kAfterMathfSetFVector = 0x11ad0c, kAfterMulTransVec = 0x11ad1c,
        kAfterMathfSetFVector2 = 0x11ad90, kAfterMulTransVec2 = 0x11ada0, kAfterCollisGetRelativeMass = 0x11adb4,
        kAfterCollisCalcCar2CarForces = 0x11adc8, kAfterCollisCalcCar2CarAnglesAndEffects = 0x11adec,
        kAfterCollisSetCar2CarFlags = 0x11ae00, kAfterCollisSetCar2CarFlags2 = 0x11ae14,
        kAfterCollisClearAllHitsBetweenCars = 0x11ae2c, kAfterCollisClearAllHitsBetweenCars2 = 0x11ae48
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterCollisAxleSmash:
        goto afterCollisAxleSmash;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterCollisGetRelativeMass:
        goto afterCollisGetRelativeMass;
    case kAfterCollisCalcCar2CarForces:
        goto afterCollisCalcCar2CarForces;
    case kAfterCollisCalcCar2CarAnglesAndEffects:
        goto afterCollisCalcCar2CarAnglesAndEffects;
    case kAfterCollisSetCar2CarFlags:
        goto afterCollisSetCar2CarFlags;
    case kAfterCollisSetCar2CarFlags2:
        goto afterCollisSetCar2CarFlags2;
    case kAfterCollisClearAllHitsBetweenCars:
        goto afterCollisClearAllHitsBetweenCars;
    case kAfterCollisClearAllHitsBetweenCars2:
        goto afterCollisClearAllHitsBetweenCars2;
    default:
        break;
    }
    call.open64(0xb0, {{s3, 0x70}, {s2, 0x60}, {ra, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s1, 0x50}, {s0, 0x40}});
    call.move(s2, a0);
    call.leave(a0, 0x160);
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20a8));
    call.move(s3, a2);
    if (call.reg64(v1) != call.reg64(a0))
        goto L_11ac74;
    call.move(a2, a1);
    call.move(a0, s2);
    call.move(a1, s3);
    goto L_11ac8c;
L_11ac74:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
    {
        const bool taken = call.reg64(v0) != call.reg64(a0);
        call.leave(v0, 0x1a0);
        if (taken)
            goto L_11aca4;
    }
    call.move(a2, a1);
    call.move(a0, s3);
    call.move(a1, s2);
L_11ac8c:
    if (call.callGuest(8, kCollisAxleSmash, kAfterCollisAxleSmash))
        return;
afterCollisAxleSmash:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    if (call.reg64(v0) != 0)
        goto L_11ae4c;
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x20a8));
    call.leave(v0, 0x1a0);
L_11aca4:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto L_11ad24;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x23bc));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto L_11ad24;
    }
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L_11ace0;
    f[0] = call.read<uint32_t>(0x4f78d8); // 6.111111f
    call.write<uint32_t>(call.reg(s2) + 0x2c4, f[0]);
    goto L_11ace8;
L_11ace0:
    f[0] = call.read<uint32_t>(0x4f78dc); // -6.111111f
    call.write<uint32_t>(call.reg(s2) + 0x2c4, f[0]);
L_11ace8:
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x2c4);
    call.move(a0, sp);
    f[12] = 0;
    f[1] = f[0] & 0x7FFFFFFFu;
    f[13] = f[0];
    call.write<uint32_t>(call.reg(s2) + 0x2c8, f[0]);
    f[14] = f[12];
    call.write<uint32_t>(call.reg(s2) + 0x2d4, f[1]);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    call.leave(a0, call.reg(s2) + 0x190);
    call.move(a1, sp);
    call.leave(a2, call.reg(s2) + 0x1e0);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec))
        return;
afterMulTransVec:
    call.move(a0, s2);
    goto L_11ada4;
L_11ad24:
    call.leave(v0, 0x1a0);
    call.move(a0, s2);
    if (call.reg64(v1) != call.reg64(v0))
        goto L_11ada4;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x23bc));
    call.leave(a1, call.sp() + 0x30);
    if (call.reg64(v0) == 0)
        goto L_11ada8;
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L_11ad64;
    f[0] = call.read<uint32_t>(0x4f78e0); // 6.111111f
    call.write<uint32_t>(call.reg(s3) + 0x2c4, f[0]);
    goto L_11ad6c;
L_11ad64:
    f[0] = call.read<uint32_t>(0x4f78e4); // -6.111111f
    call.write<uint32_t>(call.reg(s3) + 0x2c4, f[0]);
L_11ad6c:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2c4);
    call.move(a0, sp);
    f[12] = 0;
    f[1] = f[0] & 0x7FFFFFFFu;
    f[13] = f[0];
    call.write<uint32_t>(call.reg(s3) + 0x2c8, f[0]);
    f[14] = f[12];
    call.write<uint32_t>(call.reg(s3) + 0x2d4, f[1]);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
        return;
afterMathfSetFVector2:
    call.leave(a0, call.reg(s3) + 0x190);
    call.move(a1, sp);
    call.leave(a2, call.reg(s3) + 0x1e0);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2))
        return;
afterMulTransVec2:
    call.move(a0, s2);
L_11ada4:
    call.leave(a1, call.sp() + 0x30);
L_11ada8:
    call.leave(a2, call.sp() + 0x34);
    call.move(a3, s3);
    if (call.callGuest(8, kCollisGetRelativeMass, kAfterCollisGetRelativeMass))
        return;
afterCollisGetRelativeMass:
    f[12] = call.read<uint32_t>(call.sp() + 0x30);
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(call.sp() + 0x34);
    call.move(a1, s3);
    if (call.callGuest(8, kCollisCalcCar2CarForces, kAfterCollisCalcCar2CarForces))
        return;
afterCollisCalcCar2CarForces:
    call.leave(s5, call.sp() + 0x10);
    call.leave(s4, call.sp() + 0x20);
    call.move(s0, v0);
    call.move(a0, s2);
    call.move(a1, s5);
    call.move(a2, s4);
    call.move(a3, s3);
    call.leave64(s1, call.reg64(s0) ^ 0x1ull);
    if (call.callGuest(8, kCollisCalcCar2CarAnglesAndEffects, kAfterCollisCalcCar2CarAnglesAndEffects))
        return;
afterCollisCalcCar2CarAnglesAndEffects:
    call.move(a0, s2);
    call.move(a1, s0);
    call.move(a2, s3);
    call.move(a3, s5);
    if (call.callGuest(8, kCollisSetCar2CarFlags, kAfterCollisSetCar2CarFlags))
        return;
afterCollisSetCar2CarFlags:
    call.move(a1, s1);
    call.move(a0, s3);
    call.move(a2, s2);
    call.move(a3, s4);
    if (call.callGuest(8, kCollisSetCar2CarFlags, kAfterCollisSetCar2CarFlags2))
        return;
afterCollisSetCar2CarFlags2:
    call.move(a0, s3);
    if (call.reg64(s0) == 0)
        goto L_11ae34;
    call.move(a1, s2);
    call.move(a2, s4);
    call.move(a3, s5);
    if (call.callGuest(8, kCollisClearAllHitsBetweenCars, kAfterCollisClearAllHitsBetweenCars))
        return;
afterCollisClearAllHitsBetweenCars:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    goto L_11ae4c;
L_11ae34:
    call.move(a0, s2);
    call.move(a1, s3);
    call.move(a2, s5);
    call.move(a3, s4);
    if (call.callGuest(8, kCollisClearAllHitsBetweenCars, kAfterCollisClearAllHitsBetweenCars2))
        return;
afterCollisClearAllHitsBetweenCars2:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
L_11ae4c:
    call.close64(0xb0, {{s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    return;
}
TMB_RESUMES(0x11ac30, 0x11ac94u, 0x11ad0cu, 0x11ad1cu, 0x11ad90u, 0x11ada0u, 0x11adb4u, 0x11adc8u, 0x11adecu, 0x11ae00u, 0x11ae14u, 0x11ae2cu, 0x11ae48u);
TMB_WAITS(0x11ac30);

// void Vehicle::collisCheckCar2CarSpinout(float force): the spin a crash gives (in doubles: __fptodp, __dpmul,
// __dpdiv, __dpadd, __dpsub, __dptofp; the constants at 0x4e4e28..0x4e4e58) from the force, the car's mass and speed
// (+0x17b4, +0x17b8, +0x17c8, +0x340); the result in the yaw rate +0x1f8, +0x17b4 and +0x1a40. s2 this.
TMB_ROUTINE(0x11b580, "collisCheckCar2CarSpinout__7Vehiclef", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kDpadd = 0x217f58, kDpsub = 0x217fb0, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptofp = 0x2187e8,
        kFptodp = 0x219b38, kAfterFptodp = 0x11b5ac, kAfterFptodp2 = 0x11b5b8, kAfterDpmul = 0x11b5c8,
        kAfterDpmul2 = 0x11b5d4, kAfterDptofp = 0x11b5dc, kAfterFptodp3 = 0x11b62c, kAfterDpmul3 = 0x11b63c,
        kAfterDpdiv = 0x11b64c, kAfterDpadd = 0x11b65c, kAfterDptofp2 = 0x11b664, kAfterFptodp4 = 0x11b69c,
        kAfterDpmul4 = 0x11b6ac, kAfterDpdiv2 = 0x11b6bc, kAfterDpadd2 = 0x11b6cc, kAfterDptofp3 = 0x11b6d4,
        kAfterFptodp5 = 0x11b700, kAfterFptodp6 = 0x11b70c, kAfterDpmul5 = 0x11b71c, kAfterFptodp7 = 0x11b728,
        kAfterDpmul6 = 0x11b734, kAfterDpsub = 0x11b740, kAfterDptofp4 = 0x11b748
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kAfterDpdiv:
        goto afterDpdiv;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp2:
        goto afterDptofp2;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kAfterDpmul4:
        goto afterDpmul4;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpadd2:
        goto afterDpadd2;
    case kAfterDptofp3:
        goto afterDptofp3;
    case kAfterFptodp5:
        goto afterFptodp5;
    case kAfterFptodp6:
        goto afterFptodp6;
    case kAfterDpmul5:
        goto afterDpmul5;
    case kAfterFptodp7:
        goto afterFptodp7;
    case kAfterDpmul6:
        goto afterDpmul6;
    case kAfterDpsub:
        goto afterDpsub;
    case kAfterDptofp4:
        goto afterDptofp4;
    default:
        break;
    }
    call.open64(0x50, {{s2, 0x20}, {s0, 0x0}, {ra, 0x30}, {s1, 0x10}});
    call.leave(v0, 1);
    call.move(s2, a0);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.write<uint32_t>(call.reg(s2) + 0x1a40, call.reg(v0));
    if (call.callGuest(8, kFptodp, kAfterFptodp))
        return;
afterFptodp:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2))
        return;
afterFptodp2:
    call.leave64(a1, 0xff80ull);
    call.leave64(a1, call.reg64(a1) << 46);
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul))
        return;
afterDpmul:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul2))
        return;
afterDpmul2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp))
        return;
afterDptofp:
    f[21] = f[0];
    f[1] = call.read<uint32_t>(0x4f7910); // 0.7853982f
    f[12] = f[21] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[12]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x580));
        goto L_11b618;
    }
    f[0] = 0;
    f[20] = call.read<uint32_t>(0x4f7914); // 0.99f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    f[21] = call.read<uint32_t>(0x4f7918); // -0.7853982f
    if (bozo::fcond(ctx))
    {
        f[21] = f[1];
        goto L_11b6d8;
    }
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
    goto L_11b6dc;
L_11b618:
    call.leave(v0, 3);
    if (call.reg64(v1) != call.reg64(v0))
        goto L_11b694;
    if (call.callGuest(8, kFptodp, kAfterFptodp3))
        return;
afterFptodp3:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e28));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul3))
        return;
afterDpmul3:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e30));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv))
        return;
afterDpdiv:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e38));
    call.move(a0, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd))
        return;
afterDpadd:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp2))
        return;
afterDptofp2:
    f[20] = f[0];
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
    call.leave(at, 0x40200000); // 2.5f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L_11b6dc;
    f[20] = call.read<uint32_t>(0x4f791c); // 0.99f
    goto L_11b6dc;
L_11b694:
    if (call.callGuest(8, kFptodp, kAfterFptodp4))
        return;
afterFptodp4:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e40));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul4))
        return;
afterDpmul4:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e48));
    call.move(a0, v0);
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2))
        return;
afterDpdiv2:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e50));
    call.move(a0, v0);
    if (call.callGuest(8, kDpadd, kAfterDpadd2))
        return;
afterDpadd2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp3))
        return;
afterDptofp3:
    f[20] = f[0];
L_11b6d8:
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
L_11b6dc:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x17c8));
        goto L_11b750;
    }
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp5))
        return;
afterFptodp5:
    call.move(s1, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp6))
        return;
afterFptodp6:
    call.leave(at, 0x4e0000);
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4e58));
    call.move(a0, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul5))
        return;
afterDpmul5:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x17b8);
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp7))
        return;
afterFptodp7:
    call.move(a0, s0);
    call.move(a1, v0);
    if (call.callGuest(8, kDpmul, kAfterDpmul6))
        return;
afterDpmul6:
    call.move(a0, s1);
    call.move(a1, v0);
    if (call.callGuest(8, kDpsub, kAfterDpsub))
        return;
afterDpsub:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp4))
        return;
afterDptofp4:
    f[20] = f[0];
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x17c8));
L_11b750:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    call.leave(v1, 0);
    if (call.reg64(v0) == 0)
        goto L_11b770;
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x17b4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
        goto L_11b774;
L_11b770:
    call.leave(v1, 1);
L_11b774:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto L_11b7b4;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x340);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x48);
    f[1] = 0;
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[1]));
    call.write<uint32_t>(call.reg(s2) + 0x1f8, f[0]);
    if (!bozo::fcond(ctx))
        goto L_11b7ac;
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.reg(s2) + 0x1f8, f[0]);
L_11b7ac:
    call.write<uint32_t>(call.reg(s2) + 0x17b4, f[20]);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
L_11b7b4:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {});
    return;
}
TMB_RESUMES(0x11b580, 0x11b5acu, 0x11b5b8u, 0x11b5c8u, 0x11b5d4u, 0x11b5dcu, 0x11b62cu, 0x11b63cu, 0x11b64cu, 0x11b65cu, 0x11b664u, 0x11b69cu, 0x11b6acu, 0x11b6bcu, 0x11b6ccu, 0x11b6d4u, 0x11b700u, 0x11b70cu, 0x11b71cu, 0x11b728u, 0x11b734u, 0x11b740u, 0x11b748u);
TMB_WAITS(0x11b580);

// int Vehicle::collisCalcCar2CarForces(float scaleThis, float scaleOther, Vehicle *other): the push between two
// cars. The line from this car's position (+0x1d0) to the other's, its z less the difference of the heights +0x394,
// normalized, gives a matrix (mathfMatrixFromNormal) that turns this car's velocity +0x1e0 (0x1da1e8) into sp+0x90,
// scaled by scaleThis; the reverse line gives the other car's (sp+0x40 matrix, sp+0xa0 velocity, scaleOther). Of the
// two y parts (A this, B the other) each push is the part when it is positive and larger than minus the other (plus
// the other when that is negative); the larger push grows by 1 - speed / 2.444 when its car has +0x588 set and its
// speed +0x2d4 is under 2.444. A push above 0.05 is applied (collisApplyForce(car, push, matrix, scale)): this car's
// push to the other car (this +0x17bc and other +0x17b8 = it, else 0), the other's to this car (this +0x17b8 and
// other +0x17bc). v0: 0 when B is below A, else 1.
// s4 this, s5 the other, s2/s3 their positions, s0 the line (later the other's velocity), s1 a matrix / velocity,
// s6 the result, f23 scaleThis, f22 scaleOther, f20 this car's push, f21 the other's.
TMB_ROUTINE(0x11af08, "collisCalcCar2CarForces__7VehicleffP7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisApplyForce = 0x11b210, kTransform = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfMatrixFromNormal = 0x1dbef0, kLineToOther = 0x11af6c, kLineNormalized = 0x11af90, kMatrixThis = 0x11af9c, kVelocityThis = 0x11afb0, kScaledThis = 0x11afc0, kLineToThis = 0x11afd0, kLineBackNormalized = 0x11aff4, kMatrixOther = 0x11b004, kVelocityOther = 0x11b018, kScaledOther = 0x11b028, kOtherPushed = 0x11b188, kThisPushed = 0x11b1c0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLineToOther:
        goto lineToOther;
    case kLineNormalized:
        goto lineNormalized;
    case kMatrixThis:
        goto matrixThis;
    case kVelocityThis:
        goto velocityThis;
    case kScaledThis:
        goto scaledThis;
    case kLineToThis:
        goto lineToThis;
    case kLineBackNormalized:
        goto lineBackNormalized;
    case kMatrixOther:
        goto matrixOther;
    case kVelocityOther:
        goto velocityOther;
    case kScaledOther:
        goto scaledOther;
    case kOtherPushed:
        goto otherPushed;
    case kThisPushed:
        goto thisPushed;
    default:
        return;
    }
    call.open64(0x150, {{s5, 0x100}, {s4, 0xf0}, {s3, 0xe0}, {s2, 0xd0}, {s0, 0xb0}, {s6, 0x110}, {s1, 0xc0}, {ra, 0x120}});
    call.move(s5, a1);
    call.move(s4, a0);
    call.leave(s3, call.reg(s5) + 0x1d0);
    call.leave(s2, call.reg(s4) + 0x1d0);
    call.leave(s0, call.sp() + 0x80);
    call.write<uint32_t>(call.sp() + 0x148, f[23]);
    call.write<uint32_t>(call.sp() + 0x140, f[22]);
    f[23] = f[12];
    f[22] = f[13];
    call.move(a0, s0);
    call.move(a1, s3);
    call.write<uint32_t>(call.sp() + 0x138, f[21]);
    call.move(a2, s2);
    call.write<uint32_t>(call.sp() + 0x130, f[20]);
    call.leave(s6, 1);
    if (call.callGuest(8, kMathfSubVector, kLineToOther)) return;
lineToOther:
    f[1] = call.read<uint32_t>(call.reg(s4) + 0x394);
    call.move(a0, s0);
    f[2] = call.read<uint32_t>(call.reg(s5) + 0x394);
    call.move(a1, s0);
    f[0] = call.read<uint32_t>(call.sp() + 0x88);
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x88, f[0]);
    if (call.callGuest(8, kMathfNormalize, kLineNormalized)) return;
lineNormalized:
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixThis)) return;
matrixThis:
    call.leave(s1, call.sp() + 0x90);
    call.move(a0, sp);
    call.move(a2, s1);
    call.leave(a1, call.reg(s4) + 0x1e0);
    if (call.callGuest(8, kTransform, kVelocityThis)) return;
velocityThis:
    call.move(a0, s1);
    f[12] = f[23];
    call.move(a1, a0);
    if (call.callGuest(8, kMathfScaleVector, kScaledThis)) return;
scaledThis:
    call.move(a0, s0);
    call.move(a1, s2);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfSubVector, kLineToThis)) return;
lineToThis:
    f[1] = call.read<uint32_t>(call.reg(s5) + 0x394);
    call.move(a0, s0);
    f[2] = call.read<uint32_t>(call.reg(s4) + 0x394);
    call.move(a1, s0);
    f[0] = call.read<uint32_t>(call.sp() + 0x88);
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x88, f[0]);
    if (call.callGuest(8, kMathfNormalize, kLineBackNormalized)) return;
lineBackNormalized:
    call.leave(s1, call.sp() + 0x40);
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixOther)) return;
matrixOther:
    call.leave(s0, call.sp() + 0xa0);
    call.move(a0, s1);
    call.leave(a1, call.reg(s5) + 0x1e0);
    call.move(a2, s0);
    if (call.callGuest(8, kTransform, kVelocityOther)) return;
velocityOther:
    call.move(a0, s0);
    f[12] = f[22];
    call.move(a1, a0);
    if (call.callGuest(8, kMathfScaleVector, kScaledOther)) return;
scaledOther:
    f[2] = call.read<uint32_t>(call.sp() + 0x94);
    f[1] = call.read<uint32_t>(call.sp() + 0xa4);
    f[5] = f[2];
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    f[4] = f[1];
    if (!bozo::fcond(ctx))
        goto pushThis;
    call.leave(s6, 0);
pushThis:
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[2]));
    f[3] = f[20];
    if (!bozo::fcond(ctx))
        goto pushOther;
    f[0] = f[1] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
        goto pushOther;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
    f[20] = f[2];
    if (!bozo::fcond(ctx))
        goto pushOther;
    f[20] = bozo::fadd(ctx, f[20], f[1]);
pushOther:
    f[21] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[4]));
    f[3] = f[21];
    if (!bozo::fcond(ctx))
        goto compare;
    f[0] = f[5] ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto compare;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
    f[21] = f[1];
    if (!bozo::fcond(ctx))
        goto compare;
    f[21] = bozo::fadd(ctx, f[21], f[2]);
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[20]));
    if (!bozo::fcond(ctx))
        goto otherLarger;
    call.leave(v0, call.read<uint8_t>((call.reg(s4) + 0x588)));
    if (call.reg64(v0) == 0)
        goto applyThis;
    f[1] = call.read<uint32_t>(call.reg(s4) + 0x2d4);
    f[0] = call.read<uint32_t>(0x4f78f0); // 2.44444f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto applyThis;
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    goto applyThis;
otherLarger:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
    if (!bozo::fcond(ctx))
        goto applyThis;
    call.leave(v0, call.read<uint8_t>((call.reg(s5) + 0x588)));
    if (call.reg64(v0) == 0)
        goto applyThis;
    f[1] = call.read<uint32_t>(call.reg(s5) + 0x2d4);
    f[0] = call.read<uint32_t>(0x4f78f4); // 2.44444f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto applyThis;
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    f[21] = bozo::fadd(ctx, f[21], f[0]);
applyThis:
    f[0] = call.read<uint32_t>(0x4f78f8); // 0.05f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    f[13] = f[22];
    if (!bozo::fcond(ctx))
        goto noPushThis;
    call.move(a0, s5);
    f[12] = f[20];
    call.move(a1, sp);
    if (call.callGuest(8, kCollisApplyForce, kOtherPushed)) return;
otherPushed:
    call.write<uint32_t>(call.reg(s4) + 0x17bc, f[20]);
    call.write<uint32_t>(call.reg(s5) + 0x17b8, f[20]);
    goto applyOther;
noPushThis:
    call.write<uint32_t>(call.reg(s4) + 0x17bc, 0);
    call.write<uint32_t>(call.reg(s5) + 0x17b8, 0);
applyOther:
    f[0] = call.read<uint32_t>(0x4f78fc); // 0.05f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    call.move(a1, s1);
    if (!bozo::fcond(ctx))
        goto noPushOther;
    f[13] = f[23];
    call.move(a0, s4);
    f[12] = f[21];
    if (call.callGuest(8, kCollisApplyForce, kThisPushed)) return;
thisPushed:
    call.write<uint32_t>(call.reg(s4) + 0x17b8, f[21]);
    call.write<uint32_t>(call.reg(s5) + 0x17bc, f[21]);
    goto done;
noPushOther:
    call.write<uint32_t>(call.reg(s4) + 0x17b8, 0);
    call.write<uint32_t>(call.reg(s5) + 0x17bc, 0);
done:
    call.move(v0, s6);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x120));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x110));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0xb0));
    f[23] = call.read<uint32_t>(call.sp() + 0x148);
    f[22] = call.read<uint32_t>(call.sp() + 0x140);
    f[21] = call.read<uint32_t>(call.sp() + 0x138);
    f[20] = call.read<uint32_t>(call.sp() + 0x130);
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x11af08, 0x11af6cu, 0x11af90u, 0x11af9cu, 0x11afb0u, 0x11afc0u, 0x11afd0u, 0x11aff4u, 0x11b004u, 0x11b018u, 0x11b028u, 0x11b188u, 0x11b1c0u);
TMB_WAITS(0x11af08);

// void Vehicle::collisClearAllHitsBetweenCars(Vehicle *other, _fvector *dirThis, _fvector *dirOther): clears the
// hits between two cars and separates them. The hit records of each car (0x40 apart from +0xb10, from index 15 (4
// when +0x1a64 is 0) to the count +0x784) that are set (+0x30) and name the other car (halfword +0x2e = its id
// +0x20a8) are cleared, the deepest depth (+0x24) kept. Deeper than 1: the faster car (|+0x2c4|; the other one when
// this +0x1a5c is set) has its speed cut to 0.75. When any depth was found (+0.01): this car moves along dirThis
// by depth * 0.25 (0.75 with +0x1a5c set) in x/y of its position +0x1d0 and its +0x260 (that plus 2), the position
// copied to +0x260 and the matrix +0x50 copied to its model (+0x2018) + 0x20; the other car the same along dirOther
// by the rest (depth * 0.75 / 0.25), ending in the tail jump mathfCopyMatrix.
// s0 this, s1 the other, s2 dirThis, s3 dirOther, a0 the hit, t0 the count, f20 the depth (later 2), f21/f22 the
// two cars' shares.
TMB_ROUTINE(0x11bd08, "collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kThisPositionCopied = 0x11bf48, kThisMatrixCopied = 0x11bf84, kOtherPositionCopied = 0x11bfb8, kThisHit = 0x11bd70, kOtherHit = 0x11bde0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kThisHit:
        goto thisHit;
    case kOtherHit:
        goto otherHit;
    case kThisPositionCopied:
        goto thisPositionCopied;
    case kThisMatrixCopied:
        goto thisMatrixCopied;
    case kOtherPositionCopied:
        goto otherPositionCopied;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    call.leave(t1, 4);
    call.leave(t0, 0xf);
    call.move(s3, a3);
    call.move(s2, a2);
    call.write<uint32_t>(call.sp() + 0x50, f[20]);
    call.move(s0, a0);
    call.write<uint32_t>(call.sp() + 0x60, f[22]);
    call.write<uint32_t>(call.sp() + 0x58, f[21]);
    f[20] = 0;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a64));
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x784));
    if (call.reg64(v0) == 0)
        call.leave64(t0, call.reg64(t1));
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(a0)));
    call.move(s1, a1);
    if (call.reg64(v0) == 0)
        goto otherHits;
    call.leave(v0, call.reg(t0) << 6);
    call.leave(v0, call.reg(v0) + 0xb10);
    call.leave(t0, call.reg(a0) - call.reg(t0));
    call.leave(a0, call.reg(v0) + call.reg(s0));
thisHit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x30))));
    if (call.reg64(v0) == 0)
    {
        call.leave(t0, call.reg(t0) - 0x1);
        goto nextThisHit;
    }
    call.leave(v1, call.read<uint16_t>((call.reg(a0) + 0x2e)));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(t0, call.reg(t0) - 0x1);
        goto nextThisHit;
    }
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[0];
        goto clearThis;
    }
clearThis:
    call.write<uint8_t>(call.reg(a0) + 0x30, 0);
    call.leave(t0, call.reg(t0) - 0x1);
nextThisHit:
    call.leave(a0, call.reg(a0) + 0x40);
    if (call.reg64(t0) != 0)
    {
        if (call.checkpoint(32, kThisHit)) return;
        goto thisHit;
    }
otherHits:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x1a64));
    call.leave(t1, 4);
    call.leave(t0, 0xf);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x784));
    if (call.reg64(v1) == 0)
        call.leave64(t0, call.reg64(t1));
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(a0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(t0) << 6);
        if (c)
            goto deep;
    }
    call.leave(v0, call.reg(v0) + 0xb10);
    call.leave(t0, call.reg(a0) - call.reg(t0));
    call.leave(a0, call.reg(v0) + call.reg(s1));
otherHit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x30))));
    if (call.reg64(v0) == 0)
    {
        call.leave(t0, call.reg(t0) - 0x1);
        goto nextOtherHit;
    }
    call.leave(v1, call.read<uint16_t>((call.reg(a0) + 0x2e)));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(t0, call.reg(t0) - 0x1);
        goto nextOtherHit;
    }
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x24);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[0];
        goto clearOther;
    }
clearOther:
    call.write<uint8_t>(call.reg(a0) + 0x30, 0);
    call.leave(t0, call.reg(t0) - 0x1);
nextOtherHit:
    call.leave(a0, call.reg(a0) + 0x40);
    if (call.reg64(t0) != 0)
    {
        if (call.checkpoint(32, kOtherHit)) return;
        goto otherHit;
    }
deep:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (!bozo::fcond(ctx))
        goto separate;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a5c));
    if (call.reg64(v0) != 0)
    {
        f[2] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
        goto slowOther;
    }
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[1] = f[2] & 0x7FFFFFFFu;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto separate;
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x2c4, f[0]);
    goto separate;
slowOther:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x2c4);
    f[1] = f[2] & 0x7FFFFFFFu;
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto separate;
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x2c4, f[0]);
separate:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[0]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (bozo::fcond(ctx))
        goto noDepth;
    f[0] = call.read<uint32_t>(0x4f7940); // 0.01f
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a5c));
    f[20] = bozo::fadd(ctx, f[20], f[0]);
    if (call.reg64(v0) != 0)
        goto sharesSwapped;
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = call.reg(at);
    call.leave(at, 0x3f400000); // 0.75f
    f[1] = call.reg(at);
    f[21] = bozo::fmul(ctx, f[20], f[0]);
    goto move;
sharesSwapped:
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    call.leave(at, 0x3e800000); // 0.25f
    f[1] = call.reg(at);
    f[21] = bozo::fmul(ctx, f[20], f[0]);
move:
    f[22] = bozo::fmul(ctx, f[20], f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2));
    call.leave(a0, call.reg(s0) + 0x260);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x1d0);
    call.leave(a1, call.reg(s0) + 0x1d0);
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x1d4);
    call.leave(at, 0x40000000); // 2.0f
    f[20] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x1d0, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x1d4, f[2]);
    if (call.callGuest(8, kMathfCopyVector, kThisPositionCopied)) return;
thisPositionCopied:
    f[3] = bozo::fadd(ctx, f[21], f[20]);
    f[0] = call.read<uint32_t>(call.reg(s2));
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x260);
    call.leave(a0, call.reg(s0) + 0x50);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x264);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a1, call.reg(a1) + 0x20);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x260, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s2));
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x264, f[2]);
    if (call.callGuest(8, kMathfCopyMatrix, kThisMatrixCopied)) return;
thisMatrixCopied:
    f[0] = call.read<uint32_t>(call.reg(s3));
    call.leave(a0, call.reg(s1) + 0x260);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x1d0);
    call.leave(a1, call.reg(s1) + 0x1d0);
    f[0] = bozo::fmul(ctx, f[0], f[22]);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x1d4);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x1d0, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s3) + 4);
    f[0] = bozo::fmul(ctx, f[0], f[22]);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x1d4, f[2]);
    if (call.callGuest(8, kMathfCopyVector, kOtherPositionCopied)) return;
otherPositionCopied:
    f[20] = bozo::fadd(ctx, f[22], f[20]);
    f[0] = call.read<uint32_t>(call.reg(s3));
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x260);
    call.leave(a0, call.reg(s1) + 0x50);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x264);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a1, call.reg(a1) + 0x20);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    call.write<uint32_t>(call.reg(s1) + 0x260, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s3));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x264, f[2]);
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kMathfCopyMatrix);
    return;
noDepth:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x11bd08, 0x11bd70u, 0x11bde0u, 0x11bf48u, 0x11bf84u, 0x11bfb8u);

// int Vehicle::collisCheapTires(void): the ground under a car without per-tire tests. +0x784 = 1; hdHatTest(position
// +0x1d0, sp) gives the ground height, raised by +0x394. Ground above the car's z (+0x1d8) - 0.1: with a drivable
// slope (tireIsDrivableSlope(sp)) and the step under speed +0x2d4 + 0.5 the car stands on it (+0x1d8 = the height,
// +0x1ef4 = 0, +0x1ed0 = +0x1e8, the normal copied to +0x1ae0); a falling tire record (+0x1a90, its +0xb8 set)
// lands (tireUpdateRotationFromPlane(+0x190, +0x1ae0) with rate 0.5, tireInitializeFreeFall, +0xbc = the old +0xb8,
// +0xb8/+0xc4/+0x1ef8 = 0, +0x47e = 0), else the rate is 0.12; +0x1efc = 0. Otherwise (or too steep) the result is 0,
// +0x1edc = 0. Ground below: the car falls (tireInitializeFreeFall once, +0x1ef4/+0x1ef8/+0x474 = 1), +0x1edc = 4,
// the fall time +0x60 grows by +0x20c8 and the drop +0x64 is worked out with gravity -16.1 / 3600 from the scale
// +0x3e0 and the vertical speed +0x68 (taken as 0 when it and +0x220 are 0 and +0xc4 is clear), added to +0x1d8;
// the normal (0, 0.3, 0.9539) turned by the matrix from +0xe0 (0x1da298) goes to +0x50. With the result set the
// car's up (+0xf0..+0xf8) eases to the record's +0x50..+0x58 (smoothEasyIn(rate, 0.001)) and
// tireUpdateRotationFromPlane(+0xd0, that). v0 the result.
// s1 this, s2 the tire record +0x1a90, s3 the result, s0 +0x1ae0 / sp+0x10, f20 the height difference (later
// 0.001), f21 0.5, f22 the easing rate.
TMB_ROUTINE(0x117470, "collisCheapTires__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireInitializeFreeFall = 0x18ace0, kTireUpdateRotationFromPlane = 0x18b570, kTireIsDrivableSlope = 0x18b6b8, kHdHatTest = 0x1cec90, kTransform = 0x1da298, kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kGround = 0x1174b8, kSlopeChecked = 0x1174e8, kNormalCopied = 0x117538, kLandedRotation = 0x117554, kLanded = 0x117560, kFallStarted = 0x1175ac, kFallNormal = 0x1176f0, kFallMatrix = 0x117700, kFallTurned = 0x117710, kEasedX = 0x11772c, kEasedY = 0x117744, kEasedZ = 0x11775c, kDone = 0x117770
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kGround:
        goto ground;
    case kSlopeChecked:
        goto slopeChecked;
    case kNormalCopied:
        goto normalCopied;
    case kLandedRotation:
        goto landedRotation;
    case kLanded:
        goto landed;
    case kFallStarted:
        goto fallStarted;
    case kFallNormal:
        goto fallNormal;
    case kFallMatrix:
        goto fallMatrix;
    case kFallTurned:
        goto fallTurned;
    case kEasedX:
        goto easedX;
    case kEasedY:
        goto easedY;
    case kEasedZ:
        goto easedZ;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x80}, {s1, 0x60}, {s2, 0x70}, {ra, 0x90}, {s0, 0x50}});
    call.leave(a2, 0);
    call.move(a1, sp);
    call.leave(s3, 1);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0xb0, f[22]);
    call.leave(a0, call.reg(s1) + 0x1d0);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    call.leave(s2, call.reg(s1) + 0x1a90);
    call.write<uint32_t>(call.sp() + 0xa8, f[21]);
    f[22] = call.read<uint32_t>(0x4f77dc); // 0.01f
    call.write<uint32_t>(call.reg(s1) + 0x784, call.reg(s3));
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x394);
    f[3] = call.read<uint32_t>(call.reg(s1) + 0x1d8);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[1] = call.read<uint32_t>(0x4f77e0); // 0.1f
    f[1] = bozo::fsub(ctx, f[3], f[1]);
    f[20] = bozo::fsub(ctx, f[3], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    call.move(a0, s1);
    if (!bozo::fcond(ctx))
        goto falling;
    call.move(a1, sp);
    if (call.callGuest(8, kTireIsDrivableSlope, kSlopeChecked)) return;
slopeChecked:
    if (call.reg64(v0) == 0)
    {
        call.leave(s3, 0);
        goto onGround;
    }
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x1d8);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2d4);
    call.leave(at, 0x3f000000); // 0.5f
    f[21] = call.reg(at);
    f[1] = bozo::fsub(ctx, f[20], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[21]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s0, call.reg(s1) + 0x1ae0);
    if (!bozo::fcond(ctx))
        goto tooHigh;
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x1e8);
    call.write<uint32_t>(call.reg(s1) + 0x1d8, f[20]);
    call.move(a0, s0);
    call.write<uint32_t>(call.reg(s1) + 0x1ef4, 0);
    call.move(a1, sp);
    call.write<uint32_t>(call.reg(s1) + 0x1ed0, f[0]);
    if (call.callGuest(8, kMathfCopyVector, kNormalCopied)) return;
normalCopied:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xb8));
    call.move(a2, s0);
    if (call.reg64(v0) == 0)
        goto notFalling;
    call.move(a0, s1);
    call.leave(a1, call.reg(s1) + 0x190);
    f[22] = f[21];
    if (call.callGuest(8, kTireUpdateRotationFromPlane, kLandedRotation)) return;
landedRotation:
    call.move(a0, s1);
    call.move(a1, s2);
    if (call.callGuest(8, kTireInitializeFreeFall, kLanded)) return;
landed:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xb8));
    call.write<uint32_t>(call.reg(s2) + 0xb8, 0);
    call.write<uint32_t>(call.reg(s2) + 0xbc, call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x1ef8, 0);
    call.write<uint32_t>(call.reg(s2) + 0xc4, 0);
    call.write<uint8_t>(call.reg(s1) + 0x47e, 0);
    goto standing;
notFalling:
    f[22] = call.read<uint32_t>(0x4f77e4); // 0.12f
standing:
    call.write<uint32_t>(call.reg(s1) + 0x1efc, 0);
    goto onGround;
tooHigh:
    call.leave(s3, 0);
onGround:
    call.write<uint32_t>(call.reg(s1) + 0x1edc, 0);
    goto fallTurned;
falling:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20c8));
        goto fallTime;
    }
    call.move(a0, s1);
    call.move(a1, s2);
    if (call.callGuest(8, kTireInitializeFreeFall, kFallStarted)) return;
fallStarted:
    call.write<uint32_t>(call.reg(s1) + 0x1ef4, call.reg(s3));
    call.write<uint32_t>(call.reg(s1) + 0x1ef8, call.reg(s3));
    call.write<uint8_t>(call.reg(s1) + 0x474, call.reg(s3));
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20c8));
fallTime:
    call.leave(v0, 4);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x60);
    f[1] = call.reg(v1);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[7] = call.read<uint32_t>(call.reg(s2) + 0x68);
    f[2] = 0;
    call.write<uint32_t>(call.reg(s1) + 0x1edc, call.reg(v0));
    f[3] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[7], f[2]));
    call.write<uint32_t>(call.reg(s2) + 0x60, f[3]);
    if (bozo::fcond(ctx))
        goto fallFromRest;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0xc4));
    if (call.reg64(v0) != 0)
    {
        f[2] = call.read<uint32_t>(call.reg(s1) + 0x3e0);
        goto fallWithSpeed;
    }
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x220);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    if (!bozo::fcond(ctx))
        goto fallFromRest;
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x3e0);
fallWithSpeed:
    f[0] = bozo::fadd(ctx, f[3], f[1]);
    f[1] = call.read<uint32_t>(0x4f77e8); // -16.1f
    f[3] = bozo::fmul(ctx, f[3], f[2]);
    call.leave(at, 0x45610000); // 3600.0f
    f[6] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[4] = bozo::fadd(ctx, f[3], f[3]);
    f[5] = bozo::fadd(ctx, f[0], f[0]);
    f[3] = bozo::fmul(ctx, f[7], f[3]);
    f[2] = bozo::fmul(ctx, f[4], f[1]);
    f[1] = bozo::fmul(ctx, f[5], f[1]);
    f[0] = bozo::fmul(ctx, f[7], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[4]);
    f[1] = bozo::fmul(ctx, f[1], f[5]);
    f[2] = bozo::fdiv(ctx, f[2], f[6]);
    f[1] = bozo::fdiv(ctx, f[1], f[6]);
    f[3] = bozo::fadd(ctx, f[3], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[0] = bozo::fsub(ctx, f[0], f[3]);
    goto drop;
fallFromRest:
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x60);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x3e0);
    f[3] = call.read<uint32_t>(0x4f77ec); // -16.1f
    f[0] = bozo::fadd(ctx, f[2], f[0]);
    call.leave(at, 0x45610000); // 3600.0f
    f[7] = call.reg(at);
    f[2] = bozo::fmul(ctx, f[2], f[1]);
    f[5] = 0;
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[6] = bozo::fadd(ctx, f[2], f[2]);
    f[2] = bozo::fmul(ctx, f[2], f[5]);
    f[4] = bozo::fadd(ctx, f[0], f[0]);
    f[1] = bozo::fmul(ctx, f[6], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[5]);
    f[3] = bozo::fmul(ctx, f[4], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[6]);
    f[3] = bozo::fmul(ctx, f[3], f[4]);
    f[1] = bozo::fdiv(ctx, f[1], f[7]);
    f[3] = bozo::fdiv(ctx, f[3], f[7]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
drop:
    call.write<uint32_t>(call.reg(s2) + 0x64, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x1d8);
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x64);
    f[12] = 0;
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    f[13] = call.read<uint32_t>(0x4f77f0); // 0.3f
    f[14] = call.read<uint32_t>(0x4f77f4); // 0.9539f
    call.write<uint32_t>(call.reg(s1) + 0x1d8, f[0]);
    if (call.callGuest(8, kMathfSetFVector, kFallNormal)) return;
fallNormal:
    call.leave(s0, call.sp() + 0x10);
    call.leave(a1, call.reg(s1) + 0xe0);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kFallMatrix)) return;
fallMatrix:
    call.move(a0, s0);
    call.move(a1, sp);
    call.leave(a2, call.reg(s2) + 0x50);
    if (call.callGuest(8, kTransform, kFallTurned)) return;
fallTurned:
    f[14] = f[22];
    if (call.reg64(s3) == 0)
        goto done;
    f[20] = call.read<uint32_t>(0x4f77f8); // 0.001f
    f[12] = call.read<uint32_t>(call.reg(s1) + 0xf0);
    f[13] = call.read<uint32_t>(call.reg(s2) + 0x50);
    f[15] = f[20];
    if (call.callGuest(8, kSmoothEasyIn, kEasedX)) return;
easedX:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0xf4);
    f[14] = f[22];
    f[13] = call.read<uint32_t>(call.reg(s2) + 0x54);
    f[15] = f[20];
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kSmoothEasyIn, kEasedY)) return;
easedY:
    f[13] = call.read<uint32_t>(call.reg(s2) + 0x58);
    f[14] = f[22];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0xf8);
    f[15] = f[20];
    call.write<uint32_t>(call.sp() + 4, f[0]);
    if (call.callGuest(8, kSmoothEasyIn, kEasedZ)) return;
easedZ:
    call.move(a0, s1);
    call.write<uint32_t>(call.sp() + 8, f[0]);
    call.leave(a1, call.reg(a0) + 0xd0);
    call.move(a2, sp);
    if (call.callGuest(8, kTireUpdateRotationFromPlane, kDone)) return;
done:
    call.move(v0, s3);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x50));
    f[22] = call.read<uint32_t>(call.sp() + 0xb0);
    f[21] = call.read<uint32_t>(call.sp() + 0xa8);
    f[20] = call.read<uint32_t>(call.sp() + 0xa0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x117470, 0x1174b8u, 0x1174e8u, 0x117538u, 0x117554u, 0x117560u, 0x1175acu, 0x1176f0u, 0x117700u, 0x117710u, 0x11772cu, 0x117744u, 0x11775cu, 0x117770u);
TMB_WAITS(0x117470);

// int Vehicle::collisAxleSmash(Vehicle *other, _hdResult *hit): a car of kind 0x160 (+0x20a8) in state 2 (+0x2470)
// running over a smaller one (other +0x20a8 under 416). For each of the four tires (records 0xf0 apart from
// +0x1ac0) within twice the other's radius (+0x3bc; mathfManhatDist of the tire to the other's position +0x1d0) the
// tire's z (+8) is raised to the other's top (from +0x1d8, +0x394, +0x39c and the distance) and its +0xb0 = 1. With
// any tire raised: tireUpdateCarRotation, this car's speed +0x2c4 above 2.2 halved, above 1.1733 * 0.75, and the
// other's halved. With a hit and this +0x2478 set: InitTakeHitInfo(game) gets the hit point (+0, +4) and +8 = 0,
// Interactives::DispatchHit(interactives, this + 0x1a0, 0x23 (0x11 unless this is in state 1 (+0x580)), this id
// +0x20b0, the other's) and with +0x48d also 1000; +0x2478 = 0, lastSparkField_978 = -1. On odd fields (and not
// after a dispatch) sparks at the hit point moved by mathfRandf(-3, 3) on each axis (particleCreateFx kinds 0x1c, 3
// and 0x4f, 1) and lastSparkField_978 = the field count. v0: 1 when any tire was raised.
// s1 this, s2 the other, s4 the hit, s0 the tire (later this + 0x1a0 / the spark point), s3 the count down (later
// the field count), s5 the other's position, s6 1, s7 the result.
TMB_ROUTINE(0x11a488, "collisAxleSmash__7VehicleP7VehicleP9_hdResult", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTireUpdateCarRotation = 0x18adb8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kTimerGetFieldCount = 0x1f6a48, kTireOffset = 0x11a518, kTireDistance = 0x11a524, kRotated = 0x11a5a4, kField = 0x11a604, kHitInfo = 0x11a620, kDispatchedState1 = 0x11a654, kDispatched = 0x11a678, kDispatched1000 = 0x11a698, kSparkPoint = 0x11a6d8, kSparkX = 0x11a6e4, kSparkY = 0x11a6fc, kSparkZ = 0x11a714, kSpark1c = 0x11a738, kSpark4f = 0x11a754, kTire = 0x11a508
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kTireOffset:
        goto tireOffset;
    case kTireDistance:
        goto tireDistance;
    case kRotated:
        goto rotated;
    case kField:
        goto field;
    case kHitInfo:
        goto hitInfo;
    case kDispatchedState1:
        goto dispatchedState1;
    case kDispatched:
        goto dispatched;
    case kDispatched1000:
        goto dispatched1000;
    case kSparkPoint:
        goto sparkPoint;
    case kSparkX:
        goto sparkX;
    case kSparkY:
        goto sparkY;
    case kSparkZ:
        goto sparkZ;
    case kSpark1c:
        goto spark1c;
    case kSpark4f:
        goto spark4f;
    default:
        return;
    }
    call.open64(0xd0, {{s7, 0x90}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {ra, 0xa0}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s0, 0x20}});
    call.leave(v0, 0x160);
    call.leave(s7, 0);
    call.move(s4, a2);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0xc0, f[22]);
    call.write<uint32_t>(call.sp() + 0xb8, f[21]);
    call.write<uint32_t>(call.sp() + 0xb0, f[20]);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.move(s2, a1);
    if (call.reg64(v1) != call.reg64(v0))
        goto noSmash;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x20a8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 416);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto noSmash;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2470));
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.move(v0, s7);
        if (c)
            goto restore;
    }
    call.leave(s5, call.reg(s2) + 0x1d0);
    call.leave(s6, 1);
    call.leave(s0, call.reg(s1) + 0x1ac0);
    call.leave(s3, 3);
tire:
    call.move(a0, sp);
    call.move(a1, s5);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfSubVector, kTireOffset)) return;
tireOffset:
    call.move(a0, sp);
    call.leave(a1, 0);
    if (call.callGuest(8, kMathfManhatDist, kTireDistance)) return;
tireDistance:
    f[5] = call.read<uint32_t>(call.reg(s2) + 0x3bc);
    f[6] = f[0];
    f[0] = bozo::fadd(ctx, f[5], f[5]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[6], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(s3, call.reg(s3) - 0x1);
        goto nextTire;
    }
    f[2] = call.read<uint32_t>(call.reg(s2) + 0x394);
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x39c);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x394);
    f[1] = bozo::fsub(ctx, f[1], f[2]);
    f[3] = call.read<uint32_t>(call.reg(s2) + 0x1d8);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    f[4] = call.read<uint32_t>(call.reg(s0) + 8);
    f[0] = bozo::fmul(ctx, f[1], f[6]);
    f[3] = bozo::fadd(ctx, f[3], f[2]);
    f[0] = bozo::fdiv(ctx, f[0], f[5]);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[0] = bozo::fadd(ctx, f[3], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 8, f[0]);
        goto tireRaised;
    }
tireRaised:
    call.write<uint32_t>(call.reg(s0) + 0xb0, call.reg(s6));
    call.leave(s7, 1);
    call.leave(s3, call.reg(s3) - 0x1);
nextTire:
    call.leave(s0, call.reg(s0) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.move(v0, s7);
    if (call.reg64(s7) == 0)
        goto restore;
    call.move(a0, s1);
    if (call.callGuest(8, kTireUpdateCarRotation, kRotated)) return;
rotated:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[0] = call.read<uint32_t>(0x4f78c0); // 2.2f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        goto slowed;
    }
    f[0] = call.read<uint32_t>(0x4f78c4); // 1.17333f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s2) + 0x2c4);
        goto slowOther;
    }
    call.leave(at, 0x3f400000); // 0.75f
    f[0] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[1], f[0]);
slowed:
    call.write<uint32_t>(call.reg(s1) + 0x2c4, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x2c4);
slowOther:
    call.leave(at, 0x3f000000); // 0.5f
    f[1] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s2) + 0x2c4, f[0]);
    if (call.callGuest(8, kTimerGetFieldCount, kField)) return;
field:
    call.move(s3, v0);
    if (call.reg64(s4) == 0)
        goto oddField;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2478));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave64(v0, call.reg64(s3) & 0x1ull);
        if (c)
            goto sparks;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(v0) + 8, 0);
    call.write<uint32_t>(call.reg(v0), call.reg(s4));
    call.write<uint32_t>(call.reg(v0) + 4, call.reg(s4));
    if (call.reg64(a0) != call.reg64(v1))
        goto dispatchOther;
    call.leave(s0, call.reg(s1) + 0x1a0);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    call.move(a1, s0);
    call.leave(t0, call.read<uint32_t>(call.reg(s2) + 0x20b0));
    call.leave(a2, 0x23);
    if (call.callGuest(8, kDispatchHit, kDispatchedState1)) return;
dispatchedState1:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x48d))));
    goto extraHit;
dispatchOther:
    call.leave(s0, call.reg(s1) + 0x1a0);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    call.move(a1, s0);
    call.leave(t0, call.read<uint32_t>(call.reg(s2) + 0x20b0));
    call.leave(a2, 0x11);
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x48d))));
extraHit:
    call.move(a1, s0);
    if (call.reg64(v0) == 0)
        goto dispatched1000;
    call.leave(t0, call.read<uint32_t>(call.reg(s2) + 0x20b0));
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.leave(a2, 0x3e8);
    call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    if (call.callGuest(8, kDispatchHit, kDispatched1000)) return;
dispatched1000:
    call.leave(v0, 0xffffffff);
    call.write<uint32_t>(call.reg(s1) + 0x2478, 0);
    call.write<uint32_t>(sym::lastSparkField_978, call.reg(v0));
    call.leave(s3, 0);
oddField:
    call.leave64(v0, call.reg64(s3) & 0x1ull);
sparks:
    {
        const bool c = call.reg64(v0) != 0;
        call.move(v0, s7);
        if (c)
            goto restore;
    }
    call.leave(s0, call.sp() + 0x10);
    call.leave(at, 0x40400000); // 3.0f
    f[21] = call.reg(at);
    call.leave(at, 0xc0400000); // -3.0f
    f[20] = call.reg(at);
    call.move(a1, s4);
    f[22] = 0;
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCopyVector, kSparkPoint)) return;
sparkPoint:
    f[13] = f[21];
    f[12] = f[20];
    if (call.callGuest(8, kMathfRandf, kSparkX)) return;
sparkX:
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x10, f[1]);
    if (call.callGuest(8, kMathfRandf, kSparkY)) return;
sparkY:
    f[1] = call.read<uint32_t>(call.sp() + 0x14);
    f[12] = f[20];
    f[13] = f[21];
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.sp() + 0x14, f[1]);
    if (call.callGuest(8, kMathfRandf, kSparkZ)) return;
sparkZ:
    f[1] = call.read<uint32_t>(call.sp() + 0x18);
    f[12] = f[21];
    call.move(a0, s0);
    call.leave(a1, 0x1c);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.leave(a2, 0);
    f[13] = f[22];
    call.write<uint32_t>(call.sp() + 0x18, f[1]);
    if (call.callGuest(8, kParticleCreateFx, kSpark1c)) return;
spark1c:
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
    call.move(a0, s0);
    f[13] = f[22];
    call.leave(a1, 0x4f);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kSpark4f)) return;
spark4f:
    call.write<uint32_t>(sym::lastSparkField_978, call.reg(s3));
noSmash:
    call.move(v0, s7);
restore:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    f[22] = call.read<uint32_t>(call.sp() + 0xc0);
    f[21] = call.read<uint32_t>(call.sp() + 0xb8);
    f[20] = call.read<uint32_t>(call.sp() + 0xb0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x11a488, 0x11a508u, 0x11a518u, 0x11a524u, 0x11a5a4u, 0x11a604u, 0x11a620u, 0x11a654u, 0x11a678u, 0x11a698u, 0x11a6d8u, 0x11a6e4u, 0x11a6fcu, 0x11a714u, 0x11a738u, 0x11a754u);
TMB_WAITS(0x11a488);

// void Vehicle::collisCheckTires(void): runs the car's collision test points against the world. +0x1a68 set: 4
// points (+0x784 = 4), the simple test forced (+0x1f08 = 1) and +0x1a68 cleared; else 10 points. With +0x487 the
// model's (+0x2018) visible byte +0xc is set to 1 for the test (restored after). The simple test: hdCsTest(points
// +0x780, position +0x260, matrix +0x50, results +0xb10). With +0x1a64 the car test: hdCarTest(the same); when
// collisCheckForPuntFail says so it is run again from +0x270/+0x90 (a second failure only clears hits); otherwise,
// when collisCheckForPunt says so, from +0x270/+0x90 and, if that fails, once more from +0x260/+0x50. After the car
// test with +0x2104 under 15 the set flags (+0x30) of results 4..count are cleared. In game mode 20 (+0x1b3db0)
// results 15..count that are set (1) with halfword +0x2e 0x200: a car of kind 0x1a0 with +0x23bc set dispatches one
// hit (Interactives::DispatchHit(interactives, model +0x10 - position, SEMI_TURBO_RAM_DAMAGE, id +0x20b0, the
// result's +0x2c), +0x23c0 = 1); kind 0x40 with +0x2140 1 sets +0x24c0; the result gets +0x2e = 1, +0x2c = 0. Then
// collisCheckDefaultHeight(results) and, unless +0x1790 is 1, tireUpdateTires.
// s0 this, s1 the points (later the result), s2 the matrix / count, s4 the results, s5 the position, s3 1, s6 the
// one hit dispatched, s7 0x40, fp 0x1a0; the model's old byte at sp+0x10.
TMB_ROUTINE(0x1177a0, "collisCheckTires__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckForPunt = 0x117ac8, kCollisCheckForPuntFail = 0x117b28, kCollisCheckDefaultHeight = 0x117b88, kDispatchHit = 0x142d98, kTireUpdateTires = 0x189c90, kHdCsTest = 0x1c4ca8, kHdCarTest = 0x1c8db0, kMathfSubVector = 0x1daf28, kSimpleTested = 0x11783c, kCarTested = 0x117870, kPuntFailChecked = 0x117878, kRetested = 0x117890, kPuntFailAgain = 0x117898, kPuntChecked = 0x1178e8, kPuntTested = 0x117900, kPuntTestFailChecked = 0x117908, kCarTestsDone = 0x117920, kTestsDone = 0x117984, kHitOffset = 0x117a18, kRamDispatched = 0x117a30, kHeightChecked = 0x117a80, kDone = 0x117a98, kClearAfterFail = 0x1178c0, kClearHit = 0x117948, kRamHit = 0x1179c8
    };
    switch (call.from)
    {
    case 0:
        break;
    case kSimpleTested:
        goto simpleTested;
    case kCarTested:
        goto carTested;
    case kPuntFailChecked:
        goto puntFailChecked;
    case kRetested:
        goto retested;
    case kPuntFailAgain:
        goto puntFailAgain;
    case kClearAfterFail:
        goto clearAfterFail;
    case kPuntChecked:
        goto puntChecked;
    case kPuntTested:
        goto puntTested;
    case kPuntTestFailChecked:
        goto puntTestFailChecked;
    case kCarTestsDone:
        goto carTestsDone;
    case kClearHit:
        goto clearHit;
    case kTestsDone:
        goto testsDone;
    case kRamHit:
        goto ramHit;
    case kHitOffset:
        goto hitOffset;
    case kRamDispatched:
        goto ramDispatched;
    case kHeightChecked:
        goto heightChecked;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x80}, {s0, 0x20}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    call.leave(s6, 0);
    call.move(s0, a0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a68));
    call.leave(v1, call.read<uint8_t>((call.reg(a0) + 0xc)));
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v1));
    if (call.reg64(v0) == 0)
        goto tenPoints;
    call.leave(v0, 4);
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s0) + 0x784, call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x1f08, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0x1a68, 0);
    goto visibility;
tenPoints:
    call.leave(v0, 0xa);
    call.write<uint32_t>(call.reg(s0) + 0x784, call.reg(v0));
visibility:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x487))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto test;
    }
    call.write<uint8_t>(call.reg(a0) + 0xc, call.reg(v0));
test:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1f08));
    call.leave(s5, call.reg(s0) + 0x260);
    if (call.reg64(v0) == 0)
        goto carTest;
    call.leave(s4, call.reg(s0) + 0xb10);
    call.leave(a0, call.reg(s0) + 0x780);
    call.move(a1, s5);
    call.leave(a2, call.reg(s0) + 0x50);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCsTest, kSimpleTested)) return;
simpleTested:
    call.leave(v0, call.read<uint32_t>(sym::game));
    goto gameMode;
carTest:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1a64));
    call.leave(s1, call.reg(s0) + 0x780);
    if (call.reg64(v0) == 0)
        goto simpleTest;
    call.leave(s5, call.reg(s0) + 0x260);
    call.leave(s2, call.reg(s0) + 0x50);
    call.leave(s4, call.reg(s0) + 0xb10);
    call.move(a0, s1);
    call.move(a1, s5);
    call.move(a2, s2);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCarTest, kCarTested)) return;
carTested:
    call.move(a0, s0);
    if (call.callGuest(8, kCollisCheckForPuntFail, kPuntFailChecked)) return;
puntFailChecked:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto punt;
    call.leave(a1, call.reg(s0) + 0x270);
    call.leave(a2, call.reg(s0) + 0x90);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCarTest, kRetested)) return;
retested:
    call.move(a0, s0);
    if (call.callGuest(8, kCollisCheckForPuntFail, kPuntFailAgain)) return;
puntFailAgain:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2104));
    if (call.reg64(v0) == 0)
        goto clearHits;
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 15);
    call.leave(s2, 4);
    if (call.reg64(v0) == 0)
        goto testsDone;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x784));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(s2, call.reg(v1) - 0x4);
    if (call.reg64(v0) == 0)
        goto clearHits;
    call.leave(v1, call.reg(s0) + 0x100);
clearAfterFail:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0xb40))));
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(v1) + 0xb40, 0);
        goto nextClearAfterFail;
    }
nextClearAfterFail:
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(v1, call.reg(v1) + 0x40);
    if (call.reg64(s2) != 0)
    {
        if (call.checkpoint(32, kClearAfterFail)) return;
        goto clearAfterFail;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2104));
    goto clearHits;
punt:
    call.move(a0, s0);
    if (call.callGuest(8, kCollisCheckForPunt, kPuntChecked)) return;
puntChecked:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto carTestsDone;
    call.leave(a1, call.reg(s0) + 0x270);
    call.leave(a2, call.reg(s0) + 0x90);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCarTest, kPuntTested)) return;
puntTested:
    call.move(a0, s0);
    if (call.callGuest(8, kCollisCheckForPuntFail, kPuntTestFailChecked)) return;
puntTestFailChecked:
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto carTestsDone;
    call.move(a2, s2);
    call.move(a1, s5);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCarTest, kCarTestsDone)) return;
carTestsDone:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2104));
clearHits:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 15);
    call.leave(s2, 4);
    if (call.reg64(v0) == 0)
        goto testsDone;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x784));
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(s2, call.reg(v1) - 0x4);
    if (call.reg64(v0) == 0)
        goto testsDone;
    call.leave(v1, call.reg(s0) + 0x100);
clearHit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0xb40))));
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(v1) + 0xb40, 0);
        goto nextClear;
    }
nextClear:
    call.leave(s2, call.reg(s2) - 0x1);
    call.leave(v1, call.reg(v1) + 0x40);
    if (call.reg64(s2) != 0)
    {
        if (call.checkpoint(32, kClearHit)) return;
        goto clearHit;
    }
    call.leave(v0, call.read<uint32_t>(sym::game));
    goto gameMode;
simpleTest:
    call.leave(s5, call.reg(s0) + 0x260);
    call.leave(s4, call.reg(s0) + 0xb10);
    call.leave(a0, call.reg(s0) + 0x780);
    call.move(a1, s5);
    call.leave(a2, call.reg(s0) + 0x50);
    call.move(a3, s4);
    if (call.callGuest(8, kHdCsTest, kTestsDone)) return;
testsDone:
    call.leave(v0, call.read<uint32_t>(sym::game));
gameMode:
    call.leave(a0, 0x1b0000);
    call.leave(a1, 0x14);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    if (call.reg64(v1) != call.reg64(a1))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x487))));
        goto restoreVisibility;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x784));
    call.leave(s2, 0xf);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x487))));
        goto restoreVisibility;
    }
    call.leave(s2, call.reg(v1) - 0xf);
    call.leave(s3, 1);
    call.leave(fp, 0x1a0);
    call.leave(s7, 0x40);
    call.leave(s1, call.reg(s0) + 0x3c0);
ramHit:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0xb40))));
    if (call.reg64(v0) != call.reg64(s3))
    {
        call.leave(s2, call.reg(s2) - 0x1);
        goto nextRamHit;
    }
    call.leave(v0, call.read<uint16_t>((call.reg(s1) + 0xb3e)));
    call.leave(v1, 0x200);
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(s2, call.reg(s2) - 0x1);
        goto nextRamHit;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    if (call.reg64(v1) != call.reg64(fp))
        goto kind40;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x23bc));
    if (call.reg64(v0) == 0)
        goto kind40;
    call.move(a0, sp);
    if (call.reg64(s6) != 0)
        goto kind40;
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.move(a2, s5);
    call.leave(s6, 1);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
hitOffset:
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    call.move(a1, sp);
    call.leave(a2, call.read<uint32_t>(sym::SEMI_TURBO_RAM_DAMAGE));
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x20b0));
    call.leave(t0, call.read<uint16_t>((call.reg(s1) + 0xb3c)));
    if (call.callGuest(8, kDispatchHit, kRamDispatched)) return;
ramDispatched:
    call.write<uint32_t>(call.reg(s0) + 0x23c0, call.reg(s6));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a8));
kind40:
    if (call.reg64(v1) != call.reg64(s7))
    {
        call.write<uint16_t>(call.reg(s1) + 0xb3e, call.reg(s3));
        goto hitCleared;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2140));
    if (call.reg64(v0) == call.reg64(s3))
    {
        call.write<uint32_t>(call.reg(s0) + 0x24c0, call.reg(s3));
        goto hitDone;
    }
hitDone:
    call.write<uint16_t>(call.reg(s1) + 0xb3e, call.reg(s3));
hitCleared:
    call.write<uint16_t>(call.reg(s1) + 0xb3c, 0);
    call.leave(s2, call.reg(s2) - 0x1);
nextRamHit:
    call.leave(s1, call.reg(s1) + 0x40);
    if (call.reg64(s2) != 0)
    {
        if (call.checkpoint(32, kRamHit)) return;
        goto ramHit;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x487))));
restoreVisibility:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x10));
    if (call.reg64(v0) == 0)
        goto defaultHeight;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.write<uint8_t>(call.reg(v0) + 0xc, call.reg(v1));
defaultHeight:
    call.move(a1, s4);
    call.move(a0, s0);
    if (call.callGuest(8, kCollisCheckDefaultHeight, kHeightChecked)) return;
heightChecked:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x1790));
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.move(a0, s0);
    if (call.callGuest(8, kTireUpdateTires, kDone)) return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xb0));
restore:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1177a0, 0x11783cu, 0x117870u, 0x117878u, 0x117890u, 0x117898u, 0x1178c0u, 0x1178e8u, 0x117900u, 0x117908u, 0x117920u, 0x117948u, 0x117984u, 0x1179c8u, 0x117a18u, 0x117a30u, 0x117a80u, 0x117a98u);
TMB_WAITS(0x1177a0);

// void Vehicle::collisInitPoints(void): sets up the car's 22 collision test points (vectors 0x10 apart from +0x5c0)
// from its dimensions: four corners (+-half width +0x3cc, front +0x3d0 / back +0x3d4, height +0x394) at +0x5c0..+0x5f0,
// twelve side points around the body (from the width +0x3b8 at 0.5, the lengths +0x3b0 / +0x3b4, spaced at 0.333 and
// 0.667, z 0) at +0x600..+0x6b0, and six top points (+0x398, +0x39c, +0x3a0) at +0x6c0..+0x710. A car of kind 0x140
// (+0x20a8) gets its corners at x -4.7 / 0, every point from +0x600 on moved back by 1.65 and its top points at
// x 0 / -4.7. Each of the four tire records (0xf0 apart from +0x1a90): tireInitializeFreeFall, +0xb8 / +0xbc = 0, the
// normal +0x50 = (0, 0, 1). Then +0x784 = 10, +0x780 = the model (+0x2018), +0x1790 = 1, +0x1a64 = 1, +0x17c4 = 600,
// +0x17c0 / +0x17c8 = 601, +0x17d4, +0x1794, +0x1798, +0x1a54 = 0.
// s1 this, s0 the tire record, s2 the count down, f20 0.5 (later 1), f21 0.667, f22 0.333, f23 0.
TMB_ROUTINE(0x115b78, "collisInitPoints__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireInitializeFreeFall = 0x18ace0, kMathfSetFVector = 0x1dc008, kPoint5c0 = 0x115bc8, kPoint5d0 = 0x115be0, kPoint5e0 = 0x115bf4, kPoint5f0 = 0x115c0c, kPoint600 = 0x115c28, kPoint610 = 0x115c48, kPoint620 = 0x115c68, kPoint630 = 0x115c80, kPoint640 = 0x115ca8, kPoint650 = 0x115cd0, kPoint660 = 0x115ce8, kPoint670 = 0x115d08, kPoint680 = 0x115d28, kPoint690 = 0x115d44, kPoint6a0 = 0x115d70, kPoint6b0 = 0x115d9c, kPoint6c0 = 0x115db0, kPoint6d0 = 0x115dc8, kPoint6e0 = 0x115de0, kPoint6f0 = 0x115df8, kPoint700 = 0x115e0c, kPoint710 = 0x115e20, kTireReset = 0x115ea4, kMoveBack = 0x115e50, kTire = 0x115e98
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPoint5c0:
        goto point5c0;
    case kPoint5d0:
        goto point5d0;
    case kPoint5e0:
        goto point5e0;
    case kPoint5f0:
        goto point5f0;
    case kPoint600:
        goto point600;
    case kPoint610:
        goto point610;
    case kPoint620:
        goto point620;
    case kPoint630:
        goto point630;
    case kPoint640:
        goto point640;
    case kPoint650:
        goto point650;
    case kPoint660:
        goto point660;
    case kPoint670:
        goto point670;
    case kPoint680:
        goto point680;
    case kPoint690:
        goto point690;
    case kPoint6a0:
        goto point6a0;
    case kPoint6b0:
        goto point6b0;
    case kPoint6c0:
        goto point6c0;
    case kPoint6d0:
        goto point6d0;
    case kPoint6e0:
        goto point6e0;
    case kPoint6f0:
        goto point6f0;
    case kPoint700:
        goto point700;
    case kPoint710:
        goto point710;
    case kMoveBack:
        goto moveBack;
    case kTire:
        goto tire;
    case kTireReset:
        goto tireReset;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    call.write<uint32_t>(call.sp() + 0x58, f[23]);
    call.move(s1, a0);
    call.write<uint32_t>(call.sp() + 0x50, f[22]);
    call.leave(a0, call.reg(s1) + 0x5c0);
    call.write<uint32_t>(call.sp() + 0x48, f[21]);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.leave(at, 0x3f000000); // 0.5f
    f[20] = call.reg(at);
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d0);
    f[12] = f[12] ^ 0x80000000;
    f[23] = 0;
    f[22] = call.read<uint32_t>(0x4f7770); // 0.333f
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x394);
    if (call.callGuest(8, kMathfSetFVector, kPoint5c0)) return;
point5c0:
    f[21] = call.read<uint32_t>(0x4f7774); // 0.667f
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x5d0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d0);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x394);
    if (call.callGuest(8, kMathfSetFVector, kPoint5d0)) return;
point5d0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x5e0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d4);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x394);
    if (call.callGuest(8, kMathfSetFVector, kPoint5e0)) return;
point5e0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x5f0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d4);
    f[12] = f[12] ^ 0x80000000;
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x394);
    if (call.callGuest(8, kMathfSetFVector, kPoint5f0)) return;
point5f0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x600);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    f[14] = f[23];
    f[12] = f[12] ^ 0x80000000;
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint600)) return;
point600:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x610);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x600);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    f[12] = bozo::fadd(ctx, f[0], f[12]);
    if (call.callGuest(8, kMathfSetFVector, kPoint610)) return;
point610:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x620);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x600);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[21]);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    f[12] = bozo::fadd(ctx, f[0], f[12]);
    if (call.callGuest(8, kMathfSetFVector, kPoint620)) return;
point620:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x630);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint630)) return;
point630:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    call.leave(a0, call.reg(s1) + 0x640);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[13] = bozo::fmul(ctx, f[13], f[22]);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    if (call.callGuest(8, kMathfSetFVector, kPoint640)) return;
point640:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    call.leave(a0, call.reg(s1) + 0x650);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[13] = bozo::fmul(ctx, f[13], f[21]);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    if (call.callGuest(8, kMathfSetFVector, kPoint650)) return;
point650:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x660);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint660)) return;
point660:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x670);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x660);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[22]);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[12] = bozo::fsub(ctx, f[0], f[12]);
    if (call.callGuest(8, kMathfSetFVector, kPoint670)) return;
point670:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x680);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x660);
    f[14] = f[23];
    f[12] = bozo::fmul(ctx, f[12], f[21]);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[12] = bozo::fsub(ctx, f[0], f[12]);
    if (call.callGuest(8, kMathfSetFVector, kPoint680)) return;
point680:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    call.leave(a0, call.reg(s1) + 0x690);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = f[12] ^ 0x80000000;
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint690)) return;
point690:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    call.leave(a0, call.reg(s1) + 0x6a0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    f[12] = f[12] ^ 0x80000000;
    f[13] = bozo::fmul(ctx, f[13], f[21]);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    if (call.callGuest(8, kMathfSetFVector, kPoint6a0)) return;
point6a0:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x3b0);
    call.leave(a0, call.reg(s1) + 0x6b0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3b4);
    f[14] = f[23];
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3b8);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    f[12] = f[12] ^ 0x80000000;
    f[13] = bozo::fmul(ctx, f[13], f[22]);
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    f[13] = bozo::fsub(ctx, f[0], f[13]);
    if (call.callGuest(8, kMathfSetFVector, kPoint6b0)) return;
point6b0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x6c0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d0);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x398);
    if (call.callGuest(8, kMathfSetFVector, kPoint6c0)) return;
point6c0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x6d0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d0);
    f[12] = f[12] ^ 0x80000000;
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x398);
    if (call.callGuest(8, kMathfSetFVector, kPoint6d0)) return;
point6d0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x6e0);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x39c);
    f[13] = f[23];
    f[12] = f[12] ^ 0x80000000;
    if (call.callGuest(8, kMathfSetFVector, kPoint6e0)) return;
point6e0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x6f0);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d4);
    f[12] = f[12] ^ 0x80000000;
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x3a0);
    if (call.callGuest(8, kMathfSetFVector, kPoint6f0)) return;
point6f0:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x700);
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x3d4);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x3a0);
    if (call.callGuest(8, kMathfSetFVector, kPoint700)) return;
point700:
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x3cc);
    call.leave(a0, call.reg(s1) + 0x710);
    f[14] = call.read<uint32_t>(call.reg(s1) + 0x39c);
    f[13] = f[23];
    if (call.callGuest(8, kMathfSetFVector, kPoint710)) return;
point710:
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    call.leave(v0, 0x140);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.reg(s1) + 0x40);
        if (c)
            goto tires;
    }
    f[0] = call.read<uint32_t>(0x4f7778); // -4.7f
    call.write<uint32_t>(call.reg(s1) + 0x5e0, f[23]);
    call.leave(s2, 0xb);
    call.write<uint32_t>(call.reg(s1) + 0x5f0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x5c0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x5d0, f[23]);
    f[1] = call.read<uint32_t>(0x4f777c); // 1.65f
moveBack:
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x5c0);
    call.leave(s2, call.reg(s2) - 0x1);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0) + 0x5c0, f[0]);
    call.leave(v0, call.reg(v0) + 0x10);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kMoveBack)) return;
        goto moveBack;
    }
    f[0] = call.read<uint32_t>(0x4f7780); // -4.7f
    call.write<uint32_t>(call.reg(s1) + 0x6c0, 0);
    call.write<uint32_t>(call.reg(s1) + 0x6f0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x6d0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x6e0, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0x700, 0);
    call.write<uint32_t>(call.reg(s1) + 0x710, 0);
tires:
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = call.reg(at);
    call.leave(s0, call.reg(s1) + 0x1a90);
    call.leave(s2, 3);
tire:
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kTireInitializeFreeFall, kTireReset)) return;
tireReset:
    call.leave(s2, call.reg(s2) - 0x1);
    call.write<uint32_t>(call.reg(s0) + 0xbc, 0);
    call.write<uint32_t>(call.reg(s0) + 0xb8, 0);
    call.write<uint32_t>(call.reg(s0) + 0x50, 0);
    call.write<uint32_t>(call.reg(s0) + 0x54, 0);
    call.write<uint32_t>(call.reg(s0) + 0x58, f[20]);
    call.leave(s0, call.reg(s0) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a0, 1);
    call.leave(a2, 0x259);
    call.leave(v0, 0xa);
    call.leave(v1, 0x258);
    call.write<uint32_t>(call.reg(s1) + 0x784, call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x1790, call.reg(a0));
    call.write<uint32_t>(call.reg(s1) + 0x17c4, call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0x780, call.reg(a1));
    call.write<uint32_t>(call.reg(s1) + 0x17c8, call.reg(a2));
    call.write<uint32_t>(call.reg(s1) + 0x17d4, 0);
    call.write<uint32_t>(call.reg(s1) + 0x1a64, call.reg(a0));
    call.write<uint32_t>(call.reg(s1) + 0x1798, 0);
    call.write<uint32_t>(call.reg(s1) + 0x1794, 0);
    call.write<uint32_t>(call.reg(s1) + 0x17c0, call.reg(a2));
    call.write<uint32_t>(call.reg(s1) + 0x1a54, 0);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x58);
    f[22] = call.read<uint32_t>(call.sp() + 0x50);
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x115b78, 0x115bc8u, 0x115be0u, 0x115bf4u, 0x115c0cu, 0x115c28u, 0x115c48u, 0x115c68u, 0x115c80u, 0x115ca8u, 0x115cd0u, 0x115ce8u, 0x115d08u, 0x115d28u, 0x115d44u, 0x115d70u, 0x115d9cu, 0x115db0u, 0x115dc8u, 0x115de0u, 0x115df8u, 0x115e0cu, 0x115e20u, 0x115e50u, 0x115e98u, 0x115ea4u);

// void Vehicle::collisSetCar2CarFlags(bool struck, Vehicle *other, _fvector *where): records a car-to-car hit on
// this car. Speed: +0x2d4 = |+0x2c4|, +0x2cc = it / +0x320 (at most 1); +0x1a60 = 0, +0x1a58 = 1, +0x1a5c = struck;
// the matrix +0x190 from the angles +0x220 (mathfRotMatrixRPH), collisCar2CarMorph. Player cars (state 1, +0x580)
// with a pad (+0x2000, its port +0x7b4 not negative) rumble: strength the larger of the two cars' pushes (+0x17b8)
// * 50, at most 255 (20 with +0x588 set), from 11 up: inputSetActuator(port, 0, strength, 60) and (port, 1, 0,
// strength / 10); the other car the same when it is a player too. +0x17cc / +0x17d0 = the other's kind / +0x20a4,
// +0x770 = its model; the other's velocity turned by +0x190 into +0x280 (0x1da1e8). InitTakeHitInfo(game) gets this
// car's position (+0) and +8 = 0. When either car is a player and the hit is struck, with the other's |+0x2c8| above
// 2.444 - this +0x40c * 1.222 and +0x17c8 at least 121: damage = push * 3 (0..10); a semi (kind 0x1a0) with +0x23bc:
// against kind 0x1e0 in state 2 the hit point is the semi's model point (+0x10) plus one of four offsets
// (0x4e4e60.., by the heading to this car (mathfHeadingFromVector, less model +0x68, boundFAngle): within 30 degrees
// front, past 150 back, -60..-120 one side, 60..120 the other) turned by the model's matrix (0x1da298); damage
// SEMI_RAM_DAMAGE (halved unless the semi is a player), SEMI_TURBO_RAM_DAMAGE (also halved unless a player, and
// AddMessage(game, 0xa2, 1, its +0x20c0, 0) for a player) when |+0x284| is under 0.9 (fptodp/dpcmp), 1000 with
// +0x48d; the semi's +0x2434 = this car. Then Interactives::DispatchHit(interactives, where, damage, the other's id
// +0x20b0, this id) and +0x1a4c = 1, +0x17d4 counted, +0x17c0 / +0x17c8 = 0, +0x1a54 = 1.
// s1 this, s3 the other, s6 struck, s7 where, s5 this + 0x190, s4 1 / the hit info, s0 the strength / state,
// s2 the strength & 0xff / the damage; the four offsets copied to sp+0x20..0x5f.
TMB_ROUTINE(0x11b7d0, "collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kCollisCar2CarMorph = 0x11c318, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kBoundFAngle = 0x1bffc8, kInputSetActuator = 0x1d80b8, kTransform = 0x1da1e8, kTransformPoint = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfRotMatrixRPH = 0x1db230, kMathfHeadingFromVector = 0x1dbe58, kDpcmp = 0x218540, kFptodp = 0x219b38, kMatrixSet = 0x11b858, kMorphed = 0x11b860, kRumbleThis = 0x11b8fc, kRumbleThisLong = 0x11b928, kRumbleOther = 0x11b958, kRumbled = 0x11b97c, kVelocityTurned = 0x11b9a8, kHitInfo = 0x11b9b0, kToThis = 0x11bafc, kHeading = 0x11bb04, kAngle = 0x11bb20, kOffsetTurned = 0x11bba8, kOffsetTurnedRight = 0x11bbe8, kRamPoint = 0x11bc04, kSpeedAsDouble = 0x11bc38, kSpeedCompared = 0x11bc48, kMessaged = 0x11bc94, kDispatched = 0x11bcbc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x100, {{s7, 0xe0}, {s6, 0xd0}, {s3, 0xa0}, {s1, 0x80}, {ra, 0xf0}, {s5, 0xc0}, {s4, 0xb0}, {s2, 0x90}, {s0, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMatrixSet:
        goto matrixSet;
    case kMorphed:
        goto morphed;
    case kRumbleThis:
        goto rumbleThis;
    case kRumbleThisLong:
        goto rumbleThisLong;
    case kRumbleOther:
        goto rumbleOther;
    case kRumbled:
        goto rumbled;
    case kVelocityTurned:
        goto velocityTurned;
    case kHitInfo:
        goto hitInfo;
    case kToThis:
        goto toThis;
    case kHeading:
        goto heading;
    case kAngle:
        goto angle;
    case kOffsetTurned:
        goto offsetTurned;
    case kOffsetTurnedRight:
        goto offsetTurnedRight;
    case kRamPoint:
        goto ramPoint;
    case kSpeedAsDouble:
        goto speedAsDouble;
    case kSpeedCompared:
        goto speedCompared;
    case kMessaged:
        goto messaged;
    case kDispatched:
        goto dispatched;
    default:
        return;
    }
    call.open64(0x100, {{s7, 0xe0}, {s6, 0xd0}, {s3, 0xa0}, {s1, 0x80}, {ra, 0xf0}, {s5, 0xc0}, {s4, 0xb0}, {s2, 0x90}, {s0, 0x70}});
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
    call.move(s7, a3);
    call.move(s6, a1);
    call.move(s3, a2);
    call.move(s1, a0);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x2c4);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x320);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = bozo::fdiv(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s1) + 0x2d4, f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.write<uint32_t>(call.reg(s1) + 0x2cc, f[1]);
    if (!bozo::fcond(ctx))
        goto flags;
    call.write<uint32_t>(call.reg(s1) + 0x2cc, f[2]);
flags:
    call.leave(s0, 1);
    call.write<uint32_t>(call.reg(s1) + 0x1a60, 0);
    call.write<uint32_t>(call.reg(s1) + 0x1a58, call.reg(s0));
    call.leave(s5, call.reg(s1) + 0x190);
    call.write<uint32_t>(call.reg(s1) + 0x1a5c, call.reg(s6));
    call.move(a0, s5);
    call.leave(a1, call.reg(s1) + 0x220);
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixSet)) return;
matrixSet:
    call.move(a0, s1);
    if (call.callGuest(8, kCollisCar2CarMorph, kMorphed)) return;
morphed:
    call.leave(s4, call.read<uint32_t>(call.reg(s1) + 0x580));
    if (call.reg64(s4) != call.reg64(s0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto record;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2000));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto record;
    }
    call.leave(a3, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    call.leave(a2, 0xff);
    if (static_cast<int64_t>(call.reg64(a3)) < 0)
        goto rumbled;
    call.leave(at, 0x42480000); // 50.0f
    f[2] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x17b8);
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x17b8);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(a1, call.read<uint8_t>((call.reg(s1) + 0x588)));
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[2] = bozo::ps2f::toInt(f[0]);
    call.leave(a0, f[2]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(s0, f[0]);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) != 0)
        call.leave64(s0, call.reg64(a0));
    call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < 256);
    if (call.reg64(v1) == 0)
        call.leave64(s0, call.reg64(a2));
    if (call.reg64(a1) == 0)
        goto strength;
    call.leave(v0, 0x13);
    call.leave(v1, 0x14);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s0)));
    if (call.reg64(v0) == 0)
        call.leave64(s0, call.reg64(v1));
strength:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 11);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto record;
    }
    call.leave64(s2, call.reg64(s0) & 0xffull);
    call.move(a0, a3);
    call.leave(a1, 0);
    call.move(a2, s2);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kInputSetActuator, kRumbleThis)) return;
rumbleThis:
    call.leave(v0, 0xa);
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x2000));
    bozo::div(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x11b90c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto longRumble;
    }
longRumble:
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    call.leave(a1, 1);
    call.leave(a2, 0);
    call.leave64(s0, ctx->lo);
    call.move(a3, s0);
    if (call.callGuest(8, kInputSetActuator, kRumbleThisLong)) return;
rumbleThisLong:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x580));
    if (call.reg64(v0) != call.reg64(s4))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto record;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x2000));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
        goto record;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    call.move(a2, s2);
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto rumbled;
    call.leave(a1, 0);
    call.leave(a3, 0x3c);
    if (call.callGuest(8, kInputSetActuator, kRumbleOther)) return;
rumbleOther:
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x2000));
    call.leave(v0, 0xa);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x11b964;
        bozo_break(rdram, ctx, rt, 0x7);
        goto otherLongRumble;
    }
otherLongRumble:
    call.move(a3, s0);
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x7b4));
    call.leave(a1, 1);
    call.leave(a2, 0);
    if (call.callGuest(8, kInputSetActuator, kRumbled)) return;
rumbled:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a8));
record:
    call.move(a0, s5);
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x2018));
    call.leave(a1, call.reg(s1) + 0xe0);
    call.write<uint32_t>(call.reg(s1) + 0x17cc, call.reg(v0));
    call.leave(a2, call.reg(s1) + 0x280);
    call.write<uint32_t>(call.reg(s1) + 0x770, call.reg(v1));
    call.leave(s2, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x20a4));
    call.write<uint32_t>(call.reg(s1) + 0x17d0, call.reg(v0));
    if (call.callGuest(8, kTransform, kVelocityTurned)) return;
velocityTurned:
    call.leave(a0, call.read<uint32_t>(sym::game));
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo)) return;
hitInfo:
    call.move(s4, v0);
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x580));
    call.leave(v0, call.reg(s1) + 0x1d0);
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s4), call.reg(v0));
    call.write<uint32_t>(call.reg(s4) + 8, 0);
    if (call.reg64(a0) == call.reg64(v1))
        goto struckCheck;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x580));
    if (call.reg64(v0) != call.reg64(v1))
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20b0));
        goto dispatch;
    }
struckCheck:
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x40c);
    f[1] = call.read<uint32_t>(0x4f7920); // 1.22222f
    f[2] = call.read<uint32_t>(0x4f7924); // 2.44444f
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[2] = bozo::fsub(ctx, f[2], f[0]);
    if (call.reg64(s6) == 0)
        goto dispatchOther;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2c8);
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20b0));
        goto dispatch;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x17c8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 121);
    if (call.reg64(v0) != 0)
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20b0));
        goto dispatch;
    }
    call.leave(at, 0x40400000); // 3.0f
    f[1] = call.reg(at);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x17b8);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(s2, f[1]);
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 11);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto damageLow;
    }
    call.leave(s2, 0xa);
    goto semi;
damageLow:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) == 0)
        call.leave64(s2, 0);
semi:
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
    call.leave(v0, 0x1a0);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20b0));
        goto dispatch;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x23bc));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto dispatchOther;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x20a8));
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s3) + 0x580));
        goto ramDamage;
    }
    call.leave(v0, 2);
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s3) + 0x580));
        goto ramDamage;
    }
    call.leave(v0, 0x4e0000);
    call.leave(a1, 0x4e0000);
    call.leave(a3, 0x4e0000);
    call.leave(v1, call.reg(v0) + 0x4e60);
    call.leave64(t3, call.read<uint64_t>(call.reg(v0) + 0x4e60));
    call.leave(a2, call.reg(a1) + 0x4e70);
    call.leave(t1, call.reg(a3) + 0x4e80);
    call.leave(t0, 0x4e0000);
    call.leave64(v0, call.read<uint64_t>(call.reg(v1) + 8));
    call.leave(t2, call.reg(t0) + 0x4e90);
    call.leave64(t4, call.read<uint64_t>(call.reg(a1) + 0x4e70));
    call.move(a0, sp);
    call.leave64(v1, call.read<uint64_t>(call.reg(a2) + 8));
    call.leave64(t5, call.read<uint64_t>(call.reg(a3) + 0x4e80));
    call.leave64(t6, call.read<uint64_t>(call.reg(t1) + 8));
    call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x2018));
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave64(a3, call.read<uint64_t>(call.reg(t0) + 0x4e90));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave64(t1, call.read<uint64_t>(call.reg(t2) + 8));
    call.leave(a2, call.reg(a2) + 0x10);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(t3));
    call.write<uint64_t>(call.sp() + 0x28, call.reg64(v0));
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(t4));
    call.write<uint64_t>(call.sp() + 0x38, call.reg64(v1));
    call.write<uint64_t>(call.sp() + 0x40, call.reg64(t5));
    call.write<uint64_t>(call.sp() + 0x48, call.reg64(t6));
    call.write<uint64_t>(call.sp() + 0x50, call.reg64(a3));
    call.write<uint64_t>(call.sp() + 0x58, call.reg64(t1));
    if (call.callGuest(8, kMathfSubVector, kToThis)) return;
toThis:
    call.move(a0, sp);
    if (call.callGuest(8, kMathfHeadingFromVector, kHeading)) return;
heading:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a0, call.sp() + 0x60);
    call.write<uint32_t>(call.sp() + 0x60, f[0]);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x60, f[0]);
    if (call.callGuest(8, kBoundFAngle, kAngle)) return;
angle:
    f[1] = call.read<uint32_t>(call.sp() + 0x60);
    f[0] = call.read<uint32_t>(0x4f7928); // 0.523599f
    f[2] = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    f[3] = f[1];
    if (!bozo::fcond(ctx))
        goto back;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(s0, call.sp() + 0x10);
    call.leave(a1, call.sp() + 0x20);
    goto turnOffset;
back:
    f[0] = call.read<uint32_t>(0x4f792c); // 2.61799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.leave(s0, call.sp() + 0x10);
    if (!bozo::fcond(ctx))
        goto leftSide;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a1, call.sp() + 0x30);
    goto turnOffset;
leftSide:
    f[0] = call.read<uint32_t>(0x4f7930); // -1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
        goto rightSide;
    f[0] = call.read<uint32_t>(0x4f7934); // -2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s0, call.sp() + 0x10);
    if (!bozo::fcond(ctx))
        goto rightSide;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a1, call.sp() + 0x40);
turnOffset:
    call.move(a2, s0);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kOffsetTurned)) return;
offsetTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    goto addPoint;
rightSide:
    f[0] = call.read<uint32_t>(0x4f7938); // 1.0472f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.leave(s0, call.sp() + 0x10);
    if (!bozo::fcond(ctx))
        goto noOffset;
    f[0] = call.read<uint32_t>(0x4f793c); // 2.0944f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.move(a2, s0);
    if (!bozo::fcond(ctx))
        goto noOffset;
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.leave(a1, call.sp() + 0x50);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kTransformPoint, kOffsetTurnedRight)) return;
offsetTurnedRight:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
    goto addPoint;
noOffset:
    call.leave(a1, call.read<uint32_t>(call.reg(s1) + 0x2018));
addPoint:
    call.move(a0, s0);
    call.move(a2, s0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kRamPoint)) return;
ramPoint:
    call.write<uint32_t>(call.reg(s4), call.reg(s0));
    call.leave(s0, call.read<uint32_t>(call.reg(s3) + 0x580));
ramDamage:
    call.leave(v0, 1);
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::SEMI_RAM_DAMAGE));
        if (c)
            goto halfRam;
    }
    call.leave(s2, call.read<uint32_t>(sym::SEMI_RAM_DAMAGE));
    goto turbo;
halfRam:
    call.leave(v1, call.reg(v0) >> 31);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
turbo:
    f[12] = call.read<uint32_t>(call.reg(s3) + 0x284);
    f[12] = f[12] & 0x7FFFFFFFu;
    if (call.callGuest(8, kFptodp, kSpeedAsDouble)) return;
speedAsDouble:
    call.leave(at, 0x4e0000); // 0x4e4ea0: the double 0.9
    call.leave64(a1, call.read<uint64_t>(call.reg(at) + 0x4ea0));
    call.move(a0, v0);
    if (call.callGuest(8, kDpcmp, kSpeedCompared)) return;
speedCompared:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x48d))));
        goto rammed;
    }
    call.leave(v0, 1);
    {
        const bool c = call.reg64(s0) != call.reg64(v0);
        call.leave(v0, call.read<uint32_t>(sym::SEMI_TURBO_RAM_DAMAGE));
        if (c)
            goto halfTurbo;
    }
    call.leave(s2, call.read<uint32_t>(sym::SEMI_TURBO_RAM_DAMAGE));
    goto turboMessage;
halfTurbo:
    call.leave(v1, call.reg(v0) >> 31);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(s2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
turboMessage:
    call.leave(v0, 1);
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x48d))));
        goto rammed;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(a1, 0xa2);
    call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20c0));
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessaged)) return;
messaged:
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x48d))));
rammed:
    call.leave(v0, 0x3e8);
    call.write<uint32_t>(call.reg(s3) + 0x2434, call.reg(s1));
    if (call.reg64(v1) != 0)
        call.leave64(s2, call.reg64(v0));
dispatchOther:
    call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x20b0));
dispatch:
    call.move(a1, s7);
    call.leave(t0, call.read<uint32_t>(call.reg(s1) + 0x20b0));
    call.move(a2, s2);
    call.leave(a0, call.read<uint32_t>(sym::interactives));
    if (call.callGuest(8, kDispatchHit, kDispatched)) return;
dispatched:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x17d4));
    call.leave(v1, 1);
    call.write<uint32_t>(call.reg(s1) + 0x1a4c, call.reg(v1));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s1) + 0x17c0, 0);
    call.write<uint32_t>(call.reg(s1) + 0x17d4, call.reg(v0));
    call.write<uint32_t>(call.reg(s1) + 0x17c8, 0);
    call.write<uint32_t>(call.reg(s1) + 0x1a54, call.reg(v1));
    return finish();
}
TMB_RESUMES(0x11b7d0, 0x11b858u, 0x11b860u, 0x11b8fcu, 0x11b928u, 0x11b958u, 0x11b97cu, 0x11b9a8u, 0x11b9b0u, 0x11bafcu, 0x11bb04u, 0x11bb20u, 0x11bba8u, 0x11bbe8u, 0x11bc04u, 0x11bc38u, 0x11bc48u, 0x11bc94u, 0x11bcbcu);
TMB_WAITS(0x11b7d0);
