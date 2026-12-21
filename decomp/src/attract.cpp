// TMB decompilation: attract, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/AttractGroup.h"
using tmb::decomp::records::AttractGroup;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/attract.h"
#include "records/Vehicle.h"
#include "records/StartPointEntry.h"
#include "records/AttractorPoints.h"
#include "records/AttractPoint.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::StartPointEntry;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::records::FVector;

// int AttractPoint::addOccupant(Vehicle *vehicle)
// addOccupant__12AttractPointP7Vehicle
TMB_ROUTINE(0x108af8, "addOccupant__12AttractPointP7Vehicle", leaf, v0)
{
    const uint32_t attractPoint = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    const int32_t firstOccupant = std::bit_cast<int32_t>(as<AttractPoint>(attractPoint)->occupants);
    as<Vehicle>(vehicle)->nextAtPoint = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(firstOccupant)));
    as<AttractPoint>(attractPoint)->occupants = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicle)));
    call.ret(firstOccupant);
}

// void AttractorPoints::attractInitBeforeDbLoad(AttractPoint *attractPoints, StartPoint *startPoints)
// attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint
TMB_ROUTINE(0x108b98, "attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint", leaf, none)
{
    const uint32_t attractorPoints = call.arg(0);
    const uint32_t attractPoint = call.arg(1);
    const uint32_t startPoint = call.arg(2);
    as<AttractorPoints>(attractorPoints)->startPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(startPoint)));
    as<AttractorPoints>(attractorPoints)->points = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(attractPoint)));
    as<AttractorPoints>(attractorPoints)->numPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<AttractorPoints>(attractorPoints)->numStartPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<AttractorPoints>(attractorPoints)->numGroups = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// float AttractorPoints::attractGetMaxRangeForBeadBetweenGroups(int fromGroup, int toGroup)
// attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii
TMB_ROUTINE(0x108f40, "attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii", leaf, v0)
{
    const uint32_t attractorPoints = call.arg(0);
    const uint32_t arg0 = attractorPoints;
    const uint32_t arg1 = call.arg(1);
    const uint32_t arg2 = call.arg(2);
    const int32_t groupRec = call.read<int32_t>((attractorPoints + (call.arg(1) << 2)) + 0x8u);
    // type: value AttractGroup
    const uint8_t value2 = call.read<uint8_t>((groupRec + call.arg(2)) + 0x140u);
    if (static_cast<int32_t>((static_cast<uint32_t>(value2) & 0x1u)) != 0)
    {
        const float beadRange = std::bit_cast<float>(as<AttractGroup>(groupRec)->maxBeadRange);
        call.ret((static_cast<uint32_t>(value2) & 0x1u));
        call.retFloat(beadRange);

        // The registers the original leaves.
        call.leave(3, groupRec); // v1
        call.leave(4, (arg0 + (arg1 << 2))); // a0
        call.leave(5, (arg1 << 2)); // a1
        call.leave(6, (groupRec + arg2)); // a2
        call.leaveF(0, beadRange);
    }
    else
    {
        call.ret((static_cast<uint32_t>(value2) & 0x1u));
        call.retBits(0u);

        // The registers the original leaves.
        call.leave(3, groupRec); // v1
        call.leave(4, (arg0 + (arg1 << 2))); // a0
        call.leave(5, (arg1 << 2)); // a1
        call.leave(6, (groupRec + arg2)); // a2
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
    uint32_t headingDegF;
    uint32_t pi;
    uint32_t headingDegPi;
    uint32_t rotation;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kRotMatrixRPH = 0x1db230, kApply = 0x1da1e8,
        kSet = 0x109830, kRotation = 0x10983c, kTurned = 0x109870
    };
    constexpr uint32_t kFrame = 0xb0, kF20 = 0xa0, kPi = 0x40490fdb /* 3.14159f */;
    constexpr uint32_t kHalf = 0x3f000000, k180 = 0x43340000;
    const RegVar wantedGroup{call, a2}; // a2, role 0
    uint32_t attractGroupSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &groupWidth = f[1]; // f1, role 5
    uint32_t &groupZ = f[1]; // f1, role 9
    uint32_t &zero = f[20]; // f20
    uint32_t record = 0, center = 0;
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s2, 0x80}, {ra, 0x90}, {s0, 0x60}, {s1, 0x70}});
        {
            {
                const uint32_t groupOffset = wantedGroup << 2;
                const uint32_t groupSlotAt = call.reg(a0) + groupOffset;
                call.write<uint32_t>(call.sp() + kF20, zero);
                const uint32_t attractGroup = element<&AttractorPoints::groups>(groupSlotAt + 0x8);
                // type: attractGroup AttractGroup
                rotation = as<AttractGroup>(attractGroup)->rotation;
                const uint64_t center2 = call.reg64(a1);
                attractGroupSaved = attractGroup;
                const uint64_t centerCopy = center2;
                fvector = static_cast<uint32_t>(centerCopy);
                call.leave(v0, rotation);
                call.leave(a0, groupSlotAt);
                call.leave(a2, groupOffset);
                call.leave(s1, attractGroup);
                call.leave64(s2, centerCopy);
            }
        }
        if (wide(rotation) == 0)
        {
            // No heading: the position plus half the size.
            record = attractGroupSaved;
            center = fvector;
            call.leave(at, kHalf);
            {
                const uint32_t sizeX = call.read<uint32_t>(record + 0x10);
                const uint32_t half2 = kHalf;
                const uint32_t posX = call.read<uint32_t>(record);
                const uint32_t halfWidth = bozo::fmul(ctx, sizeX, half2);
                const uint32_t centerX = bozo::fadd(ctx, posX, halfWidth);
                call.write<uint32_t>(center, centerX);
                const uint32_t sizeY = call.read<uint32_t>(record + 0x14);
                const uint32_t posY = call.read<uint32_t>(record + 4);
                const uint32_t halfDepth = bozo::fmul(ctx, sizeY, half2);
                const uint32_t centerY = bozo::fadd(ctx, posY, halfDepth);
                f[0] = centerY;
                f[1] = halfDepth;
                f[2] = half2;
            }
            goto done;
        }
        headingDegF = bozo::ps2f::fromInt(call.reg(v0));
        pi = kPi;
        f[0] = pi;
        call.leave(at, k180);
        f[1] = k180;
        call.leave(s0, call.sp() + offsetof(AttractorPointsAttractGetCenterOfGroupFrame, halfSizeX));
        zero = 0;
        call.move(a0, s0);
        headingDegPi = bozo::fmul(ctx, headingDegF, pi);
        f[12] = 0u;
        f[13] = 0u;
        f[14] = bozo::fdiv(ctx, headingDegPi, f[1]);
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    }
    case kSet:
        if (call.callGuest(8, kRotMatrixRPH, kRotation, {argIn(a0, call.sp()), argIn64(a1, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kRotation:
    {
        const uint32_t sp = call.sp();
        record = attractGroupSaved;
        groupWidth = call.read<uint32_t>(record + 0x10);
        call.move(a1, s0);
        call.leave(at, kHalf);
        f[2] = kHalf;
        call.leave(a0, sp);
        call.leave(a2, sp + offsetof(AttractorPointsAttractGetCenterOfGroupFrame, turnedX));
        {
            const uint32_t halfWidth2 = bozo::fmul(ctx, groupWidth, f[2]);
            as<AttractorPointsAttractGetCenterOfGroupFrame>(sp)->halfSizeX = halfWidth2;
            const uint32_t sizeY2 = call.read<uint32_t>(record + 0x14);
            as<AttractorPointsAttractGetCenterOfGroupFrame>(sp)->halfSizeZ = zero;
            const uint32_t halfDepth2 = bozo::fmul(ctx, sizeY2, f[2]);
            as<AttractorPointsAttractGetCenterOfGroupFrame>(sp)->halfSizeY = halfDepth2;
            f[0] = halfDepth2;
            f[1] = halfWidth2;
        }
        if (call.callGuest(8, kApply, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
    {
        const uint32_t sp = call.sp();
        {
            record = attractGroupSaved;
            center = fvector;
            const uint32_t turnedX2 = as<AttractorPointsAttractGetCenterOfGroupFrame>(sp)->turnedX;
            const uint32_t posX2 = call.read<uint32_t>(record);
            const uint32_t turnedY = as<AttractorPointsAttractGetCenterOfGroupFrame>(sp)->turnedY;
            const uint32_t centerX2 = bozo::fadd(ctx, posX2, turnedX2);
            call.write<uint32_t>(center, centerX2);
            const uint32_t posY2 = call.read<uint32_t>(record + 4);
            const uint32_t centerY2 = bozo::fadd(ctx, posY2, turnedY);
            f[0] = centerY2;
            f[1] = centerX2;
            f[2] = turnedY;
        }
        break;
    }
    default:
        break;
    }
done:
    record = attractGroupSaved;
    center = fvector;
    call.write<uint32_t>(center + 4, f[0]);
    groupZ = call.read<uint32_t>(record + 8);
    call.write<uint32_t>(center + 8, groupZ);
    zero = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
}
TMB_RESUMES(0x1097c8, 0x109830u, 0x10983cu, 0x109870u);

// int AttractorPoints::attractGetClosestGroupToTestPoint(_fvector *point): the group whose centre
// (attractGetCenterOfGroup, at sp) is nearest the point (mathfDist3Squared, under the constant at 0x4f7260); the
// groups counted at +0x250, less one (two in game mode 4, game + 0x1b3db0). s0 the group, s1 the count, s2 the
// best, s3 this, s4 point; f20 the best distance.
TMB_ROUTINE(0x108e78, "attractGetClosestGroupToTestPoint__15AttractorPointsP8_fvector", calls, v0)
{
    uint32_t groupsToTest;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCenter = 0x1097c8, kDist3Squared = 0x1dbae8, kGroup = 0x108ed8, kCentred = 0x108ee4, kMeasured = 0x108ef0
    };
    constexpr uint32_t kFar = 0x4cbebc20 /* 1e+08f */;
    const RegVar groupTestCount{call, s1}; // s1, role 1
    const RegVar currentGroup{call, s0}; // s0
    uint32_t groupsToTestSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t group = currentGroup; // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &centerDistSq = f[0]; // f0, role 2
    uint32_t &bestDistance = f[20]; // f20
    int step = 0; // 0 the centre, 1 the distance, 2 the comparison
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x60}});
        {
            const uint32_t game = sdata->game + 0x1b0000;
            // type: game TheGame 0x1b0000
            const uint64_t selfWide = call.reg64(a0);
            const uint64_t point = call.reg64(a1);
            as<AttractorPointsAttractGetClosestGroupToTestPointFrame>(call.sp())->savedF20 = f[20];
            bestDistance = kFar;
            const uint32_t count = fieldAt<&TheGame::attractNumGroups>(static_cast<uint32_t>(selfWide) + 0x250);
            const uint64_t levelXor4 = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(fieldAt<&TheGame::level>(game + 0x3db0)))) ^ 4;
            const uint32_t countMinus2 = count - 2;
            groupsToTest = levelXor4 == 0 ? count - 2 : count - 1;
            call.leave(v0, countMinus2);
            call.leave64(v1, levelXor4);
            call.leave(a0, count);
            currentGroup = 0;
            group = currentGroup;
            groupTestCount = groupsToTest;
            groupsToTestSaved = groupTestCount;
            call.leave(s2, 0);
            call.leave64(s3, selfWide);
            call.leave64(s4, point);
        }
        if (static_cast<int32_t>(groupsToTest) <= 0)
        {
            call.move(v0, s2);
            f[20] = as<AttractorPointsAttractGetClosestGroupToTestPointFrame>(call.sp())->savedF20;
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
            if (call.callGuest(8, kCenter, kCentred, {argIn(a1, call.sp()), argIn64(a2, currentGroup.full())}))
                return;
        }
        if (step <= 1)
        {
            if (call.callGuest(8, kDist3Squared, kMeasured, {argIn(a0, call.sp()), argIn64(a1, call.reg64(s4))}))
                return;
        }
        step = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(centerDistSq, bestDistance));
        if (bozo::fcond(ctx))
        {
            bestDistance = centerDistSq;
            call.move(s2, s0);
        }
        currentGroup = group + 1;
        group = currentGroup;
        const bool more = static_cast<int32_t>(group) < static_cast<int32_t>(groupsToTestSaved);
        call.leave(v0, more);
        call.move(a0, s3);
        if (!more)
            break;
        if (call.checkpoint(32, kGroup))
            return;
    }
    call.move(v0, s2);
    f[20] = as<AttractorPointsAttractGetClosestGroupToTestPointFrame>(call.sp())->savedF20;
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
    uint32_t occupants;
    uint32_t nextAtPoint;
    const uint32_t attractPoint = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kNext = 0x108b70;
    const RegVar occupantCount{call, v0}; // v0, role 1
    const RegVar occupantAt{call, v1}; // v1, role 1
    if (call.from == 0)
    {
        occupants = as<AttractPoint>(attractPoint)->occupants;
        occupantAt = occupants;
        occupantCount = 0;
        if (wide(occupants) == 0)
            return;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        // type: v1 Vehicle
        nextAtPoint = as<Vehicle>(occupantAt)->nextAtPoint;
        call.leave(v1, nextAtPoint);
        call.leave(v0, occupantCount + 1);
        if (wide(nextAtPoint) == 0)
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
    uint32_t occupants;
    uint32_t nextAtPoint;
    uint32_t nextAtPoint2;
    const uint32_t attractPoint = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kNext = 0x108b20;
    const RegVar removedVehicle{call, a1}; // a1, role 0
    const RegVar occupant{call, v1}; // v1, role 1
    const RegVar linkAt{call, a0}; // a0, role 1,2
    const RegVar steps{call, a2}; // a2, role 1,2
    const uint32_t vehicle = removedVehicle;
    if (call.from == 0)
    {
        const uint32_t point = attractPoint;
        occupants = as<AttractPoint>(point)->occupants;
        call.leave(v0, occupants);
        steps = 0;
        linkAt = point + 0xc;
        if (wide(occupants) == 0)
        {
            as<Vehicle>(vehicle)->nextAtPoint = 0;
            return;
        }
        occupant = as<AttractPoint>(linkAt - 0xc)->occupants;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const bool found = occupant.full() == removedVehicle.full();
        steps = steps + 1;
        if (found)
        {
            nextAtPoint = as<Vehicle>(vehicle)->nextAtPoint;
            call.leave(v0, nextAtPoint);
            call.write<uint32_t>(linkAt, nextAtPoint);
            as<Vehicle>(vehicle)->nextAtPoint = 0;
            return;
        }
        const bool more = static_cast<int64_t>(steps.full()) < 43;
        call.leave(v0, more);
        linkAt = occupant + 0x2014;
        if (!more)
            return;
        // type: v1 Vehicle
        nextAtPoint2 = as<Vehicle>(occupant)->nextAtPoint;
        call.leave(v0, nextAtPoint2);
        if (wide(nextAtPoint2) == 0)
            break;
        call.leave(v1, as<Vehicle>(linkAt - 0x2014)->nextAtPoint);
        if (call.checkpoint(32, kNext))
            return;
    }
    as<Vehicle>(vehicle)->nextAtPoint = 0;
}
TMB_RESUMES(0x108b08, 0x108b20u);

