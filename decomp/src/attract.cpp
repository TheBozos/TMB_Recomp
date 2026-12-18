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

// AttractorPoints, as the routines below use it: +0 the points (0x20 bytes each: +0x10 six int16 links, +0x1d the
// group (signed byte), +0x1e the number of links (signed byte), +0x1f the kind (signed byte, 4 in
// attractGetSnipePoint)), +4 the start points (4 bytes each: int16 +0, int16 +2), +8 the groups' records (a pointer
// each), +0x128 an int each, +0x248 the number of points, +0x24c the number of start points, +0x250 the number of
// groups. An AttractPoint's occupants: a list from +0xc through the vehicles' +0x2014.

// int AttractPoint::getNumOccupants(void): the length of the occupant list (+0xc, linked through the vehicles'
// +0x2014).
TMB_ROUTINE(0x108b60, "getNumOccupants__12AttractPoint", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kNext = 0x108b70;
    if (call.from == 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0xc));
        call.leave(v0, 0);
        if (call.reg64(v1) == 0)
            return;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(v1) + 0x2014));
        call.leave(v0, call.reg(v0) + 1);
        if (call.reg64(v1) == 0)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x108b60, 0x108b70u);

// void AttractPoint::removeOccupant(Vehicle *vehicle): unlinks the vehicle from the occupant list (+0xc, next at the
// vehicle's +0x2014), looking at no more than 42 links; the vehicle's link is cleared (unless the search gave up).
// a0 the link being looked at, v1 the vehicle in it, a2 the count.
TMB_ROUTINE(0x108b08, "removeOccupant__12AttractPointP7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kNext = 0x108b20;
    const uint32_t vehicle = call.reg(a1);
    if (call.from == 0)
    {
        const uint32_t point = call.reg(a0);
        call.leave(v0, call.read<uint32_t>(point + 0xc));
        call.leave(a2, 0);
        call.leave(a0, point + 0xc);
        if (call.reg64(v0) == 0)
        {
            call.write<uint32_t>(vehicle + 0x2014, 0);
            return;
        }
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const bool found = call.reg64(v1) == call.reg64(a1);
        call.leave(a2, call.reg(a2) + 1);
        if (found)
        {
            call.leave(v0, call.read<uint32_t>(vehicle + 0x2014));
            call.write<uint32_t>(call.reg(a0), call.reg(v0));
            call.write<uint32_t>(vehicle + 0x2014, 0);
            return;
        }
        const bool more = static_cast<int64_t>(call.reg64(a2)) < 43;
        call.leave(v0, more);
        call.leave(a0, call.reg(v1) + 0x2014);
        if (!more)
            return;
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2014));
        if (call.reg64(v0) == 0)
            break;
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        if (call.checkpoint(32, kNext))
            return;
    }
    call.write<uint32_t>(vehicle + 0x2014, 0);
}
TMB_RESUMES(0x108b08, 0x108b20u);

// void AttractorPoints::attractInitAfterDbLoad(void): counts the points (attractiCountPoints(+0) into +0x248), takes
// the number of groups (+0x250) from the game's AttractPointGroups (game + 0x15ba50, its +0x71a0) and for each group
// its record (0x190 bytes each from game + 0x15ba50, into +8) and its int at +0x7080 (into +0x128); counts the start
// points (attractiCountStartPoints(+4) into +0x24c), then attractClearStartPointTakenFlags (a tail jump). s0 this,
// t0 the group, t1 this + 0x128, t2 this + 8, t3 game.
TMB_ROUTINE(0x108bb0, "attractInitAfterDbLoad__15AttractorPoints", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCountPoints = 0x109fb8, kCountStartPoints = 0x109ff0, kClearTaken = 0x1093f8, kCounted = 0x108bc8,
        kGroup = 0x108bf8, kStartsCounted = 0x108c44
    };
    constexpr uint32_t kGroups = 0x15ba50, kHigh = 0x150000;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0)));
        if (call.callGuest(8, kCountPoints, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t self = call.reg(s0);
        call.leave(t3, call.read<uint32_t>(sym::game));
        call.leave(v1, call.reg(t3) + kGroups);
        call.write<uint32_t>(self + 0x248, call.reg(v0));
        call.leave(t0, 0);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x71a0));
        call.write<uint32_t>(self + 0x250, call.reg(v0));
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            break;
        call.leave(t2, self + 8);
        call.leave(t1, self + 0x128);
        call.leave(v1, kHigh);
        [[fallthrough]];
    }
    case kGroup:
        for (;;)
        {
            const uint32_t group = call.reg(t0);
            call.leave(a0, group << 2);
            call.leave(v1, call.reg(t3) + kGroups);
            call.leave64(a1, bozo::mult(call.ctx->hi, call.ctx->lo, group, 0x190));
            call.leave(v0, call.reg(v1) + call.reg(a0));
            call.leave(a3, call.reg(t1) + call.reg(a0));
            call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x7080));
            call.leave(a0, call.reg(t2) + call.reg(a0));
            call.leave(t0, group + 1);
            call.write<uint32_t>(call.reg(a3), call.reg(a2));
            call.leave(v1, call.reg(v1) + call.reg(a1));
            call.write<uint32_t>(call.reg(a0), call.reg(v1));
            call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x250));
            const bool more = static_cast<int32_t>(call.reg(t0)) < static_cast<int32_t>(call.reg(v0));
            call.leave(v0, more);
            call.leave(v1, kHigh);
            if (!more)
                break;
            if (call.checkpoint(32, kGroup))
                return;
        }
        break;
    case kStartsCounted:
        goto counted;
    default:
        return;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 4));
    if (call.callGuest(8, kCountStartPoints, kStartsCounted))
        return;
