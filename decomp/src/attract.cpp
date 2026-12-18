// TMB decompilation: attract, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// addOccupant__12AttractPointP7Vehicle
TMB_ROUTINE(0x108af8, "addOccupant__12AttractPointP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    call.write<int32_t>(call.arg(1) + 0x2014u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(call.arg(1)));
    call.ret(value);
}

// attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint
TMB_ROUTINE(0x108b98, "attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x248u, 0);
    call.write<int32_t>(call.arg(0) + 0x24cu, 0);
    call.write<int32_t>(call.arg(0) + 0x250u, 0);
}

// attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii
TMB_ROUTINE(0x108f40, "attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint32_t arg2 = call.arg(2);
    const int32_t value = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x8u);
    const uint8_t value2 = call.read<uint8_t>((value + call.arg(2)) + 0x140u);
    if (static_cast<int32_t>((static_cast<uint32_t>(value2) & 0x1u)) != 0)
    {
        const float value3 = call.read<float>(value + 0x18u);
        call.ret((static_cast<uint32_t>(value2) & 0x1u));
        call.retFloat(value3);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(4, (arg0 + (arg1 << 2))); // a0
        call.leave(5, (arg1 << 2)); // a1
        call.leave(6, (value + arg2)); // a2
        call.leaveF(0, value3);
    }
    else
    {
        call.ret((static_cast<uint32_t>(value2) & 0x1u));
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(4, (arg0 + (arg1 << 2))); // a0
        call.leave(5, (arg1 << 2)); // a1
        call.leave(6, (value + arg2)); // a2
        call.leaveFBits(0, 0u);
    }
}