// void AttractorPoints::attractInitAfterDbLoad(void): counts the points (attractiCountPoints(+0) into +0x248), takes
// the number of groups (+0x250) from the game's AttractPointGroups (game + 0x15ba50, its +0x71a0) and for each group
// its record (0x190 bytes each from game + 0x15ba50, into +8) and its int at +0x7080 (into +0x128); counts the start
// points (attractiCountStartPoints(+4) into +0x24c), then attractClearStartPointTakenFlags (a tail jump). s0 this, t0
// the group, t1 this + 0x128, t2 this + 8, t3 game.
TMB_ROUTINE(0x108bb0, "attractInitAfterDbLoad__15AttractorPoints", calls, none)
{
    uint32_t attractGroupCount;
    uint32_t numGroups;
    uint32_t nextGroup;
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
    const RegVar pointCount{call, v0}; // v0, role 1
    const RegVar startPointCount{call, v0}; // v0, role 4
    const RegVar groupsTable{call, v1}; // v1, role 4
    const RegVar groupSlotOffset{call, a0}; // a0, role 3
    const RegVar groupOffset{call, a1}; // a1, role 2
    const RegVar groupOrderBase{call, t1}; // t1, role 2
    const RegVar groupSlotBase{call, t2}; // t2, role 2
    uint32_t attractorPoints = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t attractorPoints2 = call.reg64(a0);
                const uint32_t points = as<AttractorPoints>(static_cast<uint32_t>(attractorPoints2))->points;
                const uint64_t attractorPointsCopy = attractorPoints2;
                attractorPoints = static_cast<uint32_t>(attractorPointsCopy);
                call.leave(a0, points);
                call.leave64(s0, attractorPointsCopy);
            }
        }
        if (call.callGuest(8, kCountPoints, kCounted))
            return;
        [[fallthrough]];
    case kCounted:
    {
        const uint32_t self = attractorPoints;
        {
            const uint32_t game = sdata->game;
            const uint32_t gamePlusKGroups = game + kGroups;
            // type: gamePlusKGroups TheGame 0x15ba50
            as<AttractorPoints>(self)->numPoints = pointCount;
            attractGroupCount = fieldAt<&TheGame::attractGroupCount>(gamePlusKGroups + 0x71a0);
            as<AttractorPoints>(self)->numGroups = attractGroupCount;
            call.leave(v0, attractGroupCount);
            call.leave(v1, gamePlusKGroups);
            call.leave(t0, 0);
            call.leave(t3, game);
        }
        if (static_cast<int32_t>(attractGroupCount) <= 0)
            break;
        groupSlotBase = self + 8;
        groupOrderBase = self + 0x128;
        // type: t1 AttractorPoints 0x128
        // type: t2 AttractorPoints 0x8
        call.leave(v1, kHigh);
        [[fallthrough]];
    }
    case kGroup:
        for (;;)
        {
            const uint32_t group = call.reg(t0);
            groupSlotOffset = group << 2;
            groupsTable = call.reg(t3) + kGroups;
            // type: v1 TheGame 0x15ba50
            groupOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, group, 0x190));
            {
                const uint32_t indirectionAt = groupsTable + groupSlotOffset;
                const uint32_t groupOrderAt = groupOrderBase + groupSlotOffset;
                const uint32_t groupIndirection = element<&TheGame::groupIndirection>(indirectionAt + 0x7080);
                const uint32_t groupSlotAt = groupSlotBase + groupSlotOffset;
                nextGroup = group + 1;
                element<&AttractorPoints::groupOrder>(groupOrderAt) = groupIndirection;
                const uint32_t groups = groupsTable + groupOffset;
                element<&AttractorPoints::groups>(groupSlotAt) = groups;
                numGroups = as<AttractorPoints>(attractorPoints)->numGroups;
                call.leave(a0, groupSlotAt);
                call.leave(a2, groupIndirection);
                call.leave(a3, groupOrderAt);
                call.leave(t0, nextGroup);
            }
            const bool more = static_cast<int32_t>(nextGroup) < static_cast<int32_t>(numGroups);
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
    if (call.callGuest(8, kCountStartPoints, kStartsCounted, {argIn(a0, as<AttractorPoints>(attractorPoints)->startPoints)}))
        return;
counted:
    as<AttractorPoints>(attractorPoints)->numStartPoints = startPointCount;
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
        if (call.callGuest(8, kClosestInGroup, kFound, {argIn(a2, 0xffffffffu)}))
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
    uint32_t indexBelowCount;
    const uint32_t attractorPoints = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kPoint = 0x109368, kLink = 0x109388, kStart = 0x1093d0
    };
    const RegVar startCursor{call, v0}; // v0, role 3
    const RegVar pointNumber{call, v1}; // v1, role 1
    const RegVar linkSlotAt{call, v1}; // v1, role 2
    const RegVar startsLeft{call, v1}; // v1, role 5,6
    const RegVar pointTotal{call, a1}; // a1, role 0
    const RegVar startTotal{call, a2}; // a2, role 0
    const RegVar linksLeft{call, a3}; // a3, role 1,2
    const RegVar pointAt{call, t0}; // t0, role 1
    const uint32_t self = attractorPoints;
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
    pointAt = as<AttractorPoints>(self)->points;
    pointNumber = 0;
    if (static_cast<int64_t>(pointTotal.full()) <= 0)
        goto starts;
    call.leave(t2, 0xffffffffu);
point:
    call.leave(v0, pointNumber + 1);
    // type: t0 AttractPoint
    as<AttractPoint>(pointAt)->kind = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
    as<AttractPoint>(pointAt)->group = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
    call.leave(t1, pointAt + 0x20);
    as<AttractPoint>(pointAt)->linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
    linksLeft = 5;
    linkSlotAt = pointAt + 0x1a;
link:
    element<&AttractPoint::links>(linkSlotAt) = std::bit_cast<int16_t>(static_cast<uint16_t>(static_cast<uint16_t>(call.reg(t2))));
    linksLeft = linksLeft - 1;
    call.leave(v1, linkSlotAt - 2);
    if (static_cast<int32_t>(linksLeft) >= 0)
    {
        if (call.checkpoint(32, kLink))
            return;
        goto link;
    }
    // type: t0 AttractPoint
    {
        as<AttractPoint>(pointAt)->width = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
        const uint64_t pointIndex = call.reg64(v0);
        indexBelowCount = static_cast<int64_t>(pointIndex) < static_cast<int64_t>(pointTotal.full());
        const uint64_t startPointsArg = call.reg64(t1);
        call.leave(v0, indexBelowCount);
        call.leave64(v1, pointIndex);
        call.leave64(t0, startPointsArg);
    }
    if (wide(indexBelowCount) != 0)
    {
        if (call.checkpoint(32, kPoint))
            return;
        goto point;
    }