counted:
    call.write<uint32_t>(call.reg(s0) + 0x24c, call.reg(v0));
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kClearTaken);
}
TMB_RESUMES(0x108bb0, 0x108bc8u, 0x108bf8u, 0x108c44u);

// int AttractorPoints::attractGetClosestPoint(_fvector *point): attractGetClosestPointInGroup(point, -1).
TMB_ROUTINE(0x108f70, "attractGetClosestPoint__15AttractorPointsP8_fvector", calls, v0)
{
    enum
    {
        a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kClosestInGroup = 0x108f90, kFound = 0x108f80
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a2, 0xffffffffu);
        if (call.callGuest(8, kClosestInGroup, kFound))
            return;
    }
    else if (call.from != kFound)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x108f70, 0x108f80u);

// void AttractorPoints::attractInitPoints(int points, int startPoints): each point's bytes +0x1c..+0x1f cleared and
// its six links (int16 +0x1a down to +0x10) set to -1; +0x248 cleared; each start point's int16 +0 set to -1 and +2
// to 0; +0x24c cleared. t0 the point, v1 then the link, a3 the links left, t2 -1; v0 the start point, v1 those left.
TMB_ROUTINE(0x109358, "attractInitPoints__15AttractorPointsii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kPoint = 0x109368, kLink = 0x109388, kStart = 0x1093d0
    };
    const uint32_t self = call.reg(a0);
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kLink:
        goto link;
    case kStart:
        goto start;
    default:
        return;
    }
    call.leave(t0, call.read<uint32_t>(self));
    call.leave(v1, 0);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto starts;
    call.leave(t2, 0xffffffffu);
point:
    call.leave(v0, call.reg(v1) + 1);
    call.write<uint8_t>(call.reg(t0) + 0x1f, 0);
    call.write<uint8_t>(call.reg(t0) + 0x1d, 0);
    call.leave(t1, call.reg(t0) + 0x20);
    call.write<uint8_t>(call.reg(t0) + 0x1e, 0);
    call.leave(a3, 5);
    call.leave(v1, call.reg(t0) + 0x1a);
link:
    call.write<uint16_t>(call.reg(v1), static_cast<uint16_t>(call.reg(t2)));
    call.leave(a3, call.reg(a3) - 1);
    call.leave(v1, call.reg(v1) - 2);
    if (static_cast<int32_t>(call.reg(a3)) >= 0)
    {
        if (call.checkpoint(32, kLink))
            return;
        goto link;
    }
    call.write<uint8_t>(call.reg(t0) + 0x1c, 0);
    call.move(v1, v0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a1)));
    call.move(t0, t1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPoint))
            return;
        goto point;
    }
starts:
    call.write<uint32_t>(self + 0x248, 0);
    call.leave(v0, call.read<uint32_t>(self + 4));
    if (static_cast<int64_t>(call.reg64(a2)) <= 0)
        goto done;
    call.move(v1, a2);
    call.leave(a1, 0xffffffffu);
