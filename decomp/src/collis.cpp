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