starts:
    as<AttractorPoints>(self)->numPoints = 0;
    startCursor = as<AttractorPoints>(self)->startPoints;
    if (static_cast<int64_t>(startTotal.full()) <= 0)
    {
        as<AttractorPoints>(self)->numStartPoints = 0;
        return;
    }
    startsLeft.setFull(startTotal.full());
    call.leave(a1, 0xffffffffu);
start:
    // type: v0 StartPointEntry
    as<StartPointEntry>(startCursor)->point = static_cast<uint16_t>(call.reg(a1));
    startsLeft = startsLeft - 1;
    as<StartPointEntry>(startCursor)->taken = 0;
    call.leave(v0, startCursor + 4);
    if (startsLeft.full() != 0)
    {
        if (call.checkpoint(32, kStart))
            return;
        goto start;
    }
    as<AttractorPoints>(self)->numStartPoints = 0;
}
TMB_RESUMES(0x109358, 0x109368u, 0x109388u, 0x1093d0u);

// void AttractorPoints::attractClearStartPointTakenFlags(void): each start point's (+4, 4 bytes each, +0x24c of them)
// int16 +2 cleared. a1 the start point, a2 the count, a0 the array.
TMB_ROUTINE(0x1093f8, "attractClearStartPointTakenFlags__15AttractorPoints", calls, none)
{
    uint32_t numStartPoints;
    uint32_t nextIndex;
    const uint32_t attractorPoints = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kNext = 0x109408;
    const RegVar startTable{call, a0}; // a0, role 1
    if (call.from == 0)
    {
        const uint32_t self = attractorPoints;
        numStartPoints = as<AttractorPoints>(self)->numStartPoints;
        call.leave(a2, numStartPoints);
        call.leave(a1, 0);
        if (static_cast<int32_t>(numStartPoints) <= 0)
            return;
        startTable = as<AttractorPoints>(self)->startPoints;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        {
            const uint32_t index = call.reg(a1);
            const uint32_t startPointEntry = (index << 2) + startTable;
            nextIndex = index + 1;
            // type: startPointEntry StartPointEntry
            as<StartPointEntry>(startPointEntry)->taken = 0;
            call.leave(v0, startPointEntry);
            call.leave(a1, nextIndex);
        }
        const bool more = static_cast<int32_t>(nextIndex) < static_cast<int32_t>(call.reg(a2));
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
    const RegVar groupCount{call, v0}; // v0, role 1
    const RegVar pointGroups{call, s0}; // s0, role 1
    uint32_t attractPointGroups = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        pointGroups.setFull(call.reg64(a0));
        attractPointGroups = pointGroups;
        if (call.callGuest(8, kInitLevelsGroups, kInitialised))
            return;
    }
    else if (call.from != kInitialised)
        return;
    const uint32_t self = attractPointGroups;
    // type: self TheGame 0x15ba50
    call.leave(a0, self + 0x7080);
    fieldAt<&TheGame::attractGroupCount>(self + 0x71a0) = groupCount;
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
    uint32_t rand;
    uint32_t attractNumPoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRand = 0x1dc248, kPicked = 0x109a4c
    };
    const RegVar pointIndex{call, a1}; // a1, role 0
    const RegVar pointOffset{call, s0}; // s0, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        {
            {
                const uint64_t selfWide = call.reg64(a0);
                attractNumPoints = fieldAt<&TheGame::attractNumPoints>(static_cast<uint32_t>(selfWide) + 0x248);
                const uint64_t selfCopy = selfWide;
                self = static_cast<uint32_t>(selfCopy);
                call.leave64(s1, selfCopy);
            }
        }
        const bool point = static_cast<int64_t>(pointIndex.full()) < static_cast<int64_t>(wide(attractNumPoints));
        call.leave(v0, point);
        pointOffset = pointIndex << 5;
        if (!point)
            break;
        {
            const uint32_t attractPoint = pointOffset + fieldAt<&TheGame::attractPoints>(self);
            // type: attractPoint AttractPoint
            const uint32_t high = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPoint>(attractPoint)->linkCount)) - 1;
            call.leave(v0, attractPoint);
            call.leave(a0, 0);
            call.leave(a1, high);
        }
        if (call.callGuest(8, kRand, kPicked))
            return;
        [[fallthrough]];
    }
    case kPicked:
        rand = call.reg(v0);
        {
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(self);
            const uint32_t randOffset = rand << 1;
            const uint32_t attractPoint2 = pointOffset + attractPoints + randOffset;
            // type: attractPoint2 AttractPoint
            const uint32_t links = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPoint>(attractPoint2)->links[0]));
            call.leave(v0, randOffset);
            call.leave(v1, attractPoints);
            call.leave(a1, links);
            call.leave(s0, attractPoint2);
        }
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
    const RegVar pointGroup{call, v0}; // v0, role 2,7
    const RegVar morePoints{call, v0}; // v0, role 6
    const RegVar pointKind{call, v1}; // v1, role 1,2
    const RegVar pointAt{call, a0}; // a0, role 1,2
    const RegVar wantedGroup{call, a1}; // a1, role 0
    const RegVar pointCount{call, a3}; // a3, role 1
    const RegVar pointIndex{call, a2}; // a2
    const auto signedByte = [&](uint32_t address) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(address)));
    };
    const auto less = [&] { return static_cast<int32_t>(pointIndex) < static_cast<int32_t>(call.reg(a3)); };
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
        pointCount = as<AttractorPoints>(self)->numPoints;
        call.leave(t0, 0xffffffffu);
        pointAt = as<AttractorPoints>(self)->points;
    }
    pointIndex = 0;
    if (static_cast<int32_t>(pointCount) <= 0)
    {
        call.move(v0, t0);
        return;
    }
    pointGroup = signedByte(pointAt + 0x1d);
    {
        const bool other = pointGroup.full() != wantedGroup.full();
        pointIndex = pointIndex + 1;
        if (!other)
        {
            pointKind = signedByte(pointAt + 0x1f);
            call.leave(v0, 4);
            {
                const bool notSnipe = pointKind.full() != 4;
                call.leave(v0, less());
                if (notSnipe)
                    goto advance;
            }
            call.leave(t0, 0);
            call.move(v0, t0);
            return;
        }
    }
next:
    morePoints = less();
advance:
    {
        const bool more = morePoints.full() != 0;
        pointAt = pointAt + 0x20;
        if (more)
        {
            pointGroup = signedByte(pointAt + 0x1d);
            if (pointGroup.full() != wantedGroup.full())
            {
                pointIndex = pointIndex + 1;
                if (call.checkpoint(32, kNext))
                    return;
                goto next;
            }
            pointKind = signedByte(pointAt + 0x1f);
            call.leave(v0, 4);
            if (pointKind.full() != 4)
            {
                pointIndex = pointIndex + 1;
                if (call.checkpoint(32, kNext))
                    return;
                goto next;
            }
            call.move(t0, a2);
        }
    }
    call.move(v0, t0);
}
TMB_RESUMES(0x109a78, 0x109ab0u);

// int AttractorPoints::attractGetNumGroupsFromPlayer(int group, _fvector *point): how many hops lead from the group
// to the one the point is in (attractGetGroupTestPointIsIn), each hop the signed byte at the group's record (+8 +
// group * 4) +0xb0 + target; 0 with no point, a group past the count (+0x250), the same group or no route at the
// start; at most 72 hops. s0 the group, s1 this, s2 the hops; a1 the target, a0 this + 8, a3 the steps, a2 -1.
TMB_ROUTINE(0x109ae8, "attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector", calls, v0)
{
    uint64_t pointArg;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGroupTestPointIsIn = 0x108c60, kFound = 0x109b28, kHop = 0x109b60
    };
    const RegVar fromGroup{call, a1}; // a1, role 0
    const RegVar playerGroup{call, a1}; // a1, role 3
    const RegVar hopCount{call, a3}; // a3, role 2,3
    const RegVar currentGroup{call, s0}; // s0
    uint32_t group = currentGroup; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    {
        const uint64_t group2 = fromGroup.full();
        pointArg = call.reg64(a2);
        const uint64_t selfWide = call.reg64(a0);
        self = static_cast<uint32_t>(selfWide);
        call.leave64(a1, pointArg);
        currentGroup.setFull(group2);
        group = currentGroup;
        call.leave64(s1, selfWide);
        call.leave(s2, 0);
    }
    if (pointArg == 0)
        goto count;
    {
        const int64_t groups = static_cast<int32_t>(as<AttractorPoints>(self)->numGroups);
        const bool inRange = static_cast<int64_t>(currentGroup.full()) < groups;
        call.move(v0, s2);
        if (!inRange)
            goto finish;
    }
    if (call.callGuest(8, kGroupTestPointIsIn, kFound))
        return;
found:
    playerGroup.setFull(call.reg64(v0));
    hopCount = 0;
    if (playerGroup.full() == currentGroup.full())
        goto count;
    {
        {
            const uint32_t records = self + 8;
            const uint32_t groupSlotAt = records + (group << 2);
            const uint32_t groupRecordAt = call.read<uint32_t>(groupSlotAt) + playerGroup;
            call.leave(v0, groupSlotAt);
            call.leave(v1, groupRecordAt);
            call.leave(a0, 0xffffffffu);
            call.leave(a2, records);
        }
        currentGroup = signedByte(call.reg(v1) + 0xb0);
        group = currentGroup;
        const bool none = currentGroup.full() == call.reg64(a0);
        call.leave(s2, 1);
        if (none)
            goto count;
    }
    call.move(a0, a2);
    // type: a0 AttractorPoints 0x8
    call.leave(a2, 0xffffffffu);