start:
    call.write<uint16_t>(call.reg(v0), static_cast<uint16_t>(call.reg(a1)));
    call.leave(v1, call.reg(v1) - 1);
    call.write<uint16_t>(call.reg(v0) + 2, 0);
    call.leave(v0, call.reg(v0) + 4);
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kStart))
            return;
        goto start;
    }
done:
    call.write<uint32_t>(self + 0x24c, 0);
}
TMB_RESUMES(0x109358, 0x109368u, 0x109388u, 0x1093d0u);

// void AttractorPoints::attractClearStartPointTakenFlags(void): each start point's (+4, 4 bytes each, +0x24c of them)
// int16 +2 cleared. a1 the start point, a2 the count, a0 the array.
TMB_ROUTINE(0x1093f8, "attractClearStartPointTakenFlags__15AttractorPoints", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kNext = 0x109408;
    if (call.from == 0)
    {
        const uint32_t self = call.reg(a0);
        call.leave(a2, call.read<uint32_t>(self + 0x24c));
        call.leave(a1, 0);
        if (static_cast<int32_t>(call.reg(a2)) <= 0)
            return;
        call.leave(a0, call.read<uint32_t>(self + 4));
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const uint32_t index = call.reg(a1);
        call.leave(v0, (index << 2) + call.reg(a0));
        call.leave(a1, index + 1);
        call.write<uint16_t>(call.reg(v0) + 2, 0);
        const bool more = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(a2));
        call.leave(v1, more);
        if (!more)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1093f8, 0x109408u);

// void AttractPointGroups::attractInitAfterDbLoad(void): attractiInitLevelsGroups(this) counts the groups (into
// +0x71a0), then attractiInitGroupIndirection(this + 0x7080, count) (a tail jump). s0 this.
TMB_ROUTINE(0x109798, "attractInitAfterDbLoad__18AttractPointGroups", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInitLevelsGroups = 0x10a028, kInitGroupIndirection = 0x10a6e0, kInitialised = 0x1097ac
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kInitLevelsGroups, kInitialised))
            return;
    }
    else if (call.from != kInitialised)
        return;
    const uint32_t self = call.reg(s0);
    call.leave(a0, self + 0x7080);
    call.write<uint32_t>(self + 0x71a0, call.reg(v0));
    call.move(a1, v0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kInitGroupIndirection);
}
TMB_RESUMES(0x109798, 0x1097acu);

// int AttractorPoints::attractGetRandomTransPoint(int point): one of the point's links (int16 +0x10, picked by
// mathfRand(0, links - 1), the count the signed byte +0x1e); the argument itself when it is not a point (not under
// +0x248). s0 point * 0x20, s1 this.
TMB_ROUTINE(0x109a10, "attractGetRandomTransPoint__15AttractorPointsi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kPicked = 0x109a4c
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x248));
        const bool point = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, point);
        call.leave(s0, call.reg(a1) << 5);
        if (!point)
            break;
        call.leave(v0, call.reg(s0) + call.read<uint32_t>(call.reg(s1)));
        call.leave(a0, 0);
        call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(call.reg(v0) + 0x1e))) - 1);
        if (call.callGuest(8, kRand, kPicked))
            return;
        [[fallthrough]];
    }
    case kPicked:
        call.leave(v1, call.read<uint32_t>(call.reg(s1)));
        call.leave(v0, call.reg(v0) << 1);
        call.leave(s0, call.reg(s0) + call.reg(v1) + call.reg(v0));
        call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(s0) + 0x10))));
        break;
    default:
        return;
    }
    call.move(v0, a1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x109a10, 0x109a4cu);

// int AttractorPoints::attractGetSnipePoint(int group): the first point of the group (signed byte +0x1d) whose kind
// (signed byte +0x1f) is 4, or -1. a0 the point, a2 its number plus one, a3 the count (+0x248), t0 the result.
TMB_ROUTINE(0x109a78, "attractGetSnipePoint__15AttractorPointsi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x109ab0;
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    const auto less = [&] { return static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(a3)); };
    switch (call.from)
    {
    case 0:
        break;
    case kNext:
        goto next;
    default:
        return;
    }
    {
        const uint32_t self = call.reg(a0);
        call.leave(a3, call.read<uint32_t>(self + 0x248));
        call.leave(t0, 0xffffffffu);
        call.leave(a0, call.read<uint32_t>(self));
    }
    call.leave(a2, 0);
    if (static_cast<int32_t>(call.reg(a3)) <= 0)
        goto done;
    call.leave(v0, signedByte(call.reg(a0) + 0x1d));
    {
        const bool other = call.reg64(v0) != call.reg64(a1);
        call.leave(a2, call.reg(a2) + 1);
        if (other)
            goto next;
    }
    call.leave(v1, signedByte(call.reg(a0) + 0x1f));
    call.leave(v0, 4);
    {
        const bool notSnipe = call.reg64(v1) != 4;
        call.leave(v0, less());
        if (notSnipe)
            goto advance;
    }
    call.leave(t0, 0);
    goto done;