// void AttractorPoints::attractGetCenterOfGroup(_fvector *center, int group): the centre of a group's box (the
// group's record, through this + 8 + group * 4: position +0, size +0x10, +0x14, heading in degrees +0x1c): the
// position plus half the size, turned by the heading (degrees times the constant at 0x4f7274, pi, over 180) when it
// has one (mathfSetFVector, mathfRotMatrixRPH into a matrix at sp, the half size at sp + 0x40 turned by the routine at
// 0x1da1e8 into sp + 0x50); z the position's. s0 sp + 0x40, s1 the record, s2 center; f20 zero.
TMB_ROUTINE(0x1097c8, "attractGetCenterOfGroup__15AttractorPointsP8_fvectori", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kRotMatrixRPH = 0x1db230, kApply = 0x1da1e8,
        kSet = 0x109830, kRotation = 0x10983c, kTurned = 0x109870
    };
    constexpr uint32_t kFrame = 0xb0, kF20 = 0xa0, kPi = 0x4f7274;
    constexpr uint32_t kHalf = 0x3f000000, k180 = 0x43340000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t record = 0, center = 0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s2, 0x80}, {ra, 0x90}, {s0, 0x60}, {s1, 0x70}});
        call.leave(a2, call.reg(a2) << 2);
        call.leave(a0, call.reg(a0) + call.reg(a2));
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.leave(s1, call.read<uint32_t>(call.reg(a0) + 8));
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1c));
        call.move(s2, a1);
        if (call.reg64(v0) == 0)
        {
            // No heading: the position plus half the size.
            record = call.reg(s1);
            center = call.reg(s2);
            call.leave(at, kHalf);
            f[1] = call.read<uint32_t>(record + 0x10);
            f[2] = kHalf;
            f[0] = call.read<uint32_t>(record);
            f[1] = bozo::fmul(ctx, f[1], f[2]);
            f[0] = bozo::fadd(ctx, f[0], f[1]);
            call.write<uint32_t>(center, f[0]);
            f[1] = call.read<uint32_t>(record + 0x14);
            f[0] = call.read<uint32_t>(record + 4);
            f[1] = bozo::fmul(ctx, f[1], f[2]);
            f[0] = bozo::fadd(ctx, f[0], f[1]);
            goto done;
        }
        f[14] = bozo::ps2f::fromInt(call.reg(v0));
        f[0] = call.read<uint32_t>(kPi);
        call.leave(at, k180);
        f[1] = k180;
        call.leave(s0, call.sp() + 0x40);
        f[20] = 0;
        call.move(a0, s0);
        f[14] = bozo::fmul(ctx, f[14], f[0]);
        f[12] = f[20];
        f[13] = f[20];
        f[14] = bozo::fdiv(ctx, f[14], f[1]);
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    }
    case kSet:
        call.leave(a0, call.sp());
        call.move(a1, s0);
        if (call.callGuest(8, kRotMatrixRPH, kRotation))
            return;
        [[fallthrough]];
    case kRotation:
    {
        const uint32_t sp = call.sp();
        record = call.reg(s1);
        f[1] = call.read<uint32_t>(record + 0x10);
        call.move(a1, s0);
        call.leave(at, kHalf);
        f[2] = kHalf;
        call.leave(a0, sp);
        call.leave(a2, sp + 0x50);
        f[1] = bozo::fmul(ctx, f[1], f[2]);
        call.write<uint32_t>(sp + 0x40, f[1]);
        f[0] = call.read<uint32_t>(record + 0x14);
        call.write<uint32_t>(sp + 0x48, f[20]);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.write<uint32_t>(sp + 0x44, f[0]);
        if (call.callGuest(8, kApply, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
    {
        const uint32_t sp = call.sp();
        record = call.reg(s1);
        center = call.reg(s2);
        f[0] = call.read<uint32_t>(sp + 0x50);
        f[1] = call.read<uint32_t>(record);
        f[2] = call.read<uint32_t>(sp + 0x54);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(center, f[1]);
        f[0] = call.read<uint32_t>(record + 4);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        break;
    }
    default:
        break;
    }
done:
    record = call.reg(s1);
    center = call.reg(s2);
    call.write<uint32_t>(center + 4, f[0]);
    f[1] = call.read<uint32_t>(record + 8);
    call.write<uint32_t>(center + 8, f[1]);
    f[20] = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
}
TMB_RESUMES(0x1097c8, 0x109830u, 0x10983cu, 0x109870u);

// int AttractorPoints::attractGetClosestGroupToTestPoint(_fvector *point): the group whose centre
// (attractGetCenterOfGroup, at sp) is nearest the point (mathfDist3Squared, under the constant at 0x4f7260); the
// groups counted at +0x250, less one (two in game mode 4, game + 0x1b3db0). s0 the group, s1 the count, s2 the
// best, s3 this, s4 point; f20 the best distance.
TMB_ROUTINE(0x108e78, "attractGetClosestGroupToTestPoint__15AttractorPointsP8_fvector", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCenter = 0x1097c8, kDist3Squared = 0x1dbae8, kGroup = 0x108ed8, kCentred = 0x108ee4, kMeasured = 0x108ef0
    };
    constexpr uint32_t kFar = 0x4f7260;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    int step = 0; // 0 the centre, 1 the distance, 2 the comparison
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}});
        const uint32_t game = call.read<uint32_t>(sym::game) + 0x1b0000;
        call.move(s3, a0);
        call.move(s4, a1);
        call.leave(s2, 0);
        call.write<uint32_t>(call.sp() + 0x70, f[20]);
        f[20] = call.read<uint32_t>(kFar);
        const uint32_t count = call.read<uint32_t>(call.reg(s3) + 0x250);
        call.leave(a0, count);
        call.leave64(v1, static_cast<uint64_t>(static_cast<int64_t>(call.read<int32_t>(game + 0x3db0))) ^ 4);
        call.leave(v0, count - 2);
        call.leave(s1, call.reg64(v1) == 0 ? count - 2 : count - 1);
        call.leave(s0, 0);
        if (static_cast<int32_t>(call.reg(s1)) <= 0)
        {
            call.move(v0, s2);
            f[20] = call.read<uint32_t>(call.sp() + 0x70);
            return call.close64(0x80, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        }
        call.move(a0, s3);
        break;
    }
    case kGroup:
        break;
    case kCentred:
        step = 1;
        break;
    case kMeasured:
        step = 2;
        break;
    default:
        return;
    }
    for (;;)
    {
        if (step == 0)
        {
            call.leave(a1, call.sp());
            call.move(a2, s0);
            if (call.callGuest(8, kCenter, kCentred))
                return;
        }
        if (step <= 1)
        {
            call.leave(a0, call.sp());
            call.move(a1, s4);
            if (call.callGuest(8, kDist3Squared, kMeasured))
                return;
        }
        step = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
        if (bozo::fcond(ctx))
        {
            f[20] = f[0];
            call.move(s2, s0);
        }
        call.leave(s0, call.reg(s0) + 1);
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s1));
        call.leave(v0, more);
        call.move(a0, s3);
        if (!more)
            break;
        if (call.checkpoint(32, kGroup))
            return;
    }
    call.move(v0, s2);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.close64(0x80, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x108e78, 0x108ed8u, 0x108ee4u, 0x108ef0u);