hop:
    hopCount = hopCount + 1;
    {
        const bool more = static_cast<int32_t>(hopCount) < 72;
        call.move(v0, s2);
        if (!more)
            goto finish;
    }
    {
        const bool there = playerGroup.full() == currentGroup.full();
        call.leave(v1, group << 2);
        if (there)
            goto finish;
    }
    {
        const uint32_t nextGroupSlotAt = call.reg(a0) + call.reg(v1);
        const uint32_t groups2 = element<&AttractorPoints::groups>(nextGroupSlotAt) + playerGroup;
        call.leave(v0, groups2);
        call.leave(v1, nextGroupSlotAt);
    }
    currentGroup = signedByte(call.reg(v0) + 0xb0);
    group = currentGroup;
    {
        const bool route = currentGroup.full() != call.reg64(a2);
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
// int AttractorPoints::attractGetGroupTestPointIsIn(_fvector *point): the first group whose area holds p, else 0.
// Groups i < +0x250 are taken through the index list +0x128[i]; the group's area is *(this + 8 + group * 4): +0 x, +4
// y, +8 floor z, +0x10 width, +0x14 depth, +0x1c rotation in whole degrees. Only areas whose floor is under p.z
// count. A rotated area: matrix sp+0 = mathfRotMatrixRPH((0, 0, degrees * pi / 180)), local = matrix * (p.x - x, p.y
// - y, p.z) (mathfMulVec into sp+0x50); inside when 0 < local.x < width and 0 < local.y < depth. An unrotated one: x
// < p.x <= x + width and y < p.y <= y + depth. f20 0.0 (saved at sp+0x100), s2 this, s3 p, s5 i, s4 the group, s1 its
// area pointer's address, s6 the result, fp this + 0x128, s7 this + 8, s0 sp+0x40 (the angle vector, then the local
// offset).
TMB_ROUTINE(0x108c60, "attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector", calls, none)
{
    uint32_t rotationF;
    uint32_t piRadians;
    uint32_t rotationPi;
    uint32_t x;
    uint32_t localX2;
    uint32_t width2;
    uint32_t depth2;
    uint32_t x2;
    uint32_t y2;
    uint32_t rotation;
    uint32_t groups2;
    uint32_t attractNumGroups;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulVec = 0x1da1e8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAngleSet = 0x108d24, kRotated = 0x108d30, kLocal = 0x108d6c, kGroup = 0x108cb8
    };
    const RegVar orderOffset{call, v0}; // v0, role 1
    const RegVar moreGroups{call, v0}; // v0, role 10
    const RegVar numGroups{call, a0}; // a0, role 7
    const RegVar workVector{call, s0}; // s0, role 1
    const RegVar groupSlot{call, s1}; // s1, role 1
    const RegVar attractor{call, s2}; // s2, role 1
    const RegVar testPoint{call, s3}; // s3, role 1
    const RegVar groupTable{call, s7}; // s7, role 1
    const RegVar orderList{call, fp}; // fp, role 1
    const RegVar groupIndex{call, s5}; // s5
    const RegVar currentGroup{call, v1}; // v1
    uint32_t groupAreas = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t groupOrderList = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t groupSlotAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t index = groupIndex; // what s5 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &groupFloorZ = f[0]; // f0, role 1
    uint32_t &pointZ = f[1]; // f1, role 1
    uint32_t &pointX = f[1]; // f1, role 5
    uint32_t &rotatedY = f[1]; // f1, role 9
    uint32_t &testX = f[2]; // f2, role 5
    uint32_t &testY = f[2]; // f2, role 6
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kGroup:
        goto group;
    case kAngleSet:
        goto angleSet;
    case kRotated:
        goto rotated;
    case kLocal:
        goto local;
    default:
        return;
    }
    call.open64(0x110, {{s6, 0xc0}, {s5, 0xb0}, {s3, 0x90}, {s2, 0x80}, {ra, 0xf0}, {fp, 0xe0}, {s7, 0xd0}, {s4, 0xa0}, {s1, 0x70}, {s0, 0x60}});
    {
        const uint64_t selfWide = call.reg64(a0);
        as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedF20 = f[20];
        attractNumGroups = fieldAt<&TheGame::attractNumGroups>(static_cast<uint32_t>(selfWide) + 0x250);
        const uint64_t point = call.reg64(a1);
        call.leave(a0, attractNumGroups);
        attractor.setFull(selfWide);
        self = attractor;
        testPoint.setFull(point);
        fvector = testPoint;
        groupIndex = 0;
        index = groupIndex;
        call.leave(s6, 0);
    }
    if (static_cast<int64_t>(wide(attractNumGroups)) <= 0)
        goto done;
    orderList = self + 0x128;
    groupOrderList = orderList;
    groupTable = self + 8;
    groupAreas = groupTable;
    // type: s7 AttractorPoints 0x8
    orderOffset = index << 2;
group:
    {
        pointZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
        const uint32_t groupOrderAt = groupOrderList + orderOffset;
        const uint32_t groupOrder = element<&AttractorPoints::groupOrder>(groupOrderAt);
        const uint32_t groupOffset = groupOrder << 2;
        const uint32_t groupSlotAt = groupAreas + groupOffset;
        const uint32_t attractGroup = element<&AttractorPoints::groups>(groupSlotAt);
        // type: attractGroup AttractGroup
        groupFloorZ = as<AttractGroup>(attractGroup)->z;
        call.leave(v0, groupOrderAt);
        currentGroup = attractGroup;
        groupSlot = groupSlotAt;
        groupSlotAtSaved = groupSlot;
        call.leave(s4, groupOrder);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(groupFloorZ, pointZ));
    if (!bozo::fcond(ctx))
    {
        groupIndex = index + 1;
        index = groupIndex;
        goto checkCount;
    }
    rotation = as<AttractGroup>(currentGroup)->rotation;
    call.leave(v0, rotation);
    workVector = call.sp() + offsetof(AttractorPointsAttractGetGroupTestPointIsInFrame, vecX);
    if (wide(rotation) != 0)
    {
        {
            rotationF = bozo::ps2f::fromInt(rotation);
            piRadians = 0x40490fdbu; // 3.14159f
            f[0] = piRadians;
            f[1] = 0x43340000u;
            zero = 0;
            const uint64_t vector = workVector.full();
            rotationPi = bozo::fmul(ctx, rotationF, piRadians);
            f[12] = 0u;
            f[13] = 0u;
            f[14] = bozo::fdiv(ctx, rotationPi, 0x43340000u);
            call.leave(at, 0x43340000);
            if (call.callGuest(8, kMathfSetFVector, kAngleSet, {argIn64(a0, vector)})) return;
        }
    angleSet:
        if (call.callGuest(8, kMathfRotMatrixRPH, kRotated, {argIn64(a0, call.reg64(sp)), argIn64(a1, workVector.full())})) return;
    rotated:
        {
            const uint32_t groups = element<&AttractorPoints::groups>(groupSlotAtSaved);
            const uint64_t out = workVector.full();
            pointX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint64_t vector2 = call.reg64(sp);
            // type: groups AttractGroup
            x = as<AttractGroup>(groups)->x;
            const uint32_t localOut = call.sp() + offsetof(AttractorPointsAttractGetGroupTestPointIsInFrame, localX);
            {
                const uint32_t pointY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
                const uint32_t offsetX = bozo::fsub(ctx, pointX, x);
                const uint32_t vecZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
                as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->vecX = offsetX;
                const uint32_t y = as<AttractGroup>(groups)->y;
                as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->vecZ = vecZ;
                const uint32_t offsetY = bozo::fsub(ctx, pointY, y);
                as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->vecY = offsetY;
                f[0] = y;
                f[1] = offsetX;
                f[2] = offsetY;
                f[3] = vecZ;
            }
            call.leave(v0, groups);
            if (call.callGuest(8, kMathfMulVec, kLocal, {argIn64(a0, vector2), argIn64(a1, out), argIn(a2, localOut)})) return;
        }
    local:
        localX2 = as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->localX;
        f[1] = localX2;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, localX2));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, fieldAt<&TheGame::attractNumGroups>(self + 0x250));
            goto nextGroup;
        }
        groups2 = element<&AttractorPoints::groups>(groupSlotAtSaved);
        call.leave(v0, groups2);
        // type: v0 AttractGroup
        width2 = as<AttractGroup>(groups2)->width;
        f[0] = width2;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], width2));
        rotatedY = as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->localY;
        if (!bozo::fcond(ctx))
            goto reloadCount;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, rotatedY));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, fieldAt<&TheGame::attractNumGroups>(self + 0x250));
            goto nextGroup;
        }
        depth2 = as<AttractGroup>(call.reg(v0))->depth;
        f[0] = depth2;
        bozo::fcompare(ctx, bozo::ps2f::lt(rotatedY, depth2));
        if (!bozo::fcond(ctx))
        {
            numGroups = fieldAt<&TheGame::attractNumGroups>(self + 0x250);
            goto nextGroup;
        }
        call.move(s6, s4);
        goto done;
    }
    // type: v1 AttractGroup
    x2 = as<AttractGroup>(currentGroup)->x;
    f[1] = x2;
    testX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(x2, testX));
    if (!bozo::fcond(ctx))
    {
        groupIndex = index + 1;
        index = groupIndex;
        goto checkCount;
    }
    {
        const uint32_t width = as<AttractGroup>(currentGroup)->width;
        const uint32_t maxX = bozo::fadd(ctx, f[1], width);
        bozo::fcompare(ctx, bozo::ps2f::le(testX, maxX));
        f[0] = maxX;
    }
    groupIndex = index + 1;
    index = groupIndex;
    if (!bozo::fcond(ctx))
        goto checkCount;
    y2 = as<AttractGroup>(currentGroup)->y;
    f[1] = y2;
    testY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(y2, testY));
    if (!bozo::fcond(ctx))
        goto checkCount;
    {
        const uint32_t depth = as<AttractGroup>(currentGroup)->depth;
        const uint32_t maxY = bozo::fadd(ctx, f[1], depth);
        bozo::fcompare(ctx, bozo::ps2f::le(testY, maxY));
        f[0] = maxY;
    }
    call.leave(v0, static_cast<int64_t>(groupIndex.full()) < static_cast<int64_t>(numGroups.full()));
    if (!bozo::fcond(ctx))
        goto loopTest;
    call.move(s6, s4);
    goto done;
reloadCount:
    call.leave(a0, fieldAt<&TheGame::attractNumGroups>(self + 0x250));
nextGroup:
    groupIndex = index + 1;
    index = groupIndex;
checkCount:
    moreGroups = static_cast<int64_t>(groupIndex.full()) < static_cast<int64_t>(call.reg64(a0));
loopTest:
    {
        const bool c = moreGroups.full() != 0;
        call.leave(v0, index << 2);
        if (c)
        {
            if (call.checkpoint(32, kGroup)) return;
            goto group;
        }
    }
done:
    call.move(v0, s6);
    call.leave64(ra, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedRa);
    call.leave64(fp, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedFp);
    call.leave64(s7, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS7);
    call.leave64(s6, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS6);
    groupIndex.setFull(as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS5);
    call.leave64(s4, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedS0);
    f[20] = as<AttractorPointsAttractGetGroupTestPointIsInFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x108c60, 0x108cb8u, 0x108d24u, 0x108d30u, 0x108d6cu);