next:
    call.leave(v0, less());
advance:
    {
        const bool more = call.reg64(v0) != 0;
        call.leave(a0, call.reg(a0) + 0x20);
        if (!more)
            goto done;
    }
    call.leave(v0, signedByte(call.reg(a0) + 0x1d));
    if (call.reg64(v0) != call.reg64(a1))
    {
        call.leave(a2, call.reg(a2) + 1);
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
    call.leave(v1, signedByte(call.reg(a0) + 0x1f));
    call.leave(v0, 4);
    if (call.reg64(v1) != 4)
    {
        call.leave(a2, call.reg(a2) + 1);
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
    call.move(t0, a2);
done:
    call.move(v0, t0);
}
TMB_RESUMES(0x109a78, 0x109ab0u);

// int AttractorPoints::attractGetNumGroupsFromPlayer(int group, _fvector *point): how many hops lead from the group
// to the one the point is in (attractGetGroupTestPointIsIn), each hop the signed byte at the group's record (+8 +
// group * 4) +0xb0 + target; 0 with no point, a group past the count (+0x250), the same group or no route at the
// start; at most 72 hops. s0 the group, s1 this, s2 the hops; a1 the target, a0 this + 8, a3 the steps, a2 -1.
TMB_ROUTINE(0x109ae8, "attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGroupTestPointIsIn = 0x108c60, kFound = 0x109b28, kHop = 0x109b60
    };
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    switch (call.from)
    {
    case 0:
        break;
    case kFound:
        goto found;
    case kHop:
        goto hop;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {s2, 0x20}, {s1, 0x10}, {ra, 0x30}});
    call.move(s0, a1);
    call.move(a1, a2);
    call.move(s1, a0);
    call.leave(s2, 0);
    if (call.reg64(a1) == 0)
        goto count;
    {
        const int64_t groups = static_cast<int32_t>(call.read<uint32_t>(call.reg(s1) + 0x250));
        const bool inRange = static_cast<int64_t>(call.reg64(s0)) < groups;
        call.move(v0, s2);
        if (!inRange)
            goto finish;
    }
    if (call.callGuest(8, kGroupTestPointIsIn, kFound))
        return;
found:
    call.move(a1, v0);
    call.leave(a3, 0);
    if (call.reg64(a1) == call.reg64(s0))
        goto count;
    {
        const uint32_t records = call.reg(s1) + 8;
        call.leave(a2, records);
        call.leave(v0, records + (call.reg(s0) << 2));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)) + call.reg(a1));
        call.leave(a0, 0xffffffffu);
        call.leave(s0, signedByte(call.reg(v1) + 0xb0));
        const bool none = call.reg64(s0) == call.reg64(a0);
        call.leave(s2, 1);
        if (none)
            goto count;
    }
    call.move(a0, a2);
    call.leave(a2, 0xffffffffu);
hop:
    call.leave(a3, call.reg(a3) + 1);
    {
        const bool more = static_cast<int32_t>(call.reg(a3)) < 72;
        call.move(v0, s2);
        if (!more)
            goto finish;
    }
    {
        const bool there = call.reg64(a1) == call.reg64(s0);
        call.leave(v1, call.reg(s0) << 2);
        if (there)
            goto finish;
    }
    call.leave(v1, call.reg(a0) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)) + call.reg(a1));
    call.leave(s0, signedByte(call.reg(v0) + 0xb0));
    {
        const bool route = call.reg64(s0) != call.reg64(a2);
        call.leave(s2, call.reg(s2) + 1);
        if (route)
        {
            if (call.checkpoint(32, kHop))
                return;
            goto hop;
        }
    }
count:
    call.move(v0, s2);
finish:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x109ae8, 0x109b28u, 0x109b60u);