// int AttractorPoints::attractGetClosestPointInGroup(fvector *p, int group): the index of the point (count +0x248,
// 0x20 bytes each from +0: +0 position, +0x1d group as a signed byte) nearest p by squared distance (mathfSubVector
// into sp+0, under 6.4e7), only points of `group` unless it is -1; -1 when none. f20 the best squared distance (saved
// at sp+0x90), s2 this, s5 p, s3 group, s1 the point, s0 its index, s4 the best, s6 -1, v1 the count.
TMB_ROUTINE(0x108f90, "attractGetClosestPointInGroup__15AttractorPointsP8_fvectori", calls, none)
{
    uint32_t attractNumPoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSubVector = 0x1daf28, kOffset = 0x109004, kPoint = 0x108fe0
    };
    const RegVar pointGroup{call, v0}; // v0, role 1
    const RegVar morePoints{call, v0}; // v0, role 3
    const RegVar pointIndex{call, s0}; // s0, role 1,2,3
    const RegVar attractorSet{call, s2}; // s2, role 1
    const RegVar targetGroup{call, s3}; // s3, role 1
    const RegVar currentPoint{call, s1}; // s1
    uint32_t pointCursor = currentPoint; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bestDistanceSq = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kOffset:
        goto offset;
    default:
        return;
    }
    call.open64(0xa0, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0x80}, {s6, 0x70}, {s1, 0x20}});
    {
        const uint64_t groupArg = call.reg64(a1);
        const uint64_t group = call.reg64(a2);
        const uint64_t selfWide = call.reg64(a0);
        as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedF20 = f[20];
        bestDistanceSq = 0x4c742400u; // 6.4e+07f
        attractNumPoints = fieldAt<&TheGame::attractNumPoints>(static_cast<uint32_t>(selfWide) + 0x248);
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(static_cast<uint32_t>(selfWide));
        call.leave(v1, attractNumPoints);
        pointIndex = 0;
        currentPoint = attractPoints;
        pointCursor = currentPoint;
        attractorSet.setFull(selfWide);
        self = attractorSet;
        targetGroup.setFull(group);
        call.leave(s4, 0xffffffffu);
        call.leave64(s5, groupArg);
    }
    if (static_cast<int64_t>(wide(attractNumPoints)) <= 0)
        goto done;
    call.leave(s6, 0xffffffff);
point:
    call.move(a0, sp);
    if (targetGroup.full() != call.reg64(s6))
    {
        pointGroup.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(pointCursor + 0x1d))));
        if (pointGroup.full() != targetGroup.full())
        {
            pointIndex = pointIndex + 1;
            goto loopTest;
        }
        call.move(a0, sp);
    }
    if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a1, currentPoint.full()), argIn64(a2, call.reg64(s5))})) return;
offset:
    {
        const uint32_t diffX = as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->diffX;
        const uint32_t diffY = as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->diffY;
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->diffZ;
        const uint32_t dySq = bozo::fmul(ctx, diffY, diffY);
        const uint32_t dzSq = bozo::fmul(ctx, diffZ, diffZ);
        const uint32_t dxySq = bozo::fadd(ctx, dxSq, dySq);
        const uint32_t distanceSq = bozo::fadd(ctx, dxySq, dzSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, bestDistanceSq));
        f[0] = distanceSq;
        f[1] = dzSq;
        f[2] = dySq;
    }
    call.leave(v1, fieldAt<&TheGame::attractNumPoints>(self + 0x248));
    if (bozo::fcond(ctx))
    {
        bestDistanceSq = f[0];
        call.move(s4, s0);
    }
    pointIndex = pointIndex + 1;
loopTest:
    morePoints = static_cast<int64_t>(pointIndex.full()) < static_cast<int64_t>(call.reg64(v1));
    currentPoint = pointCursor + 0x20;
    pointCursor = currentPoint;
    if (morePoints.full() != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
done:
    call.move(v0, s4);
    call.leave64(ra, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedRa);
    call.leave64(s6, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS6);
    call.leave64(s5, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS5);
    call.leave64(s4, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS2);
    currentPoint.setFull(as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedS0);
    f[20] = as<AttractorPointsAttractGetClosestPointInGroupFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x108f90, 0x108fe0u, 0x109004u);

// int AttractorPoints::attractGetClosestPointInGroupWithPathToIt(fvector *p, int group): like
// attractGetClosestPointInGroup (points 0x20 bytes from +0, count +0x248, +0x1d group, -1 any group), but a nearer
// point only becomes the best when some point linked from it (+0x1e link count, signed byte; +0x10 the links,
// signed halfwords) links back to it: for each link j, the linked point's own links are searched for this point's
// index. Returns the best index or -1. f20 the best squared distance (saved at sp+0x80), f0 this point's; s2 this, s5
// p, s3 group, s0 the point, s1 its index, s4 the best, t1 the next index, t2 the next point, t3 the count, t4 the
// point list, t5 the link count, a1 the links, a2 j, v1 the linked point, t0 its link count, a3 its links, a0 k.
TMB_ROUTINE(0x109080, "attractGetClosestPointInGroupWithPathToIt__15AttractorPointsP8_fvectori", calls, none)
{
    uint64_t group;
    uint64_t linkCount3;
    uint32_t linkCountHigh;
    uint32_t nextLink;
    uint32_t attractNumPoints;
    uint64_t linkCount;
    uint64_t links2;
    uint32_t linkBelowCount;
    uint32_t groupAbove;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSubVector = 0x1daf28, kOffset = 0x1090f0, kBackLink = 0x109178, kLink = 0x109148, kPoint = 0x1090c8
    };
    const RegVar linkOffset{call, v0}; // v0, role 5
    const RegVar backLinkOffset{call, v0}; // v0, role 7
    const RegVar linkCountBits{call, v0}; // v0, role 11
    const RegVar morePoints{call, v0}; // v0, role 13
    const RegVar linkedPoint{call, v1}; // v1, role 2
    const RegVar backLinkIndex{call, a0}; // a0, role 4
    const RegVar linksBase{call, a1}; // a1, role 2
    const RegVar backLinksBase{call, a3}; // a3, role 2
    const RegVar backLinkCount{call, t0}; // t0, role 2
    const RegVar pointCount{call, t3}; // t3, role 5
    const RegVar pointsBase{call, t4}; // t4, role 2
    const RegVar ownLinkCount{call, t5}; // t5, role 2
    const RegVar attractor{call, s2}; // s2, role 1
    const RegVar wantedGroup{call, s3}; // s3, role 1
    const RegVar linkIndex{call, a2}; // a2
    const RegVar currentPoint{call, s0}; // s0
    const RegVar currentIndex{call, s1}; // s1
    uint32_t pointCursor = currentPoint; // what s0 holds (a resume re-enters here)
    uint32_t pointIndex = currentIndex; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &bestDistanceSq = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kOffset:
        goto offset;
    case kLink:
        goto link;
    case kBackLink:
        goto backLink;
    default:
        return;
    }
    call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x70}, {s0, 0x10}});
    {
        const uint64_t groupArg = call.reg64(a1);
        const uint64_t group2 = linkIndex.full();
        const uint64_t selfWide = call.reg64(a0);
        as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedF20 = f[20];
        bestDistanceSq = 0x4c742400u; // 6.4e+07f
        attractNumPoints = fieldAt<&TheGame::attractNumPoints>(static_cast<uint32_t>(selfWide) + 0x248);
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(static_cast<uint32_t>(selfWide));
        call.leave(t3, attractNumPoints);
        currentPoint = attractPoints;
        pointCursor = currentPoint;
        currentIndex = 0;
        pointIndex = currentIndex;
        attractor.setFull(selfWide);
        self = attractor;
        wantedGroup.setFull(group2);
        call.leave(s4, 0xffffffffu);
        call.leave64(s5, groupArg);
    }
    if (static_cast<int64_t>(wide(attractNumPoints)) <= 0)
        goto done;
point:
    call.leave(v0, 0xffffffff);
    call.move(a0, sp);
    if (wantedGroup.full() != 0xffffffffffffffffull)
    {
        group = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(pointCursor)->group)));
        call.leave64(v0, group);
        call.leave(t2, pointCursor + 0x20);
        if (group != wantedGroup.full())
            goto skipPoint;
        call.move(a0, sp);
    }
    if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a1, currentPoint.full()), argIn64(a2, call.reg64(s5))})) return;
offset:
    {
        const uint32_t diffX = as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->diffX;
        const uint32_t diffY = as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->diffY;
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->diffZ;
        const uint32_t dySq = bozo::fmul(ctx, diffY, diffY);
        const uint32_t dzSq = bozo::fmul(ctx, diffZ, diffZ);
        const uint32_t dxySq = bozo::fadd(ctx, dxSq, dySq);
        const uint32_t distanceSq = bozo::fadd(ctx, dxySq, dzSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, bestDistanceSq));
        f[0] = distanceSq;
        f[1] = dzSq;
        f[2] = dySq;
    }
    linkIndex = 0;
    if (!bozo::fcond(ctx))
        goto notNearer;
    linkCount3 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(pointCursor)->linkCount)));
    call.leave64(v0, linkCount3);
    ownLinkCount = std::bit_cast<uint8_t>(as<AttractPoint>(pointCursor)->linkCount);
    if (static_cast<int64_t>(linkCount3) <= 0)
        goto noLinks;
    pointsBase = fieldAt<&TheGame::attractPoints>(self);
    call.leave(t2, pointCursor + 0x20);
    call.leave(t3, fieldAt<&TheGame::attractNumPoints>(self + 0x248));
    linksBase = pointCursor + 0x10;
    // type: a1 AttractPoint 0x10
    call.leave(t1, pointIndex + 1);
    linkOffset = linkIndex << 1;
link:
    {
        const uint32_t linkAt = linksBase + linkOffset;
        const uint64_t links = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&AttractPoint::links>(linkAt))));
        const uint32_t attractPoint = static_cast<uint32_t>(links) << 5;
        const uint32_t attractPoint2 = pointsBase + attractPoint;
        // type: attractPoint2 AttractPoint
        linkCount = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint2)->linkCount)));
        const uint32_t linkCount2 = std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint2)->linkCount);
        call.leave64(v0, linkCount);
        linkedPoint = attractPoint2;
        backLinkIndex = 0;
        backLinkCount = linkCount2;
    }
    if (static_cast<int64_t>(linkCount) <= 0)
        goto noBackLinks;
    backLinksBase = linkedPoint + 0x10;
    linkIndex = linkIndex + 1;
    backLinkOffset = backLinkIndex << 1;
backLink:
    {
        const uint32_t linkAt2 = backLinksBase + backLinkOffset;
        links2 = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&AttractPoint::links>(linkAt2))));
        linkCountHigh = backLinkCount << 24;
        call.leave(v0, linkCountHigh);
        call.leave64(v1, links2);
    }
    if (links2 == currentIndex.full())
    {
        bestDistanceSq = f[0];
        call.move(s4, s1);
    }
    {
        nextLink = backLinkIndex + 1;
        const uint32_t linkTotal = static_cast<uint32_t>(static_cast<int32_t>(linkCountHigh) >> 24);
        linkBelowCount = static_cast<int64_t>(wide(nextLink)) < static_cast<int64_t>(wide(linkTotal));
        call.leave(a0, nextLink);
    }
    {
        const bool c = wide(linkBelowCount) != 0;
        call.leave(v0, nextLink << 1);
        if (c)
        {
            if (call.checkpoint(32, kBackLink)) return;
            goto backLink;
        }
    }
    call.leave(v0, ownLinkCount << 24);
    goto linkTest;
noBackLinks:
    linkIndex = linkIndex + 1;
    linkCountBits = ownLinkCount << 24;
linkTest:
    {
        const uint32_t pointGroup = static_cast<uint32_t>(static_cast<int32_t>(linkCountBits) >> 24);
        groupAbove = static_cast<int64_t>(linkIndex.full()) < static_cast<int64_t>(wide(pointGroup));
    }
    {
        const bool c = wide(groupAbove) != 0;
        call.leave(v0, linkIndex << 1);
        if (c)
        {
            if (call.checkpoint(32, kLink)) return;
            goto link;
        }
    }
    call.move(s1, t1);
    pointIndex = currentIndex;
    goto loopTest;
notNearer:
    call.leave(t2, pointCursor + 0x20);
    call.leave(t1, pointIndex + 1);
    call.leave(t3, fieldAt<&TheGame::attractNumPoints>(self + 0x248));
    goto advance;
noLinks:
    pointCount = as<AttractorPoints>(self)->numPoints;
    call.leave(t2, pointCursor + 0x20);
skipPoint:
    call.leave(t1, pointIndex + 1);
advance:
    call.move(s1, t1);
    pointIndex = currentIndex;
loopTest:
    morePoints = static_cast<int64_t>(currentIndex.full()) < static_cast<int64_t>(pointCount.full());
    call.move(s0, t2);
    pointCursor = currentPoint;
    if (morePoints.full() != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
done:
    call.move(v0, s4);
    call.leave64(ra, as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedRa);
    call.leave64(s5, as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS5);
    call.leave64(s4, as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS2);
    currentIndex.setFull(as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS1);
    currentPoint.setFull(as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedS0);
    f[20] = as<AttractorPointsAttractGetClosestPointInGroupWithPathToItFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x109080, 0x1090c8u, 0x1090f0u, 0x109148u, 0x109178u);

// int AttractorPoints::attractGetClosestPointThisSideOfPlane(fvector *p, int group, fvector *normal): the nearest
// point to p (squared distance, mathfSubVector into sp+0, under 6.4e7; points 0x20 bytes from +0, count +0x248, +0x1d
// group, -1 any group) whose offset p - point has a positive dot product with normal (mathfDotProduct); -1 when
// none. f21 the best squared distance, f20 this one's, f22 0.0 (f20..f22 saved at sp+0xa0..0xb0); s2 this, s6 p, s3
// group, s5 normal, s0 the point, s1 its index, s4 the best, s7 -1.
TMB_ROUTINE(0x109228, "attractGetClosestPointThisSideOfPlane__15AttractorPointsP8_fvectoriT1", calls, none)
{
    uint32_t attractNumPoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfSubVector = 0x1daf28, kOffset = 0x1092b4, kDot = 0x1092ec, kPoint = 0x109290
    };
    const RegVar pointGroup{call, v0}; // v0, role 1
    const RegVar morePoints{call, v0}; // v0, role 4
    const RegVar pointIndex{call, s1}; // s1, role 1,2,3
    const RegVar attractorPoints{call, s2}; // s2, role 1
    const RegVar groupFilter{call, s3}; // s3, role 1
    const RegVar currentPoint{call, s0}; // s0
    uint32_t pointCursor = currentPoint; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &offsetDot = f[0]; // f0, role 3
    uint32_t &bestDistanceSq = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kPoint:
        goto point;
    case kOffset:
        goto offset;
    case kDot:
        goto dot;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x90}, {s7, 0x80}, {s0, 0x10}});
    {
        const uint64_t groupArg = call.reg64(a1);
        const uint64_t normal = call.reg64(a3);
        const uint64_t group = call.reg64(a2);
        const uint64_t selfWide = call.reg64(a0);
        as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF21 = f[21];
        as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF22 = f[22];
        as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF20 = f[20];
        bestDistanceSq = 0x4c742400u; // 6.4e+07f
        attractNumPoints = fieldAt<&TheGame::attractNumPoints>(static_cast<uint32_t>(selfWide) + 0x248);
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(static_cast<uint32_t>(selfWide));
        call.leave(v1, attractNumPoints);
        currentPoint = attractPoints;
        pointCursor = currentPoint;
        pointIndex = 0;
        attractorPoints.setFull(selfWide);
        self = attractorPoints;
        groupFilter.setFull(group);
        call.leave(s4, 0xffffffffu);
        call.leave64(s5, normal);
        call.leave64(s6, groupArg);
    }
    if (static_cast<int64_t>(wide(attractNumPoints)) <= 0)
        goto done;
    f[22] = 0;
    call.leave(s7, 0xffffffff);
point:
    call.move(a0, sp);
    if (groupFilter.full() != call.reg64(s7))
    {
        pointGroup.setFull(static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(pointCursor + 0x1d))));
        if (pointGroup.full() != groupFilter.full())
        {
            pointIndex = pointIndex + 1;
            goto loopTest;
        }
        call.move(a0, sp);
    }
    if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a1, currentPoint.full()), argIn64(a2, call.reg64(s6))})) return;
offset:
    {
        const uint32_t diffX = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->diffX;
        const uint32_t diffY = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->diffY;
        const uint32_t dxSq = bozo::fmul(ctx, diffX, diffX);
        const uint32_t diffZ = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->diffZ;
        const uint32_t dySq = bozo::fmul(ctx, diffY, diffY);
        const uint32_t dzSq = bozo::fmul(ctx, diffZ, diffZ);
        const uint32_t dxySq = bozo::fadd(ctx, dxSq, dySq);
        const uint32_t distanceSq = bozo::fadd(ctx, dxySq, dzSq);
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, bestDistanceSq));
        f[0] = dxySq;
        f[1] = dzSq;
        f[2] = dySq;
        f[20] = distanceSq;
    }
    call.move(a0, sp);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfDotProduct, kDot, {argIn64(a1, call.reg64(s5))})) return;
    dot:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], offsetDot));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, fieldAt<&TheGame::attractNumPoints>(self + 0x248));
            goto next;
        }
        bestDistanceSq = f[20];
        call.move(s4, s1);
    }
    call.leave(v1, fieldAt<&TheGame::attractNumPoints>(self + 0x248));
next:
    pointIndex = pointIndex + 1;
loopTest:
    morePoints = static_cast<int64_t>(pointIndex.full()) < static_cast<int64_t>(call.reg64(v1));
    currentPoint = pointCursor + 0x20;
    pointCursor = currentPoint;
    if (morePoints.full() != 0)
    {
        if (call.checkpoint(32, kPoint)) return;
        goto point;
    }
done:
    call.move(v0, s4);
    call.leave64(ra, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedRa);
    call.leave64(s7, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS7);
    call.leave64(s6, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS6);
    call.leave64(s5, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS5);
    call.leave64(s4, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS1);
    currentPoint.setFull(as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedS0);
    f[22] = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF22;
    f[21] = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF21;
    f[20] = as<AttractorPointsAttractGetClosestPointThisSideOfPlaneFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x109228, 0x109290u, 0x1092b4u, 0x1092ecu);

// int AttractorPoints::attractGetStartPoint(void): picks a start point (attractGetStartPointInRange(this, lo, hi))
// and marks it taken: the start list +4 holds 4-byte entries (+0 point index, +2 taken flag), the entry's flag = 1
// (v0 is left the entry's point index). The range: game mode (game + 0x1b3db0) other than 3: 0..count-1 (count
// +0x24c). Mode 3: with game + 0x1a6650 clear 0..3; else by game + 0x162ee0's +0xf8: 0 gives 0..1, under 3 gives
// 2..3, else 4..count-1. s0 this, a1 game.
TMB_ROUTINE(0x109430, "attractGetStartPoint__15AttractorPoints", calls, none)
{
    uint32_t attractStartPoints;
    uint32_t gameMode;
    uint32_t level;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetStartPointInRange = 0x1095f0, kModeThreePicked = 0x1094d0, kPicked = 0x1094e8
    };
    const RegVar modeBelowThree{call, v0}; // v0, role 3
    const RegVar pickedIndex{call, v1}; // v1, role 6
    const RegVar attractorPoints{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kModeThreePicked:
        goto modeThreePicked;
    case kPicked:
        goto picked;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            const uint64_t selfWide = call.reg64(a0);
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            const uint64_t selfCopy = selfWide;
            self = static_cast<uint32_t>(selfCopy);
            call.leave(v0, gameHigh);
            call.leave(v1, level);
            call.leave(a0, 3);
            call.leave(a1, game);
            attractorPoints.setFull(selfCopy);
        }
    }
    if (wide(level) != 3ull)
    {
        call.leave(a2, fieldAt<&TheGame::attractNumStartPoints>(self + 0x24c));
        goto wholeRange;
    }
    {
        const uint32_t gameHigh2 = call.reg(a1) + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameHigh2 + 0x6650);
        call.leave(v0, 0x160000);
        call.leave(v1, gameMode);
    }
    if (wide(gameMode) == 0)
    {
        call.move(a0, s0);
        call.leave(a1, 0);
        call.leave(a2, 3);
    }
    else
    {
        {
            const uint32_t prison2 = call.reg(a1) + 0x162ee0u;
            // type: prison2 Prison
            attractStartPoints = fieldAt<&TheGame::attractStartPoints>(prison2 + 0xf8);
        }
        {
            const bool c = wide(attractStartPoints) != 0;
            modeBelowThree = static_cast<int64_t>(wide(attractStartPoints)) < 3;
            if (!c)
            {
                call.move(a0, s0);
                call.leave(a1, 0);
                call.leave(a2, 1);
                goto pick;
            }
        }
        call.move(a0, s0);
        if (modeBelowThree.full() != 0)
        {
            call.leave(a1, 2);
            call.leave(a2, 3);
            goto pick;
        }
        {
            const uint32_t numStartPoints = as<AttractorPoints>(self)->numStartPoints;
            const uint32_t numStartPointsMinus1 = numStartPoints - 0x1;
            call.leave(a1, 4);
            call.leave(a2, numStartPointsMinus1);
        }
    }
pick:
     if (call.callGuest(8, kAttractGetStartPointInRange, kModeThreePicked)) return;
modeThreePicked:
    call.move(v1, v0);
    goto mark;
wholeRange:
    if (call.callGuest(8, kAttractGetStartPointInRange, kPicked, {argIn64(a0, attractorPoints.full()), argIn(a1, 0), argIn(a2, call.reg(a2) - 0x1)})) return;
picked:
    pickedIndex.setFull(call.reg64(v0));
mark:
    {
        const uint32_t attractStartPoints2 = fieldAt<&TheGame::attractStartPoints>(self + 0x4);
        const uint32_t entryOffset = pickedIndex << 2;
        const uint32_t startPointEntry = entryOffset + attractStartPoints2;
        // type: startPointEntry StartPointEntry
        const uint64_t point = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry)->point));
        as<StartPointEntry>(startPointEntry)->taken = 1u;
        call.leave64(v0, point);
        call.leave(v1, startPointEntry);
        call.leave(a0, 1);
    }
    return finish();
}
TMB_RESUMES(0x109430, 0x1094d0u, 0x1094e8u);

// int AttractorPoints::attractGetClosestStartPoint(_fvector *point): the free start point (start list +4, 4-byte
// entries: +0 point index, +2 taken flag; count +0x24c) whose point (0x20 bytes each in +0) is nearest p by
// mathfManhatDist (under 1234567.0); if none, attractGetStartPoint(this) and its v0. f20 the best distance (saved at
// sp+0x60), s2 this, s4 p, s1 the entry index, s0 the point index, s3 the best, a1 the count.
TMB_ROUTINE(0x109518, "attractGetClosestStartPoint__15AttractorPointsP8_fvector", calls, none)
{
    uint32_t startPointEntry2;
    uint32_t attractNumStartPoints;
    uint64_t taken;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetStartPoint = 0x109430, kMathfManhatDist = 0x1dbb28, kMeasured = 0x109584, kFallback = 0x1095c0, kEntry = 0x109558
    };
    const RegVar startTable{call, v0}; // v0, role 1
    const RegVar moreEntries{call, v0}; // v0, role 4
    const RegVar numStartPoints{call, a1}; // a1, role 4
    const RegVar attractorPoints{call, s2}; // s2, role 1
    const RegVar startEntryIndex{call, s1}; // s1
    uint32_t entryIndex = startEntryIndex; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 1
    uint32_t &bestDistance = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kEntry:
        goto entry;
    case kMeasured:
        goto measured;
    case kFallback:
        goto fallback;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s0, 0}});
    {
        const uint64_t point2 = call.reg64(a1);
        const uint64_t selfWide = call.reg64(a0);
        as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedF20 = f[20];
        bestDistance = 0x4996b43eu; // 1.23457e+06f
        attractNumStartPoints = fieldAt<&TheGame::attractNumStartPoints>(static_cast<uint32_t>(selfWide) + 0x24c);
        call.leave(a1, attractNumStartPoints);
        startEntryIndex = 0;
        entryIndex = startEntryIndex;
        attractorPoints.setFull(selfWide);
        self = attractorPoints;
        call.leave(s3, 0xffffffffu);
        call.leave64(s4, point2);
    }
    if (static_cast<int64_t>(wide(attractNumStartPoints)) <= 0)
        goto checkFound;
    startTable = fieldAt<&TheGame::attractStartPoints>(self + 0x4);
entry:
    {
        const uint32_t startPointEntry = entryIndex << 2;
        startPointEntry2 = startPointEntry + startTable;
        // type: startPointEntry2 StartPointEntry
        taken = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry2)->taken));
        call.leave(v1, startPointEntry2);
        call.leave64(a0, taken);
    }
    if (taken != 0)
    {
        startEntryIndex = entryIndex + 1;
        entryIndex = startEntryIndex;
    }
    else
    {
        {
            const uint64_t point = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry2)->point));
            const uint64_t origin = call.reg64(s4);
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(self);
            const uint32_t pointOffset = static_cast<uint32_t>(point) << 5;
            const uint32_t target = attractPoints + pointOffset;
            call.leave(v0, attractPoints);
            call.leave64(a0, origin);
            call.leave(a1, target);
            call.leave64(s0, point);
        }
        if (call.callGuest(8, kMathfManhatDist, kMeasured)) return;
    measured:
        bozo::fcompare(ctx, bozo::ps2f::lt(pointDistance, bestDistance));
        numStartPoints = fieldAt<&TheGame::attractNumStartPoints>(self + 0x24c);
        if (bozo::fcond(ctx))
        {
            call.move(s3, s0);
            bestDistance = pointDistance;
        }
        startEntryIndex = entryIndex + 1;
        entryIndex = startEntryIndex;
    }
    moreEntries = static_cast<int64_t>(startEntryIndex.full()) < static_cast<int64_t>(numStartPoints.full());
    if (moreEntries.full() != 0)
    {
        call.leave(v0, fieldAt<&TheGame::attractStartPoints>(self + 0x4));
        if (call.checkpoint(32, kEntry)) return;
        goto entry;
    }
checkFound:
    {
        const bool c = call.reg64(s3) != 0xffffffffffffffffull;
        call.move(v0, s3);
        if (c)
            goto done;
    }
    if (call.callGuest(8, kAttractGetStartPoint, kFallback, {argIn64(a0, attractorPoints.full())})) return;
fallback:
    call.move(s3, v0);
    call.move(v0, s3);
done:
    call.leave64(ra, as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedS2);
    startEntryIndex.setFull(as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedS0);
    f[20] = as<AttractorPointsAttractGetClosestStartPointFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x109518, 0x109558u, 0x109584u, 0x1095c0u);

// int AttractorPoints::attractGetStartPointInRange(int lowIndex, int highIndex): with lo < hi, a random start entry i
// = mathfRand(lo, hi), redrawn up to hi - lo + 1 times while its taken flag (start list +4, 4-byte entries, +2) is
// set; if still taken, the entries after it (wrapping from hi to lo) are tried in turn, up to hi - lo + 1 of them;
// when all are taken attractClearStartPointTakenFlags(this) and i = mathfRand(lo, hi). Returns i. With lo >= hi: i =
// lo, and the entry's point index (+0) = mathfRand(0, point count +0x248), or -1 when there are no points. s4 this,
// s3 lo, s1 hi, s0 i, s2 the tries, a1 the start list, a0 i * 4.
TMB_ROUTINE(0x1095f0, "attractGetStartPointInRange__15AttractorPointsii", calls, none)
{
    uint64_t taken5;
    uint64_t taken6;
    uint64_t taken7;
    uint32_t numPoints;
    uint32_t nextTry;
    uint32_t entryOffset4;
    uint64_t taken;
    uint64_t taken2;
    uint64_t taken3;
    uint64_t taken4;
    uint32_t lowBelowHigh;
    uint32_t pastHigh;
    uint32_t pastHigh2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractClearStartPointTakenFlags = 0x1093f8, kMathfRand = 0x1dc248, kFirstDraw = 0x10962c, kRedraw = 0x109660, kCleared = 0x109724, kDrawAfterClear = 0x109730, kPointDrawn = 0x10974c, kDraw = 0x109658, kScan = 0x1096c8
    };
    const RegVar highBelowLow{call, v0}; // v0, role 4
    const RegVar triesPastHigh{call, v0}; // v0, role 7,13,18
    const RegVar entryAt{call, v0}; // v0, role 17
    const RegVar randomPoint{call, v0}; // v0, role 22
    const RegVar takenEntryAt{call, v1}; // v1, role 6
    const RegVar scanEntryAt{call, v1}; // v1, role 8
    const RegVar slotOffset{call, a0}; // a0, role 2,7,8
    const RegVar startTable{call, a1}; // a1, role 2,4
    const RegVar scanTable{call, a2}; // a2, role 3
    const RegVar startIndex{call, s0}; // s0, role 1,2,3,4,5,6,7,8
    const RegVar rangeHigh{call, s1}; // s1, role 1
    const RegVar rangeLow{call, s3}; // s3, role 1
    const RegVar attractor{call, s4}; // s4, role 1
    const RegVar tryCount{call, s2}; // s2
    uint32_t tries = tryCount; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kFirstDraw:
        goto firstDraw;
    case kDraw:
        goto draw;
    case kRedraw:
        goto redraw;
    case kScan:
        goto scan;
    case kCleared:
        goto cleared;
    case kDrawAfterClear:
        goto drawAfterClear;
    case kPointDrawn:
        goto pointDrawn;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s1, 0x10}, {s4, 0x40}, {ra, 0x50}, {s2, 0x20}});
    {
        const uint64_t lowIndex = call.reg64(a1);
        const uint64_t highIndex = call.reg64(a2);
        const uint64_t selfWide = call.reg64(a0);
        lowBelowHigh = static_cast<int64_t>(lowIndex) < static_cast<int64_t>(highIndex);
        as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave(v0, lowBelowHigh);
        rangeHigh.setFull(highIndex);
        rangeLow.setFull(lowIndex);
        attractor.setFull(selfWide);
        self = attractor;
    }
    if (wide(lowBelowHigh) == 0)
        goto singleEntry;
    if (call.callGuest(8, kMathfRand, kFirstDraw, {argIn64(a0, rangeLow.full()), argIn64(a1, rangeHigh.full())})) return;
firstDraw:
    {
        const uint64_t randIndex = call.reg64(v0);
        const uint32_t attractStartPoints = fieldAt<&TheGame::attractStartPoints>(self + 0x4);
        const uint32_t entryOffset = static_cast<uint32_t>(randIndex) << 2;
        const uint32_t startPointEntry = entryOffset + attractStartPoints;
        // type: startPointEntry StartPointEntry
        taken = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry)->taken));
        const uint64_t keptS3 = rangeLow.full();
        call.leave(v0, startPointEntry);
        call.leave64(v1, taken);
        slotOffset = entryOffset;
        startTable = attractStartPoints;
        startIndex.setFull(randIndex);
        tryCount.setFull(keptS3);
        tries = tryCount;
    }
    if (taken == 0)
        goto drawn;
    highBelowLow = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(rangeLow.full());
    call.leave(v1, slotOffset + startTable);
    if (highBelowLow.full() != 0)
        goto checkTaken;
    call.move(a0, s3);
draw:
    if (call.callGuest(8, kMathfRand, kRedraw, {argIn64(a1, rangeHigh.full())})) return;
redraw:
    {
        const uint64_t randIndex2 = call.reg64(v0);
        const uint32_t attractStartPoints2 = fieldAt<&TheGame::attractStartPoints>(self + 0x4);
        const uint32_t entryOffset2 = static_cast<uint32_t>(randIndex2) << 2;
        const uint32_t startPointEntry2 = entryOffset2 + attractStartPoints2;
        // type: startPointEntry2 StartPointEntry
        taken2 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry2)->taken));
        nextTry = tries + 1;
        call.leave(v0, startPointEntry2);
        call.leave64(v1, taken2);
        call.leave(a0, entryOffset2);
        startTable = attractStartPoints2;
        startIndex.setFull(randIndex2);
        tryCount = nextTry;
        tries = tryCount;
    }
    if (taken2 != 0)
    {
        triesPastHigh = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(wide(nextTry));
        if (triesPastHigh.full() == 0)
        {
            call.move(a0, s3);
            if (call.checkpoint(32, kDraw)) return;
            goto draw;
        }
    }
drawn:
    takenEntryAt = call.reg(a0) + startTable;
checkTaken:
    // type: v1 StartPointEntry
    taken5 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(takenEntryAt)->taken));
    call.leave64(v0, taken5);
    tryCount = 0;
    tries = tryCount;
    if (taken5 == 0)
        goto testTries;
    call.leave(v0, call.reg(a0) + startTable);
    if (static_cast<int64_t>(rangeHigh.full()) < 0)
        goto checkEntry;
    {
        const uint32_t nextIndex = startIndex + 1;
        pastHigh = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(wide(nextIndex));
        call.leave(v0, pastHigh);
        startIndex = nextIndex;
    }
    if (wide(pastHigh) != 0)
        startIndex.setFull(rangeLow.full());
    {
        const uint32_t entryOffset3 = startIndex << 2;
        const uint32_t startPointEntry3 = entryOffset3 + startTable;
        // type: startPointEntry3 StartPointEntry
        taken3 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry3)->taken));
        const uint32_t highBelowTries = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(tryCount.full());
        call.leave(v0, highBelowTries);
        call.leave64(v1, taken3);
        slotOffset = entryOffset3;
    }
    if (taken3 == 0)
        goto allTaken;
    {
        const uint64_t highArg = startTable.full();
        const uint32_t rangeSum = slotOffset + static_cast<uint32_t>(highArg);
        scanEntryAt = rangeSum;
        scanTable.setFull(highArg);
    }
scan:
    // type: v1 StartPointEntry
    taken6 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(scanEntryAt)->taken));
    call.leave64(v0, taken6);
    tryCount = tries + 1;
    tries = tryCount;
    if (taken6 == 0)
        goto testTries;
    triesPastHigh = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(tryCount.full());
    {
        const bool c = triesPastHigh.full() != 0;
        call.leave(v0, slotOffset + startTable);
        if (!c)
        {
            {
                const uint32_t nextIndex2 = startIndex + 1;
                pastHigh2 = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(wide(nextIndex2));
                call.leave(v0, pastHigh2);
                startIndex = nextIndex2;
            }
            if (wide(pastHigh2) != 0)
                startIndex.setFull(rangeLow.full());
            {
                entryOffset4 = startIndex << 2;
                const uint32_t startPointEntry4 = entryOffset4 + startTable;
                // type: startPointEntry4 StartPointEntry
                taken4 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(startPointEntry4)->taken));
                call.leave(v0, startPointEntry4);
                slotOffset = entryOffset4;
            }
            {
                const bool c = taken4 != 0;
                call.leave(v1, entryOffset4 + scanTable);
                if (c)
                {
                    if (call.checkpoint(32, kScan)) return;
                    goto scan;
                }
            }
            entryAt = slotOffset + startTable;
        }
    }
checkEntry:
    // type: v0 StartPointEntry
    taken7 = static_cast<uint64_t>(static_cast<int16_t>(as<StartPointEntry>(entryAt)->taken));
    call.leave64(v1, taken7);
    if (taken7 != 0)
        goto clearAll;
testTries:
    triesPastHigh = static_cast<int64_t>(rangeHigh.full()) < static_cast<int64_t>(tryCount.full());
allTaken:
    {
        const bool c = triesPastHigh.full() == 0;
        call.move(v0, s0);
        if (c)
            goto done;
    }
clearAll:
    if (call.callGuest(8, kAttractClearStartPointTakenFlags, kCleared, {argIn64(a0, attractor.full())})) return;
cleared:
    if (call.callGuest(8, kMathfRand, kDrawAfterClear, {argIn64(a0, rangeLow.full()), argIn64(a1, rangeHigh.full())})) return;
drawAfterClear:
    startIndex.setFull(call.reg64(v0));
    goto result;
singleEntry:
    numPoints = as<AttractorPoints>(self)->numPoints;
    call.leave(a1, numPoints);
    startIndex.setFull(rangeLow.full());
    if (static_cast<int64_t>(wide(numPoints)) > 0)
    {
        if (call.callGuest(8, kMathfRand, kPointDrawn, {argIn(a0, 0)})) return;
    pointDrawn:
        {
            const uint32_t startPoints = as<AttractorPoints>(self)->startPoints;
            const uint32_t startPointEntry5 = startIndex << 2;
            const uint32_t startPointEntry6 = startPointEntry5 + startPoints;
            // type: startPointEntry6 StartPointEntry
            as<StartPointEntry>(startPointEntry6)->point = randomPoint;
            call.leave(v1, startPointEntry6);
            call.leave(a0, startPoints);
        }
    }
    else
    {
        const uint32_t startPoints2 = as<AttractorPoints>(self)->startPoints;
        const uint32_t entryOffset5 = startIndex << 2;
        const uint32_t startPointEntry7 = entryOffset5 + startPoints2;
        // type: startPointEntry7 StartPointEntry
        as<StartPointEntry>(startPointEntry7)->point = 0xffffffffu;
        call.leave(v1, startPointEntry7);
        call.leave(a0, 0xffffffffu);
    }
result:
    call.move(v0, s0);
done:
    call.leave64(ra, as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS3);
    tryCount.setFull(as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractorPointsAttractGetStartPointInRangeFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1095f0, 0x10962cu, 0x109658u, 0x109660u, 0x1096c8u, 0x109724u, 0x109730u, 0x10974cu);

// void AttractorPoints::attractGetRandomPositionInGroup(fvector *out, int group): a random position in the group's
// area (*(this + 8 + group * 4): +0 x, +4 y, +8 z, +0x10 width, +0x14 depth, +0x1c rotation in degrees): dx =
// mathfRandf(0, width), dy = mathfRandf(0, depth); rotated areas turn (dx, dy, 0) by mathfRotMatrixRPH((0, 0,
// degrees * pi / 180)) (mathfMulVec into sp+0x50). out = (x + dx', y + dy', z). f20 0.0, f21 dx, f22 dy (saved at
// sp+0xa0..0xb0), s1 the area, s2 out, s0 sp+0x40.
TMB_ROUTINE(0x1098e8, "attractGetRandomPositionInGroup__15AttractorPointsP8_fvectori", calls, none)
{
    uint32_t rotationF;
    uint32_t piRadians;
    uint32_t rotationPi;
    uint32_t rotation;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfMulVec = 0x1da1e8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kWidthDrawn = 0x109928, kDepthDrawn = 0x109938, kAngleSet = 0x109978, kRotated = 0x109984, kTurned = 0x1099a0
    };
    const RegVar group{call, a2}; // a2, role 0
    const RegVar pickedGroup{call, s1}; // s1, role 1
    const RegVar outPosition{call, s2}; // s2, role 1
    uint32_t attractGroupSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &widthRoll = f[0]; // f0, role 1
    uint32_t &depthRoll = f[0]; // f0, role 2
    uint32_t &zero = f[20]; // f20
    uint32_t &randomX = f[21]; // f21
    uint32_t &randomY = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kWidthDrawn:
        goto widthDrawn;
    case kDepthDrawn:
        goto depthDrawn;
    case kAngleSet:
        goto angleSet;
    case kRotated:
        goto rotated;
    case kTurned:
        goto turned;
    default:
        return;
    }
    call.open64(0xc0, {{s2, 0x80}, {ra, 0x90}, {s0, 0x60}, {s1, 0x70}});
    {
        const uint32_t groupOffset = group << 2;
        const uint32_t groupSlotAt = call.reg(a0) + groupOffset;
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF22 = f[22];
        const uint64_t out = call.reg64(a1);
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF21 = f[21];
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF20 = f[20];
        const uint32_t attractGroup = element<&AttractorPoints::groups>(groupSlotAt + 0x8);
        zero = 0;
        // type: attractGroup AttractGroup
        f[13] = as<AttractGroup>(attractGroup)->width;
        f[12] = 0u;
        call.leave(a0, groupSlotAt);
        call.leave(a2, groupOffset);
        pickedGroup = attractGroup;
        attractGroupSaved = pickedGroup;
        outPosition.setFull(out);
        fvector = outPosition;
    }
    if (call.callGuest(8, kMathfRandf, kWidthDrawn)) return;
widthDrawn:
    // type: s1 AttractGroup
    f[13] = as<AttractGroup>(attractGroupSaved)->depth;
    randomX = widthRoll;
    f[12] = zero;
    if (call.callGuest(8, kMathfRandf, kDepthDrawn)) return;
depthDrawn:
    // type: s1 AttractGroup
    rotation = as<AttractGroup>(attractGroupSaved)->rotation;
    call.leave(v0, rotation);
    randomY = depthRoll;
    if (wide(rotation) != 0)
    {
        {
            rotationF = bozo::ps2f::fromInt(rotation);
            piRadians = 0x40490fdbu; // 3.14159f
            f[0] = piRadians;
            f[1] = 0x43340000u;
            const uint32_t vector = call.sp() + offsetof(AttractorPointsAttractGetRandomPositionInGroupFrame, offsetX);
            f[12] = zero;
            rotationPi = bozo::fmul(ctx, rotationF, piRadians);
            f[13] = zero;
            f[14] = bozo::fdiv(ctx, rotationPi, 0x43340000u);
            call.leave(at, 0x43340000);
            call.leave(a0, vector);
            call.leave(s0, vector);
        }
        if (call.callGuest(8, kMathfSetFVector, kAngleSet)) return;
    angleSet:
        if (call.callGuest(8, kMathfRotMatrixRPH, kRotated, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(s0))})) return;
    rotated:
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->offsetX = randomX;
        call.move(a1, s0);
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->offsetY = randomY;
        call.move(a0, sp);
        as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->offsetZ = zero;
        if (call.callGuest(8, kMathfMulVec, kTurned, {argIn(a2, call.sp() + offsetof(AttractorPointsAttractGetRandomPositionInGroupFrame, rotatedX))})) return;
    turned:
        {
            const uint32_t rotatedX2 = as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->rotatedX;
            const uint32_t x = element<&TheGame::attractGroups>(attractGroupSaved).x;
            const uint32_t rotatedY = as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->rotatedY;
            const uint32_t posX = bozo::fadd(ctx, x, rotatedX2);
            as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(posX));
            const uint32_t y = element<&TheGame::attractGroups>(attractGroupSaved).y;
            const uint32_t posY = bozo::fadd(ctx, y, rotatedY);
            as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(posY));
            const uint32_t z = element<&TheGame::attractGroups>(attractGroupSaved).z;
            as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(z));
            f[0] = posY;
            f[1] = z;
            f[2] = rotatedY;
        }
    }
    else
    {
        {
             // type: s1 AttractGroup
            const uint32_t x2 = as<AttractGroup>(attractGroupSaved)->x;
            const uint32_t posX2 = bozo::fadd(ctx, x2, randomX);
            as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(posX2));
            const uint32_t y2 = as<AttractGroup>(attractGroupSaved)->y;
            const uint32_t posY2 = bozo::fadd(ctx, y2, randomY);
            as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(posY2));
            const uint32_t z2 = as<AttractGroup>(attractGroupSaved)->z;
            as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(z2));
            f[0] = z2;
            f[1] = posY2;
        }
    }
    call.leave64(ra, as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedRa);
    call.leave64(s2, as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedS0);
    f[22] = as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF22;
    f[21] = as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF21;
    f[20] = as<AttractorPointsAttractGetRandomPositionInGroupFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1098e8, 0x109928u, 0x109938u, 0x109978u, 0x109984u, 0x1099a0u);
