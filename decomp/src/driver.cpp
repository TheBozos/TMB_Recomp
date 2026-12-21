// TMB decompilation: driver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/AiRecord.h"
using tmb::decomp::records::AiRecord;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Driver.h"
using tmb::decomp::records::Driver;
#include "records/Vehicle.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/driver.h"
#include "records/AttractorPoints.h"
#include "records/AttractPoint.h"
#include "records/AttractGroup.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::FVector;

// int Driver::driverSetPlayerToHunt(Vehicle *vehicle)
// driverSetPlayerToHunt__6DriverP7Vehicle
TMB_ROUTINE(0x1282d0, "driverSetPlayerToHunt__6DriverP7Vehicle", leaf, v0)
{
    const uint32_t driver = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    const int32_t vehicleCs = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->cs);
    as<Driver>(driver)->targetLeadPos = static_cast<int32_t>(vehicle + 0x1f20u);
    as<Driver>(driver)->targetVehicle = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicle)));
    as<Driver>(driver)->targetPos = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicleCs + 0x10u)));
    as<Driver>(driver)->targetCs = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicleCs)));
    call.ret(call.arg(1) + 0x1f20u);

    // The registers the original leaves.
    call.leave(3, vehicleCs + 0x10u); // v1
    call.leave(6, vehicleCs); // a2
}

// int Driver::driverInitTurn(void)
TMB_ROUTINE(0x1282f0, "driverInitTurn__6Driver", leaf, v0)
{
    const uint32_t driver = call.arg(0);
    const int32_t driverVehicle = std::bit_cast<int32_t>(as<Driver>(driver)->vehicle);
    // type: value Vehicle
    as<Driver>(driver)->steerStrength = std::bit_cast<uint32_t>(static_cast<int32_t>(100));
    as<Driver>(driver)->turnInitPending = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Driver>(driver)->nextPointChosen = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Driver>(driver)->turnedAngle = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Driver>(driver)->turnFrames = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    if (static_cast<int32_t>(driverVehicle) == 0)
    {
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, driverVehicle); // v1
    }
    else
    {
        as<Vehicle>(driverVehicle)->reactedToCollision = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, driverVehicle); // v1
    }
}

// driverSetLineDriving__6Driverb
TMB_ROUTINE(0x1289c0, "driverSetLineDriving__6Driverb", leaf, v0)
{
    const uint32_t driver = call.arg(0);
    const int32_t oldLineDriving = std::bit_cast<int32_t>(as<Driver>(driver)->lineDriving);
    if (call.arg64(1) == static_cast<int32_t>(oldLineDriving))
    {
        call.ret(oldLineDriving);
    }
    else
    {
        // type: a0 Driver
        as<Driver>(call.arg(0))->lineDriving = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        if (call.arg64(1) == 0)
        {
            as<Driver>(call.arg(0))->performing = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(call.arg(0))->turning = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
            as<Driver>(call.arg(0))->movingBetweenPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            call.ret(1u);
        }
        else
        {
            // type: a0 Driver
            as<Driver>(call.arg(0))->performing = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(call.arg(0))->turning = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<Driver>(call.arg(0))->movingBetweenPoints = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            call.ret(oldLineDriving);
        }
    }
}

// int Driver::driverMustSnipe(void)
TMB_ROUTINE(0x128a00, "driverMustSnipe__6Driver", leaf, v0)
{
    const uint32_t driver = call.arg(0);
    const int32_t snipeTarget = std::bit_cast<int32_t>(as<Driver>(driver)->targetVehicle);
    // type: value Vehicle
    const int32_t game = std::bit_cast<int32_t>(sdata->game);
    const int32_t targetPlayer = std::bit_cast<int32_t>(as<Vehicle>(snipeTarget)->playerIndex);
    const int32_t groupIndex = std::bit_cast<int32_t>(as<Driver>(driver)->currentGroup);
    const int32_t pointsTable = std::bit_cast<int32_t>(as<Driver>(driver)->attractorPoints);
    const int32_t playerOffset = call.read<int32_t>(((game + 0x1b3fe0u) + (targetPlayer << 2)));
    const int32_t groupRecord = call.read<int32_t>((pointsTable + (groupIndex << 2)) + 0x8u);
    const uint8_t value7 = call.read<uint8_t>((groupRecord + playerOffset) + 0x140u);
    call.ret((static_cast<uint32_t>(value7) >> 7));

    // The registers the original leaves.
    call.leave(3, (groupRecord + playerOffset)); // v1
    call.leave(5, (pointsTable + (groupIndex << 2))); // a1
    call.leave(6, ((game + 0x1b3fe0u) + (targetPlayer << 2))); // a2
    call.leave(7, (groupIndex << 2)); // a3
}

// void Driver::driverUpdatePointInfo(void): the way to the driver's target point (this + 0x174, its position +0x10)
// from its own (+0x10), at sp (mathfSubVector): the flat distance (mathfManhatDist2D) in +0x4c and the heading to it
// (atan2 of x over y, y the constant at 0x4f7c58 when 0) in +0x48. s0 this.
TMB_ROUTINE(0x126960, "driverUpdatePointInfo__6Driver", calls, none)
{
    uint32_t wayY;
    uint32_t wayY2;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kManhatDist2D = 0x1dbbf0, kAtan2f = 0x213ca0,
        kWay = 0x126984, kDistance = 0x126990, kHeading = 0x1269c0
    };
    constexpr uint32_t kTinyY = 0x3c23d70a /* 0.01f */;
    const RegVar driverArg{call, a0}; // a0, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &flatDistance = f[0]; // f0, role 2
    uint32_t &headingAngle = f[0]; // f0, role 4
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            {
                const uint64_t driver = driverArg.full();
                const uint32_t toPointVector = call.sp();
                const uint32_t driverPlus16 = static_cast<uint32_t>(driver) + 0x10;
                const uint32_t rhs = as<Driver>(static_cast<uint32_t>(driver))->vehicleCs + 0x10;
                const uint64_t self64 = driver;
                self = static_cast<uint32_t>(self64);
                call.leave(a0, toPointVector);
                call.leave(a1, driverPlus16);
                call.leave(a2, rhs);
                call.leave64(s0, self64);
            }
        }
        if (call.callGuest(8, kSubVector, kWay))
            return;
        [[fallthrough]];
    case kWay:
        if (call.callGuest(8, kManhatDist2D, kDistance, {argIn(a0, call.sp()), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kDistance:
    {
        const uint32_t sp = call.sp();
        wayY = as<DriverDriverUpdatePointInfoFrame>(sp)->wayY;
        f[2] = wayY;
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(wayY, 0u));
        as<Driver>(self)->distToTarget = flatDistance;
        if (bozo::fcond(ctx))
        {
            wayY2 = kTinyY;
            f[0] = wayY2;
            as<DriverDriverUpdatePointInfoFrame>(sp)->wayY = wayY2;
        }
        f[12] = as<DriverDriverUpdatePointInfoFrame>(sp)->wayX;
        f[13] = as<DriverDriverUpdatePointInfoFrame>(sp)->wayY;
        if (call.callGuest(8, kAtan2f, kHeading))
            return;
        [[fallthrough]];
    }
    case kHeading:
        as<Driver>(self)->headingToTarget = headingAngle;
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
    uint32_t angleOff;
    uint32_t hard;
    uint32_t deadZone;
    uint32_t steerStrength;
    uint32_t vehicle5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kBoundFAngle = 0x1bffc8, kBounded = 0x128460, kDeadZone = 0x3c8efa35 /* 0.0174533f */, kHard = 0x40060a92 /* 2.0944f */;
    constexpr uint32_t kFour = 0x40800000;
    const RegVar driverArg{call, a0}; // a0, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &negDeadZone = f[0]; // f0, role 5
    uint32_t &absAngleOff = f[1]; // f1, role 6
    uint32_t &heading = f[12]; // f12, role 0
    if (call.from != kBounded)
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint32_t fourFloat = kFour;
            f[2] = kFour;
            const uint64_t self64 = driverArg.full();
            self = static_cast<uint32_t>(self64);
            const uint32_t angle = call.sp();
            call.leave(at, fourFloat);
            call.leave(a0, angle);
            call.leave64(s0, self64);
        }
        const uint32_t driver = self;
        {
            const uint32_t vehicle2 = as<Driver>(driver)->vehicle;
            const uint32_t vehicleCs = as<Driver>(driver)->vehicleCs;
            {
                const uint32_t angularStepWord8 = as<Vehicle>(vehicle2)->angularStepWord8;
                const uint32_t yaw = as<HierCsPool>(vehicleCs)->yaw;
                const uint32_t yawStep = bozo::fmul(ctx, angularStepWord8, f[2]);
                const uint32_t nextYaw = bozo::fadd(ctx, yaw, yawStep);
                const uint32_t angleOffset = bozo::fsub(ctx, heading, nextYaw);
                as<DriverDriverSmoothlyTurnFrame>(call.sp())->angleOff = angleOffset;
                f[0] = yawStep;
                f[1] = nextYaw;
                f[12] = angleOffset;
            }
            call.leave(v0, vehicleCs);
            call.leave(v1, vehicle2);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    const uint32_t driver = self, sp = call.sp();
    // type: driver Driver
    const auto strength = [&] {
        steerStrength = as<Driver>(driver)->steerStrength;
        call.leave(v1, steerStrength);
        if (steerStrength != 100)
            call.leave(v0, as<Driver>(driver)->steerStrengthLow);
        else
            call.leave(v0, 1);
    };
    vehicle5 = as<Driver>(driver)->vehicle;
    call.leave(a0, vehicle5);
    const uint32_t vehicle = vehicle5;
    {
         // type: vehicle Vehicle
        deadZone = kDeadZone;
        const uint32_t absAngularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8 & 0x7fffffffu;
        const uint32_t doubledTurnStep = bozo::fadd(ctx, absAngularStepWord8, absAngularStepWord8);
        bozo::fcompare(ctx, bozo::ps2f::lt(doubledTurnStep, deadZone));
        f[0] = doubledTurnStep;
        f[1] = deadZone;
    }
    if (bozo::fcond(ctx))
        f[0] = deadZone;
    angleOff = as<DriverDriverSmoothlyTurnFrame>(sp)->angleOff;
    f[1] = angleOff;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], angleOff));
    const bool right = bozo::fcond(ctx);
    call.leave(v0, 100);
    bool pressed = true;
    if (right)
    {
        strength();
        as<Vehicle>(vehicle)->padDriveByte6 = static_cast<uint8_t>(call.reg(v0));
    }
    else
    {
        negDeadZone ^= 0x80000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], negDeadZone));
        if (bozo::fcond(ctx))
        {
            strength();
            as<Vehicle>(vehicle)->padDriveByte5 = static_cast<uint8_t>(call.reg(v0));
        }
        else
        {
            f[1] &= 0x7fffffffu;
            pressed = false;
        }
    }
    if (pressed)
        absAngleOff = as<DriverDriverSmoothlyTurnFrame>(sp)->angleOff & 0x7fffffffu;
    hard = kHard;
    f[0] = hard;
    bozo::fcompare(ctx, bozo::ps2f::lt(hard, absAngleOff));
    call.leave(a0, 1);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t vehicle3 = as<Driver>(driver)->vehicle;
            as<Vehicle>(vehicle3)->driftButton = 1;
            const uint32_t vehicle4 = as<Driver>(driver)->vehicle;
            as<Vehicle>(vehicle4)->flags478Byte2 = 1;
            call.leave(v0, vehicle3);
            call.leave(v1, vehicle4);
        }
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
            if (call.callGuest(8, kDriverGetLookAheadPos, lookedAhead, {argIn(a2, as<Driver>(call.reg(s0))->goalGroup)}))
                return;
        }
        if (call.from == 0 || call.from == lookedAhead)
        {
            call.move(a0, s0);
            call.move(a3, v0);
            call.leave(a2, as<Driver>(call.reg(a0))->currentPoint);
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
    const RegVar driverArg{call, a0}; // a0, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kFound)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t driver64 = driverArg.full();
                const uint32_t driver = static_cast<uint32_t>(driver64);
                const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
                const uint32_t currentGroup = as<Driver>(driver)->currentGroup;
                const uint64_t self64 = driver64;
                self = static_cast<uint32_t>(self64);
                call.leave(a0, attractorPoints);
                call.leave(a1, currentGroup);
                call.leave64(s0, self64);
            }
        }
        if (call.callGuest(8, kAttractGetSnipePoint, kFound))
            return;
    }
    as<Driver>(self)->goalPoint = call.reg(v0);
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
// attractor points +0xb8, with +0x160 when +0x2ac is set, else +0x164), the look-ahead position (at sp) toward it,
// then the long-range point from it with +0x200. s0 this.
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
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        thisDriver.setFull(driverArg.full());
        self = thisDriver;
        const uint32_t driver = self;
        const uint32_t which = as<Driver>(driver)->huntLeadPos;
        call.leave(v0, which);
        call.leave(a0, as<Driver>(driver)->attractorPoints);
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
    {
        const uint64_t driver2 = thisDriver.full();
        const uint64_t countArg = call.reg64(v0);
        const uint32_t currentPoint = as<Driver>(static_cast<uint32_t>(driver2))->currentPoint;
        const uint32_t lookAheadPos = call.sp();
        call.leave64(a0, driver2);
        call.leave(a1, lookAheadPos);
        call.leave(a2, currentPoint);
        call.leave64(a3, countArg);
    }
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
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar setArg{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kMeasured)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        const bool set = setArg.full() != 0;
        thisDriver.setFull(driverArg.full());
        self = thisDriver;
        const uint32_t driver = self;
        if (set)
        {
            call.leave(a2, driver + 0x10);
            call.leave(a1, driver + 0x20);
        }
        else
        {
            {
                const uint32_t attractorPoints = as<Driver>(driver)->attractorPoints;
                // type: attractorPoints AttractorPoints
                const uint32_t targetPosXAt = driver + offsetof(Driver, targetPosX);
                const uint32_t nextPointOffset = as<Driver>(driver)->nextPoint << 5;
                const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
                const uint32_t nextPointAt = points + nextPointOffset;
                call.leave(v0, attractorPoints);
                call.leave(v1, nextPointOffset);
                call.leave(a1, targetPosXAt);
                call.leave(a2, nextPointAt);
            }
        }
        if (call.callGuest(8, kDriverCalcDistFromLine, kMeasured, {argIn64(a0, thisDriver.full()), argIn(a3, as<Driver>(driver)->vehicleCs + 0x10)}))
            return;
    }
    as<Driver>(self)->distFromRoadCenter = call.ctx->fu[0];
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x127c40, 0x127c88u);
TMB_WAITS(0x127c40);

// float Driver::driverCalcDistFromLine(_fvector *lineStart, _fvector *lineEnd, _fvector *point): the distance in x
// and y from p to the line through a and b: sqrt(cross^2 / |b - a|^2), cross = (p.y - a.y)(b.x - a.x) - (p.x -
// a.x)(b.y - a.y); 0 when b - a is 0 in both. Negative when the bounded angle (boundFAngle at sp) of +0x58 less +0x48
// is. s0 this, f20 the distance (saved at sp + 0x30). The sqrt is the FPU's; sqrtf is called only if it compares
// unequal to itself.
TMB_ROUTINE(0x127ca0, "driverCalcDistFromLine__6DriverP8_fvectorT1T1", calls, f0)
{
    uint32_t headingToTarget;
    uint32_t headingDiff;
    uint32_t zero2;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRooted = 0x127d38, kBounded = 0x127d54
    };
    constexpr uint32_t kF20 = 0x30;
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar lineA{call, a1}; // a1, role 0
    const RegVar lineB{call, a2}; // a2, role 0
    const RegVar pointP{call, a3}; // a3, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &lineDistance = f[0]; // f0, role 3
    uint32_t &lineDy = f[4]; // f4
    uint32_t &lineStartX = f[5]; // f5
    uint32_t &distance = f[20]; // f20
    switch (call.from)
    {
    case 0:
    {
        const uint32_t a = lineA, b = lineB, p = pointP;
        // type: a FVector
        call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
        lineStartX = std::bit_cast<uint32_t>(as<FVector>(a)->x);
        thisDriver.setFull(driverArg.full());
        {
            self = thisDriver;
            call.write<uint32_t>(call.sp() + kF20, distance);
            const uint32_t pointX = call.read<uint32_t>(p);
            const uint32_t lineStartY = std::bit_cast<uint32_t>(as<FVector>(a)->y);
            const uint32_t lineEndY = call.read<uint32_t>(b + 4);
            const uint32_t pointDx = bozo::fsub(ctx, pointX, lineStartX); // p.x - a.x
            const uint32_t pointY = call.read<uint32_t>(p + 4);
            const uint32_t lineEndX = call.read<uint32_t>(b);
            const uint32_t segmentDy = bozo::fsub(ctx, lineEndY, lineStartY); // b.y - a.y
            const uint32_t pointDy = bozo::fsub(ctx, pointY, lineStartY); // p.y - a.y
            const uint32_t segmentDx = bozo::fsub(ctx, lineEndX, lineStartX); // b.x - a.x
            zero2 = 0;
            const uint32_t crossTermA = bozo::fmul(ctx, pointDx, segmentDy);
            const uint32_t crossTermB = bozo::fmul(ctx, pointDy, segmentDx);
            bozo::fcompare(ctx, bozo::ps2f::eq(segmentDx, zero2));
            const uint32_t crossProduct = bozo::fsub(ctx, crossTermB, crossTermA); // the cross product
            f[0] = crossTermB;
            f[1] = segmentDx;
            f[2] = crossProduct;
            f[3] = lineStartY;
            lineDy = segmentDy;
            f[12] = zero2;
        }
        bool degenerate = false;
        if (bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::eq(lineDy, zero2));
            distance = zero2;
            degenerate = bozo::fcond(ctx);
        }
        if (!degenerate)
        {
            {
                const uint32_t segmentDxSquared = bozo::fmul(ctx, f[1], f[1]);
                const uint32_t segmentDySquared = bozo::fmul(ctx, lineDy, lineDy);
                const uint32_t crossSquared = bozo::fmul(ctx, f[2], f[2]);
                const uint32_t segmentLengthSquared = bozo::fadd(ctx, segmentDxSquared, segmentDySquared);
                const uint32_t distanceSquared = bozo::fdiv(ctx, crossSquared, segmentLengthSquared);
                const uint32_t root = bozo::fsqrt(ctx, distanceSquared);
                bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
                f[0] = root;
                f[1] = segmentDySquared;
                f[2] = crossSquared;
                distance = distanceSquared;
            }
            if (bozo::fcond(ctx))
                distance = f[0];
            else
            {
                f[12] = distance;
                if (call.callGuest(8, kSqrtf, kRooted))
                    return;
                distance = lineDistance;
            }
        }
        break;
    }
    case kRooted:
        distance = lineDistance;
        break;
    case kBounded:
        break;
    default:
        return;
    }
    if (call.from != kBounded)
    {
        const uint32_t driver = self;
        // type: driver Driver
        headingToTarget = as<Driver>(driver)->headingToTarget;
        f[1] = headingToTarget;
        call.leave(a0, call.sp());
        {
            const uint32_t legHeading = as<Driver>(driver)->legHeading;
            const uint32_t headingDifference = bozo::fsub(ctx, legHeading, headingToTarget);
            as<DriverDriverCalcDistFromLineFrame>(call.sp())->headingDiff = headingDifference;
            f[0] = headingDifference;
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    headingDiff = as<DriverDriverCalcDistFromLineFrame>(call.sp())->headingDiff;
    f[1] = headingDiff;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingDiff, 0u));
    if (bozo::fcond(ctx))
        distance ^= 0x80000000u;
    f[0] = distance;
    distance = call.read<uint32_t>(call.sp() + kF20);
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
    const RegVar frontPoint{call, v0}; // v0, role 2
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(driverArg.full());
        self = thisDriver;
        const int32_t count = std::bit_cast<int32_t>(as<Driver>(self)->repathTimer);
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
        as<Driver>(self)->nextPoint = frontPoint;
        if (call.callGuest(8, kDriverGetNextPoint, kNext))
            return;
        [[fallthrough]];
    case kNext:
        if (call.callGuest(8, kDriverCalcNextPointTurn, kTurn, {argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kTurn:
        as<Driver>(self)->usingLaneOffset = 0;
        if (call.callGuest(8, kDriverGetOffsetFromPoint, kOffset, {argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kOffset:
        if (call.callGuest(8, kDriverUpdateNextPoint, kUpdated, {argIn64(a0, thisDriver.full()), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kUpdated:
    {
        const uint32_t driver = self;
        call.leave(v0, 1);
        as<Driver>(driver)->repathTimer = 0;
        as<Driver>(driver)->turning = 1;
        as<Driver>(driver)->movingBetweenPoints = 0;
        as<Driver>(driver)->performing = 0;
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
    uint32_t vehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGroup = 0x127dbc, kClosest = 0x127dd4, kAnyGroup = 0x127df8, kUpdated = 0x127e08
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto closest = [&](uint32_t group, bool fromV0, uint32_t back) {
        const uint32_t driver = self;
        // type: driver Driver
        vehicle = as<Driver>(driver)->vehicle;
        call.leave(a1, vehicle);
        if (fromV0)
            call.move(a2, v0);
        call.leave(a0, as<Driver>(driver)->attractorPoints);
        call.move(a3, s1);
        if (!fromV0)
            call.leave(a2, group);
        return call.callGuest(8, kAttractGetClosestPointThisSideOfPlane, back, {argIn(a1, vehicle + 0x1d0)});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        const uint32_t driver = self;
        const int32_t count = std::bit_cast<int32_t>(as<Driver>(driver)->repathTimer);
        call.leave(v0, count < 121);
        call.move(s1, a1);
        if (count < 121)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGroup, {argIn(a1, as<Driver>(driver)->vehicle + 0x1d0), argIn(a0, as<Driver>(driver)->attractorPoints)}))
            return;
        [[fallthrough]];
    }
    case kGroup:
        if (closest(0, true, kClosest))
            return;
        [[fallthrough]];
    case kClosest:
        call.leave(v1, 0xffffffffu);
        as<Driver>(self)->nextPoint = call.reg(v0);
        if (call.reg64(v0) == 0xffffffffffffffffull)
        {
            if (closest(0xffffffffu, false, kAnyGroup))
                return;
            as<Driver>(self)->nextPoint = call.reg(v0);
        }
        break;
    case kAnyGroup:
        as<Driver>(self)->nextPoint = call.reg(v0);
        break;
    case kUpdated:
        break;
    default:
        return;
    }
    if (call.from != kUpdated)
    {
        if (call.callGuest(8, kDriverUpdateNextPoint, kUpdated, {argIn64(a0, thisDriver.full()), argIn(a1, 0)}))
            return;
    }
    const uint32_t driver = self;
    call.leave(v0, 1);
    as<Driver>(driver)->targetGroupVisible = 0;
    as<Driver>(driver)->planePointPending = 1;
    as<Driver>(driver)->turning = 1;
    as<Driver>(driver)->movingBetweenPoints = 0;
    as<Driver>(driver)->performing = 0;
    as<Driver>(driver)->repathTimer = 0;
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
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(driverArg.full());
        self = thisDriver;
        const int32_t mode = std::bit_cast<int32_t>(as<Driver>(self)->drivingMode);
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
            if (call.callGuest(8, kDriverGetFleeNextPoint, kFled, {argIn64(a0, thisDriver.full())}))
                return;
            break;
        }
        call.leave(v0, 5);
        if (mode == 4)
        {
            if (call.callGuest(8, kDriverGetCruiseNextPoint, kCruised, {argIn64(a0, thisDriver.full())}))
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
        if (call.callGuest(8, kDriverGetRandomNextPoint, kRandom, {argIn(a1, 0)}))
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
    as<Driver>(self)->nextPoint = call.reg(v0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x126a88, 0x126ab0u, 0x126ac8u, 0x126ae0u, 0x126af8u, 0x126b08u);

// void Driver::driverGetNextPoint(int point): the next point (+0x208): `point`, or the initial guess
// (driverGetInitialGuessNextPoint) when it is -1. +0x21c counts the times in a row it equals +0x204 (0 otherwise).
// Then driverInitPointInfo(0), and +0x260 = whether the bounded angle (boundFAngle at sp) of +0x5c less the target
// point's (+0x174) +0x68 is over the constant at 0x4f7c5c (3 pi / 4) in size; +0x248 1. s0 this.
TMB_ROUTINE(0x1269d8, "driverGetNextPoint__6Driveri", calls, none)
{
    uint32_t wide;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGuessed = 0x126a00, kInfo = 0x126a2c, kBounded = 0x126a48
    };
    constexpr uint32_t kWide = 0x4016cbe4 /* 2.35619f */;
    const RegVar newBacktracks{call, v0}; // v0, role 4
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar pointArg{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &angleDiff = f[0]; // f0
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t self64 = driverArg.full();
            self = static_cast<uint32_t>(self64);
            call.leave(v0, 0xffffffffu);
            thisDriver.setFull(self64);
        }
        if (pointArg.full() == 0xffffffffffffffffull)
        {
            if (call.callGuest(8, kDriverGetInitialGuess, kGuessed, {argIn64(a0, thisDriver.full())}))
                return;
        }
        else
            as<Driver>(self)->nextPoint = call.reg(a1);
        [[fallthrough]];
    case kGuessed:
    {
        const uint32_t driver = self;
        const int32_t point = std::bit_cast<int32_t>(as<Driver>(driver)->nextPoint), last = std::bit_cast<int32_t>(as<Driver>(driver)->prevPoint);
        call.leave(v1, static_cast<uint32_t>(point));
        call.leave(v0, static_cast<uint32_t>(last));
        if (point == last)
        {
            newBacktracks = as<Driver>(driver)->backtrackCount + 1;
            as<Driver>(driver)->backtrackCount = newBacktracks;
        }
        else
            as<Driver>(driver)->backtrackCount = 0;
        if (call.callGuest(8, kDriverInitPointInfo, kInfo, {argIn64(a0, thisDriver.full()), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    }
    case kInfo:
    {
        const uint32_t driver = self;
        {
            const uint32_t vehicleCs = as<Driver>(driver)->vehicleCs;
            const uint32_t angleOffAt = call.sp();
            {
                const uint32_t nextLegHeading = as<Driver>(driver)->nextLegHeading;
                const uint32_t yaw = as<HierCsPool>(vehicleCs)->yaw;
                const uint32_t headingError = bozo::fsub(ctx, nextLegHeading, yaw);
                as<DriverDriverGetNextPointFrame>(call.sp())->angleOff = headingError;
                angleDiff = headingError;
                f[1] = yaw;
            }
            call.leave(v0, vehicleCs);
            call.leave(a0, angleOffAt);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    }
    case kBounded:
    {
        const uint32_t driver = self;
        angleDiff = as<DriverDriverGetNextPointFrame>(call.sp())->angleOff;
        wide = kWide;
        f[1] = wide;
        angleDiff &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(wide, angleDiff));
        call.leave(v0, 1);
        as<Driver>(driver)->sharpTurn = bozo::fcond(ctx) ? 1u : 0u;
        as<Driver>(driver)->nextPointChosen = 1;
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1269d8, 0x126a00u, 0x126a2cu, 0x126a48u);
// void Driver::driverInitToPoint(int point): the tuning floats +0x1f4 (0.33) and +0x19c (1.1733) set, +0x280, +0x284,
// +0x27c, +0x28c cleared. A point index >= 0: the point's record (the point list *(+0xb8), 0x20 bytes each) copied
// (mathfCopyVector) to the target point (+0x174's +0x10), +0x200 = the index, +0x208 = the record's halfword +0x10;
// then driverUpdateNextPoint(this, 0), vehicleSetToPosition(+0xb0, target + 0x10, heading +0x48) and
// driverCalcNextPointTurn. A negative index clears +0x204, +0x200, +0x208. Either way +0x250 = 0, +0x254 = 1,
// +0x258 = 0. s1 this, s2 the index, s0 the point record.
TMB_ROUTINE(0x125f38, "driverInitToPoint__6Driveri", calls, none)
{
    uint32_t laneOffsetScale;
    uint32_t speedLimit;
    uint64_t point64;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kDriverUpdateNextPoint = 0x1262d0, kDriverCalcNextPointTurn = 0x127708, kVehicleSetToPosition = 0x1a3c68,
        kMathfCopyVector = 0x1daf88, kAfterMathfCopyVector = 0x125f98, kAfterDriverUpdateNextPoint = 0x125fb0,
        kAfterVehicleSetToPosition = 0x125fc4, kAfterDriverCalcNextPointTurn = 0x125fcc
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar pointArg{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar pointIndex{call, s2}; // s2, role 1
    uint32_t index = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterDriverUpdateNextPoint:
        goto afterDriverUpdateNextPoint;
    case kAfterVehicleSetToPosition:
        goto afterVehicleSetToPosition;
    case kAfterDriverCalcNextPointTurn:
        goto afterDriverCalcNextPointTurn;
    default:
        break;
    }
    call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {ra, 0x30}, {s0, 0x0}});
    {
        {
            laneOffsetScale = 0x3ea8f5c3u; // 0.33f
            f[1] = laneOffsetScale;
            speedLimit = 0x3f962fc9u; // 1.173333f
            f[0] = speedLimit;
            const uint64_t driver = driverArg.full();
            const uint64_t point = pointArg.full();
            as<Driver>(static_cast<uint32_t>(driver))->laneOffsetScale = laneOffsetScale;
            as<Driver>(static_cast<uint32_t>(driver))->speedLimit = speedLimit;
            as<Driver>(static_cast<uint32_t>(driver))->cornerBoostLow = 0;
            as<Driver>(static_cast<uint32_t>(driver))->cornerBoostHigh = 0;
            as<Driver>(static_cast<uint32_t>(driver))->speedCapped = 0;
            as<Driver>(static_cast<uint32_t>(driver))->initCleared28c = 0;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            point64 = point;
            thisDriver.setFull(self64);
            pointIndex.setFull(point64);
            index = pointIndex;
        }
    }
    if (static_cast<int64_t>(point64) >= 0)
    {
        {
            {
                const uint32_t attractorPoints = as<Driver>(self)->attractorPoints;
                // type: attractorPoints AttractorPoints
                const uint32_t pointOffset = static_cast<uint32_t>(point64) << 5;
                const uint32_t vehicleCs = as<Driver>(self)->vehicleCs;
                const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
                const uint32_t vehicleCsPlus16 = vehicleCs + 0x10;
                const uint32_t attractPoint = attractPoints + pointOffset;
                // type: attractPoint AttractPoint
                attractPointSaved = attractPoint;
                call.leave(v0, attractorPoints);
                call.leave(v1, pointOffset);
                call.leave(a0, vehicleCsPlus16);
                call.leave(a1, attractPoint);
                call.leave(s0, attractPoint);
            }
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    afterMathfCopyVector:
        // type: s0 AttractPoint
        {
            as<Driver>(self)->currentPoint = index;
            const uint64_t driverKept = thisDriver.full();
            const uint32_t links = as<AttractPoint>(attractPointSaved)->links[0];
            as<Driver>(self)->nextPoint = links;
            call.leave(v0, links);
            call.leave64(a0, driverKept);
            call.leave(a1, 0);
        }
        if (call.callGuest(8, kDriverUpdateNextPoint, kAfterDriverUpdateNextPoint))
            return;
    afterDriverUpdateNextPoint:
        // type: s0 AttractPoint
        {
            const uint32_t vehicleCs2 = as<Driver>(self)->vehicleCs;
            f[12] = as<Driver>(self)->headingToTarget;
            const uint32_t vehicle = as<Driver>(self)->vehicle;
            const uint32_t vehicleCs2Plus16 = vehicleCs2 + 0x10;
            call.leave(a0, vehicle);
            call.leave(a1, vehicleCs2Plus16);
        }
        if (call.callGuest(8, kVehicleSetToPosition, kAfterVehicleSetToPosition))
            return;
    afterVehicleSetToPosition:
        // type: s0 AttractPoint
        if (call.callGuest(8, kDriverCalcNextPointTurn, kAfterDriverCalcNextPointTurn, {argIn64(a0, thisDriver.full())}))
            return;
    afterDriverCalcNextPointTurn:
        // type: s0 AttractPoint
        call.leave(v0, 1);
    }
    else
    {
        // type: s0 AttractPoint
        as<Driver>(self)->prevPoint = 0;
        as<Driver>(self)->currentPoint = 0;
        as<Driver>(self)->nextPoint = 0;
        call.leave(v0, 1);
    }
    // type: s0 AttractPoint
    as<Driver>(self)->turning = 0;
    as<Driver>(self)->movingBetweenPoints = call.reg(v0);
    as<Driver>(self)->performing = 0;
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0x0}});
    return;
}
TMB_RESUMES(0x125f38, 0x125f98u, 0x125fb0u, 0x125fc4u, 0x125fccu);
TMB_WAITS(0x125f38);

// bool Driver::driverIsVehicleDoneTurning(void): true (v0 = 1) at once when the distance to the point (+0x4c) is
// under 25. Else the angle off (+0x48 less the target point's +0x68, bounded by boundFAngle at sp) is compared with
// a tolerance: four times |yaw rate| (vehicle +0xb0's +0x1f8), plus, under 100 units away, 0.5236 less 0.5236 *
// distance / 100; at least 0.0873. Within it: true. Else the turn counter +0x230 past 240 also ends the turn (+0x230
// cleared, +0x2a4 flipped, true); otherwise false. s0 this, s1 the result.
TMB_ROUTINE(0x128320, "driverIsVehicleDoneTurning__6Driver", calls, none)
{
    uint32_t angularStepWord8;
    uint32_t fourYawRate;
    uint32_t c0_0872665;
    uint32_t angleOff;
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kAfterBoundFAngle = 0x12836c
    };
    const RegVar stillTurning{call, v0}; // v0, role 5
    const RegVar driverArg{call, a0}; // a0, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 1
    uint32_t &absYawRate = f[0]; // f0, role 4
    uint32_t &absAngleOff = f[0]; // f0, role 7
    uint32_t &tolerance = f[2]; // f2
    uint32_t &distance = f[3]; // f3
    switch (call.from)
    {
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    default:
        break;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        {
            f[1] = 0x41c80000u;
            const uint64_t driver = driverArg.full();
            pointDistance = as<Driver>(static_cast<uint32_t>(driver))->distToTarget;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            call.leave(at, 0x41c80000);
            call.leave64(s0, self64);
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(pointDistance, 0x41c80000u));
    call.leave(s1, 0);
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t vehicleCs = as<Driver>(self)->vehicleCs;
            const uint64_t angle = call.reg64(sp);
            {
                const uint32_t headingToTarget = as<Driver>(self)->headingToTarget;
                const uint32_t yaw = as<HierCsPool>(vehicleCs)->yaw;
                const uint32_t headingError = bozo::fsub(ctx, headingToTarget, yaw);
                as<DriverDriverIsVehicleDoneTurningFrame>(call.sp())->angleOff = headingError;
                f[0] = headingError;
                f[1] = yaw;
            }
            call.leave(v0, vehicleCs);
            call.leave64(a0, angle);
        }
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
            return;
    afterBoundFAngle:
        {
            const uint32_t vehicle = as<Driver>(self)->vehicle;
            distance = as<Driver>(self)->distToTarget;
            angularStepWord8 = as<Vehicle>(vehicle)->angularStepWord8;
            f[4] = 0x42c80000u;
            absYawRate = angularStepWord8 & 0x7FFFFFFFu;
            f[1] = 0x40800000u;
            call.leave(at, 0x40800000);
            call.leave(v0, vehicle);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, 0x42c80000u));
        fourYawRate = bozo::fmul(ctx, absYawRate, 0x40800000u);
        tolerance = fourYawRate;
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t c0_523599 = 0x3f060a92u; // 0.5235988f
                const uint32_t distanceAngle = bozo::fmul(ctx, distance, c0_523599);
                const uint32_t distanceRatioAngle = bozo::fdiv(ctx, distanceAngle, 0x42c80000u);
                const uint32_t nearBonus = bozo::fsub(ctx, c0_523599, distanceRatioAngle);
                const uint32_t nearTolerance = bozo::fadd(ctx, fourYawRate, nearBonus);
                f[0] = distanceRatioAngle;
                f[1] = nearBonus;
                tolerance = nearTolerance;
            }
        }
        c0_0872665 = 0x3db2b8c3u; // 0.08726647f
        f[0] = c0_0872665;
        bozo::fcompare(ctx, bozo::ps2f::lt(tolerance, c0_0872665));
        if (bozo::fcond(ctx))
            tolerance = c0_0872665;
        angleOff = as<DriverDriverIsVehicleDoneTurningFrame>(call.sp())->angleOff;
        absAngleOff = angleOff & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, tolerance));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Driver>(self)->turnFrames);
            goto L_1283e4;
        }
    }
    call.leave(s1, 1);
    goto L_128404;
L_1283e4:
    stillTurning = static_cast<int64_t>(call.reg64(v0)) < 241;
    {
        const bool taken = stillTurning.full() != 0;
        call.move(v0, s1);
        if (taken)
            goto L_128408;
    }
    {
        const uint32_t turnRight = as<Driver>(self)->turnRight;
        as<Driver>(self)->turnFrames = 0;
        const uint64_t turnRight2 = wide(turnRight) ^ 0x1ull;
        as<Driver>(self)->turnRight = static_cast<uint32_t>(turnRight2);
        call.leave(s1, 1);
    }
L_128404:
    call.move(v0, s1);
L_128408:
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x128320, 0x12836cu);

// int Driver::driverGetLongRangePoint(_fvector *pos, int from, int count): two lookups with
// driverGetNextClosestPointToLookAheadPos (from the point and from the one it returns), each followed by
// mathfManhatDist from pos to the point found (the point list *(+0xb8), 0x20-byte records); a loop with a checkpoint
// between them. Returns the last point index (v0).
TMB_ROUTINE(0x1274e0, "driverGetLongRangePoint__6DriverP8_fvectorii", calls, none)
{
    uint32_t pointWidth;
    uint32_t width;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, ra = 31
    };
    enum : uint32_t
    {
        kDriverGetNextClosestPointToLookAheadPos = 0x127230, kMathfManhatDist = 0x1dbb28,
        kAfterDriverGetNextClosestPointToLookAheadPos = 0x127518, kAfterMathfManhatDist = 0x127548,
        kLoop1 = 0x127558, kAfterDriverGetNextClosestPointToLookAheadPos2 = 0x127584,
        kAfterMathfManhatDist2 = 0x127594
    };
    const RegVar closestResult{call, v0}; // v0, role 1
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar lookPosArg{call, a1}; // a1, role 0
    const RegVar fromArg{call, a2}; // a2, role 0
    const RegVar fromIndex{call, s0}; // s0, role 1
    const RegVar comparePoint{call, s0}; // s0, role 2,3
    const RegVar closestIndex{call, s2}; // s2, role 1,2
    const RegVar lookPos{call, s3}; // s3, role 1
    const RegVar thisDriver{call, s4}; // s4, role 1
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distance = f[0]; // f0
    uint32_t &bestDistance = f[20]; // f20
    switch (call.from)
    {
    case kAfterDriverGetNextClosestPointToLookAheadPos:
        goto afterDriverGetNextClosestPointToLookAheadPos;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kLoop1:
        goto loop1;
    case kAfterDriverGetNextClosestPointToLookAheadPos2:
        goto afterDriverGetNextClosestPointToLookAheadPos2;
    case kAfterMathfManhatDist2:
        goto afterMathfManhatDist2;
    default:
        break;
    }
    call.open64(0x90, {{s4, 0x40}, {s3, 0x30}, {s0, 0x0}, {s2, 0x20}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s1, 0x10}});
    thisDriver.setFull(driverArg.full());
    self = thisDriver;
    lookPos.setFull(lookPosArg.full());
    fromIndex.setFull(fromArg.full());
    as<DriverDriverGetLongRangePointFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kDriverGetNextClosestPointToLookAheadPos, kAfterDriverGetNextClosestPointToLookAheadPos))
        return;
afterDriverGetNextClosestPointToLookAheadPos:
    {
        const uint32_t attractorPoints = as<Driver>(self)->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint64_t closestPoint = closestResult.full();
        const uint32_t fromOffset = fromIndex << 5;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t attractPoint = attractPoints + fromOffset;
        // type: attractPoint AttractPoint
        width = as<AttractPoint>(attractPoint)->width;
        call.leave64(v0, closestPoint);
        call.leave(v1, width);
        call.leave(a0, 5);
        comparePoint = attractPoint;
        closestIndex.setFull(closestPoint);
    }
    if (wide(width) != 5ull)
        goto L_1275bc;
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist, {argIn64(a1, comparePoint.full()), argIn64(a0, lookPos.full())}))
        return;
afterMathfManhatDist:
    // type: s0 AttractPoint
    call.leave(s6, 5);
    bestDistance = distance;
    call.leave(v1, as<Driver>(self)->attractorPoints);
    // type: v1 AttractorPoints
loop1:
    // type: s0 AttractPoint
    // type: v1 AttractorPoints
    {
        const uint32_t closestOffset = closestIndex << 5;
        const uint32_t points = as<AttractorPoints>(call.reg(v1))->points;
        const uint32_t closestPointAt = points + closestOffset;
        pointWidth = call.read<int8_t>(closestPointAt + 0x1c);
        call.leave(v0, points);
        call.leave(v1, pointWidth);
        call.leave(a0, closestOffset);
        comparePoint = closestPointAt;
        call.leave(s5, 1);
    }
    if (wide(pointWidth) == call.reg64(s6))
    {
        if (call.callGuest(8, kDriverGetNextClosestPointToLookAheadPos, kAfterDriverGetNextClosestPointToLookAheadPos2, {argIn64(a0, thisDriver.full()), argIn64(a1, lookPos.full()), argIn64(a2, closestIndex.full()), argIn(a3, 0xffffffffu)}))
            return;
    afterDriverGetNextClosestPointToLookAheadPos2:
        call.move(s1, v0);
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2, {argIn64(a1, comparePoint.full()), argIn64(a0, lookPos.full())}))
            return;
    afterMathfManhatDist2:
        bozo::fcompare(ctx, bozo::ps2f::lt(distance, bestDistance));
        if (bozo::fcond(ctx))
        {
            closestIndex.setFull(call.reg64(s1));
            bestDistance = distance;
            call.leave(s5, 0);
        }
    }
    if (call.reg64(s5) == 0)
    {
        call.leave(v1, as<Driver>(self)->attractorPoints);
        // type: v1 AttractorPoints
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
    call.move(v0, s2);
L_1275bc:
    call.leave64(ra, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedRa);
    call.leave64(s6, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS5);
    call.leave64(s4, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetLongRangePointFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverGetLongRangePointFrame>(call.sp())->savedF20;
    call.close64(0x90, {});
    return;
}
TMB_RESUMES(0x1274e0, 0x127518u, 0x127548u, 0x127558u, 0x127584u, 0x127594u);

// void Driver::driverInitPointInfo(_fvector *pos): from the current point (+0x208 into the point list *(+0xb8)):
// the way to it (mathfSubVector at sp) and its heading (atan2f, 0.01 when the y is 0) into +0x5c / +0x58, and the
// way from pos with its flat distance (mathfManhatDist2D) and heading (atan2f) into +0x50 and the next float.
// s0 this.
TMB_ROUTINE(0x126850, "driverInitPointInfo__6DriverP8_fvector", calls, none)
{
    uint32_t wayY;
    uint32_t wayY2;
    uint32_t wayY3;
    uint32_t nextLegLength;
    uint32_t nextLegLength2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSubVector = 0x1daf28, kMathfManhatDist2D = 0x1dbbf0, kAtan2f = 0x213ca0,
        kAfterMathfSubVector = 0x126880, kAfterMathfSubVector2 = 0x12689c, kAfterAtan2f = 0x1268cc,
        kAfterMathfSubVector3 = 0x1268f0, kAfterMathfManhatDist2D = 0x1268fc, kAfterAtan2f2 = 0x126940
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar posArg{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar driverPosAt{call, s1}; // s1, role 1,2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &legWayY = f[0]; // f0, role 4
    uint32_t &pointHeading = f[0]; // f0, role 6
    uint32_t &fromDistance = f[0]; // f0, role 8
    uint32_t &fromHeading = f[0]; // f0, role 12
    uint32_t &headingX = f[12]; // f12
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfManhatDist2D:
        goto afterMathfManhatDist2D;
    case kAfterAtan2f2:
        goto afterAtan2f2;
    default:
        break;
    }
    call.open64(0x50, {{s0, 0x10}, {ra, 0x30}, {s1, 0x20}});
    thisDriver.setFull(driverArg.full());
    self = thisDriver;
    as<DriverDriverInitPointInfoFrame>(call.sp())->savedF20 = f[20];
    if (posArg.full() != 0)
    {
        driverPosAt = self + 0x10;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a2, posArg.full()), argIn64(a0, call.reg64(sp)), argIn64(a1, driverPosAt.full())}))
            return;
    afterMathfSubVector:
        f[0] = as<DriverDriverInitPointInfoFrame>(call.sp())->wayY;
    }
    else
    {
        driverPosAt = self + 0x10;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a0, call.reg64(sp)), argIn64(a1, driverPosAt.full()), argIn(a2, self + 0x20)}))
            return;
    afterMathfSubVector2:
        legWayY = as<DriverDriverInitPointInfoFrame>(call.sp())->wayY;
    }
    zero = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(legWayY, 0u));
    headingX = as<DriverDriverInitPointInfoFrame>(call.sp())->wayX;
    if (bozo::fcond(ctx))
    {
        wayY = 0x3c23d70au; // 0.01f
        f[0] = wayY;
        as<DriverDriverInitPointInfoFrame>(call.sp())->wayY = wayY;
        headingX = as<DriverDriverInitPointInfoFrame>(call.sp())->wayX;
    }
    f[13] = as<DriverDriverInitPointInfoFrame>(call.sp())->wayY;
    if (call.callGuest(8, kAtan2f, kAfterAtan2f))
        return;
afterAtan2f:
    {
        const uint32_t attractorPoints = as<Driver>(self)->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint64_t rhs = driverPosAt.full();
        const uint32_t nextPoint = as<Driver>(self)->nextPoint;
        const uint64_t wayOut = call.reg64(sp);
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t nextPointOffset = nextPoint << 5;
        as<Driver>(self)->legHeading = pointHeading;
        const uint32_t lhs = attractPoints + nextPointOffset;
        call.leave(v0, attractPoints);
        call.leave(v1, attractorPoints);
        call.leave64(a0, wayOut);
        call.leave(a1, lhs);
        call.leave64(a2, rhs);
    }
    // type: a1 AttractPoint
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3))
        return;
afterMathfSubVector3:
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)}))
        return;
afterMathfManhatDist2D:
    wayY2 = as<DriverDriverInitPointInfoFrame>(call.sp())->wayY;
    f[1] = wayY2;
    bozo::fcompare(ctx, bozo::ps2f::eq(wayY2, zero));
    as<Driver>(self)->nextLegLength = fromDistance;
    if (bozo::fcond(ctx))
    {
        wayY3 = 0x3c23d70au; // 0.01f
        f[0] = wayY3;
        as<DriverDriverInitPointInfoFrame>(call.sp())->wayY = wayY3;
    }
    nextLegLength = as<Driver>(self)->nextLegLength;
    f[0] = nextLegLength;
    bozo::fcompare(ctx, bozo::ps2f::eq(nextLegLength, zero));
    headingX = as<DriverDriverInitPointInfoFrame>(call.sp())->wayX;
    if (bozo::fcond(ctx))
    {
        nextLegLength2 = 0x3c23d70au; // 0.01f
        f[0] = nextLegLength2;
        as<Driver>(self)->nextLegLength = nextLegLength2;
        headingX = as<DriverDriverInitPointInfoFrame>(call.sp())->wayX;
    }
    f[13] = as<DriverDriverInitPointInfoFrame>(call.sp())->wayY;
    if (call.callGuest(8, kAtan2f, kAfterAtan2f2))
        return;
afterAtan2f2:
    as<Driver>(self)->nextLegHeading = fromHeading;
    call.leave64(ra, as<DriverDriverInitPointInfoFrame>(call.sp())->savedRa);
    call.leave64(s1, as<DriverDriverInitPointInfoFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverInitPointInfoFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverInitPointInfoFrame>(call.sp())->savedF20;
    call.close64(0x50, {});
    return;
}
TMB_RESUMES(0x126850, 0x126880u, 0x12689cu, 0x1268ccu, 0x1268f0u, 0x1268fcu, 0x126940u);

// void Driver::driverInit(Vehicle *vehicle, AttractorPoints *points, AttractDriver kind): +0x174 = the vehicle's
// +0x2018, +0xb8 = points, +0 = kind, +0x22c = 100, +0xb0 = vehicle, +4 cleared; +0x220 = 1 unless the level's
// entry (game + 0x1a8000 + 0x6650) is 0 or the vehicle's +0x20a8 is 0x140 or 0x80. +0x218, +0x21c, +0x294, +0x270,
// +0x260, +0x274, +0x2b0 cleared; driverInitTurnInfo; then +0x238 = 4 and the three distances +0x178..+0x180 from the
// vehicle's +0x3b8 (-0.5 x - 3, then a third and two thirds of x + 6 past it), +0x184 and the rest as the original.
// s0 this.
TMB_ROUTINE(0x125bb8, "driverInit__6DriverP7VehicleP15AttractorPoints13AttractDriver", calls, none)
{
    uint32_t c0_333;
    uint32_t c0_667;
    uint32_t c3;
    uint32_t c6;
    uint32_t half;
    uint32_t vehicleKind;
    uint64_t vehicle3;
    uint32_t gameMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kDriverInitTurnInfo = 0x125cd8, kAfterDriverInitTurnInfo = 0x125c4c
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar vehicleArg{call, a1}; // a1, role 0
    const RegVar kindOfVehicle{call, a1}; // a1, role 2
    const RegVar attractorsArg{call, a2}; // a2, role 0
    const RegVar kindArg{call, a3}; // a3, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterDriverInitTurnInfo:
        goto afterDriverInitTurnInfo;
    default:
        break;
    }
    call.open64(0x20, {{s0, 0x0}, {ra, 0x10}});
    {
        {
            const uint32_t game = sdata->game;
            const uint64_t vehicle2 = vehicleArg.full();
            const uint64_t driver = driverArg.full();
            const uint32_t gameModeBase = game + 0x1a8000u;
            const uint32_t cs = as<Vehicle>(static_cast<uint32_t>(vehicle2))->cs;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            as<Driver>(static_cast<uint32_t>(driver))->vehicleCs = cs;
            as<Driver>(static_cast<uint32_t>(driver))->attractorPoints = attractorsArg;
            as<Driver>(static_cast<uint32_t>(driver))->attractKind = kindArg;
            as<Driver>(static_cast<uint32_t>(driver))->steerStrength = 0x64u;
            as<Driver>(static_cast<uint32_t>(driver))->vehicle = static_cast<uint32_t>(vehicle2);
            as<Driver>(static_cast<uint32_t>(driver))->drivingMode = 0;
            vehicle3 = vehicle2;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            call.leave(v0, 0x64);
            call.leave(v1, gameModeBase);
            call.leave(a0, gameMode);
            call.leave(a1, cs);
            call.leave64(t0, vehicle3);
            call.leave64(s0, self64);
        }
    }
    if (wide(gameMode) != 0)
    {
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle3))->vehicleKind;
        kindOfVehicle = vehicleKind;
        {
            const bool taken = wide(vehicleKind) == 0x140ull;
            call.leave(v0, 0x80);
            if (taken)
                goto L_125c1c;
        }
        {
            const bool taken = kindOfVehicle.full() != call.reg64(v0);
            call.leave(v0, 1);
            if (taken)
                goto L_125c24;
        }
    }
L_125c1c:
    as<Driver>(self)->backtrackLimit = 0;
    goto L_125c28;
L_125c24:
    as<Driver>(self)->backtrackLimit = call.reg(v0);
L_125c28:
    as<Driver>(self)->offGroupTurns = 0;
    call.move(a0, s0);
    as<Driver>(self)->backtrackCount = 0;
    as<Driver>(self)->holdFire = 0;
    as<Driver>(self)->targetGroupVisible = 0;
    as<Driver>(self)->sharpTurn = 0;
    as<Driver>(self)->passedPoint = 0;
    as<Driver>(self)->planePointPending = 0;
    if (call.callGuest(8, kDriverInitTurnInfo, kAfterDriverInitTurnInfo))
        return;
afterDriverInitTurnInfo:
    {
        const uint32_t vehicle = as<Driver>(self)->vehicle;
        {
            half = 0x3f000000u;
            const uint32_t bodyWidth = as<Vehicle>(vehicle)->bodyWidth;
            c3 = 0x40400000u;
            const uint32_t negBodyWidth = bodyWidth ^ 0x80000000;
            c6 = 0x40c00000u;
            c0_333 = 0x3eaa7efau; // 0.333f
            c0_667 = 0x3f2ac083u; // 0.667f
            const uint32_t negHalfWidth = bozo::fmul(ctx, negBodyWidth, half);
            as<Driver>(self)->losProbeIndex = 4u;
            f[2] = negHalfWidth;
            f[3] = c6;
            f[4] = c0_667;
            f[5] = c3;
            f[6] = half;
        }
        const uint64_t savedRa = as<DriverDriverInitFrame>(call.sp())->savedRa;
        {
            const uint32_t probeOffset0 = bozo::fsub(ctx, f[2], c3);
            as<Driver>(self)->losProbeOffset[0] = probeOffset0;
            const uint32_t bodyWidth2 = as<Vehicle>(vehicle)->bodyWidth;
            const uint32_t paddedWidth = bozo::fadd(ctx, bodyWidth2, c6);
            const uint32_t thirdPadded = bozo::fmul(ctx, paddedWidth, c0_333);
            const uint32_t probeOffset1 = bozo::fadd(ctx, probeOffset0, thirdPadded);
            as<Driver>(self)->losProbeOffset[1] = probeOffset1;
            const uint32_t bodyWidth3 = as<Vehicle>(vehicle)->bodyWidth;
            const uint32_t paddedWidth2 = bozo::fadd(ctx, bodyWidth3, c6);
            const uint32_t twoThirdsPadded = bozo::fmul(ctx, paddedWidth2, c0_667);
            const uint32_t probeOffset2 = bozo::fadd(ctx, probeOffset0, twoThirdsPadded);
            as<Driver>(self)->losProbeOffset[2] = probeOffset2;
            const uint32_t bodyWidth4 = as<Vehicle>(vehicle)->bodyWidth;
            const uint32_t halfBodyWidth = bozo::fmul(ctx, bodyWidth4, half);
            const uint32_t probeOffset3 = bozo::fadd(ctx, halfBodyWidth, c3);
            as<Driver>(self)->losProbeOffset[3] = probeOffset3;
            f[0] = probeOffset3;
            f[1] = twoThirdsPadded;
            f[2] = probeOffset2;
        }
        call.leave(at, 0x40c00000);
        call.leave(v0, vehicle);
        call.leave(v1, 4);
        call.leave64(ra, savedRa);
    }
    call.close64(0x20, {{s0, 0x0}});
    return;
}
TMB_RESUMES(0x125bb8, 0x125c4cu);
TMB_WAITS(0x125bb8);

// void Driver::driverSetDrivingMode(_drivingMode mode): +4 = mode with the mode-dependent fields (+8, +0x19c,
// +0x1a8, +0x228, +0x22c, +0x258, the vehicle's +0x434) set as the original; one mode asks
// driverGetNewPointInFrontOfVehicle. s0 this.
TMB_ROUTINE(0x128520, "driverSetDrivingMode__6Driver12_drivingMode", calls, none)
{
    uint32_t topSpeed;
    uint32_t topSpeed2;
    uint32_t movingBetweenPoints;
    uint32_t ai;
    uint32_t drivingMode;
    uint32_t level;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kDriverGetNewPointInFrontOfVehicle = 0x127e38, kAfterDriverGetNewPointInFrontOfVehicle = 0x1285b4
    };
    const RegVar earlyLevel{call, v0}; // v0, role 12
    const RegVar levelId{call, v1}; // v1, role 3
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar modeArg{call, a1}; // a1, role 0
    const RegVar driverVehicle{call, a1}; // a1, role 2
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterDriverGetNewPointInFrontOfVehicle:
        goto afterDriverGetNewPointInFrontOfVehicle;
    default:
        break;
    }
    call.open64(0x20, {{s0, 0x0}, {ra, 0x10}});
    {
        {
            const uint64_t driver = driverArg.full();
            drivingMode = as<Driver>(static_cast<uint32_t>(driver))->drivingMode;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            thisDriver.setFull(self64);
        }
    }
    {
        const bool taken = wide(drivingMode) == modeArg.full();
        call.leave(v0, 6);
        if (taken)
            goto L_128628;
    }
    if (modeArg.full() != call.reg64(v0))
    {
        as<Driver>(self)->drivingMode = modeArg;
    }
    else
    {
        {
            as<Driver>(self)->drivingMode = 5u;
            as<Driver>(self)->drivingState = 4u;
            call.leave(v0, 5);
            call.leave(v1, 4);
        }
        goto L_12858c;
    }
    call.leave(v0, 5);
    as<Driver>(self)->drivingState = 0;
    if (modeArg.full() == 5ull)
    {
        call.leave(v0, 4);
        as<Driver>(self)->drivingState = 4u;
    }
    else
    {
        call.leave(v0, 4);
        if (modeArg.full() != 4ull)
        {
            call.leave(v0, as<Driver>(self)->turning);
            goto L_128590;
        }
        {
            const uint32_t vehicle = as<Driver>(self)->vehicle;
            ai = as<Vehicle>(vehicle)->ai;
            call.leave(v0, ai);
        }
        if (wide(ai) != 0)
            as<AiRecord>(ai)->baitWaitClock = 0;
    }
L_12858c:
    call.leave(v0, as<Driver>(self)->turning);
L_128590:
    as<Driver>(self)->modeTime = 0;
    as<Driver>(self)->performing = 0;
    if (call.reg64(v0) != 0)
        goto L_128620;
    movingBetweenPoints = as<Driver>(self)->movingBetweenPoints;
    {
        const bool taken = wide(movingBetweenPoints) != 0;
        call.leave(v0, 0x64);
        if (taken)
            goto L_128624;
    }
    if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kAfterDriverGetNewPointInFrontOfVehicle, {argIn(a1, as<Driver>(self)->vehicle), argIn64(a0, thisDriver.full())}))
        return;
afterDriverGetNewPointInFrontOfVehicle:
    {
        const uint32_t vehicle2 = as<Driver>(self)->vehicle;
        const uint32_t game = sdata->game;
        topSpeed = as<Vehicle>(vehicle2)->topSpeed;
        f[0] = topSpeed;
        const uint32_t levelBase = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        as<Driver>(self)->desiredSpeed = topSpeed;
        as<Driver>(self)->speedLimit = topSpeed;
        call.leave(v0, levelBase);
        levelId = level;
        call.leave(a0, 8);
        driverVehicle = vehicle2;
    }
    if (wide(level) != 8ull)
    {
        earlyLevel = static_cast<int64_t>(wide(level)) < 9;
        {
            const bool taken = earlyLevel.full() == 0;
            call.leave(v0, 4);
            if (!taken)
            {
                {
                    const bool taken = wide(level) == 4ull;
                    call.leave(v0, 0x64);
                    if (taken)
                        goto L_128604;
                }
                as<Driver>(self)->steerStrength = call.reg(v0);
                goto L_128628;
            }
        }
        {
            const bool taken = levelId.full() != 0x14ull;
            call.leave(v0, 0x64);
            if (taken)
                goto L_128624;
        }
    }
L_128604:
    topSpeed2 = as<Vehicle>(driverVehicle)->topSpeed;
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t halfTopSpeed = bozo::fmul(ctx, topSpeed2, 0x3f000000u);
        as<Driver>(self)->desiredSpeed = halfTopSpeed;
        as<Driver>(self)->speedLimit = halfTopSpeed;
        f[0] = halfTopSpeed;
        f[1] = 0x3f000000u;
    }
L_128620:
    call.leave(v0, 0x64);
L_128624:
    as<Driver>(self)->steerStrength = call.reg(v0);
L_128628:
    call.close64(0x20, {{ra, 0x10}, {s0, 0x0}});
    return;
}
TMB_RESUMES(0x128520, 0x1285b4u);
TMB_WAITS(0x128520);

// void Driver::driverCalcLookahead(_fvector *out): from the vehicle (+0xb0) and +0xb4's: their distance
// (mathfManhatDist), an offset vector (mathfSetFVector) turned by the vehicle's matrix
// (mulTransVec) and added (mathfAddVector) to a position; the result copied (mathfCopyVector) to out and to +0x170's
// vector. s1 this.
TMB_ROUTINE(0x1275e8, "driverCalcLookahead__6DriverP8_fvector", calls, none)
{
    uint32_t absSpeed;
    uint32_t absSpeed2;
    uint32_t targetVehicle;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88,
        kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kAfterMathfManhatDist = 0x12763c,
        kAfterMathfSetFVector = 0x12768c, kAfterMulTransVec = 0x1276a4, kAfterMathfAddVector = 0x1276b8,
        kAfterMathfCopyVector = 0x1276d0, kAfterMathfCopyVector2 = 0x1276e8
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar targetCar{call, a0}; // a0, role 1
    const RegVar outArg{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar outPos{call, s2}; // s2, role 1
    uint32_t driverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &vehicleDistance = f[0]; // f0, role 2
    uint32_t &distance = f[2]; // f2
    switch (call.from)
    {
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    default:
        break;
    }
    call.open64(0x70, {{s2, 0x40}, {s1, 0x30}, {ra, 0x50}, {s0, 0x20}});
    {
        const uint64_t driver = driverArg.full();
        as<DriverDriverCalcLookaheadFrame>(call.sp())->savedF20 = f[20];
        targetVehicle = as<Driver>(static_cast<uint32_t>(driver))->targetVehicle;
        const uint64_t out2 = outArg.full();
        targetCar = targetVehicle;
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
        outPos.setFull(out2);
    }
    if (wide(targetVehicle) != 0)
    {
        absSpeed = as<Vehicle>(targetVehicle)->absSpeed;
        f[0] = absSpeed;
        f[20] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(absSpeed, 0u));
        if (bozo::fcond(ctx))
        {
            call.leave(a1, as<Driver>(driverSaved)->targetCs);
            goto L_1276dc;
        }
        {
            const uint32_t vehicle = as<Driver>(driverSaved)->vehicle;
            const uint32_t origin = targetCar + 0x1d0;
            const uint32_t target = vehicle + 0x1d0;
            call.leave(a0, origin);
            call.leave(a1, target);
        }
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist))
            return;
    afterMathfManhatDist:
        distance = vehicleDistance;
        call.leave(at, 0x447a0000); // 1000.0f
        f[0] = 0x447a0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x447a0000u, distance));
        f[12] = f[20];
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t vehicle2 = as<Driver>(driverSaved)->vehicle;
                // type: vehicle2 Vehicle
                f[1] = 0x3e800000u;
                f[14] = f[12];
                absSpeed2 = as<Vehicle>(vehicle2)->absSpeed;
                const uint64_t vector = call.reg64(sp);
                const uint32_t vehicle3 = as<Driver>(driverSaved)->targetVehicle;
                {
                     // type: vehicle3 Vehicle
                    const uint32_t timeToReach = bozo::fdiv(ctx, distance, absSpeed2);
                    const uint32_t speed = as<Vehicle>(vehicle3)->speed;
                    const uint32_t quarterTime = bozo::fmul(ctx, timeToReach, 0x3e800000u);
                    const uint32_t leadDistance = bozo::fmul(ctx, speed, quarterTime);
                    f[0] = speed;
                    f[13] = leadDistance;
                }
                call.leave(at, 0x3e800000);
                call.leave(v0, vehicle3);
                call.leave64(a0, vector);
            }
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
                return;
        afterMathfSetFVector:
            {
                const uint32_t targetVehicle2 = as<Driver>(driverSaved)->targetVehicle;
                const uint32_t out = call.sp() + offsetof(DriverDriverCalcLookaheadFrame, leadOffsetWorld);
                const uint64_t vector2 = call.reg64(sp);
                const uint32_t matrix = targetVehicle2 + 0x190;
                call.leave(a0, matrix);
                call.leave64(a1, vector2);
                call.leave(a2, out);
                call.leave(s0, out);
            }
            if (call.callGuest(8, kMulTransVec, kAfterMulTransVec))
                return;
        afterMulTransVec:
            {
                const uint32_t targetVehicle3 = as<Driver>(driverSaved)->targetVehicle;
                const uint64_t outPosArg = outPos.full();
                const uint64_t rhs = call.reg64(s0);
                const uint32_t lhs = targetVehicle3 + 0x1d0;
                call.leave64(a0, outPosArg);
                call.leave(a1, lhs);
                call.leave64(a2, rhs);
            }
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
                return;
        afterMathfAddVector:
            call.leave64(ra, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedRa);
            goto L_1276ec;
        }
        {
            const uint32_t targetCs = as<Driver>(driverSaved)->targetCs;
            const uint64_t destination = outPos.full();
            const uint32_t targetCsPlus16 = targetCs + 0x10;
            call.leave64(a0, destination);
            call.leave(a1, targetCsPlus16);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
            return;
    afterMathfCopyVector:
        call.leave64(ra, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedRa);
        goto L_1276ec;
    }
    call.leave(a1, as<Driver>(driverSaved)->targetCs);
L_1276dc:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a0, outPos.full()), argIn(a1, call.reg(a1) + 0x10)}))
        return;
afterMathfCopyVector2:
    call.leave64(ra, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedRa);
L_1276ec:
    call.leave64(s2, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverCalcLookaheadFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverCalcLookaheadFrame>(call.sp())->savedF20;
    call.close64(0x70, {});
    return;
}
TMB_RESUMES(0x1275e8, 0x12763cu, 0x12768cu, 0x1276a4u, 0x1276b8u, 0x1276d0u, 0x1276e8u);

// int Driver::driverGetRandomNextPoint(bool forward): a random next point (mathfRand) among the current point's
// links (the point list *(+0xb8); +0x200 / +0x204 read), the links walked with checkpoints; the heading to each
// candidate (atan2f, boundFAngle) checked against the constants 0.01 / 1.92 (0x4f7c60 / 0x4f7c64) and the driver's
// +0x58. Returns the point index (v0). s4 this.
TMB_ROUTINE(0x126b20, "driverGetRandomNextPoint__6Driverb", calls, none)
{
    uint32_t legHeading;
    uint32_t headingDiff;
    uint32_t c1_91986;
    uint32_t linkCount3;
    uint32_t prevPoint;
    uint32_t links;
    uint32_t occupants;
    uint32_t prevPoint2;
    uint32_t fewLinks;
    uint64_t notPrevPoint;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29,
        ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfRand = 0x1dc248, kAtan2f = 0x213ca0, kLoop1 = 0x126b74,
        kAfterMathfRand = 0x126b84, kLoop2 = 0x126ba0, kAfterAtan2f = 0x126c14, kAfterBoundFAngle = 0x126c20,
        kAfterBoundFAngle2 = 0x126c38
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar pickedPoint{call, a0}; // a0, role 3
    const RegVar linksLeft{call, s3}; // s3, role 1,2
    const RegVar linkTableAt{call, s5}; // s5, role 1
    const RegVar linkCursor{call, s1}; // s1
    uint32_t linkIndex = linkCursor; // what s1 holds (a resume re-enters here)
    uint32_t linkTable = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &candidateHeading = f[0]; // f0, role 3
    uint32_t &absHeadingDiff = f[0]; // f0, role 7
    switch (call.from)
    {
    case kLoop1:
        goto loop1;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kLoop2:
        goto loop2;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    default:
        break;
    }
    call.open64(0x90, {{s4, 0x50}, {s2, 0x30}, {ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint64_t driver2 = driverArg.full();
            const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver2))->attractorPoints;
            // type: attractorPoints AttractorPoints
            const uint32_t currentPoint = as<Driver>(static_cast<uint32_t>(driver2))->currentPoint;
            const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
            const uint32_t currentOffset = currentPoint << 5;
            const uint32_t attractPoint = attractPoints + currentOffset;
            // type: attractPoint AttractPoint
            const uint32_t linkCount = as<AttractPoint>(attractPoint)->linkCount;
            fewLinks = static_cast<int64_t>(wide(linkCount)) < 2;
            const uint32_t linkCountMinus1 = linkCount - 0x1;
            attractPointSaved = attractPoint;
            const uint64_t self64 = driver2;
            self = static_cast<uint32_t>(self64);
            call.leave(v0, fewLinks);
            call.leave(v1, attractorPoints);
            call.leave(a0, attractPoints);
            call.leave(a1, linkCountMinus1);
            call.leave(s2, attractPoint);
            call.leave64(s4, self64);
        }
    }
    if (wide(fewLinks) == 0)
        goto L_126b7c;
    call.leave(v0, as<AttractPoint>(attractPointSaved)->links[0]);
    goto L_126c70;
loop1:
    // type: s2 AttractPoint
    call.move(v0, s0);
    goto L_126c70;
L_126b7c:
    // type: s2 AttractPoint
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 0)}))
        return;
afterMathfRand:
    // type: s2 AttractPoint
    call.leave(s6, 0xffffffffu);
    linkCount3 = as<AttractPoint>(attractPointSaved)->linkCount;
    linksLeft = linkCount3;
    call.move(s1, v0);
    linkIndex = linkCursor;
    if (wide(linkCount3) == 0)
        goto L_126c6c;
    linkTableAt = attractPointSaved + 0x10;
    linkTable = linkTableAt;
    call.leave(v0, linkIndex << 1);
loop2:
    // type: s2 AttractPoint
    {
        const uint32_t attractorPoints2 = as<Driver>(self)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        const uint32_t linkAt = linkTable + call.reg(v0);
        // type: linkAt AttractPoint 0x10
        prevPoint = as<Driver>(self)->prevPoint;
        links = element<&AttractPoint::links>(linkAt);
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractorPoints2);
        const uint32_t linkOffset = links << 5;
        notPrevPoint = wide(links) ^ wide(prevPoint);
        const uint32_t attractPoint2 = attractPoints2 + linkOffset;
        // type: attractPoint2 AttractPoint
        occupants = as<AttractPoint>(attractPoint2)->occupants;
        call.leave(v0, occupants);
        call.leave64(v1, notPrevPoint);
        pickedPoint = attractPoint2;
        call.leave(a1, prevPoint);
        call.leave(s0, links);
    }
    // type: v0 Vehicle
    if (notPrevPoint != 0)
        call.leave64(s6, wide(links));
    if (wide(occupants) != 0)
    {
        {
            const uint32_t driver = as<Vehicle>(occupants)->driver;
            // type: driver Driver
            prevPoint2 = as<Driver>(driver)->prevPoint;
            call.leave(v0, driver);
            call.leave(v1, prevPoint2);
        }
        if (wide(prevPoint2) == wide(prevPoint))
        {
            linkCursor = linkIndex - 0x1;
            linkIndex = linkCursor;
            goto L_126c54;
        }
    }
    {
         // type: s2 AttractPoint
         // type: a0 AttractPoint
        const uint32_t y = as<AttractPoint>(attractPointSaved)->y;
        const uint32_t y2 = as<AttractPoint>(pickedPoint)->y;
        const uint32_t deltaY = bozo::fsub(ctx, y2, y);
        const uint32_t x = as<AttractPoint>(pickedPoint)->x;
        const uint32_t x2 = as<AttractPoint>(attractPointSaved)->x;
        bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
        const uint32_t deltaX = bozo::fsub(ctx, x, x2);
        f[0] = x2;
        f[1] = x;
        f[2] = y2;
        f[3] = 0u;
        f[12] = deltaX;
        f[13] = deltaY;
    }
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3c23d70au; // 0.01f
    }
    // type: s2 AttractPoint
    if (call.callGuest(8, kAtan2f, kAfterAtan2f))
        return;
afterAtan2f:
    // type: s2 AttractPoint
    as<DriverDriverGetRandomNextPointFrame>(call.sp())->heading = candidateHeading;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle, {argIn64(a0, call.reg64(sp))}))
        return;
afterBoundFAngle:
    // type: s2 AttractPoint
    legHeading = as<Driver>(self)->legHeading;
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    {
        const uint32_t heading = as<DriverDriverGetRandomNextPointFrame>(call.sp())->heading;
        const uint32_t headingDelta = bozo::fsub(ctx, legHeading, heading);
        as<DriverDriverGetRandomNextPointFrame>(call.sp())->headingDiff = headingDelta;
        f[0] = heading;
        f[1] = headingDelta;
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
        return;
afterBoundFAngle2:
    // type: s2 AttractPoint
    headingDiff = as<DriverDriverGetRandomNextPointFrame>(call.sp())->headingDiff;
    c1_91986 = 0x3ff5be0bu; // 1.919862f
    f[1] = c1_91986;
    absHeadingDiff = headingDiff & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absHeadingDiff, c1_91986));
    linkCursor = linkIndex - 0x1;
    linkIndex = linkCursor;
    if (bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
L_126c54:
    // type: s2 AttractPoint
    linksLeft = linksLeft - 0x1;
    if (static_cast<int64_t>(linkCursor.full()) < 0)
    {
        const uint32_t linkCount2 = as<AttractPoint>(attractPointSaved)->linkCount;
        const uint32_t linkCount2Minus1 = linkCount2 - 0x1;
        linkCursor = linkCount2Minus1;
        linkIndex = linkCursor;
    }
    // type: s2 AttractPoint
    call.leave(v0, linkIndex << 1);
    if (linksLeft.full() != 0)
    {
        if (call.checkpoint(32, kLoop2))
            return;
        goto loop2;
    }
L_126c6c:
    // type: s2 AttractPoint
    call.move(v0, s6);
L_126c70:
    // type: s2 AttractPoint
    call.close64(0x90, {{ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20},
                        {s0, 0x10}});
    return;
}
TMB_RESUMES(0x126b20, 0x126b74u, 0x126b84u, 0x126ba0u, 0x126c14u, 0x126c20u, 0x126c38u);

// int Driver::driverGetNextClosestPointToLookAheadVector(_fvector *dir, int point, int previous): over the point's
// links (record +0x1d count, +0x1e first link; 0x20-byte records in *(+0xb8)), each link's way (mathfSubVector,
// mathfNormalize) compared with dir (dot product), the distance (mathfManhatDist) breaking ties, skipping the previous
// point and the driver's excluded points (+0x21c, +0x220); a checkpoint per link. Returns the best link (v0).
TMB_ROUTINE(0x1270a0, "driverGetNextClosestPointToLookAheadVector__6DriverP8_fvectorii", calls, none)
{
    uint32_t linkCount;
    uint32_t prevPoint;
    uint32_t linkIndexNext;
    uint32_t underBacktrackLimit;
    uint32_t moreLinks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfManhatDist = 0x1dbb28,
        kAfterMathfSubVector = 0x127104, kAfterMathfNormalize = 0x127110, kLoop1 = 0x127128,
        kAfterMathfSubVector2 = 0x127150, kAfterMathfNormalize2 = 0x12715c, kAfterMathfSubVector3 = 0x12716c,
        kAfterMathfManhatDist = 0x127178
    };
    const RegVar linkGroup{call, v0}; // v0, role 11
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar pointArg{call, a2}; // a2, role 0
    const RegVar previousArg{call, a3}; // a3, role 0
    const RegVar linkWayVec{call, s0}; // s0, role 1
    const RegVar linkPoint{call, s2}; // s2, role 1
    const RegVar currentAttractPoint{call, s3}; // s3, role 1
    const RegVar thisDriver{call, s5}; // s5, role 1
    const RegVar linkTableAt{call, s7}; // s7, role 1
    const RegVar previousGroup{call, fp}; // fp, role 1
    const RegVar linkCursor{call, s4}; // s4
    uint32_t linkIndex = linkCursor; // what s4 holds (a resume re-enters here)
    uint32_t linkTable = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t linkPointAtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t driverSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &linkDistance = f[0]; // f0, role 6
    uint32_t &distance = f[1]; // f1
    uint32_t &bestDistance = f[20]; // f20
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kLoop1:
        goto loop1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfNormalize2:
        goto afterMathfNormalize2;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    default:
        break;
    }
    call.open64(0xd0, {{fp, 0xa0}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {ra, 0xb0}, {s7, 0x90}, {s6, 0x80},
                       {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    {
        const uint32_t pointOffset = pointArg << 5;
        const uint64_t previous = previousArg.full();
        const uint64_t driver = driverArg.full();
        const uint64_t wayOut = call.reg64(sp);
        as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedF20 = f[20];
        bestDistance = 0x40000000u;
        const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver))->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
        const uint32_t attractPoint = points + pointOffset;
        // type: attractPoint AttractPoint
        const uint32_t links = as<AttractPoint>(attractPoint)->links[0];
        call.leave(at, 0x40000000);
        call.leave(v0, points);
        call.leave(v1, attractorPoints);
        call.leave64(a0, wayOut);
        call.leave(a2, attractPoint);
        currentAttractPoint = attractPoint;
        attractPointSaved = currentAttractPoint;
        linkCursor = 0;
        linkIndex = linkCursor;
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
        call.leave(s6, links);
        previousGroup.setFull(previous);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
        return;
afterMathfSubVector:
    // type: s3 AttractPoint
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))}))
        return;
afterMathfNormalize:
    // type: s3 AttractPoint
    linkCount = as<AttractPoint>(attractPointSaved)->linkCount;
    call.leave(v0, linkCount);
    linkTableAt = attractPointSaved + 0x10;
    linkTable = linkTableAt;
    if (static_cast<int64_t>(wide(linkCount)) <= 0)
        goto L_1271f4;
    linkWayVec = call.sp() + offsetof(DriverDriverGetNextClosestPointToLookAheadVectorFrame, linkWay);
    call.leave(v0, linkIndex << 1);
loop1:
    // type: s3 AttractPoint
    {
        const uint32_t attractorPoints2 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        const uint32_t linkAt = linkTable + call.reg(v0);
        // type: linkAt AttractPoint 0x10
        const uint64_t linkWayAt = linkWayVec.full();
        const uint32_t links2 = element<&AttractPoint::links>(linkAt);
        const uint64_t attractPoint64 = currentAttractPoint.full();
        const uint32_t points2 = as<AttractorPoints>(attractorPoints2)->points;
        const uint32_t linkOffset = links2 << 5;
        const uint32_t linkPointAt = points2 + linkOffset;
        call.leave(v0, linkOffset);
        call.leave(v1, points2);
        call.leave64(a0, linkWayAt);
        call.leave(a1, linkPointAt);
        call.leave64(a2, attractPoint64);
        call.leave(s1, links2);
        linkPoint = linkPointAt;
        linkPointAtSaved = linkPoint;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    // type: s3 AttractPoint
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize2, {argIn64(a0, linkWayVec.full()), argIn64(a1, linkWayVec.full())}))
        return;
afterMathfNormalize2:
    // type: s3 AttractPoint
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a0, linkWayVec.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, linkWayVec.full())}))
        return;
afterMathfSubVector3:
    // type: s3 AttractPoint
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist, {argIn64(a0, linkWayVec.full()), argIn(a1, 0)}))
        return;
afterMathfManhatDist:
    // type: s3 AttractPoint
    distance = linkDistance;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(distance, 0u));
    if (!bozo::fcond(ctx))
    {
        if (static_cast<int64_t>(previousGroup.full()) < 0)
            goto L_1271a8;
        linkGroup = call.read<int8_t>(linkPointAtSaved + 0x1d);
        if (linkGroup.full() != previousGroup.full())
        {
            call.leave(v0, as<AttractPoint>(attractPointSaved)->linkCount);
            goto L_1271e4;
        }
    }
L_1271a8:
    // type: s3 AttractPoint
    bozo::fcompare(ctx, bozo::ps2f::lt(distance, bestDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<AttractPoint>(attractPointSaved)->linkCount);
    }
    else
    {
        prevPoint = as<Driver>(driverSaved)->prevPoint;
        call.leave(v0, prevPoint);
        if (call.reg64(s1) != wide(prevPoint))
        {
            call.move(s6, s1);
        }
        else
        {
            {
                const uint32_t backtrackCount = as<Driver>(driverSaved)->backtrackCount;
                const uint32_t backtrackLimit = as<Driver>(driverSaved)->backtrackLimit;
                underBacktrackLimit = static_cast<int64_t>(wide(backtrackCount)) < static_cast<int64_t>(wide(backtrackLimit));
                call.leave(v0, underBacktrackLimit);
                call.leave(v1, backtrackLimit);
            }
            if (wide(underBacktrackLimit) == 0)
            {
                call.leave(v0, as<AttractPoint>(attractPointSaved)->linkCount);
                goto L_1271e4;
            }
            call.move(s6, s1);
        }
        // type: s3 AttractPoint
        bestDistance = distance;
        call.leave(v0, as<AttractPoint>(attractPointSaved)->linkCount);
    }
L_1271e4:
    // type: s3 AttractPoint
    {
        linkIndexNext = linkIndex + 0x1;
        moreLinks = static_cast<int64_t>(wide(linkIndexNext)) < static_cast<int64_t>(call.reg64(v0));
        linkCursor = linkIndexNext;
        linkIndex = linkCursor;
    }
    {
        const bool taken = wide(moreLinks) != 0;
        call.leave(v0, linkIndexNext << 1);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
L_1271f4:
    // type: s3 AttractPoint
    call.move(v0, s6);
    call.leave64(ra, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedRa);
    call.leave64(fp, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS7);
    call.leave64(s6, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS5);
    linkCursor.setFull(as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverGetNextClosestPointToLookAheadVectorFrame>(call.sp())->savedF20;
    call.close64(0xd0, {});
    return;
}
TMB_RESUMES(0x1270a0, 0x127104u, 0x127110u, 0x127128u, 0x127150u, 0x12715cu, 0x12716cu, 0x127178u);

// void Driver::driverInitTurnInfo(void): the driver's turn table (+0x1b4..+0x1ec): vehicleUpdateTurn on the
// vehicle (+0xb0; its +0x1f8 and +0x58e written) in loops with checkpoints, then sinf / cosf of the angles at
// 0x4f7c10..0x4f7c28 (0.122..1.571 rad) for the entries. s0 this.
TMB_ROUTINE(0x125cd8, "driverInitTurnInfo__6Driver", calls, none)
{
    uint32_t c1_309;
    uint32_t turnForward75;
    uint32_t c1_0472;
    uint32_t turnForward60;
    uint32_t c0_785398;
    uint32_t turnForward45;
    uint32_t c0_523599;
    uint32_t turnForward30;
    uint32_t c0_261799;
    uint32_t turnForward15;
    uint32_t c0_122173;
    uint32_t turnForward7;
    uint32_t c1_5708;
    uint32_t turnForward90;
    uint32_t turboTopSpeed;
    uint32_t vehicle2;
    uint32_t vehicle3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kVehicleUpdateTurn = 0x1aa158, kCosf = 0x2138b0, kSinf = 0x213aa0, kLoop1 = 0x125d38, kLoop2 = 0x125e6c,
        kAfterVehicleUpdateTurn = 0x125e74, kAfterSinf = 0x125e88, kAfterCosf = 0x125e94, kLoop3 = 0x125ef8
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t driverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &turnSine = f[0]; // f0, role 15
    uint32_t &turnCosine = f[0]; // f0, role 16
    uint32_t &decelRate = f[0]; // f0, role 19
    uint32_t &sideSum = f[20]; // f20
    uint32_t &sweepAngle = f[21]; // f21
    uint32_t &forwardSum = f[22]; // f22
    uint32_t &zero = f[23]; // f23
    switch (call.from)
    {
    case kLoop1:
        goto loop1;
    case kLoop2:
        goto loop2;
    case kAfterVehicleUpdateTurn:
        goto afterVehicleUpdateTurn;
    case kAfterSinf:
        goto afterSinf;
    case kAfterCosf:
        goto afterCosf;
    case kLoop3:
        goto loop3;
    default:
        break;
    }
    call.open64(0x40, {{s0, 0x0}, {ra, 0x10}});
    {
        as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF23 = f[23];
        const uint64_t driver = driverArg.full();
        as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF22 = f[22];
        as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF21 = f[21];
        as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF20 = f[20];
        sweepAngle = 0;
        const uint32_t vehicle = as<Driver>(static_cast<uint32_t>(driver))->vehicle;
        sideSum = 0u;
        as<Vehicle>(vehicle)->padDriveByte6 = 1u;
        zero = 0u;
        as<Vehicle>(vehicle)->angularStepWord8 = 0u;
        forwardSum = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward7 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward15 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward30 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward45 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward60 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward75 = 0u;
        as<Driver>(static_cast<uint32_t>(driver))->turnForward90 = 0u;
        call.leave(v0, 1);
        call.leave(v1, vehicle);
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
    }
    goto loop2;
loop1:
    c1_309 = 0x3fa78d37u; // 1.308997f
    f[0] = c1_309;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1_309, sweepAngle));
    if (bozo::fcond(ctx))
    {
        turnForward75 = as<Driver>(driverSaved)->turnForward75;
        f[0] = turnForward75;
        bozo::fcompare(ctx, bozo::ps2f::eq(turnForward75, zero));
        if (!bozo::fcond(ctx))
            goto loop2;
        as<Driver>(driverSaved)->turnForward75 = forwardSum;
        as<Driver>(driverSaved)->turnSide75 = sideSum;
    }
    else
    {
        c1_0472 = 0x3f860a92u; // 1.047198f
        f[0] = c1_0472;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_0472, sweepAngle));
        if (bozo::fcond(ctx))
        {
            turnForward60 = as<Driver>(driverSaved)->turnForward60;
            f[0] = turnForward60;
            bozo::fcompare(ctx, bozo::ps2f::eq(turnForward60, zero));
            if (!bozo::fcond(ctx))
                goto loop2;
            as<Driver>(driverSaved)->turnForward60 = forwardSum;
            as<Driver>(driverSaved)->turnSide60 = sideSum;
            goto loop2;
        }
        c0_785398 = 0x3f490fdbu; // 0.7853982f
        f[0] = c0_785398;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_785398, sweepAngle));
        if (bozo::fcond(ctx))
        {
            turnForward45 = as<Driver>(driverSaved)->turnForward45;
            f[0] = turnForward45;
            bozo::fcompare(ctx, bozo::ps2f::eq(turnForward45, zero));
            if (!bozo::fcond(ctx))
                goto loop2;
            as<Driver>(driverSaved)->turnForward45 = forwardSum;
            as<Driver>(driverSaved)->turnSide45 = sideSum;
            goto loop2;
        }
        c0_523599 = 0x3f060a92u; // 0.5235988f
        f[0] = c0_523599;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_523599, sweepAngle));
        if (bozo::fcond(ctx))
        {
            turnForward30 = as<Driver>(driverSaved)->turnForward30;
            f[0] = turnForward30;
            bozo::fcompare(ctx, bozo::ps2f::eq(turnForward30, zero));
            if (!bozo::fcond(ctx))
                goto loop2;
            as<Driver>(driverSaved)->turnForward30 = forwardSum;
            as<Driver>(driverSaved)->turnSide30 = sideSum;
            goto loop2;
        }
        c0_261799 = 0x3e860a92u; // 0.2617994f
        f[0] = c0_261799;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_261799, sweepAngle));
        if (bozo::fcond(ctx))
        {
            turnForward15 = as<Driver>(driverSaved)->turnForward15;
            f[0] = turnForward15;
            bozo::fcompare(ctx, bozo::ps2f::eq(turnForward15, zero));
            if (!bozo::fcond(ctx))
                goto loop2;
            as<Driver>(driverSaved)->turnForward15 = forwardSum;
            as<Driver>(driverSaved)->turnSide15 = sideSum;
            goto loop2;
        }
        c0_122173 = 0x3dfa35deu; // 0.1221731f
        f[0] = c0_122173;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_122173, sweepAngle));
        if (bozo::fcond(ctx))
        {
            turnForward7 = as<Driver>(driverSaved)->turnForward7;
            f[0] = turnForward7;
            bozo::fcompare(ctx, bozo::ps2f::eq(turnForward7, zero));
            if (!bozo::fcond(ctx))
                goto loop2;
            as<Driver>(driverSaved)->turnForward7 = forwardSum;
            as<Driver>(driverSaved)->turnSide7 = sideSum;
        }
    }
loop2:
    if (call.callGuest(8, kVehicleUpdateTurn, kAfterVehicleUpdateTurn, {argIn(a0, as<Driver>(driverSaved)->vehicle)}))
        return;
afterVehicleUpdateTurn:
    vehicle2 = as<Driver>(driverSaved)->vehicle;
    call.leave(v0, vehicle2);
    {
        const uint32_t angularStepWord8 = as<Vehicle>(vehicle2)->angularStepWord8;
        const uint32_t nextSweepAngle = bozo::fadd(ctx, sweepAngle, angularStepWord8);
        f[0] = angularStepWord8;
        f[12] = nextSweepAngle;
        sweepAngle = nextSweepAngle;
    }
    if (call.callGuest(8, kSinf, kAfterSinf))
        return;
afterSinf:
    sideSum = bozo::fadd(ctx, sideSum, turnSine);
    f[12] = sweepAngle;
    if (call.callGuest(8, kCosf, kAfterCosf))
        return;
afterCosf:
    c1_5708 = 0x3fc90fdbu; // 1.570796f
    f[1] = c1_5708;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1_5708, sweepAngle));
    forwardSum = bozo::fadd(ctx, forwardSum, turnCosine);
    if (!bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
    turnForward90 = as<Driver>(driverSaved)->turnForward90;
    f[0] = turnForward90;
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(turnForward90, 0u));
    if (!bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kLoop2))
            return;
        goto loop2;
    }
    as<Driver>(driverSaved)->turnForward90 = forwardSum;
    as<Driver>(driverSaved)->turnSide90 = sideSum;
    vehicle3 = as<Driver>(driverSaved)->vehicle;
    call.leave(v0, vehicle3);
    as<Vehicle>(vehicle3)->angularStepWord8 = f[2];
    as<Driver>(driverSaved)->stoppingDist = f[2];
    turboTopSpeed = as<Vehicle>(vehicle3)->turboTopSpeed;
    f[1] = turboTopSpeed;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], turboTopSpeed));
    f[3] = f[2];
    if (!bozo::fcond(ctx))
        goto L_125f18;
    f[0] = as<Vehicle>(call.reg(v0))->brakeDecel;
    goto L_125f00;
loop3:
    f[3] = f[0];
    decelRate = as<Vehicle>(call.reg(v0))->brakeDecel;
L_125f00:
    {
        const uint32_t difference = bozo::fsub(ctx, f[1], decelRate);
        const uint32_t stopDistance = bozo::fadd(ctx, f[3], difference);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], difference));
        as<Driver>(driverSaved)->stoppingDist = stopDistance;
        f[0] = stopDistance;
        f[1] = difference;
    }
    if (bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kLoop3))
            return;
        goto loop3;
    }
L_125f18:
    call.leave64(ra, as<DriverDriverInitTurnInfoFrame>(call.sp())->savedRa);
    call.leave64(s0, as<DriverDriverInitTurnInfoFrame>(call.sp())->savedS0);
    f[23] = as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF23;
    f[22] = as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF22;
    f[21] = as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF21;
    f[20] = as<DriverDriverInitTurnInfoFrame>(call.sp())->savedF20;
    call.close64(0x40, {});
    return;
}
TMB_RESUMES(0x125cd8, 0x125d38u, 0x125e6cu, 0x125e74u, 0x125e88u, 0x125e94u, 0x125ef8u);
TMB_WAITS(0x125cd8);

// void Driver::driverUpdateNextPoint(_fvector *pos): moves to the next point: the current one (+0x208) kept as
// the previous (+0x204), the next chosen (from pos when given: mathfCopyVector, driverGetPointInFrontOfVehicle;
// else driverGetInitialGuessNextPoint) into +0x208 / +0x200, the target point vector (+0x174) set, the offset
// (driverGetOffsetFromPoint), then driverInitPointInfo and driverUpdatePointInfo; the counters and flags +0x168,
// +0x18c, +0x190, +0x1a0, +0x1f8, +0x214, +0x248, +0x24c, +0x264..+0x26c, +0x278, +0x290 and +0x58 set as the
// original. s0 this.
TMB_ROUTINE(0x1262d0, "driverUpdateNextPoint__6DriverP8_fvector", calls, none)
{
    uint32_t nextLegHeading;
    uint32_t c0_0244444;
    uint32_t z;
    uint32_t positionZ;
    uint32_t group2;
    uint32_t currentGroup;
    uint32_t vehicleCs;
    uint32_t kindBelow2;
    uint32_t kind;
    uint32_t level;
    uint32_t nextPoint;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kDriverGetOffsetFromPoint = 0x126500, kDriverInitPointInfo = 0x126850, kDriverUpdatePointInfo = 0x126960,
        kDriverGetInitialGuessNextPoint = 0x126a88, kDriverGetPointInFrontOfVehicle = 0x127eb8,
        kMathfCopyVector = 0x1daf88, kAfterMathfCopyVector = 0x126300,
        kAfterDriverGetPointInFrontOfVehicle = 0x126338, kAfterDriverGetInitialGuessNextPoint = 0x1263c8,
        kAfterDriverGetOffsetFromPoint = 0x1263dc, kAfterDriverInitPointInfo = 0x1263e8,
        kAfterDriverUpdatePointInfo = 0x1263f0
    };
    const RegVar frontPoint{call, v0}; // v0, role 4
    const RegVar earlyLevel{call, v0}; // v0, role 6
    const RegVar jumpFlag{call, v0}; // v0, role 16
    const RegVar pointKind{call, v1}; // v1, role 9
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar groupIndex{call, a0}; // a0, role 12
    const RegVar posArg{call, a1}; // a1, role 0
    const RegVar groupOffset{call, a1}; // a1, role 11
    const RegVar levelId{call, a2}; // a2, role 3
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar chosenPoint{call, s1}; // s1
    uint32_t targetPoint = chosenPoint; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterDriverGetPointInFrontOfVehicle:
        goto afterDriverGetPointInFrontOfVehicle;
    case kAfterDriverGetInitialGuessNextPoint:
        goto afterDriverGetInitialGuessNextPoint;
    case kAfterDriverGetOffsetFromPoint:
        goto afterDriverGetOffsetFromPoint;
    case kAfterDriverInitPointInfo:
        goto afterDriverInitPointInfo;
    case kAfterDriverUpdatePointInfo:
        goto afterDriverUpdatePointInfo;
    default:
        break;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0x0}, {ra, 0x30}});
    {
        {
            const uint64_t pos = posArg.full();
            const uint64_t driver = driverArg.full();
            const uint32_t driverPlus32 = static_cast<uint32_t>(driver) + 0x20;
            const uint32_t driverPlus16 = static_cast<uint32_t>(driver) + 0x10;
            const uint32_t currentPoint = as<Driver>(static_cast<uint32_t>(driver))->currentPoint;
            as<Driver>(static_cast<uint32_t>(driver))->prevPoint = currentPoint;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            const uint64_t pos64 = pos;
            call.leave(v0, currentPoint);
            call.leave(a0, driverPlus32);
            call.leave(a1, driverPlus16);
            thisDriver.setFull(self64);
            call.leave64(s2, pos64);
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    {
        const uint32_t attractorPoints = as<Driver>(self)->attractorPoints;
        // type: attractorPoints AttractorPoints
        nextLegHeading = as<Driver>(self)->nextLegHeading;
        f[0] = nextLegHeading;
        const uint32_t currentPoint2 = as<Driver>(self)->currentPoint;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t currentOffset = currentPoint2 << 5;
        as<Driver>(self)->legHeading = nextLegHeading;
        const uint32_t attractPoint = attractPoints + currentOffset;
        // type: attractPoint AttractPoint
        nextPoint = as<Driver>(self)->nextPoint;
        const uint32_t group = as<AttractPoint>(attractPoint)->group;
        as<Driver>(self)->currentGroup = group;
        call.leave(v0, group);
        call.leave(v1, attractPoints);
        call.leave(a0, attractorPoints);
        call.leave(a1, nextPoint);
        chosenPoint = attractPoint;
        targetPoint = chosenPoint;
    }
    if (static_cast<int64_t>(wide(nextPoint)) < 0)
    {
        if (call.callGuest(8, kDriverGetPointInFrontOfVehicle, kAfterDriverGetPointInFrontOfVehicle, {argIn(a1, as<Driver>(self)->vehicle), argIn64(a0, thisDriver.full())}))
            return;
    afterDriverGetPointInFrontOfVehicle:
        // type: s1 AttractPoint
        call.leave(a0, as<Driver>(self)->attractorPoints);
        // type: a0 AttractorPoints
        call.move(a1, v0);
        as<Driver>(self)->nextPoint = frontPoint;
    }
    // type: s1 AttractPoint
    {
        const uint32_t game = sdata->game;
        as<Driver>(self)->currentPoint = call.reg(a1);
        const uint32_t levelBase = game + 0x1b0000u;
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(call.reg(a0));
        const uint32_t newPointOffset = call.reg(a1) << 5;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        const uint32_t newPointAt = attractPoints2 + newPointOffset;
        call.leave(v0, levelBase);
        call.leave(v1, 8);
        call.leave(a0, attractPoints2);
        call.leave(a1, newPointOffset);
        levelId = level;
        chosenPoint = newPointAt;
        targetPoint = chosenPoint;
    }
    // type: s1 AttractPoint
    if (wide(level) != 8ull)
    {
        earlyLevel = static_cast<int64_t>(wide(level)) < 9;
        {
            const bool taken = earlyLevel.full() == 0;
            call.leave(v0, 4);
            if (!taken)
            {
                if (wide(level) == 4ull)
                    goto L_126394;
                call.leave(v0, as<AttractPoint>(targetPoint)->width);
                goto L_1263a4;
            }
        }
        // type: s1 AttractPoint
        call.leave(v0, 0x14);
        if (levelId.full() != 0x14ull)
        {
            call.leave(v0, as<AttractPoint>(targetPoint)->width);
            goto L_1263a4;
        }
    }
L_126394:
    // type: s1 AttractPoint
    call.leave(at, 0x41000000); // 8.0f
    f[0] = 0x41000000u;
    as<Driver>(self)->roadWidth = 0x41000000u;
    goto L_1263c0;
L_1263a4:
    // type: s1 AttractPoint
    call.leave(at, 0x41000000); // 8.0f
    {
        const uint32_t roadWidthInt = call.reg(v0);
        const uint32_t widthUnits = bozo::ps2f::fromInt(roadWidthInt);
        const uint32_t scaledRoadWidth = bozo::fmul(ctx, widthUnits, 0x41000000u);
        as<Driver>(self)->roadWidth = scaledRoadWidth;
        f[0] = scaledRoadWidth;
        f[1] = 0x41000000u;
    }
L_1263c0:
    // type: s1 AttractPoint
    if (call.callGuest(8, kDriverGetInitialGuessNextPoint, kAfterDriverGetInitialGuessNextPoint, {argIn64(a0, thisDriver.full())}))
        return;
afterDriverGetInitialGuessNextPoint:
    // type: s1 AttractPoint
    as<Driver>(self)->nextPointChosen = 0;
    call.move(a0, s0);
    as<Driver>(self)->pointFlag24c = 0;
    as<Driver>(self)->turnCalculated = 0;
    if (call.callGuest(8, kDriverGetOffsetFromPoint, kAfterDriverGetOffsetFromPoint))
        return;
afterDriverGetOffsetFromPoint:
    // type: s1 AttractPoint
    if (call.callGuest(8, kDriverInitPointInfo, kAfterDriverInitPointInfo, {argIn64(a1, call.reg64(s2)), argIn64(a0, thisDriver.full())}))
        return;
afterDriverInitPointInfo:
    // type: s1 AttractPoint
    if (call.callGuest(8, kDriverUpdatePointInfo, kAfterDriverUpdatePointInfo, {argIn64(a0, thisDriver.full())}))
        return;
afterDriverUpdatePointInfo:
    // type: s1 AttractPoint
    {
        {
            const uint32_t distToTarget = as<Driver>(self)->distToTarget;
            as<Driver>(self)->aimPos = targetPoint;
            const uint32_t closestDist = bozo::fadd(ctx, distToTarget, 0x3f800000u);
            as<Driver>(self)->pointJump = 0;
            as<Driver>(self)->pointType3 = 0;
            as<Driver>(self)->pointType4 = 0;
            as<Driver>(self)->closestDistToPoint = closestDist;
            kind = as<AttractPoint>(targetPoint)->kind;
            kindBelow2 = static_cast<int64_t>(wide(kind)) < 2;
            f[0] = closestDist;
            f[1] = 0x3f800000u;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, kindBelow2);
        pointKind = kind;
    }
    if (static_cast<int64_t>(wide(kind)) > 0)
    {
        {
            const bool taken = wide(kindBelow2) == 0;
            jumpFlag = 0 < wide(kind);
            if (!taken)
            {
                as<Driver>(self)->pointJump = jumpFlag;
                goto L_126458;
            }
        }
        // type: s1 AttractPoint
        {
            const bool taken = pointKind.full() != 3ull;
            call.leave(v0, 4);
            if (!taken)
            {
                call.leave(v0, 1);
                as<Driver>(self)->pointType3 = 1u;
                goto L_126458;
            }
        }
        // type: s1 AttractPoint
        if (pointKind.full() != call.reg64(v0))
        {
            call.leave(v0, as<AttractPoint>(targetPoint)->width);
            goto L_12645c;
        }
        as<Driver>(self)->pointType4 = 1u;
    }
L_126458:
    // type: s1 AttractPoint
    call.leave(v0, as<AttractPoint>(targetPoint)->width);
L_12645c:
    // type: s1 AttractPoint
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!taken)
        {
            as<Driver>(self)->pointSpeedCapped = 1u;
            goto L_126474;
        }
    }
    // type: s1 AttractPoint
    as<Driver>(self)->pointSpeedCapped = 0;
L_126474:
    // type: s1 AttractPoint
    group2 = as<AttractPoint>(targetPoint)->group;
    groupOffset = group2;
    currentGroup = as<Driver>(self)->currentGroup;
    groupIndex = currentGroup;
    if (wide(currentGroup) != wide(group2))
    {
        call.leave(v1, as<Driver>(self)->attractorPoints);
        // type: v1 AttractorPoints
    }
    else
    {
        as<Driver>(self)->pointSetSpeed = 0;
        goto L_1264b8;
    }
    // type: s1 AttractPoint
    {
        const uint32_t groupSlotOffset = groupIndex << 2;
        c0_0244444 = 0x3cc83fb7u; // 0.02444444f
        f[1] = c0_0244444;
        const uint32_t attractorPoints2 = call.reg(v1) + groupSlotOffset;
        // type: attractorPoints2 AttractorPoints
        const uint32_t attractGroup = as<AttractorPoints>(attractorPoints2)->groups[0];
        // type: attractGroup AttractGroup
        const uint32_t attractGroup2 = attractGroup + groupOffset;
        // type: attractGroup2 AttractGroup
        const uint32_t speedToGroup = as<AttractGroup>(attractGroup2)->speedToGroup[0];
        {
            const uint32_t speedGroupInt = speedToGroup;
            const uint32_t speedGroupFloat = bozo::ps2f::fromInt(speedGroupInt);
            const uint32_t setSpeed = bozo::fmul(ctx, speedGroupFloat, c0_0244444);
            as<Driver>(self)->pointSetSpeed = setSpeed;
            f[0] = setSpeed;
        }
        call.leave(v1, speedToGroup);
        call.leave(a0, groupSlotOffset);
    }
L_1264b8:
    // type: s1 AttractPoint
    vehicleCs = as<Driver>(self)->vehicleCs;
    call.leave(v0, vehicleCs);
    z = as<AttractPoint>(targetPoint)->z;
    f[0] = z;
    positionZ = as<HierCsPool>(vehicleCs)->positionZ;
    f[1] = positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(z, positionZ));
    if (bozo::fcond(ctx))
    {
        as<Driver>(self)->jumpCheckHeight = z;
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t jumpHeight = bozo::fsub(ctx, positionZ, 0x3f800000u);
            as<Driver>(self)->jumpCheckHeight = jumpHeight;
            f[0] = jumpHeight;
        }
    }
    // type: s1 AttractPoint
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0x0}});
    return;
}
TMB_RESUMES(0x1262d0, 0x126300u, 0x126338u, 0x1263c8u, 0x1263dcu, 0x1263e8u, 0x1263f0u);
TMB_WAITS(0x1262d0);

// int Driver::driverGetNextClosestPointToLookAheadPos(_fvector *pos, int point, int previous): over the point's links
// (record +0x1d count, +0x1e first link), each link's distance to pos (mathfManhatDist) and the heading change to it
// (mathfHeadingFromPointToPoint, boundFAngle) compared, the closest one kept (1.6e9 at the start), skipping the
// previous point and the excluded ones (+0x21c, +0x220); a checkpoint per link. Returns the link (v0). s2 this.
TMB_ROUTINE(0x127230, "driverGetNextClosestPointToLookAheadPos__6DriverP8_fvectorii", calls, none)
{
    uint32_t lookDeltaY;
    uint32_t headingChange;
    uint32_t headingChange2;
    uint32_t zero2;
    uint32_t targetGroupVisible;
    uint32_t linkCount3;
    uint32_t group;
    uint32_t prevPoint;
    uint32_t drivingState;
    uint32_t linkIndexNext2;
    uint32_t moreLinks;
    uint32_t underBacktrackLimit;
    uint32_t moreLinks2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfManhatDist = 0x1dbb28, kMathfHeadingFromPointToPoint = 0x1dbe18,
        kAfterMathfManhatDist = 0x1272c8, kLoop1 = 0x1272e0, kAfterMathfManhatDist2 = 0x12733c,
        kAfterMathfHeadingFromPointToPoint = 0x12735c, kLoop2 = 0x127398,
        kAfterMathfHeadingFromPointToPoint2 = 0x127418, kAfterBoundFAngle = 0x127428
    };
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar posArg{call, a1}; // a1, role 0
    const RegVar linkPoint{call, a1}; // a1, role 7
    const RegVar pointArg{call, a2}; // a2, role 0
    const RegVar linkTotal{call, a2}; // a2, role 7
    const RegVar previousArg{call, a3}; // a3, role 0
    const RegVar thisDriver{call, s2}; // s2, role 1
    const RegVar currentAttractPoint{call, s3}; // s3, role 1
    const RegVar lookAheadPos{call, s5}; // s5, role 1
    const RegVar useHeading{call, s6}; // s6, role 1,2,3
    const RegVar previousGroup{call, fp}; // fp, role 1
    const RegVar linkCursor{call, s1}; // s1
    const RegVar pointLinks{call, s4}; // s4
    uint32_t linkIndex = linkCursor; // what s1 holds (a resume re-enters here)
    uint32_t linkTable = pointLinks; // what s4 holds (a resume re-enters here)
    uint32_t driverSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s5); // what s5 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &linkDistance = f[0]; // f0, role 1
    uint32_t &linkX = f[0]; // f0, role 2
    uint32_t &aheadDistance = f[0]; // f0, role 3
    uint32_t &linkHeading = f[0]; // f0, role 4
    uint32_t &driverHeading = f[0]; // f0, role 6
    uint32_t &linkY = f[1]; // f1, role 2
    uint32_t &lookAheadY = f[2]; // f2, role 2
    uint32_t &lookAheadX2 = f[2]; // f2, role 5
    uint32_t &lookAheadX = f[3]; // f3, role 2
    uint32_t &lookAheadY2 = f[3]; // f3, role 6
    uint32_t &deltaX = f[4]; // f4
    uint32_t &bestScore = f[20]; // f20
    uint32_t &pointHeading = f[22]; // f22
    switch (call.from)
    {
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kLoop1:
        goto loop1;
    case kAfterMathfManhatDist2:
        goto afterMathfManhatDist2;
    case kAfterMathfHeadingFromPointToPoint:
        goto afterMathfHeadingFromPointToPoint;
    case kLoop2:
        goto loop2;
    case kAfterMathfHeadingFromPointToPoint2:
        goto afterMathfHeadingFromPointToPoint2;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    default:
        break;
    }
    call.open64(0xd0, {{fp, 0x90}, {s6, 0x70}, {s5, 0x60}, {s3, 0x40}, {s2, 0x30}, {ra, 0xa0}, {s7, 0x80},
                       {s4, 0x50}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint32_t pointOffset = pointArg << 5;
        const uint64_t previous = previousArg.full();
        const uint64_t pos = posArg.full();
        as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF22 = f[22];
        const uint64_t driver = driverArg.full();
        as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF20 = f[20];
        as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF21 = f[21];
        pointHeading = 0;
        const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver))->attractorPoints;
        // type: attractorPoints AttractorPoints
        drivingState = as<Driver>(static_cast<uint32_t>(driver))->drivingState;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        bestScore = 0x4ebebc20u; // 1600000000.0f
        const uint32_t attractPoint = attractPoints + pointOffset;
        // type: attractPoint AttractPoint
        const uint32_t links = as<AttractPoint>(attractPoint)->links[0];
        call.leave(v0, 4);
        call.leave(v1, attractPoints);
        call.leave(a0, drivingState);
        call.leave(a2, pointOffset);
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
        currentAttractPoint = attractPoint;
        attractPointSaved = currentAttractPoint;
        lookAheadPos.setFull(pos);
        fvector = lookAheadPos;
        useHeading = 0;
        call.leave(s7, links);
        previousGroup.setFull(previous);
    }
    if (wide(drivingState) != 4ull)
        goto L_12737c;
    call.leave(v0, 0xffffffffu);
    if (previousGroup.full() != 0xffffffffffffffffull)
    {
        call.leave(a2, std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount));
        goto L_127380;
    }
    targetGroupVisible = as<Driver>(driverSaved)->targetGroupVisible;
    call.leave(v0, targetGroupVisible);
    linkCursor = 0;
    linkIndex = linkCursor;
    if (wide(targetGroupVisible) == 0)
        goto L_12737c;
    {
        const uint32_t vehicleCs = as<Driver>(driverSaved)->vehicleCs;
        const uint32_t targetPos = as<Driver>(driverSaved)->targetPos;
        const uint32_t vehicleCsPlus16 = vehicleCs + 0x10;
        call.leave(a0, vehicleCsPlus16);
        call.leave(a1, targetPos);
    }
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist))
        return;
afterMathfManhatDist:
    // type: s3 AttractPoint
    linkCount3 = as<AttractPoint>(attractPointSaved)->linkCount;
    call.leave(v0, linkCount3);
    f[21] = linkDistance;
    call.leave(a2, std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount));
    if (static_cast<int64_t>(wide(linkCount3)) <= 0)
        goto L_127380;
    pointLinks = attractPointSaved + 0x10;
    linkTable = pointLinks;
loop1:
    // type: s3 AttractPoint
    {
        const uint32_t linkSlotOffset = linkIndex << 1;
        const uint32_t attractorPoints2 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        const uint32_t linkAt = linkTable + linkSlotOffset;
        // type: linkAt AttractPoint 0x10
        lookAheadX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t links2 = element<&AttractPoint::links>(linkAt);
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractorPoints2);
        const uint32_t linkOffset = links2 << 5;
        f[5] = 0;
        const uint32_t attractPoint2 = attractPoints2 + linkOffset;
        // type: attractPoint2 AttractPoint
        lookAheadY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        linkX = std::bit_cast<uint32_t>(as<FVector>(attractPoint2)->x);
        linkY = std::bit_cast<uint32_t>(as<FVector>(attractPoint2)->y);
        deltaX = bozo::fsub(ctx, lookAheadX, linkX);
        call.leave(v0, linkOffset);
        call.leave(v1, attractPoints2);
        call.leave(a0, attractorPoints2);
        call.leave(a1, attractPoint2);
        call.leave(s0, links2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(deltaX, 0u));
    lookDeltaY = bozo::fsub(ctx, lookAheadY, linkY);
    f[3] = lookDeltaY;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(lookDeltaY, 0u));
        if (bozo::fcond(ctx))
        {
            useHeading = 0;
            goto L_127380;
        }
    }
    // type: s3 AttractPoint
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist2, {argIn64(a0, lookAheadPos.full())}))
        return;
afterMathfManhatDist2:
    // type: s3 AttractPoint
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], aheadDistance));
    call.leave(a0, driverSaved + 0x10);
    if (bozo::fcond(ctx))
    {
        call.leave(a1, as<Driver>(driverSaved)->targetPos);
        bestScore = 0x40490fdbu; // 3.141593f
        useHeading = 1;
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint))
            return;
    afterMathfHeadingFromPointToPoint:
        // type: s3 AttractPoint
        pointHeading = linkHeading;
    }
    // type: s3 AttractPoint
    {
        const uint32_t linkCount = as<AttractPoint>(attractPointSaved)->linkCount;
        const uint32_t linkIndexNext = linkIndex + 0x1;
        moreLinks = static_cast<int64_t>(wide(linkIndexNext)) < static_cast<int64_t>(wide(linkCount));
        const uint32_t linkCount2 = std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount);
        call.leave(v0, moreLinks);
        linkTotal = linkCount2;
        linkCursor = linkIndexNext;
        linkIndex = linkCursor;
    }
    if (wide(moreLinks) != 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
    call.leave(v0, linkTotal << 24);
    goto L_127384;
L_12737c:
    // type: s3 AttractPoint
    call.leave(a2, std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount));
L_127380:
    // type: s3 AttractPoint
    call.leave(v0, call.reg(a2) << 24);
L_127384:
    // type: s3 AttractPoint
    linkCursor = 0;
    linkIndex = linkCursor;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto L_1274a0;
    pointLinks = attractPointSaved + 0x10;
    linkTable = pointLinks;
    call.leave(v0, linkIndex << 1);
loop2:
    // type: s3 AttractPoint
    {
        const uint32_t attractorPoints3 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints3 AttractorPoints
        const uint32_t linkAt2 = linkTable + call.reg(v0);
        // type: linkAt2 AttractPoint 0x10
        lookAheadX2 = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t links3 = element<&AttractPoint::links>(linkAt2);
        const uint32_t attractPoints3 = fieldAt<&TheGame::attractPoints>(attractorPoints3);
        const uint32_t linkOffset2 = links3 << 5;
        lookAheadY2 = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        const uint32_t attractPoint3 = attractPoints3 + linkOffset2;
        {
             // type: attractPoint3 AttractPoint
            zero2 = 0;
            const uint32_t linkPointX = std::bit_cast<uint32_t>(as<FVector>(attractPoint3)->x);
            const uint32_t linkPointY = std::bit_cast<uint32_t>(as<FVector>(attractPoint3)->y);
            const uint32_t linkDeltaX = bozo::fsub(ctx, lookAheadX2, linkPointX);
            const uint32_t linkDeltaY = bozo::fsub(ctx, lookAheadY2, linkPointY);
            const uint32_t linkDeltaXSq = bozo::fmul(ctx, linkDeltaX, linkDeltaX);
            const uint32_t linkDeltaYSq = bozo::fmul(ctx, linkDeltaY, linkDeltaY);
            f[0] = linkDeltaYSq;
            f[1] = linkPointY;
            f[2] = linkDeltaXSq;
            f[3] = linkDeltaY;
            deltaX = linkDeltaX;
            f[5] = zero2;
        }
        call.leave(v0, linkOffset2);
        call.leave(v1, attractPoints3);
        call.leave(a0, attractorPoints3);
        linkPoint = attractPoint3;
        call.leave(s0, links3);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(deltaX, zero2));
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(f[3], zero2));
        if (bozo::fcond(ctx))
            goto L_127408;
    }
    // type: s3 AttractPoint
    if (static_cast<int64_t>(previousGroup.full()) >= 0)
    {
        group = as<AttractPoint>(linkPoint)->group;
        {
            const bool taken = wide(group) != previousGroup.full();
            call.leave(v0, call.reg(a2) << 24);
            if (taken)
                goto L_12748c;
        }
    }
L_127408:
    // type: s3 AttractPoint
    if (useHeading.full() != 0)
    {
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint2, {argIn(a0, driverSaved + 0x10)}))
            return;
    afterMathfHeadingFromPointToPoint2:
        // type: s3 AttractPoint
        headingChange = bozo::fsub(ctx, pointHeading, driverHeading);
        f[0] = headingChange;
        call.move(a0, sp);
        as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->headingChange = headingChange;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
            return;
    afterBoundFAngle:
        // type: s3 AttractPoint
        headingChange2 = as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->headingChange;
        f[0] = headingChange2;
        call.leave(a2, std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount));
        f[2] = headingChange2 & 0x7FFFFFFFu;
    }
    // type: s3 AttractPoint
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], bestScore));
    call.leave(v0, call.reg(a2) << 24);
    if (!bozo::fcond(ctx))
        goto L_12748c;
    prevPoint = as<Driver>(driverSaved)->prevPoint;
    call.leave(v0, prevPoint);
    if (call.reg64(s0) == wide(prevPoint))
    {
        call.leave(v0, as<Driver>(driverSaved)->backtrackCount);
    }
    else
    {
        call.move(s7, s0);
        bestScore = f[2];
        goto L_127488;
    }
    // type: s3 AttractPoint
    {
        const uint32_t backtrackLimit = as<Driver>(driverSaved)->backtrackLimit;
        underBacktrackLimit = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(wide(backtrackLimit));
        call.leave(v1, backtrackLimit);
    }
    {
        const bool taken = wide(underBacktrackLimit) == 0;
        call.leave(v0, call.reg(a2) << 24);
        if (taken)
            goto L_12748c;
    }
    call.move(s7, s0);
    bestScore = f[2];
    if (useHeading.full() != 0)
        goto L_12748c;
    call.leave(at, 0x41c80000); // 25.0f
    f[0] = 0x41c80000u;
    bestScore = bozo::fadd(ctx, f[2], 0x41c80000u);
L_127488:
    // type: s3 AttractPoint
    call.leave(v0, call.reg(a2) << 24);
L_12748c:
    // type: s3 AttractPoint
    {
        linkIndexNext2 = linkIndex + 0x1;
        const uint32_t linkLimit = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24);
        moreLinks2 = static_cast<int64_t>(wide(linkIndexNext2)) < static_cast<int64_t>(wide(linkLimit));
        linkCursor = linkIndexNext2;
        linkIndex = linkCursor;
    }
    {
        const bool taken = wide(moreLinks2) != 0;
        call.leave(v0, linkIndexNext2 << 1);
        if (taken)
        {
            if (call.checkpoint(32, kLoop2))
                return;
            goto loop2;
        }
    }
L_1274a0:
    // type: s3 AttractPoint
    call.move(v0, s7);
    call.leave64(ra, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedRa);
    call.leave64(fp, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS7);
    call.leave64(s6, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS5);
    pointLinks.setFull(as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS2);
    linkCursor.setFull(as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedS0);
    f[22] = as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF22;
    f[21] = as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF21;
    f[20] = as<DriverDriverGetNextClosestPointToLookAheadPosFrame>(call.sp())->savedF20;
    call.close64(0xd0, {});
    return;
}
TMB_RESUMES(0x127230, 0x1272c8u, 0x1272e0u, 0x12733cu, 0x12735cu, 0x127398u, 0x127418u, 0x127428u);

// void Driver::driverUpdate(void): one AI step: driverUpdatePointInfo, the sniping check (driverMustSnipe), then by
// the driving state (+0x250 .. +0x258, +0x2a0 line driving): aiTurn, aiMoveBetweenPoints (driverUpdateNextPoint when the
// point is reached), aiPerform or aiLineDrive (the constants 0.2 and 0.3667 at 0x4f7c34 / 0x4f7c38); the timers and flags +0x18c,
// +0x1a4, +0x1b0, +0x1fc, +0x228, +0x230, +0x234, +0x244, +0x25c, +0x270, +0x274, +0x27c, +0x2b0 updated as the
// original. s0 this.
TMB_ROUTINE(0x126008, "driverUpdate__6Driver", calls, none)
{
    uint32_t steerRatio;
    uint32_t closestDistToPoint;
    uint32_t absSpeed2;
    uint32_t c0_366667;
    uint32_t speed;
    uint32_t speedLimit;
    uint32_t speedRatio;
    uint32_t drivingMode2;
    uint32_t planePointPending;
    uint32_t turning;
    uint32_t movingBetweenPoints;
    uint32_t movingBetweenPoints2;
    uint32_t levelBelow9;
    uint32_t vehicle;
    uint32_t drivingMode;
    uint32_t frameTime2;
    uint32_t level;
    uint32_t repathTimer;
    uint32_t sniping;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAiTurn = 0x1018c0, kAiMoveBetweenPoints = 0x102108, kAiPerform = 0x103110, kAiLineDrive = 0x103ad0,
        kDriverUpdateNextPoint = 0x1262d0, kDriverUpdatePointInfo = 0x126960, kDriverMustSnipe = 0x128a00,
        kAfterDriverUpdatePointInfo = 0x126084, kAfterDriverMustSnipe = 0x1260dc, kAfterAiTurn = 0x126214,
        kAfterAiMoveBetweenPoints = 0x12623c, kAfterDriverUpdateNextPoint = 0x126254, kAfterAiPerform = 0x126284,
        kAfterAiLineDrive = 0x12629c
    };
    const RegVar newRepathTimer{call, v0}; // v0, role 3
    const RegVar mustSnipe{call, v0}; // v0, role 8
    const RegVar levelId{call, v1}; // v1, role 7
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar cruiseGroup{call, s1}; // s1, role 1
    const RegVar driverVehicle{call, a2}; // a2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t playerCruiseGroupSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absSteerRatio = f[0]; // f0, role 1
    uint32_t &vehicleMass = f[1]; // f1, role 5
    uint32_t &pointDistance = f[2]; // f2, role 6
    switch (call.from)
    {
    case kAfterDriverUpdatePointInfo:
        goto afterDriverUpdatePointInfo;
    case kAfterDriverMustSnipe:
        goto afterDriverMustSnipe;
    case kAfterAiTurn:
        goto afterAiTurn;
    case kAfterAiMoveBetweenPoints:
        goto afterAiMoveBetweenPoints;
    case kAfterDriverUpdateNextPoint:
        goto afterDriverUpdateNextPoint;
    case kAfterAiPerform:
        goto afterAiPerform;
    case kAfterAiLineDrive:
        goto afterAiLineDrive;
    default:
        break;
    }
    call.open64(0x30, {{s0, 0x0}, {ra, 0x20}, {s1, 0x10}});
    {
        {
            const uint64_t driver = driverArg.full();
            drivingMode = as<Driver>(static_cast<uint32_t>(driver))->drivingMode;
            const uint64_t savedRa = as<DriverDriverUpdateFrame>(call.sp())->savedRa;
            const uint64_t self64 = driver;
            self = static_cast<uint32_t>(self64);
            const uint64_t returnAddress = savedRa;
            call.leave(v0, drivingMode);
            thisDriver.setFull(self64);
            call.leave64(ra, returnAddress);
        }
    }
    if (wide(drivingMode) == 0)
        goto L_1262c0;
    {
        vehicle = as<Driver>(self)->vehicle;
        const uint32_t modeTime = as<Driver>(self)->modeTime;
        const uint32_t frameTime = as<Vehicle>(vehicle)->frameTime;
        steerRatio = as<Vehicle>(vehicle)->steerRatio;
        const uint32_t modeTime2 = modeTime + frameTime;
        f[1] = 0x3e4ccccdu; // 0.2f
        as<Driver>(self)->modeTime = modeTime2;
        absSteerRatio = steerRatio & 0x7FFFFFFFu;
        repathTimer = as<Driver>(self)->repathTimer;
        frameTime2 = as<Vehicle>(vehicle)->frameTime;
        call.leave(v0, repathTimer);
        call.leave(v1, frameTime2);
        call.leave(a0, vehicle);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(absSteerRatio, 0x3e4ccccdu));
    newRepathTimer = repathTimer + frameTime2;
    as<Driver>(self)->repathTimer = newRepathTimer;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t frameTime3 = as<Vehicle>(vehicle)->frameTime;
            const uint32_t frameTimeFloat = bozo::ps2f::fromInt(frameTime3);
            const uint32_t absSpeed = as<Vehicle>(vehicle)->absSpeed;
            const uint32_t straightDistance = as<Driver>(self)->straightDistance;
            const uint32_t distThisFrame = bozo::fmul(ctx, absSpeed, frameTimeFloat);
            const uint32_t newStraightDistance = bozo::fadd(ctx, straightDistance, distThisFrame);
            as<Driver>(self)->straightDistance = newStraightDistance;
            f[0] = frameTimeFloat;
            f[1] = distThisFrame;
            f[2] = newStraightDistance;
        }
    }
    if (call.callGuest(8, kDriverUpdatePointInfo, kAfterDriverUpdatePointInfo, {argIn64(a0, thisDriver.full())}))
        return;
afterDriverUpdatePointInfo:
    {
        const uint32_t vehicle2 = as<Driver>(self)->vehicle;
        state = as<Vehicle>(vehicle2)->state;
        call.leave(v0, state);
        call.leave(v1, 2);
        driverVehicle = vehicle2;
    }
    if (wide(state) != 2ull)
    {
        f[2] = as<Driver>(self)->distToTarget;
        goto L_126198;
    }
    {
        {
            const uint32_t targetVehicle = as<Driver>(self)->targetVehicle;
            const uint32_t game = sdata->game;
            const uint32_t playerIndex = as<Vehicle>(targetVehicle)->playerIndex;
            const uint32_t playerCruiseBase = game + 0x1b3fe0u;
            sniping = as<Driver>(self)->sniping;
            const uint32_t playerSlotOffset = playerIndex << 2;
            const uint32_t playerCruiseGroupAt = playerCruiseBase + playerSlotOffset;
            const uint32_t playerCruiseGroup = element<&TheGame::playerCruiseGroup>(playerCruiseGroupAt);
            playerCruiseGroupSaved = playerCruiseGroup;
            call.leave64(v0, 0x1b3fe0ull);
            call.leave(v1, playerSlotOffset);
            call.leave(a0, playerCruiseGroupAt);
            call.leave(a1, sniping);
            cruiseGroup = playerCruiseGroup;
        }
    }
    if (wide(sniping) != 0)
    {
        drivingMode2 = as<Driver>(self)->drivingMode;
        call.leave(v1, drivingMode2);
        call.leave(v0, 5);
        if (wide(drivingMode2) != 5ull)
        {
            as<Driver>(self)->sniping = 0;
            goto L_1260e4;
        }
        if (call.callGuest(8, kDriverMustSnipe, kAfterDriverMustSnipe, {argIn64(a0, thisDriver.full())}))
            return;
    afterDriverMustSnipe:
        as<Driver>(self)->sniping = mustSnipe;
        driverVehicle = as<Driver>(self)->vehicle;
    }
L_1260e4:
    planePointPending = as<Driver>(self)->planePointPending;
    call.leave(v0, planePointPending);
    if (wide(planePointPending) != 0)
    {
        f[2] = as<Driver>(self)->distToTarget;
        goto L_126198;
    }
    {
        const uint32_t game2 = sdata->game;
        const uint32_t levelBase = game2 + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        levelBelow9 = static_cast<int64_t>(wide(level)) < 9;
        call.leave(v0, levelBelow9);
        levelId = level;
        call.leave(a0, 8);
    }
    if (wide(level) != 8ull)
    {
        {
            const bool taken = wide(levelBelow9) == 0;
            call.leave(v0, 4);
            if (!taken)
            {
                if (wide(level) == 4ull)
                    goto L_126130;
                call.leave(a0, as<Driver>(self)->currentGroup);
                goto L_126160;
            }
        }
        call.leave(v0, 0x14);
        if (levelId.full() != 0x14ull)
        {
            call.leave(a0, as<Driver>(self)->currentGroup);
            goto L_126160;
        }
    }
L_126130:
    // type: a2 Vehicle
    as<Driver>(self)->targetGroupVisible = 0;
    if (driverVehicle.full() == 0)
        goto L_126194;
    vehicleMass = std::bit_cast<uint32_t>(as<Vehicle>(driverVehicle)->mass);
    call.leave(at, 0x3e800000); // 0.25f
    f[0] = 0x3e800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3e800000u, vehicleMass));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto L_126194;
    as<Driver>(self)->speedCapped = call.reg(v0);
    goto L_126194;
L_126160:
    if (call.reg64(a0) != cruiseGroup.full())
    {
        call.leave(v1, as<Driver>(self)->attractorPoints);
        // type: v1 AttractorPoints
    }
    else
    {
        call.leave(v0, 1);
        as<Driver>(self)->targetGroupVisible = 1u;
        goto L_126190;
    }
    {
        const uint32_t groupSlotOffset = call.reg(a0) << 2;
        const uint32_t attractorPoints = call.reg(v1) + groupSlotOffset;
        // type: attractorPoints AttractorPoints
        const uint32_t attractGroup = as<AttractorPoints>(attractorPoints)->groups[0];
        // type: attractGroup AttractGroup
        const uint32_t attractGroup2 = attractGroup + playerCruiseGroupSaved;
        // type: attractGroup2 AttractGroup
        const uint32_t visibleGroup = as<AttractGroup>(attractGroup2)->visibleGroup[0];
        const uint64_t targetGroupVisible = wide(visibleGroup) & 0x1ull;
        as<Driver>(self)->targetGroupVisible = static_cast<uint32_t>(targetGroupVisible);
        call.leave(v0, attractGroup2);
        call.leave64(v1, targetGroupVisible);
        call.leave(a0, groupSlotOffset);
    }
L_126190:
    as<Driver>(self)->speedCapped = 0;
L_126194:
    pointDistance = as<Driver>(self)->distToTarget;
L_126198:
    closestDistToPoint = as<Driver>(self)->closestDistToPoint;
    f[3] = closestDistToPoint;
    bozo::fcompare(ctx, bozo::ps2f::lt(closestDistToPoint, pointDistance));
    if (!bozo::fcond(ctx))
    {
        as<Driver>(self)->closestDistToPoint = pointDistance;
    }
    else
    {
        absSpeed2 = as<Vehicle>(driverVehicle)->absSpeed;
        f[1] = absSpeed2;
        c0_366667 = 0x3ebbbbbcu; // 0.3666667f
        f[0] = c0_366667;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_366667, absSpeed2));
        if (!bozo::fcond(ctx))
        {
            as<Driver>(self)->closestDistToPoint = pointDistance;
            goto L_1261f0;
        }
        call.leave(at, 0x40a00000); // 5.0f
        {
            const uint32_t sum2 = bozo::fadd(ctx, f[3], 0x40a00000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(sum2, pointDistance));
            f[0] = sum2;
        }
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto L_1261f4;
        as<Driver>(self)->closestDistToPoint = pointDistance;
        as<Driver>(self)->passedPoint = call.reg(v0);
        goto L_1261f4;
    }
L_1261f0:
    as<Driver>(self)->passedPoint = 0;
L_1261f4:
    speed = as<Vehicle>(driverVehicle)->speed;
    speedLimit = as<Driver>(self)->speedLimit;
    f[1] = speedLimit;
    turning = as<Driver>(self)->turning;
    call.leave(v0, turning);
    speedRatio = bozo::fdiv(ctx, speed, speedLimit);
    f[0] = speedRatio;
    as<Driver>(self)->speedRatio = speedRatio;
    if (wide(turning) != 0)
    {
        if (call.callGuest(8, kAiTurn, kAfterAiTurn, {argIn64(a0, driverVehicle.full())}))
            return;
    afterAiTurn:
        {
            const uint32_t turnFrames = as<Driver>(self)->turnFrames;
            const uint32_t vehicle3 = as<Driver>(self)->vehicle;
            const uint32_t turnFrames2 = turnFrames + 0x1;
            as<Driver>(self)->turnFrames = turnFrames2;
            call.leave(v0, turnFrames2);
            driverVehicle = vehicle3;
        }
        goto L_1262a8;
    }
    movingBetweenPoints = as<Driver>(self)->movingBetweenPoints;
    call.leave(v0, movingBetweenPoints);
    if (wide(movingBetweenPoints) == 0)
    {
        call.leave(v0, as<Driver>(self)->performing);
    }
    else
    {
        if (call.callGuest(8, kAiMoveBetweenPoints, kAfterAiMoveBetweenPoints, {argIn64(a0, driverVehicle.full())}))
            return;
    afterAiMoveBetweenPoints:
        movingBetweenPoints2 = as<Driver>(self)->movingBetweenPoints;
        call.leave(v0, movingBetweenPoints2);
        if (wide(movingBetweenPoints2) != 0)
        {
            call.leave(v0, as<Driver>(self)->legFrames);
        }
        else
        {
            if (call.callGuest(8, kDriverUpdateNextPoint, kAfterDriverUpdateNextPoint, {argIn64(a0, thisDriver.full()), argIn(a1, 0)}))
                return;
        afterDriverUpdateNextPoint:
            as<Driver>(self)->legFrames = 0;
            as<Driver>(self)->planePointPending = 0;
            driverVehicle = as<Driver>(self)->vehicle;
            goto L_1262a8;
        }
        {
            const uint32_t vehicle4 = as<Driver>(self)->vehicle;
            const uint32_t legFrames = call.reg(v0) + 0x1;
            as<Driver>(self)->legFrames = legFrames;
            call.leave(v0, legFrames);
            driverVehicle = vehicle4;
        }
        goto L_1262a8;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Driver>(self)->lineDriving);
    }
    else
    {
        if (call.callGuest(8, kAiPerform, kAfterAiPerform, {argIn64(a0, driverVehicle.full())}))
            return;
    afterAiPerform:
        driverVehicle = as<Driver>(self)->vehicle;
        goto L_1262a8;
    }
    {
        const bool taken = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (taken)
            goto L_1262a4;
    }
    if (call.callGuest(8, kAiLineDrive, kAfterAiLineDrive, {argIn64(a0, driverVehicle.full())}))
        return;
afterAiLineDrive:
    driverVehicle = as<Driver>(self)->vehicle;
    goto L_1262a8;
L_1262a4:
    as<Driver>(self)->turning = call.reg(v0);
L_1262a8:
    {
        const uint32_t angularStepWord8 = as<Vehicle>(driverVehicle)->angularStepWord8;
        const uint32_t turnedAngle = as<Driver>(self)->turnedAngle;
        const uint32_t absAngularStep = angularStepWord8 & 0x7FFFFFFFu;
        const uint32_t newTurnedAngle = bozo::fadd(ctx, turnedAngle, absAngularStep);
        as<Driver>(self)->turnedAngle = newTurnedAngle;
        f[0] = absAngularStep;
        f[1] = newTurnedAngle;
    }
    call.leave64(ra, as<DriverDriverUpdateFrame>(call.sp())->savedRa);
L_1262c0:
    call.close64(0x30, {{s1, 0x10}, {s0, 0x0}});
    return;
}
TMB_RESUMES(0x126008, 0x126084u, 0x1260dcu, 0x126214u, 0x12623cu, 0x126254u, 0x126284u, 0x12629cu);
TMB_WAITS(0x126008);

// void Driver::driverGetLookAheadPos(_fvector *out, int mode): the position to drive at: by mode, a random position
// in the point's group (attractGetRandomPositionInGroup, kept while mathfDist2Squared / mathfDist2 says it is far enough
// and attractGetGroupTestPointIsIn finds it), the group's center (attractGetCenterOfGroup), or driverCalcLookahead;
// copied to out (mathfCopyVector). A loop with a checkpoint. s1 this.
TMB_ROUTINE(0x126d90, "driverGetLookAheadPos__6DriverP8_fvectori", calls, none)
{
    uint32_t drivingMode;
    uint32_t goalPoint;
    uint32_t goalPoint2;
    uint32_t drivingState;
    uint32_t cloaked;
    uint32_t group3;
    uint32_t linkCount;
    uint32_t linkIndexNext;
    uint64_t pathGroupInverted;
    uint32_t narrowLink;
    uint32_t moreLinks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17,
        s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetGroupTestPointIsIn = 0x108c60, kAttractGetCenterOfGroup = 0x1097c8,
        kAttractGetRandomPositionInGroup = 0x1098e8, kDriverCalcLookahead = 0x1275e8, kMathfCopyVector = 0x1daf88,
        kMathfDist2 = 0x1db9d8, kMathfDist2Squared = 0x1dbac0, kAfterAttractGetRandomPositionInGroup = 0x126e6c,
        kLoop1 = 0x126eb8, kAfterMathfDist2Squared = 0x126ee4, kAfterMathfDist2 = 0x126f04,
        kAfterAttractGetGroupTestPointIsIn = 0x126f6c, kAfterMathfCopyVector = 0x126f80,
        kAfterAttractGetRandomPositionInGroup2 = 0x126f94, kAfterMathfCopyVector2 = 0x126fe8,
        kAfterAttractGetCenterOfGroup = 0x126ffc, kAfterAttractGetGroupTestPointIsIn2 = 0x127024,
        kAfterMathfCopyVector3 = 0x127038, kAfterDriverCalcLookahead = 0x127048, kAfterMathfCopyVector4 = 0x127064
    };
    const RegVar groupOffset{call, v0}; // v0, role 2
    const RegVar testGroup{call, v0}; // v0, role 19,34
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar outArg{call, a1}; // a1, role 0
    const RegVar indexArg{call, a2}; // a2, role 0
    const RegVar startGroup{call, t3}; // t3, role 1
    const RegVar nextAttractPoint{call, s0}; // s0, role 1
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar nextLinks{call, s3}; // s3, role 1
    const RegVar currentAttractPoint{call, s4}; // s4, role 1
    const RegVar outPos{call, s5}; // s5, role 1
    const RegVar pointGroup{call, s6}; // s6, role 1,2
    const RegVar nextGroup{call, s7}; // s7, role 1,2,3
    const RegVar linkTableAt{call, fp}; // fp, role 1
    const RegVar attractors{call, a3}; // a3
    const RegVar linkCursor{call, s2}; // s2
    const RegVar attractorBase{call, t0}; // t0
    uint32_t linkIndex = linkCursor; // what s2 holds (a resume re-enters here)
    uint32_t linkTable = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t attractPoint2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t driverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t links2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t attractPointSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &distSquared = f[0]; // f0, role 2
    uint32_t &groupDistance = f[0]; // f0, role 3
    uint32_t &cost = f[20]; // f20
    uint32_t &bestCost = f[21]; // f21
    switch (call.from)
    {
    case kAfterAttractGetRandomPositionInGroup:
        goto afterAttractGetRandomPositionInGroup;
    case kLoop1:
        goto loop1;
    case kAfterMathfDist2Squared:
        goto afterMathfDist2Squared;
    case kAfterMathfDist2:
        goto afterMathfDist2;
    case kAfterAttractGetGroupTestPointIsIn:
        goto afterAttractGetGroupTestPointIsIn;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterAttractGetRandomPositionInGroup2:
        goto afterAttractGetRandomPositionInGroup2;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterAttractGetCenterOfGroup:
        goto afterAttractGetCenterOfGroup;
    case kAfterAttractGetGroupTestPointIsIn2:
        goto afterAttractGetGroupTestPointIsIn2;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterDriverCalcLookahead:
        goto afterDriverCalcLookahead;
    case kAfterMathfCopyVector4:
        goto afterMathfCopyVector4;
    default:
        break;
    }
    call.open64(0xc0, {{s5, 0x60}, {s4, 0x50}, {s1, 0x20}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70},
                       {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
    {
        const uint64_t out = outArg.full();
        const uint64_t driver = driverArg.full();
        as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedF21 = f[21];
        as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedF20 = f[20];
        const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver))->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint32_t currentPoint = as<Driver>(static_cast<uint32_t>(driver))->currentPoint;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t currentOffset = currentPoint << 5;
        const uint32_t attractPoint = attractPoints + currentOffset;
        // type: attractPoint AttractPoint
        const uint32_t group = std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint)->group);
        const uint32_t group2 = as<AttractPoint>(attractPoint)->group;
        call.leave(v0, currentOffset);
        call.leave(v1, attractPoints);
        attractors = attractorPoints;
        attractorBase = attractorPoints;
        call.leave(t1, 0xffffffffu);
        call.leave(t2, currentPoint);
        startGroup = group;
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
        currentAttractPoint = attractPoint;
        attractPointSaved = currentAttractPoint;
        outPos.setFull(out);
        pointGroup = group2;
    }
    if (indexArg.full() == 0xffffffffffffffffull)
    {
        call.leave(a1, 0xffffffffu);
        nextGroup = 0xffffffffu;
        pointGroup = 0xffffffffu;
    }
    else
    {
        // type: s4 AttractPoint
        groupOffset = pointGroup << 2;
        if (indexArg.full() == pointGroup.full())
        {
            call.leave(a1, 0xffffffffu);
            nextGroup.setFull(call.reg64(s6));
            goto L_126e3c;
        }
        // type: s4 AttractPoint
        {
            const uint32_t pathPointOffset = indexArg << 1;
            const uint32_t attractorPoints2 = attractorBase + groupOffset;
            // type: attractorPoints2 AttractorPoints
            const uint32_t attractGroup = as<AttractorPoints>(attractorPoints2)->groups[0];
            // type: attractGroup AttractGroup
            const uint32_t attractGroup2 = attractGroup + indexArg;
            // type: attractGroup2 AttractGroup
            const uint32_t pathNextGroup = as<AttractGroup>(attractGroup2)->pathNextGroup[0];
            const uint32_t attractGroup3 = attractGroup + pathPointOffset;
            // type: attractGroup3 AttractGroup
            const uint32_t pathPoint = as<AttractGroup>(attractGroup3)->pathPoint[0];
            pathGroupInverted = ~(wide(pathNextGroup));
            call.leave64(v0, pathGroupInverted);
            call.leave(v1, attractGroup3);
            call.leave(a0, attractGroup2);
            call.leave(a1, pathPoint);
            nextGroup = pathNextGroup;
        }
        if (pathGroupInverted == 0)
            call.leave64(s6, call.reg64(t1));
    }
L_126e3c:
    // type: s4 AttractPoint
    drivingMode = as<Driver>(driverSaved)->drivingMode;
    call.leave(a0, drivingMode);
    call.leave(v0, 5);
    call.move(t1, a0);
    if (wide(drivingMode) == 5ull)
    {
        {
            const uint32_t targetVehicle = as<Driver>(driverSaved)->targetVehicle;
            cloaked = std::bit_cast<int8_t>(as<Vehicle>(targetVehicle)->cloaked);
            const uint32_t groupShifted = startGroup << 24;
            call.leave(v0, targetVehicle);
            call.leave(v1, cloaked);
            call.leave(a2, groupShifted);
        }
        if (wide(cloaked) == 0)
            goto L_126e74;
        call.leave(a0, as<Driver>(driverSaved)->attractorPoints);
        // type: a0 AttractorPoints
        if (call.callGuest(8, kAttractGetRandomPositionInGroup, kAfterAttractGetRandomPositionInGroup, {argIn64(a1, outPos.full()), argIn(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 24))}))
            return;
    afterAttractGetRandomPositionInGroup:
        // type: s4 AttractPoint
        call.move(v0, s6);
        goto L_127068;
    }
L_126e74:
    // type: s4 AttractPoint
    call.leave(v0, 3);
    if (static_cast<int64_t>(nextGroup.full()) < 0)
        goto L_126f9c;
    if (nextGroup.full() == call.reg64(s6))
        goto L_126f9c;
    if (static_cast<int64_t>(call.reg64(a1)) < 0)
    {
        call.leave(a0, as<Driver>(driverSaved)->attractorPoints);
        // type: a0 AttractorPoints
        goto L_126f64;
    }
    if (call.reg64(a1) != call.reg64(t2))
    {
        call.leave(v0, fieldAt<&TheGame::attractPoints>(attractors));
        goto L_126fd8;
    }
    {
        const uint32_t links = as<AttractPoint>(attractPointSaved)->links[0];
        linkCount = as<AttractPoint>(attractPointSaved)->linkCount;
        as<DriverDriverGetLookAheadPosFrame>(call.sp())->bestLink = links;
        bestCost = 0x4cbebc20u; // 100000000.0f
        const uint32_t linkCount2 = std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount);
        call.leave(v0, linkCount);
        call.leave(v1, links);
        call.leave(a1, linkCount2);
        linkCursor = 0;
        linkIndex = linkCursor;
    }
    if (static_cast<int64_t>(wide(linkCount)) <= 0)
        goto L_126f58;
    linkTableAt = attractPointSaved + 0x10;
    linkTable = linkTableAt;
    call.leave(v0, linkIndex << 1);
loop1:
    // type: s4 AttractPoint
    {
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractors);
        const uint32_t linkAt = linkTable + call.reg(v0);
        // type: linkAt AttractPoint 0x10
        const uint32_t links2 = element<&AttractPoint::links>(linkAt);
        const uint32_t linkOffset = links2 << 5;
        const uint32_t attractPoint2 = attractPoints2 + linkOffset;
        // type: attractPoint2 AttractPoint
        group3 = as<AttractPoint>(attractPoint2)->group;
        call.leave(v1, linkOffset);
        call.leave(a0, attractPoints2);
        nextAttractPoint = attractPoint2;
        attractPoint2Saved = nextAttractPoint;
        nextLinks = links2;
        links2Saved = nextLinks;
    }
    {
        const bool taken = wide(group3) != nextGroup.full();
        call.leave(v0, call.reg(a1) << 24);
        if (taken)
            goto L_126f44;
    }
    if (call.callGuest(8, kMathfDist2Squared, kAfterMathfDist2Squared, {argIn(a0, as<Driver>(driverSaved)->targetPos), argIn64(a1, nextAttractPoint.full())}))
        return;
afterMathfDist2Squared:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    {
        const uint32_t width = as<AttractPoint>(attractPoint2Saved)->width;
        narrowLink = static_cast<int64_t>(wide(width)) < 2;
        cost = distSquared;
        call.leave(v0, narrowLink);
    }
    if (wide(narrowLink) != 0)
    {
        {
            const uint32_t vehicleCs = as<Driver>(driverSaved)->vehicleCs;
            const uint64_t pointB = nextAttractPoint.full();
            const uint32_t vehicleCsPlus16 = vehicleCs + 0x10;
            call.leave(a0, vehicleCsPlus16);
            call.leave64(a1, pointB);
        }
        if (call.callGuest(8, kMathfDist2, kAfterMathfDist2))
            return;
    afterMathfDist2:
        // type: s0 AttractPoint
        // type: s4 AttractPoint
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t halfGroupDistance = bozo::fmul(ctx, groupDistance, 0x3f000000u);
            const uint32_t halfGroupDistSq = bozo::fmul(ctx, halfGroupDistance, halfGroupDistance);
            const uint32_t newCost = bozo::fadd(ctx, cost, halfGroupDistSq);
            f[0] = halfGroupDistSq;
            f[1] = 0x3f000000u;
            cost = newCost;
        }
    }
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    bozo::fcompare(ctx, bozo::ps2f::lt(cost, bestCost));
    if (!bozo::fcond(ctx))
    {
        attractors = as<Driver>(driverSaved)->attractorPoints;
        // type: a3 AttractorPoints
    }
    else
    {
        as<DriverDriverGetLookAheadPosFrame>(call.sp())->bestLink = links2Saved;
        bestCost = cost;
        call.move(s6, s7);
        attractors = as<Driver>(driverSaved)->attractorPoints;
        // type: a3 AttractorPoints
    }
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    {
        const uint32_t linkCount3 = std::bit_cast<uint8_t>(as<AttractPoint>(attractPointSaved)->linkCount);
        const uint32_t linkCountShifted = linkCount3 << 24;
        call.leave(v0, linkCountShifted);
        call.leave(a1, linkCount3);
    }
L_126f44:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    {
        linkIndexNext = linkIndex + 0x1;
        const uint32_t linkLimit = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24);
        moreLinks = static_cast<int64_t>(wide(linkIndexNext)) < static_cast<int64_t>(wide(linkLimit));
        linkCursor = linkIndexNext;
        linkIndex = linkCursor;
    }
    {
        const bool taken = wide(moreLinks) != 0;
        call.leave(v0, linkIndexNext << 1);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
L_126f58:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.leave(a1, as<DriverDriverGetLookAheadPosFrame>(call.sp())->bestLink);
    call.leave(v0, fieldAt<&TheGame::attractPoints>(attractors));
    goto L_126fd8;
L_126f64:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kAfterAttractGetGroupTestPointIsIn, {argIn(a1, as<Driver>(driverSaved)->targetPos)}))
        return;
afterAttractGetGroupTestPointIsIn:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    if (nextGroup.full() != testGroup.full())
    {
        call.leave(a0, as<Driver>(driverSaved)->attractorPoints);
        // type: a0 AttractorPoints
    }
    else
    {
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn(a1, as<Driver>(driverSaved)->targetPos), argIn64(a0, outPos.full())}))
            return;
    afterMathfCopyVector:
        // type: s0 AttractPoint
        // type: s4 AttractPoint
        call.leave(s6, 0xffffffffu);
        goto afterMathfCopyVector4;
    }
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    if (call.callGuest(8, kAttractGetRandomPositionInGroup, kAfterAttractGetRandomPositionInGroup2, {argIn64(a1, outPos.full()), argIn64(a2, nextGroup.full())}))
        return;
afterAttractGetRandomPositionInGroup2:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.leave(s6, 0xffffffffu);
    goto afterMathfCopyVector4;
L_126f9c:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.leave(v1, 4);
    if (call.reg64(t1) == call.reg64(v0))
    {
        goalPoint = as<Driver>(driverSaved)->goalPoint;
        call.leave(a1, goalPoint);
        call.leave(v0, 0xffffffffu);
        if (wide(goalPoint) != 0xffffffffffffffffull)
        {
            call.leave(v0, fieldAt<&TheGame::attractPoints>(attractorBase));
            goto L_126fd8;
        }
        call.leave(a2, as<Driver>(driverSaved)->goalGroup);
        goto L_126ff0;
    }
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.leave(v0, 5);
    if (call.reg64(a0) != call.reg64(v1))
        goto L_127004;
    goalPoint2 = as<Driver>(driverSaved)->goalPoint;
    call.leave(a1, goalPoint2);
    call.leave(v0, 0xffffffffu);
    if (wide(goalPoint2) == 0xffffffffffffffffull)
    {
        call.leave(a2, as<Driver>(driverSaved)->goalGroup);
        goto L_126ff0;
    }
    call.leave(v0, fieldAt<&TheGame::attractPoints>(attractorBase));
L_126fd8:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    {
        const uint32_t chosenOffset = call.reg(a1) << 5;
        const uint64_t out64 = outPos.full();
        const uint32_t chosenPointAt = call.reg(v0) + chosenOffset;
        call.leave64(a0, out64);
        call.leave(a1, chosenPointAt);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2))
        return;
afterMathfCopyVector2:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.move(v0, s6);
    goto L_127068;
L_126ff0:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.move(a1, s5);
    call.leave(a0, as<Driver>(driverSaved)->attractorPoints);
    // type: a0 AttractorPoints
    if (call.callGuest(8, kAttractGetCenterOfGroup, kAfterAttractGetCenterOfGroup))
        return;
afterAttractGetCenterOfGroup:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.move(v0, s6);
    goto L_127068;
L_127004:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, as<Driver>(driverSaved)->targetCs);
    }
    else
    {
        drivingState = as<Driver>(driverSaved)->drivingState;
        call.leave(v0, drivingState);
        if (wide(drivingState) != call.reg64(v1))
        {
            call.leave(v0, as<Driver>(driverSaved)->targetCs);
            goto L_127050;
        }
        call.leave(a0, as<Driver>(driverSaved)->attractorPoints);
        // type: a0 AttractorPoints
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kAfterAttractGetGroupTestPointIsIn2, {argIn(a1, as<Driver>(driverSaved)->targetPos)}))
            return;
    afterAttractGetGroupTestPointIsIn2:
        // type: s0 AttractPoint
        // type: s4 AttractPoint
        call.move(a0, s1);
        if (nextGroup.full() == testGroup.full())
        {
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3, {argIn(a1, as<Driver>(driverSaved)->targetPos), argIn64(a0, outPos.full())}))
                return;
        afterMathfCopyVector3:
            // type: s0 AttractPoint
            // type: s4 AttractPoint
            call.move(v0, s6);
            goto L_127068;
        }
        // type: s0 AttractPoint
        // type: s4 AttractPoint
        if (call.callGuest(8, kDriverCalcLookahead, kAfterDriverCalcLookahead, {argIn64(a1, outPos.full())}))
            return;
    afterDriverCalcLookahead:
        // type: s0 AttractPoint
        // type: s4 AttractPoint
        call.move(v0, s6);
        goto L_127068;
    }
L_127050:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    {
        const bool taken = call.reg64(v0) == 0;
        call.move(v0, s6);
        if (taken)
            goto L_127068;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector4, {argIn(a1, as<Driver>(driverSaved)->targetPos), argIn64(a0, outPos.full())}))
        return;
afterMathfCopyVector4:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.move(v0, s6);
L_127068:
    // type: s0 AttractPoint
    // type: s4 AttractPoint
    call.leave64(ra, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedRa);
    call.leave64(fp, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS7);
    call.leave64(s6, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS6);
    call.leave64(s5, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS5);
    call.leave64(s4, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS3);
    linkCursor.setFull(as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedS0);
    f[21] = as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedF21;
    f[20] = as<DriverDriverGetLookAheadPosFrame>(call.sp())->savedF20;
    call.close64(0xc0, {});
    return;
}
TMB_RESUMES(0x126d90, 0x126e6cu, 0x126eb8u, 0x126ee4u, 0x126f04u, 0x126f6cu, 0x126f80u, 0x126f94u, 0x126fe8u, 0x126ffcu, 0x127024u, 0x127038u, 0x127048u, 0x127064u);

// void Driver::driverGetOffsetFromPoint(void): the side offset to drive at past the target point: the ways to the
// point and on to the next (mathfSubVector, mulVec), the offset vectors (mathfSetFVector, mulTransVec,
// mathfAddVector), the flat distance (mathfManhatDist2D) and a line-of-sight test (hdLosTest); the angles bounded
// (boundFAngle, -1.571..1.571), the matrix from them (mathfRotMatrixRPH); results in +0x40, +0x44 and +0x2a8.
// s1 this.
TMB_ROUTINE(0x126500, "driverGetOffsetFromPoint__6Driver", calls, none)
{
    uint32_t inWayY;
    uint32_t outWayY;
    uint32_t sidePointZ;
    uint32_t laneOffsetScale;
    uint32_t nextLegHeading;
    uint32_t legHeading;
    uint32_t turnAngle4;
    uint32_t turnAngle5;
    uint32_t laneOffsetAlong;
    uint32_t usingLaneOffset;
    uint32_t targetCs6;
    uint32_t vehicleCs2;
    uint32_t drivingMode;
    uint32_t drivingState;
    uint32_t kind;
    uint32_t targetGroupVisible;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kHdLosTest = 0x1d02b8, kMulVec = 0x1da1e8, kMulTransVec = 0x1da298,
        kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfRotMatrixRPH = 0x1db230,
        kMathfManhatDist2D = 0x1dbbf0, kMathfSetFVector = 0x1dc008, kAfterMathfSubVector = 0x126594,
        kAfterMulVec = 0x1265a8, kAfterMathfSubVector2 = 0x1265bc, kAfterMulVec2 = 0x1265d0,
        kAfterMathfSetFVector = 0x126600, kAfterMulTransVec = 0x126618, kAfterMathfAddVector = 0x12662c,
        kAfterMathfManhatDist2D = 0x12663c, kAfterHdLosTest = 0x126680, kAfterMathfSubVector3 = 0x126698,
        kAfterMathfSetFVector2 = 0x126734, kAfterMathfRotMatrixRPH = 0x126740, kAfterBoundFAngle = 0x12675c,
        kAfterBoundFAngle2 = 0x126780, kAfterBoundFAngle3 = 0x1267ac, kAfterMathfSetFVector3 = 0x1267e0,
        kAfterMulTransVec2 = 0x1267f0, kAfterMathfSetFVector4 = 0x126814, kAfterMathfAddVector2 = 0x126824
    };
    const RegVar losHit{call, v0}; // v0, role 13
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar relativeWayAt{call, s0}; // s0, role 1
    const RegVar sideLocalAt{call, s0}; // s0, role 2
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar sidePointVec{call, s2}; // s2, role 1
    const RegVar turnAnglesAt{call, s2}; // s2, role 2
    const RegVar sideOffsetAt{call, s3}; // s3, role 1,2,3
    const RegVar currentPointRec{call, s4}; // s4, role 1
    const RegVar laneOffsetOn{call, s5}; // s5
    uint32_t useLaneOffset = laneOffsetOn; // what s5 holds (a resume re-enters here)
    uint32_t currentPointAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t driverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 9
    uint32_t &sideZ = f[0]; // f0, role 10
    uint32_t &setX = f[12]; // f12
    uint32_t &setY = f[13]; // f13
    uint32_t &setZ = f[14]; // f14
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMulVec2:
        goto afterMulVec2;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfManhatDist2D:
        goto afterMathfManhatDist2D;
    case kAfterHdLosTest:
        goto afterHdLosTest;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    default:
        break;
    }
    call.open64(0x180, {{s5, 0x150}, {s4, 0x140}, {s1, 0x110}, {ra, 0x160}, {s3, 0x130}, {s2, 0x120}, {s0, 0x100}});
    {
        const uint64_t driver = driverArg.full();
        as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedF20 = f[20];
        const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver))->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint32_t currentPoint = as<Driver>(static_cast<uint32_t>(driver))->currentPoint;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t currentOffset = currentPoint << 5;
        targetGroupVisible = as<Driver>(static_cast<uint32_t>(driver))->targetGroupVisible;
        const uint32_t currentPointAt = attractPoints + currentOffset;
        call.leave(v0, currentOffset);
        call.leave(v1, targetGroupVisible);
        call.leave(a0, attractPoints);
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
        currentPointRec = currentPointAt;
        currentPointAtSaved = currentPointRec;
        laneOffsetOn = 1;
        useLaneOffset = laneOffsetOn;
    }
    // type: s4 AttractPoint
    if (wide(targetGroupVisible) != 0)
    {
        usingLaneOffset = as<Driver>(driverSaved)->usingLaneOffset;
        call.leave(v0, usingLaneOffset);
        sideOffsetAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, sideOffset);
        if (wide(usingLaneOffset) == 0)
            goto L_1266a4;
        targetCs6 = as<Driver>(driverSaved)->targetCs;
        call.leave(a2, targetCs6);
        if (wide(targetCs6) == 0)
            goto L_1266a4;
        vehicleCs2 = as<Driver>(driverSaved)->vehicleCs;
        call.leave(a1, vehicleCs2);
        call.leave(v0, 5);
        if (wide(vehicleCs2) == 0)
            goto L_1266a4;
        drivingMode = as<Driver>(driverSaved)->drivingMode;
        call.leave(v1, drivingMode);
        {
            const bool taken = wide(drivingMode) != call.reg64(v0);
            call.leave(v0, 4);
            if (taken)
                goto L_1266a4;
        }
        drivingState = as<Driver>(driverSaved)->drivingState;
        call.leave(v1, drivingState);
        relativeWayAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, relativeWay);
        if (wide(drivingState) != call.reg64(v0))
            goto L_1266a4;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn(a1, call.reg(a1) + 0x10), argIn(a2, call.reg(a2) + 0x10), argIn64(a0, relativeWayAt.full())}))
            return;
    afterMathfSubVector:
        // type: s4 AttractPoint
        {
            const uint32_t targetCs = as<Driver>(driverSaved)->targetCs;
            const uint64_t wayAt = relativeWayAt.full();
            const uint32_t inWayAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, inWayX);
            const uint32_t targetCsPlus32 = targetCs + 0x20;
            call.leave(a0, targetCsPlus32);
            call.leave64(a1, wayAt);
            call.leave(a2, inWayAt);
        }
        if (call.callGuest(8, kMulVec, kAfterMulVec))
            return;
    afterMulVec:
        // type: s4 AttractPoint
        {
            const uint32_t targetCs2 = as<Driver>(driverSaved)->targetCs;
            const uint64_t wayAt2 = relativeWayAt.full();
            const uint64_t currentPoint64 = currentPointRec.full();
            const uint32_t targetCs2Plus16 = targetCs2 + 0x10;
            call.leave64(a0, wayAt2);
            call.leave64(a1, currentPoint64);
            call.leave(a2, targetCs2Plus16);
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
            return;
    afterMathfSubVector2:
        // type: s4 AttractPoint
        {
            const uint32_t targetCs3 = as<Driver>(driverSaved)->targetCs;
            const uint64_t wayAt3 = relativeWayAt.full();
            const uint32_t outWayAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, outWayX);
            const uint32_t targetCs3Plus32 = targetCs3 + 0x20;
            call.leave(a0, targetCs3Plus32);
            call.leave64(a1, wayAt3);
            call.leave(a2, outWayAt);
        }
        if (call.callGuest(8, kMulVec, kAfterMulVec2))
            return;
    afterMulVec2:
        // type: s4 AttractPoint
        inWayY = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->inWayY;
        f[1] = inWayY;
        outWayY = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->outWayY;
        f[0] = outWayY;
        bozo::fcompare(ctx, bozo::ps2f::lt(outWayY, inWayY));
        sideLocalAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, sideLocal);
        if (!bozo::fcond(ctx))
            goto L_1266a0;
        {
            setX = 0;
            setY = 0x43160000u;
            const uint64_t vector = sideLocalAt.full();
            setZ = 0u;
            call.leave(at, 0x43160000);
            call.leave64(a0, vector);
        }
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
            return;
    afterMathfSetFVector:
        // type: s4 AttractPoint
        {
            const uint32_t targetCs4 = as<Driver>(driverSaved)->targetCs;
            const uint32_t sidePointAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, sidePointXY);
            const uint64_t wayAt5 = sideLocalAt.full();
            const uint32_t targetCs4Plus32 = targetCs4 + 0x20;
            call.leave(a0, targetCs4Plus32);
            call.leave64(a1, wayAt5);
            call.leave(a2, sidePointAt);
            sidePointVec = sidePointAt;
        }
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec))
            return;
    afterMulTransVec:
        // type: s4 AttractPoint
        {
            const uint32_t targetCs5 = as<Driver>(driverSaved)->targetCs;
            const uint64_t sidePointOut = sidePointVec.full();
            const uint64_t sidePointIn = sidePointVec.full();
            const uint32_t targetCs5Plus16 = targetCs5 + 0x10;
            call.leave64(a0, sidePointOut);
            call.leave64(a1, sidePointIn);
            call.leave(a2, targetCs5Plus16);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
            return;
    afterMathfAddVector:
        // type: s4 AttractPoint
        {
            const uint32_t vehicleCs = as<Driver>(driverSaved)->vehicleCs;
            const uint64_t sidePointFrom = sidePointVec.full();
            const uint32_t vehicleCsPlus16 = vehicleCs + 0x10;
            call.leave64(a0, sidePointFrom);
            call.leave(a1, vehicleCsPlus16);
        }
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D))
            return;
    afterMathfManhatDist2D:
        // type: s4 AttractPoint
        call.leave(at, 0x42c80000); // 100.0f
        f[1] = 0x42c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x42c80000u, pointDistance));
        sideZ = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->sidePointZ;
        if (!bozo::fcond(ctx))
            goto L_1266a0;
        {
            const uint64_t sidePointTo = sidePointVec.full();
            f[1] = 0x40400000u;
            const uint32_t losResultAddr = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, losResult);
            const uint32_t vehicle = as<Driver>(driverSaved)->vehicle;
            sidePointZ = bozo::fadd(ctx, sideZ, 0x40400000u);
            f[0] = sidePointZ;
            const uint32_t from = vehicle + 0x1d0;
            as<DriverDriverGetOffsetFromPointFrame>(call.sp())->sidePointZ = sidePointZ;
            call.leave(at, 0x40400000);
            call.leave(a0, from);
            call.leave64(a1, sidePointTo);
            call.leave(a2, losResultAddr);
            call.leave(a3, 0);
        }
        if (call.callGuest(8, kHdLosTest, kAfterHdLosTest))
            return;
    afterHdLosTest:
        // type: s4 AttractPoint
        sideOffsetAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, sideOffset);
        if (losHit.full() == 0)
            goto L_1266a0;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a1, sidePointVec.full()), argIn64(a0, sideOffsetAt.full()), argIn64(a2, currentPointRec.full())}))
            return;
    afterMathfSubVector3:
        // type: s4 AttractPoint
        laneOffsetOn = 0;
        useLaneOffset = laneOffsetOn;
        goto L_1266a4;
    }
L_1266a0:
    // type: s4 AttractPoint
    sideOffsetAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, sideOffset);
L_1266a4:
    // type: s4 AttractPoint
    as<Driver>(driverSaved)->usingLaneOffset = useLaneOffset;
    if (laneOffsetOn.full() == 0)
        goto afterMathfSetFVector4;
    laneOffsetScale = as<Driver>(driverSaved)->laneOffsetScale;
    f[2] = laneOffsetScale;
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(laneOffsetScale, 0u));
    if (bozo::fcond(ctx))
    {
        f[0] = as<Driver>(driverSaved)->laneOffset;
    }
    else
    {
        const uint32_t attractorPoints2 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        const uint32_t nextPoint = as<Driver>(driverSaved)->nextPoint;
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractorPoints2);
        const uint32_t nextOffset = nextPoint << 5;
        f[1] = 0x41880000u;
        const uint32_t attractPoint = attractPoints2 + nextOffset;
        // type: attractPoint AttractPoint
        const uint32_t width = as<AttractPoint>(attractPoint)->width;
        {
            const uint32_t widthInt = width;
            const uint32_t widthFloat = bozo::ps2f::fromInt(widthInt);
            const uint32_t laneSpan = bozo::fmul(ctx, widthFloat, 0x41880000u);
            const uint32_t newLaneOffset = bozo::fmul(ctx, laneSpan, laneOffsetScale);
            as<Driver>(driverSaved)->laneOffset = newLaneOffset;
            const uint32_t laneOffset = as<Driver>(driverSaved)->laneOffset;
            f[0] = laneOffset;
        }
        call.leave(at, 0x41880000);
        call.leave(v0, nextOffset);
        call.leave(v1, attractPoint);
        call.leave(a0, width);
    }
    // type: s4 AttractPoint
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (!bozo::fcond(ctx))
    {
        kind = as<AttractPoint>(currentPointAtSaved)->kind;
        call.leave(v0, kind);
        turnAnglesAt = call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, turnAngles);
        if (static_cast<int64_t>(wide(kind)) <= 0)
            goto L_1267f8;
        setZ = as<Driver>(driverSaved)->legHeading;
        call.move(a0, s2);
        setX = f[20];
        setY = f[20];
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
            return;
    afterMathfSetFVector2:
        // type: s4 AttractPoint
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn64(a0, call.reg64(sp)), argIn64(a1, turnAnglesAt.full())}))
            return;
    afterMathfRotMatrixRPH:
        // type: s4 AttractPoint
        nextLegHeading = as<Driver>(driverSaved)->nextLegHeading;
        call.leave(s0, call.sp() + offsetof(DriverDriverGetOffsetFromPointFrame, turnAngle));
        legHeading = as<Driver>(driverSaved)->legHeading;
        f[1] = legHeading;
        call.move(a0, s0);
        turnAngle4 = bozo::fsub(ctx, nextLegHeading, legHeading);
        f[0] = turnAngle4;
        as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle = turnAngle4;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
            return;
    afterBoundFAngle:
        // type: s4 AttractPoint
        turnAngle5 = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle;
        f[1] = turnAngle5;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnAngle5, f[20]));
        call.move(a0, s0);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t cminus1_5708 = 0xbfc90fdbu; // -1.570796f
                const uint32_t mirroredTurnAngle = bozo::fsub(ctx, cminus1_5708, turnAngle5);
                as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle = mirroredTurnAngle;
                f[0] = mirroredTurnAngle;
            }
            if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
                return;
        afterBoundFAngle2:
            {
                 // type: s4 AttractPoint
                const uint32_t turnAngle2 = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle;
                const uint32_t laneOffset2 = as<Driver>(driverSaved)->laneOffset;
                const uint32_t absTurnAngle = turnAngle2 & 0x7FFFFFFFu;
                const uint32_t c1_5708 = 0x3fc90fdbu; // 1.570796f
                const uint32_t scaledLaneOffset = bozo::fmul(ctx, laneOffset2, absTurnAngle);
                const uint32_t laneOffsetByAngle = bozo::fdiv(ctx, scaledLaneOffset, c1_5708);
                f[0] = laneOffsetByAngle;
                f[1] = laneOffset2;
                f[2] = c1_5708;
            }
        }
        else
        {
            {
                 // type: s4 AttractPoint
                const uint32_t c1_57082 = 0x3fc90fdbu; // 1.570796f
                const uint32_t mirroredTurnAngle2 = bozo::fsub(ctx, c1_57082, f[1]);
                as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle = mirroredTurnAngle2;
                f[0] = mirroredTurnAngle2;
                f[20] = c1_57082;
            }
            if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3))
                return;
        afterBoundFAngle3:
            {
                 // type: s4 AttractPoint
                const uint32_t turnAngle3 = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->turnAngle;
                const uint32_t laneOffset3 = as<Driver>(driverSaved)->laneOffset;
                const uint32_t absTurnAngle2 = turnAngle3 & 0x7FFFFFFFu;
                const uint32_t negLaneOffset = laneOffset3 ^ 0x80000000;
                const uint32_t negScaledLaneOffset = bozo::fmul(ctx, negLaneOffset, absTurnAngle2);
                const uint32_t negLaneOffsetByAngle = bozo::fdiv(ctx, negScaledLaneOffset, f[20]);
                f[0] = negLaneOffsetByAngle;
                f[1] = negLaneOffset;
            }
        }
        // type: s4 AttractPoint
        laneOffsetAlong = bozo::fsub(ctx, f[1], f[0]);
        f[1] = laneOffsetAlong;
        as<Driver>(driverSaved)->laneOffsetAlong = laneOffsetAlong;
        setX = as<Driver>(driverSaved)->laneOffset;
        call.move(a0, s2);
        setZ = 0;
        setY = as<Driver>(driverSaved)->laneOffsetAlong;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3))
            return;
    afterMathfSetFVector3:
        // type: s4 AttractPoint
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2, {argIn64(a1, turnAnglesAt.full()), argIn64(a0, call.reg64(sp)), argIn64(a2, sideOffsetAt.full())}))
            return;
    afterMulTransVec2:
        // type: s4 AttractPoint
        call.leave(a0, driverSaved + 0x10);
        goto L_126818;
    }
L_1267f8:
    // type: s4 AttractPoint
    call.move(a0, s3);
    if (laneOffsetOn.full() != 0)
    {
        setX = 0;
        setY = 0u;
        setZ = 0u;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4))
            return;
    }
afterMathfSetFVector4:
    // type: s4 AttractPoint
    call.leave(a0, driverSaved + 0x10);
L_126818:
    // type: s4 AttractPoint
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a1, currentPointRec.full()), argIn64(a2, sideOffsetAt.full())}))
        return;
afterMathfAddVector2:
    // type: s4 AttractPoint
    call.leave64(ra, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedRa);
    laneOffsetOn.setFull(as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS5);
    call.leave64(s4, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverGetOffsetFromPointFrame>(call.sp())->savedF20;
    call.close64(0x180, {});
    return;
}
TMB_RESUMES(0x126500, 0x126594u, 0x1265a8u, 0x1265bcu, 0x1265d0u, 0x126600u, 0x126618u, 0x12662cu, 0x12663cu, 0x126680u, 0x126698u, 0x126734u, 0x126740u, 0x12675cu, 0x126780u, 0x1267acu, 0x1267e0u, 0x1267f0u, 0x126814u, 0x126824u);
TMB_WAITS(0x126500);

// void Driver::driverCheckDrivingLOS(void): checks the way ahead: from the vehicle (+0xb0) toward the target
// (+0x16c), mathfSubVector, mathfManhatDist, mathfNormalize, a matrix from the normal (mathfMatrixFromNormal), side
// points (mathfSetFVector, mulTransVec, mathfAddVector) tested with hdLosTest and tireIsDrivableSlope; a random side
// (mathfRand) when both are blocked; the results in +0x238, +0x23c, +0x240, +0x298, +0x29c and the vectors copied
// (mathfCopyVector). s0 this.
TMB_ROUTINE(0x128638, "driverCheckDrivingLOS__6Driver", calls, none)
{
    uint32_t probeOffsetY2;
    uint32_t probeEndZ;
    uint32_t bottomZ2;
    uint32_t probeEndZ2;
    uint32_t speed;
    uint32_t zero2;
    uint32_t losProbeIndex5;
    uint32_t losBothSidesBlocked;
    uint32_t losBothSidesBlocked2;
    uint32_t losProbeIndex4;
    uint32_t vehicle5;
    uint32_t probeIndexBelow4;
    uint64_t probeBlocked;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29,
        ra = 31
    };
    enum : uint32_t
    {
        kTireIsDrivableSlope = 0x18b6b8, kHdLosTest = 0x1d02b8, kMulVec = 0x1da1e8, kMulTransVec = 0x1da298,
        kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28,
        kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kMathfMatrixFromNormal = 0x1dbef0,
        kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kAfterMathfSubVector = 0x128694,
        kAfterMathfManhatDist = 0x1286a0, kAfterMathfNormalize = 0x1286b0, kAfterMathfMatrixFromNormal = 0x1286bc,
        kAfterMathfSetFVector = 0x1286f0, kAfterMulTransVec = 0x128704, kAfterMathfSetFVector2 = 0x12872c,
        kAfterMulTransVec2 = 0x128744, kAfterMathfAddVector = 0x128758, kAfterMulTransVec3 = 0x1287dc,
        kAfterMathfSubVector2 = 0x1287f4, kAfterMulTransVec4 = 0x12880c, kAfterMathfAddVector2 = 0x128820,
        kAfterHdLosTest = 0x12884c, kAfterTireIsDrivableSlope = 0x128874, kAfterMulVec = 0x1288b0,
        kAfterMulVec2 = 0x1288c4, kAfterMathfRand = 0x1288f4, kAfterTireIsDrivableSlope2 = 0x12894c,
        kAfterMathfCopyVector = 0x128980, kAfterMathfCopyVector2 = 0x128998
    };
    const RegVar losHit{call, v0}; // v0, role 21
    const RegVar slopeOk{call, v0}; // v0, role 23,34
    const RegVar sideBlocked{call, v0}; // v0, role 25
    const RegVar randomBit{call, v0}; // v0, role 29
    const RegVar randomSide{call, v0}; // v0, role 30
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar blockedBits{call, a0}; // a0, role 28
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar probeResult{call, s1}; // s1, role 1,2
    const RegVar losNormalAt{call, s1}; // s1, role 3
    const RegVar probeEndAt{call, s2}; // s2, role 1
    const RegVar probeStartAt{call, s3}; // s3, role 1,2
    uint32_t driverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &measuredDistance = f[0]; // f0, role 2
    uint32_t &targetDistance = f[20]; // f20
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfMatrixFromNormal:
        goto afterMathfMatrixFromNormal;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMulTransVec3:
        goto afterMulTransVec3;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMulTransVec4:
        goto afterMulTransVec4;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterHdLosTest:
        goto afterHdLosTest;
    case kAfterTireIsDrivableSlope:
        goto afterTireIsDrivableSlope;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterMulVec2:
        goto afterMulVec2;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterTireIsDrivableSlope2:
        goto afterTireIsDrivableSlope2;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    default:
        break;
    }
    call.open64(0xe0, {{s0, 0x70}, {ra, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}});
    {
        as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedF20 = f[20];
        const uint64_t driver = driverArg.full();
        targetDistance = 0;
        const uint32_t losProbeIndex = as<Driver>(static_cast<uint32_t>(driver))->losProbeIndex;
        losProbeIndex4 = losProbeIndex + 0x1;
        probeIndexBelow4 = static_cast<int64_t>(wide(losProbeIndex4)) < 4;
        as<Driver>(static_cast<uint32_t>(driver))->losProbeIndex = losProbeIndex4;
        call.leave(v0, probeIndexBelow4);
        call.leave(v1, losProbeIndex4);
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
    }
    if (wide(probeIndexBelow4) == 0)
    {
        call.leave(v0, 4);
        if (wide(losProbeIndex4) != 4ull)
        {
            as<Driver>(driverSaved)->losProbeIndex = 0;
            goto L_1286c4;
        }
        {
            const uint32_t vehicle = as<Driver>(driverSaved)->vehicle;
            const uint64_t wayOut = call.reg64(sp);
            const uint32_t losTargetPos = as<Driver>(driverSaved)->losTargetPos;
            const uint32_t rhs = vehicle + 0x1d0;
            call.leave64(a0, wayOut);
            call.leave(a1, losTargetPos);
            call.leave(a2, rhs);
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector))
            return;
    afterMathfSubVector:
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)}))
            return;
    afterMathfManhatDist:
        targetDistance = measuredDistance;
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))}))
            return;
    afterMathfNormalize:
        if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal, {argIn(a0, driverSaved + 0x60), argIn64(a1, call.reg64(sp))}))
            return;
    afterMathfMatrixFromNormal:
        call.leave(v1, as<Driver>(driverSaved)->losProbeIndex);
        goto L_1286c8;
    }
L_1286c4:
    call.leave(v1, as<Driver>(driverSaved)->losProbeIndex);
L_1286c8:
    {
        const bool taken = call.reg64(v1) != 4ull;
        call.leave(v0, call.reg(v1) << 2);
        if (taken)
            goto L_12870c;
    }
    {
        const uint32_t vehicle2 = as<Driver>(driverSaved)->vehicle;
        const uint64_t vector = call.reg64(sp);
        f[12] = 0;
        f[14] = 0x40400000u;
        f[13] = as<Vehicle>(vehicle2)->bodyFrontY;
        call.leave(at, 0x40400000);
        call.leave(v0, vehicle2);
        call.leave64(a0, vector);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    probeStartAt = call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, probeStartX);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec, {argIn(a0, driverSaved + 0x60), argIn64(a1, call.reg64(sp)), argIn64(a2, probeStartAt.full())}))
        return;
afterMulTransVec:
    call.leave(a2, as<Driver>(driverSaved)->vehicle);
    goto L_128748;
L_12870c:
    {
        f[14] = 0x40400000u;
        const uint32_t vehicle3 = as<Driver>(driverSaved)->vehicle;
        const uint32_t driver2 = driverSaved + call.reg(v0);
        f[12] = as<Driver>(driver2)->losProbeOffset[0];
        const uint64_t vector2 = call.reg64(sp);
        f[13] = as<Vehicle>(vehicle3)->bodyFrontY;
        call.leave(at, 0x40400000);
        call.leave(v0, driver2);
        call.leave(v1, vehicle3);
        call.leave64(a0, vector2);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
        return;
afterMathfSetFVector2:
    {
        const uint32_t vehicle4 = as<Driver>(driverSaved)->vehicle;
        const uint32_t out3 = call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, probeStartX);
        const uint64_t vector5 = call.reg64(sp);
        const uint32_t matrix = vehicle4 + 0xd0;
        call.leave(a0, matrix);
        call.leave64(a1, vector5);
        call.leave(a2, out3);
        probeStartAt = out3;
    }
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2))
        return;
afterMulTransVec2:
    call.leave(a2, as<Driver>(driverSaved)->vehicle);
L_128748:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, probeStartAt.full()), argIn64(a1, probeStartAt.full()), argIn(a2, call.reg(a2) + 0x1d0)}))
        return;
afterMathfAddVector:
    {
        {
            vehicle5 = as<Driver>(driverSaved)->vehicle;
            const uint32_t probeStartZ = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeStartZ;
            const uint32_t bottomZ = as<Vehicle>(vehicle5)->bottomZ;
            const uint32_t probeOffsetY = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeOffsetY;
            const uint32_t raisedStartZ = bozo::fadd(ctx, probeStartZ, bottomZ);
            zero2 = 0;
            const uint32_t paddedOffsetY = bozo::fadd(ctx, probeOffsetY, 0x41f00000u);
            as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeStartZ = raisedStartZ;
            as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeOffsetY = paddedOffsetY;
            speed = as<Vehicle>(vehicle5)->speed;
            f[0] = speed;
            f[1] = bottomZ;
            f[2] = 0x41f00000u;
            f[3] = paddedOffsetY;
            f[4] = zero2;
        }
        call.leave(at, 0x41f00000);
        call.leave(a0, vehicle5);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(zero2, speed));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Driver>(driverSaved)->losProbeIndex);
    }
    else
    {
        {
            const uint32_t absSpeed = as<Vehicle>(vehicle5)->absSpeed;
            const uint32_t turnForward90 = as<Driver>(driverSaved)->turnForward90;
            const uint32_t speedLead = bozo::fmul(ctx, turnForward90, absSpeed);
            const uint32_t leadOffsetY = bozo::fadd(ctx, f[3], speedLead);
            as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeOffsetY = leadOffsetY;
            f[0] = leadOffsetY;
            f[1] = absSpeed;
        }
        call.leave(v1, as<Driver>(driverSaved)->losProbeIndex);
    }
    call.leave(v0, 4);
    probeEndAt = call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, probeEndX);
    if (call.reg64(v1) == 4ull)
    {
        probeOffsetY2 = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeOffsetY;
        f[0] = probeOffsetY2;
        bozo::fcompare(ctx, bozo::ps2f::lt(probeOffsetY2, targetDistance));
        call.move(a1, sp);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMulTransVec, kAfterMulTransVec3, {argIn(a0, driverSaved + 0x60), argIn64(a2, probeEndAt.full())}))
                return;
        afterMulTransVec3:
            call.leave(a2, as<Driver>(driverSaved)->vehicle);
            goto L_128810;
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn(a2, call.reg(a0) + 0x1d0), argIn(a1, as<Driver>(driverSaved)->losTargetPos), argIn64(a0, probeEndAt.full())}))
            return;
    afterMathfSubVector2:
        call.leave(a2, as<Driver>(driverSaved)->vehicle);
    }
    else
    {
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec4, {argIn(a0, call.reg(a0) + 0xd0), argIn64(a1, call.reg64(sp)), argIn64(a2, probeEndAt.full())}))
            return;
    afterMulTransVec4:
        call.leave(a2, as<Driver>(driverSaved)->vehicle);
    }
L_128810:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, probeEndAt.full()), argIn64(a1, probeEndAt.full()), argIn(a2, call.reg(a2) + 0x1d0)}))
        return;
afterMathfAddVector2:
    {
        const uint32_t vehicle6 = as<Driver>(driverSaved)->vehicle;
        const uint32_t losResultAddr = call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, losResult);
        probeEndZ = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeEndZ;
        const uint64_t from = probeStartAt.full();
        bottomZ2 = as<Vehicle>(vehicle6)->bottomZ;
        f[1] = bottomZ2;
        const uint64_t losTo = probeEndAt.full();
        probeEndZ2 = bozo::fadd(ctx, probeEndZ, bottomZ2);
        f[0] = probeEndZ2;
        as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeEndZ = probeEndZ2;
        call.leave(v0, vehicle6);
        call.leave64(a0, from);
        call.leave64(a1, losTo);
        call.leave(a2, losResultAddr);
        call.leave(a3, 0);
        call.leave(s4, losResultAddr);
    }
    if (call.callGuest(8, kHdLosTest, kAfterHdLosTest))
        return;
afterHdLosTest:
    probeResult = 0 < losHit.full();
    losProbeIndex5 = as<Driver>(driverSaved)->losProbeIndex;
    call.leave(v1, losProbeIndex5);
    call.leave(v0, 4);
    if (wide(losProbeIndex5) == 4ull)
    {
        if (probeResult.full() != 0)
        {
            call.leave(v1, as<Driver>(driverSaved)->losBlockedMask);
        }
        else
        {
            if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope, {argIn(a0, as<Driver>(driverSaved)->vehicle), argIn(a1, call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, losNormal))}))
                return;
        afterTireIsDrivableSlope:
            call.leave(v1, 1);
            if (slopeOk.full() != 0)
                probeResult.setFull(1ull);
            call.leave(v1, as<Driver>(driverSaved)->losBlockedMask);
        }
        as<Driver>(driverSaved)->losProbeResult = probeResult;
        if (call.reg64(v1) != 0)
        {
            losBothSidesBlocked = as<Driver>(driverSaved)->losBothSidesBlocked;
            call.leave(v0, losBothSidesBlocked);
            call.leave64(ra, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedRa);
            if (wide(losBothSidesBlocked) != 0)
                goto L_12899c;
            sideBlocked.setFull(call.reg64(v1) & 0x9ull);
            call.move(a2, s3);
            if (sideBlocked.full() == 0)
                goto L_12899c;
            {
                const uint32_t vehicle7 = as<Driver>(driverSaved)->vehicle;
                const uint32_t out = driverSaved + 0x110;
                const uint32_t vector3 = vehicle7 + 0xd0;
                call.leave(a0, vector3);
                call.leave(a1, out);
            }
            if (call.callGuest(8, kMulVec, kAfterMulVec))
                return;
        afterMulVec:
            {
                const uint32_t vehicle8 = as<Driver>(driverSaved)->vehicle;
                const uint64_t probeEndArg = probeEndAt.full();
                const uint32_t out2 = driverSaved + 0x140;
                const uint32_t vector4 = vehicle8 + 0xd0;
                call.leave(a0, vector4);
                call.leave(a1, out2);
                call.leave64(a2, probeEndArg);
            }
            if (call.callGuest(8, kMulVec, kAfterMulVec2))
                return;
        afterMulVec2:
            {
                const uint32_t probeStartX2 = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeStartX;
                const uint32_t probeEndX2 = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->probeEndX;
                const uint32_t probeXSignTest = bozo::fmul(ctx, probeStartX2, probeEndX2);
                bozo::fcompare(ctx, bozo::ps2f::lt(probeXSignTest, 0u));
                f[0] = probeXSignTest;
                f[1] = probeEndX2;
                f[2] = 0u;
            }
            call.leave(v0, 1);
            if (!bozo::fcond(ctx))
                goto afterMathfCopyVector2;
            call.leave(a0, 0);
            as<Driver>(driverSaved)->losBothSidesBlocked = call.reg(v0);
            if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a1, 1)}))
                return;
        afterMathfRand:
            randomSide = 0 < randomBit.full();
            as<Driver>(driverSaved)->losRandomSide = randomSide;
            goto afterMathfCopyVector2;
        }
        losBothSidesBlocked2 = as<Driver>(driverSaved)->losBothSidesBlocked;
        call.leave(v0, losBothSidesBlocked2);
        if (wide(losBothSidesBlocked2) != 0)
        {
            as<Driver>(driverSaved)->losBothSidesBlocked = 0;
            goto afterMathfCopyVector2;
        }
        call.leave64(ra, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedRa);
        goto L_12899c;
    }
    {
        const bool taken = probeResult.full() == 0;
        losNormalAt = call.sp() + offsetof(DriverDriverCheckDrivingLOSFrame, losNormal);
        if (!taken)
        {
            {
                const uint32_t losBlockedMask = as<Driver>(driverSaved)->losBlockedMask;
                const uint32_t maskShifted = static_cast<uint32_t>(static_cast<int32_t>(losBlockedMask) >> (call.reg(v1) & 31));
                probeBlocked = wide(maskShifted) & 0x1ull;
                blockedBits = losBlockedMask;
            }
            {
                const bool taken = probeBlocked == 0;
                call.leave(v0, 1);
                if (taken)
                    goto afterMathfCopyVector2;
            }
            {
                const uint32_t probeBit = call.reg(v0) << (call.reg(v1) & 31);
                const uint64_t losBlockedMask3 = blockedBits.full() ^ wide(probeBit);
                as<Driver>(driverSaved)->losBlockedMask = static_cast<uint32_t>(losBlockedMask3);
                call.leave64(v0, losBlockedMask3);
            }
            goto afterMathfCopyVector2;
        }
    }
    if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope2, {argIn(a0, as<Driver>(driverSaved)->vehicle), argIn64(a1, losNormalAt.full())}))
        return;
afterTireIsDrivableSlope2:
    call.leave64(ra, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedRa);
    if (slopeOk.full() != 0)
        goto L_12899c;
    {
        const uint32_t losProbeIndex2 = as<Driver>(driverSaved)->losProbeIndex;
        const uint32_t losBlockedMask2 = as<Driver>(driverSaved)->losBlockedMask;
        const uint64_t source2 = call.reg64(s4);
        const uint32_t probeBit2 = 1u << (losProbeIndex2 & 31);
        const uint32_t probeOffset = losProbeIndex2 << 4;
        const uint64_t losBlockedMask4 = wide(losBlockedMask2) | wide(probeBit2);
        const uint32_t probeSlotOffset = probeOffset + 0xc0;
        as<Driver>(driverSaved)->losBlockedMask = static_cast<uint32_t>(losBlockedMask4);
        const uint32_t destination = driverSaved + probeSlotOffset;
        call.leave(v0, probeBit2);
        call.leave64(v1, losBlockedMask4);
        call.leave(a0, destination);
        call.leave64(a1, source2);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector))
        return;
afterMathfCopyVector:
    {
        const uint32_t losProbeIndex3 = as<Driver>(driverSaved)->losProbeIndex;
        const uint64_t source = losNormalAt.full();
        const uint32_t probeOffset2 = losProbeIndex3 << 4;
        const uint32_t probeSlotOffset2 = probeOffset2 + 0x110;
        const uint32_t destination2 = driverSaved + probeSlotOffset2;
        call.leave(a0, destination2);
        call.leave64(a1, source);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2))
        return;
afterMathfCopyVector2:
    call.leave64(ra, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedRa);
L_12899c:
    call.leave64(s4, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedS2);
    call.leave64(s1, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverCheckDrivingLOSFrame>(call.sp())->savedF20;
    call.close64(0xe0, {});
    return;
}
TMB_RESUMES(0x128638, 0x128694u, 0x1286a0u, 0x1286b0u, 0x1286bcu, 0x1286f0u, 0x128704u, 0x12872cu, 0x128744u, 0x128758u, 0x1287dcu, 0x1287f4u, 0x12880cu, 0x128820u, 0x12884cu, 0x128874u, 0x1288b0u, 0x1288c4u, 0x1288f4u, 0x12894cu, 0x128980u, 0x128998u);
TMB_WAITS(0x128638);

// int Driver::driverGetPointInFrontOfVehicle(Vehicle *vehicle): the point to head for in front of the vehicle: the
// group the vehicle is in (attractGetGroupTestPointIsIn) and its closest point (attractGetClosestPointInGroup, else
// attractGetClosestPoint), then its links walked (two loops with checkpoints): the headings to them
// (mathfHeadingFromPointToPoint, boundFAngle), the distance (mathfDist2, mathfManhatDist2D), the line of sight
// (hdLosTest) and the slope (tireIsDrivableSlope). Returns the point index (v0). s3 this.
TMB_ROUTINE(0x127eb8, "driverGetPointInFrontOfVehicle__6DriverP7Vehicle", calls, none)
{
    uint32_t bestAngle2;
    uint32_t bestAngle3;
    uint32_t bestAngle4;
    uint32_t angleOff2;
    uint32_t angleOff3;
    uint32_t bestAngle5;
    uint32_t candidateZ;
    uint32_t candidateZ2;
    uint32_t bestAngle6;
    uint32_t angleOff4;
    uint32_t angleOff5;
    uint32_t bestAngle7;
    uint32_t bestPointZ;
    uint32_t bestPointZ2;
    uint32_t bestAngle8;
    uint32_t cs;
    uint32_t holdFire;
    uint32_t attractorPoints6;
    uint32_t groupSlotOffset2;
    uint32_t baseGroup;
    uint32_t group2;
    uint32_t linkCount;
    uint32_t linkIndexNext;
    uint64_t linkGroupVisible2;
    uint32_t moreLinks2;
    uint64_t groupVisible;
    uint64_t linkGroupVisible;
    uint32_t moreLinks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetGroupTestPointIsIn = 0x108c60, kAttractGetClosestPoint = 0x108f70,
        kAttractGetClosestPointInGroup = 0x108f90, kTireIsDrivableSlope = 0x18b6b8, kBoundFAngle = 0x1bffc8,
        kHdLosTest = 0x1d02b8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfDist2 = 0x1db9d8,
        kMathfManhatDist2D = 0x1dbbf0, kMathfHeadingFromPointToPoint = 0x1dbe18,
        kAfterAttractGetGroupTestPointIsIn = 0x127f00, kAfterAttractGetClosestPoint = 0x127f14,
        kAfterAttractGetClosestPointInGroup = 0x127f38, kAfterMathfSubVector = 0x127fac, kAfterMathfDist2 = 0x127fb8,
        kAfterMathfHeadingFromPointToPoint = 0x127fdc, kAfterMathfHeadingFromPointToPoint2 = 0x127ff4,
        kAfterMathfHeadingFromPointToPoint3 = 0x128008, kAfterBoundFAngle = 0x12801c, kLoop1 = 0x128040,
        kAfterMathfHeadingFromPointToPoint4 = 0x128090, kAfterBoundFAngle2 = 0x1280a0,
        kAfterMathfCopyVector = 0x1280c4, kAfterHdLosTest = 0x1280f0, kAfterMathfManhatDist2D = 0x12810c,
        kAfterTireIsDrivableSlope = 0x128134, kLoop2 = 0x1281a0, kAfterMathfHeadingFromPointToPoint5 = 0x1281e4,
        kAfterBoundFAngle3 = 0x1281f4, kAfterMathfCopyVector2 = 0x12821c, kAfterHdLosTest2 = 0x128248,
        kAfterTireIsDrivableSlope2 = 0x128260
    };
    const RegVar vehicleGroupResult{call, v0}; // v0, role 1
    const RegVar closestResult{call, v0}; // v0, role 2
    const RegVar groupPointResult{call, v0}; // v0, role 4
    const RegVar losHit{call, v0}; // v0, role 21,31
    const RegVar slopeOk{call, v0}; // v0, role 23,32
    const RegVar chosenOffset{call, v0}; // v0, role 26
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar vehicleIn{call, a1}; // a1, role 0
    const RegVar candidateOffset{call, a2}; // a2, role 5
    const RegVar vehicleArg{call, s0}; // s0, role 1
    const RegVar losClear{call, s0}; // s0, role 2,3,5
    const RegVar bestPointAt{call, s0}; // s0, role 4
    const RegVar candidateIndex{call, s2}; // s2, role 1
    const RegVar thisDriver{call, s3}; // s3, role 1
    const RegVar chosenPoint{call, s7}; // s7, role 1,2,3,4
    const RegVar currentGroup{call, fp}; // fp, role 1
    const RegVar candidatePoint{call, s1}; // s1
    const RegVar linkCursor{call, s4}; // s4
    const RegVar groupByteOffset{call, s5}; // s5
    const RegVar pointLinks{call, s6}; // s6
    uint32_t currentPoint = candidatePoint; // what s1 holds (a resume re-enters here)
    uint32_t linkIndex = linkCursor; // what s4 holds (a resume re-enters here)
    uint32_t groupOffset = groupByteOffset; // what s5 holds (a resume re-enters here)
    uint32_t linkTable = pointLinks; // what s6 holds (a resume re-enters here)
    uint32_t vehicleGroupSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t driverSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 5
    uint32_t &startHeading = f[0]; // f0, role 6,7
    uint32_t &candidateHeading = f[0]; // f0, role 8,12,24
    uint32_t &absAngleOff = f[0]; // f0, role 15,27
    uint32_t &flatDistance = f[0]; // f0, role 20
    uint32_t &rawAngleOff = f[0]; // f0, role 22,33
    uint32_t &baseHeading = f[20]; // f20
    switch (call.from)
    {
    case kAfterAttractGetGroupTestPointIsIn:
        goto afterAttractGetGroupTestPointIsIn;
    case kAfterAttractGetClosestPoint:
        goto afterAttractGetClosestPoint;
    case kAfterAttractGetClosestPointInGroup:
        goto afterAttractGetClosestPointInGroup;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfDist2:
        goto afterMathfDist2;
    case kAfterMathfHeadingFromPointToPoint:
        goto afterMathfHeadingFromPointToPoint;
    case kAfterMathfHeadingFromPointToPoint2:
        goto afterMathfHeadingFromPointToPoint2;
    case kAfterMathfHeadingFromPointToPoint3:
        goto afterMathfHeadingFromPointToPoint3;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kLoop1:
        goto loop1;
    case kAfterMathfHeadingFromPointToPoint4:
        goto afterMathfHeadingFromPointToPoint4;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterHdLosTest:
        goto afterHdLosTest;
    case kAfterMathfManhatDist2D:
        goto afterMathfManhatDist2D;
    case kAfterTireIsDrivableSlope:
        goto afterTireIsDrivableSlope;
    case kLoop2:
        goto loop2;
    case kAfterMathfHeadingFromPointToPoint5:
        goto afterMathfHeadingFromPointToPoint5;
    case kAfterBoundFAngle3:
        goto afterBoundFAngle3;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterHdLosTest2:
        goto afterHdLosTest2;
    case kAfterTireIsDrivableSlope2:
        goto afterTireIsDrivableSlope2;
    default:
        break;
    }
    call.open64(0x110, {{fp, 0xe0}, {s7, 0xd0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xf0},
                        {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}});
    {
        const uint64_t driver = driverArg.full();
        const uint64_t vehicle9 = vehicleIn.full();
        as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicle = as<Driver>(static_cast<uint32_t>(driver))->vehicle;
        const uint32_t attractorPoints = as<Driver>(static_cast<uint32_t>(driver))->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint32_t point2 = vehicle + 0x1d0;
        call.leave(a0, attractorPoints);
        call.leave(a1, point2);
        vehicleArg.setFull(vehicle9);
        thisDriver.setFull(driver);
        driverSaved = thisDriver;
    }
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kAfterAttractGetGroupTestPointIsIn))
        return;
afterAttractGetGroupTestPointIsIn:
    {
        const uint32_t vehicle2 = as<Driver>(driverSaved)->vehicle;
        const uint64_t vehicleGroup = vehicleGroupResult.full();
        const uint32_t attractorPoints2 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints2 AttractorPoints
        const uint32_t point = vehicle2 + 0x1d0;
        call.leave(a0, attractorPoints2);
        call.leave(a1, point);
        currentGroup.setFull(vehicleGroup);
        vehicleGroupSaved = currentGroup;
    }
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint))
        return;
afterAttractGetClosestPoint:
    {
        const uint32_t attractorPoints3 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints3 AttractorPoints
        const uint64_t closestPoint = closestResult.full();
        const uint32_t vehicle3 = as<Driver>(driverSaved)->vehicle;
        const uint32_t closestOffset = static_cast<uint32_t>(closestPoint) << 5;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints3);
        const uint64_t group4 = currentGroup.full();
        const uint32_t vehiclePos = vehicle3 + 0x1d0;
        const uint32_t closestPointAt = attractPoints + closestOffset;
        call.leave(v0, attractPoints);
        call.leave(v1, closestOffset);
        call.leave(a0, attractorPoints3);
        call.leave(a1, vehiclePos);
        call.leave64(a2, group4);
        candidatePoint = closestPointAt;
        currentPoint = candidatePoint;
        chosenPoint.setFull(closestPoint);
    }
    // type: s1 AttractPoint
    if (call.callGuest(8, kAttractGetClosestPointInGroup, kAfterAttractGetClosestPointInGroup))
        return;
afterAttractGetClosestPointInGroup:
    // type: s1 AttractPoint
    candidateIndex.setFull(groupPointResult.full());
    call.leave(v0, 0xffffffffu);
    if (candidateIndex.full() == 0xffffffffffffffffull)
    {
        call.leave(a0, as<Driver>(driverSaved)->vehicle);
    }
    else
    {
        candidateOffset = candidateIndex << 5;
        if (chosenPoint.full() != candidateIndex.full())
        {
            {
                const uint32_t attractorPoints4 = as<Driver>(driverSaved)->attractorPoints;
                // type: attractorPoints4 AttractorPoints
                const uint32_t groupSlotOffset = vehicleGroupSaved << 2;
                const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractorPoints4);
                const uint32_t attractorPoints5 = attractorPoints4 + groupSlotOffset;
                // type: attractorPoints5 AttractorPoints
                const uint32_t attractPoint = attractPoints2 + candidateOffset;
                // type: attractPoint AttractPoint
                const uint32_t attractGroup = as<AttractorPoints>(attractorPoints5)->groups[0];
                // type: attractGroup AttractGroup
                const uint32_t group = as<AttractPoint>(attractPoint)->group;
                const uint32_t attractGroup2 = attractGroup + group;
                // type: attractGroup2 AttractGroup
                const uint32_t visibleGroup = as<AttractGroup>(attractGroup2)->visibleGroup[0];
                groupVisible = wide(visibleGroup) & 0x1ull;
                call.leave64(v0, groupVisible);
                call.leave(v1, attractGroup2);
                call.leave(a0, group);
                call.leave(a1, attractPoint);
                groupByteOffset = groupSlotOffset;
                groupOffset = groupByteOffset;
            }
            if (groupVisible != 0)
            {
                call.leave(a0, as<Driver>(driverSaved)->vehicle);
                goto L_127f8c;
            }
            chosenPoint.setFull(call.reg64(s2));
            call.move(s1, a1);
            currentPoint = candidatePoint;
        }
        call.leave(a0, as<Driver>(driverSaved)->vehicle);
    }
L_127f8c:
    call.leave(a2, call.reg(a0) + 0x1d0);
    if (vehicleArg.full() == call.reg64(a0))
    {
        cs = as<Vehicle>(call.reg(a0))->cs;
        call.leave(v0, cs);
        baseHeading = as<HierCsPool>(cs)->yaw;
    }
    else
    {
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn(a1, vehicleArg + 0x1d0), argIn64(a0, call.reg64(sp))}))
            return;
    afterMathfSubVector:
        if (call.callGuest(8, kMathfDist2, kAfterMathfDist2, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)}))
            return;
    afterMathfDist2:
        call.leave(at, 0x42c80000); // 100.0f
        f[1] = 0x42c80000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(pointDistance, 0x42c80000u));
        call.leave(a0, vehicleArg + 0x1e0);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint, {argIn(a1, 0)}))
                return;
        afterMathfHeadingFromPointToPoint:
            baseHeading = startHeading;
            call.leave(a0, as<Driver>(driverSaved)->vehicle);
            goto L_127ffc;
        }
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint2, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)}))
            return;
    afterMathfHeadingFromPointToPoint2:
        call.leave(a0, as<Driver>(driverSaved)->vehicle);
        baseHeading = startHeading;
    }
L_127ffc:
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint3, {argIn(a0, call.reg(a0) + 0x1d0), argIn64(a1, candidatePoint.full())}))
        return;
afterMathfHeadingFromPointToPoint3:
    linkCursor = 0;
    linkIndex = linkCursor;
    bestAngle2 = bozo::fsub(ctx, candidateHeading, baseHeading);
    f[0] = bestAngle2;
    call.leave(a0, call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, bestAngle));
    as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle = bestAngle2;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    bestAngle3 = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle;
    bestAngle4 = bestAngle3 & 0x7FFFFFFFu;
    f[0] = bestAngle4;
    as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle = bestAngle4;
    call.leave(v0, call.read<int8_t>(currentPoint + 0x1e));
    call.leave(a3, call.read<uint8_t>(currentPoint + 0x1e));
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto L_12816c;
    pointLinks = currentPoint + 0x10;
    linkTable = pointLinks;
    call.leave(v0, linkIndex << 1);
loop1:
    {
        attractorPoints6 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints6 AttractorPoints
        const uint32_t linkAt = linkTable + call.reg(v0);
        // type: linkAt AttractPoint 0x10
        baseGroup = call.read<int8_t>(currentPoint + 0x1d);
        const uint32_t links = element<&AttractPoint::links>(linkAt);
        const uint32_t attractPoints3 = fieldAt<&TheGame::attractPoints>(attractorPoints6);
        const uint32_t linkOffset = links << 5;
        const uint32_t attractPoint2 = attractPoints3 + linkOffset;
        // type: attractPoint2 AttractPoint
        group2 = as<AttractPoint>(attractPoint2)->group;
        groupSlotOffset2 = vehicleGroupSaved << 2;
        call.leave(v0, linkOffset);
        call.leave(v1, attractPoints3);
        call.leave(a0, baseGroup);
        call.leave(a1, attractPoint2);
        call.leave(a2, group2);
        call.leave(t0, attractorPoints6);
        call.leave(s2, links);
        groupByteOffset = groupSlotOffset2;
        groupOffset = groupByteOffset;
    }
    if (wide(group2) != wide(baseGroup))
    {
        {
            const uint32_t attractorPoints7 = attractorPoints6 + groupSlotOffset2;
            // type: attractorPoints7 AttractorPoints
            const uint32_t attractGroup3 = as<AttractorPoints>(attractorPoints7)->groups[0];
            // type: attractGroup3 AttractGroup
            const uint32_t attractGroup4 = attractGroup3 + group2;
            // type: attractGroup4 AttractGroup
            const uint32_t visibleGroup2 = as<AttractGroup>(attractGroup4)->visibleGroup[0];
            linkGroupVisible = wide(visibleGroup2) & 0x1ull;
            call.leave(v1, attractGroup4);
        }
        {
            const bool taken = linkGroupVisible == 0;
            call.leave(v0, call.reg(a3) << 24);
            if (taken)
                goto L_128158;
        }
    }
    {
        const uint32_t vehicle4 = as<Driver>(driverSaved)->vehicle;
        const uint32_t from = vehicle4 + 0x1d0;
        call.leave(a0, from);
    }
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint4))
        return;
afterMathfHeadingFromPointToPoint4:
    angleOff2 = bozo::fsub(ctx, candidateHeading, baseHeading);
    f[0] = angleOff2;
    call.leave(a0, call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, angleOff));
    as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff = angleOff2;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
        return;
afterBoundFAngle2:
    angleOff3 = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
    bestAngle5 = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle;
    f[1] = bestAngle5;
    absAngleOff = angleOff3 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, bestAngle5));
    call.move(a0, sp);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a1, candidatePoint.full())}))
            return;
    afterMathfCopyVector:
        {
            candidateZ = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->candidateZ;
            const uint64_t candidateAt = call.reg64(sp);
            f[1] = 0x40400000u;
            const uint32_t losResultAddr = call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, losResult);
            const uint32_t vehicle5 = as<Driver>(driverSaved)->vehicle;
            candidateZ2 = bozo::fadd(ctx, candidateZ, 0x40400000u);
            f[0] = candidateZ2;
            const uint32_t from2 = vehicle5 + 0x1d0;
            as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->candidateZ = candidateZ2;
            call.leave(at, 0x40400000);
            call.leave(a0, from2);
            call.leave64(a1, candidateAt);
            call.leave(a2, losResultAddr);
            call.leave(a3, 0);
        }
        if (call.callGuest(8, kHdLosTest, kAfterHdLosTest))
            return;
    afterHdLosTest:
        losClear = 0 < losHit.full();
        f[0] = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
        if (losClear.full() == 0)
        {
            {
                const uint32_t vehicle6 = as<Driver>(driverSaved)->vehicle;
                const uint64_t candidateAt2 = call.reg64(sp);
                const uint32_t from4 = vehicle6 + 0x1d0;
                call.leave(a0, from4);
                call.leave64(a1, candidateAt2);
            }
            if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D))
                return;
        afterMathfManhatDist2D:
            call.leave(at, 0x43480000); // 200.0f
            f[1] = 0x43480000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(flatDistance, 0x43480000u));
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope, {argIn(a0, as<Driver>(driverSaved)->vehicle), argIn(a1, call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, losNormal))}))
                    return;
            afterTireIsDrivableSlope:
                call.leave(v1, 1);
                if (slopeOk.full() != 0)
                    losClear.setFull(1ull);
            }
            rawAngleOff = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
            if (losClear.full() == 0)
                goto L_128150;
        }
        chosenPoint.setFull(call.reg64(s2));
        bestAngle6 = rawAngleOff & 0x7FFFFFFFu;
        f[0] = bestAngle6;
        as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle = bestAngle6;
    }
L_128150:
    {
        const uint32_t linkCountByte = call.read<uint8_t>(currentPoint + 0x1e);
        const uint32_t linkCountShifted = linkCountByte << 24;
        call.leave(v0, linkCountShifted);
        call.leave(a3, linkCountByte);
    }
L_128158:
    {
        linkIndexNext = linkIndex + 0x1;
        const uint32_t linkLimit = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24);
        moreLinks = static_cast<int64_t>(wide(linkIndexNext)) < static_cast<int64_t>(wide(linkLimit));
        linkCursor = linkIndexNext;
        linkIndex = linkCursor;
    }
    {
        const bool taken = wide(moreLinks) != 0;
        call.leave(v0, linkIndexNext << 1);
        if (taken)
        {
            if (call.checkpoint(32, kLoop1))
                return;
            goto loop1;
        }
    }
L_12816c:
    holdFire = as<Driver>(driverSaved)->holdFire;
    {
        const bool taken = wide(holdFire) == 0;
        chosenOffset = chosenPoint << 5;
        if (taken)
            goto L_128298;
    }
    {
        const uint32_t attractorPoints8 = as<Driver>(driverSaved)->attractorPoints;
        // type: attractorPoints8 AttractorPoints
        const uint32_t attractPoints4 = fieldAt<&TheGame::attractPoints>(attractorPoints8);
        const uint32_t attractPoint3 = attractPoints4 + chosenOffset;
        // type: attractPoint3 AttractPoint
        linkCount = as<AttractPoint>(attractPoint3)->linkCount;
        const uint32_t linkCount2 = std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint3)->linkCount);
        call.leave(v1, attractPoints4);
        call.leave(a0, linkCount);
        call.leave(a2, attractorPoints8);
        call.leave(a3, linkCount2);
        candidatePoint = attractPoint3;
        currentPoint = candidatePoint;
        linkCursor = 0;
        linkIndex = linkCursor;
    }
    if (static_cast<int64_t>(wide(linkCount)) <= 0)
        goto L_128298;
    groupByteOffset = vehicleGroupSaved << 2;
    groupOffset = groupByteOffset;
    pointLinks = currentPoint + 0x10;
    linkTable = pointLinks;
loop2:
    // type: s1 AttractPoint
    {
        const uint32_t linkSlotOffset = linkIndex << 1;
        const uint32_t attractPoints5 = fieldAt<&TheGame::attractPoints>(call.reg(a2));
        const uint32_t linkAt2 = linkTable + linkSlotOffset;
        // type: linkAt2 AttractPoint 0x10
        const uint32_t attractorPoints9 = call.reg(a2) + groupOffset;
        // type: attractorPoints9 AttractorPoints
        const uint32_t links2 = element<&AttractPoint::links>(linkAt2);
        const uint32_t attractGroup5 = as<AttractorPoints>(attractorPoints9)->groups[0];
        // type: attractGroup5 AttractGroup
        const uint32_t linkOffset2 = links2 << 5;
        const uint32_t attractPoint4 = attractPoints5 + linkOffset2;
        // type: attractPoint4 AttractPoint
        const uint32_t group3 = as<AttractPoint>(attractPoint4)->group;
        const uint32_t attractGroup6 = attractGroup5 + group3;
        // type: attractGroup6 AttractGroup
        const uint32_t visibleGroup3 = as<AttractGroup>(attractGroup6)->visibleGroup[0];
        linkGroupVisible2 = wide(visibleGroup3) & 0x1ull;
        call.leave(v1, group3);
        call.leave(a0, attractGroup6);
        call.leave(a1, attractPoint4);
        call.leave(s2, links2);
    }
    {
        const bool taken = linkGroupVisible2 == 0;
        call.leave(v0, call.reg(a3) << 24);
        if (taken)
            goto L_128284;
    }
    {
        const uint32_t vehicle7 = as<Driver>(driverSaved)->vehicle;
        const uint32_t from3 = vehicle7 + 0x1d0;
        call.leave(a0, from3);
    }
    if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint5))
        return;
afterMathfHeadingFromPointToPoint5:
    // type: s1 AttractPoint
    angleOff4 = bozo::fsub(ctx, candidateHeading, baseHeading);
    f[0] = angleOff4;
    call.leave(a0, call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, angleOff));
    as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff = angleOff4;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle3))
        return;
afterBoundFAngle3:
    // type: s1 AttractPoint
    angleOff5 = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
    bestAngle7 = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle;
    f[1] = bestAngle7;
    absAngleOff = angleOff5 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absAngleOff, bestAngle7));
    bestPointAt = call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, bestPointXY);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a1, candidatePoint.full()), argIn64(a0, bestPointAt.full())}))
            return;
    afterMathfCopyVector2:
        // type: s1 AttractPoint
        {
            bestPointZ = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestPointZ;
            const uint64_t losTo = bestPointAt.full();
            f[1] = 0x40400000u;
            const uint64_t losResultAt = call.reg64(sp);
            const uint32_t vehicle8 = as<Driver>(driverSaved)->vehicle;
            bestPointZ2 = bozo::fadd(ctx, bestPointZ, 0x40400000u);
            f[0] = bestPointZ2;
            const uint32_t vehiclePos2 = vehicle8 + 0x1d0;
            as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestPointZ = bestPointZ2;
            call.leave(at, 0x40400000);
            call.leave(a0, vehiclePos2);
            call.leave64(a1, losTo);
            call.leave64(a2, losResultAt);
            call.leave(a3, 0);
        }
        if (call.callGuest(8, kHdLosTest, kAfterHdLosTest2))
            return;
    afterHdLosTest2:
        // type: s1 AttractPoint
        losClear = 0 < losHit.full();
        f[0] = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
        if (losClear.full() == 0)
        {
            if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope2, {argIn(a0, as<Driver>(driverSaved)->vehicle), argIn(a1, call.sp() + offsetof(DriverDriverGetPointInFrontOfVehicleFrame, losResult))}))
                return;
        afterTireIsDrivableSlope2:
            // type: s1 AttractPoint
            call.leave(v1, 1);
            if (slopeOk.full() == 0)
                call.leave64(v1, losClear.full());
            rawAngleOff = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->angleOff;
            if (call.reg64(v1) == 0)
                goto L_12827c;
        }
        // type: s1 AttractPoint
        chosenPoint.setFull(call.reg64(s2));
        bestAngle8 = rawAngleOff & 0x7FFFFFFFu;
        f[0] = bestAngle8;
        as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->bestAngle = bestAngle8;
    }
L_12827c:
    // type: s1 AttractPoint
    {
        const uint32_t linkCount3 = std::bit_cast<uint8_t>(as<AttractPoint>(currentPoint)->linkCount);
        const uint32_t linkCountShifted2 = linkCount3 << 24;
        call.leave(v0, linkCountShifted2);
        call.leave(a3, linkCount3);
    }
L_128284:
    // type: s1 AttractPoint
    {
        const uint32_t linkIndexNext2 = linkIndex + 0x1;
        const uint32_t linkLimit2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24);
        moreLinks2 = static_cast<int64_t>(wide(linkIndexNext2)) < static_cast<int64_t>(wide(linkLimit2));
        call.leave(v0, moreLinks2);
        linkCursor = linkIndexNext2;
        linkIndex = linkCursor;
    }
    if (wide(moreLinks2) != 0)
    {
        call.leave(a2, as<Driver>(driverSaved)->attractorPoints);
        // type: a2 AttractorPoints
        if (call.checkpoint(32, kLoop2))
            return;
        goto loop2;
    }
L_128298:
    // type: s1 AttractPoint
    call.move(v0, s7);
    call.leave64(ra, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedRa);
    call.leave64(fp, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedFp);
    call.leave64(s7, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS7);
    pointLinks.setFull(as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS6);
    groupByteOffset.setFull(as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS5);
    linkCursor.setFull(as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS4);
    call.leave64(s3, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS3);
    call.leave64(s2, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS2);
    candidatePoint.setFull(as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedS0);
    f[20] = as<DriverDriverGetPointInFrontOfVehicleFrame>(call.sp())->savedF20;
    call.close64(0x110, {});
    return;
}
TMB_RESUMES(0x127eb8, 0x127f00u, 0x127f14u, 0x127f38u, 0x127facu, 0x127fb8u, 0x127fdcu, 0x127ff4u, 0x128008u, 0x12801cu, 0x128040u, 0x128090u, 0x1280a0u, 0x1280c4u, 0x1280f0u, 0x12810cu, 0x128134u, 0x1281a0u, 0x1281e4u, 0x1281f4u, 0x12821cu, 0x128248u, 0x128260u);
TMB_WAITS(0x127eb8);

// void Driver::driverCalcNextPointTurn(void): the turn at the next point: the angle between the ways in and out of it
// (boundFAngle), the turn radius from the driver's table (+0x1b4..+0x1ec by angle band, the bands the constants at
// 0x4f7c74..0x4f7cc4), sinf / cosf of it, and the results +0x194, +0x198, +0x19c, +0x1a8, +0x290. s0 this.
TMB_ROUTINE(0x127708, "driverCalcNextPointTurn__6Driver", calls, none)
{
    uint32_t nextLegLength;
    uint32_t stoppingDist;
    uint32_t speedLimit3;
    uint32_t turnAngle;
    uint32_t c2_35619;
    uint32_t c1_8326;
    uint32_t c0_122173;
    uint32_t c0_2617992;
    uint32_t c0_523599;
    uint32_t c0_785398;
    uint32_t c1_0472;
    uint32_t c1_309;
    uint32_t c1_5708;
    uint32_t c1_83262;
    uint32_t twoLaneWidths;
    uint32_t desiredSpeed;
    uint32_t speedCap;
    uint32_t c0_95;
    uint32_t desiredSpeed2;
    uint32_t speedLimit4;
    uint32_t c0_15;
    uint32_t turnStartDist;
    uint32_t desiredSpeed3;
    uint32_t extendedStartDist;
    uint32_t c7;
    uint32_t cornerBoostHigh;
    uint32_t cornerBoostLow;
    uint32_t speedCapped2;
    uint32_t pointSpeedCapped;
    uint64_t driver;
    uint32_t speedCapped;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kCosf = 0x2138b0, kSinf = 0x213aa0, kAfterBoundFAngle = 0x1277e0,
        kAfterSinf = 0x127bb4, kAfterCosf = 0x127bd8
    };
    const RegVar boostHigh{call, v1}; // v1, role 1
    const RegVar driverArg{call, a0}; // a0, role 0
    const RegVar thisDriver{call, s0}; // s0
    uint32_t self = thisDriver; // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &maxSpeed = f[0]; // f0, role 2
    uint32_t &targetSpeed = f[0]; // f0, role 23
    uint32_t &turnSin = f[0]; // f0, role 30
    uint32_t &absTurnSine = f[0]; // f0, role 31
    uint32_t &turnCos = f[0]; // f0, role 32
    uint32_t &laneWidth = f[7]; // f7
    uint32_t &turnSize = f[21]; // f21
    uint32_t &turnSine = f[22]; // f22
    switch (call.from)
    {
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterSinf:
        goto afterSinf;
    case kAfterCosf:
        goto afterCosf;
    default:
        break;
    }
    call.open64(0x50, {{s0, 0x10}, {ra, 0x20}});
    {
        driver = driverArg.full();
        as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF22 = f[22];
        as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF21 = f[21];
        as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF20 = f[20];
        speedCapped = as<Driver>(static_cast<uint32_t>(driver))->speedCapped;
        call.leave(v0, speedCapped);
        thisDriver.setFull(driver);
        self = thisDriver;
    }
    if (wide(speedCapped) != 0)
    {
        call.leave(v0, as<Driver>(static_cast<uint32_t>(driver))->vehicleCs);
        goto L_1277c8;
    }
    cornerBoostHigh = as<Driver>(self)->cornerBoostHigh;
    boostHigh = cornerBoostHigh;
    if (wide(cornerBoostHigh) != 0)
    {
        call.leave(v0, as<Driver>(self)->vehicle);
    }
    else
    {
        cornerBoostLow = as<Driver>(self)->cornerBoostLow;
        {
            const bool taken = wide(cornerBoostLow) == 0;
            call.leave(v0, as<Driver>(self)->vehicle);
            if (taken)
                goto L_127750;
        }
    }
    // type: v0 Vehicle
    f[0] = as<Vehicle>(call.reg(v0))->turboTopSpeed;
    goto L_127754;
L_127750:
    maxSpeed = as<Vehicle>(call.reg(v0))->topSpeed;
L_127754:
    as<Driver>(self)->speedLimit = maxSpeed;
    nextLegLength = as<Driver>(self)->nextLegLength;
    f[2] = nextLegLength;
    stoppingDist = as<Driver>(self)->stoppingDist;
    f[3] = stoppingDist;
    bozo::fcompare(ctx, bozo::ps2f::lt(nextLegLength, stoppingDist));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Driver>(self)->vehicleCs);
    }
    else
    {
        {
            const uint32_t turboTopSpeed = as<Vehicle>(call.reg(v0))->turboTopSpeed;
            const uint32_t speedLimit = as<Driver>(self)->speedLimit;
            const uint32_t topSpeedByLeg = bozo::fmul(ctx, turboTopSpeed, nextLegLength);
            const uint32_t legSpeedCap = bozo::fdiv(ctx, topSpeedByLeg, stoppingDist);
            bozo::fcompare(ctx, bozo::ps2f::lt(legSpeedCap, speedLimit));
            f[0] = legSpeedCap;
            f[1] = speedLimit;
        }
        if (bozo::fcond(ctx))
        {
            as<Driver>(self)->speedLimit = f[0];
            f[1] = f[0];
        }
        speedLimit3 = 0x3f5b05b0u; // 0.8555555f
        f[0] = speedLimit3;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], speedLimit3));
        if (bozo::fcond(ctx))
            as<Driver>(self)->speedLimit = speedLimit3;
        if (boostHigh.full() == 0)
        {
            call.leave(v0, as<Driver>(self)->vehicleCs);
            goto L_1277c8;
        }
        {
            const uint32_t speedLimit2 = as<Driver>(self)->speedLimit;
            const uint32_t c1_3 = 0x3fa66666u; // 1.3f
            const uint32_t boostedSpeedLimit = bozo::fmul(ctx, speedLimit2, c1_3);
            as<Driver>(self)->speedLimit = boostedSpeedLimit;
            f[0] = boostedSpeedLimit;
            f[1] = c1_3;
        }
        call.leave(v0, as<Driver>(self)->vehicleCs);
    }
L_1277c8:
    call.move(a0, sp);
    {
        const uint32_t nextLegHeading = as<Driver>(self)->nextLegHeading;
        const uint32_t yaw = as<HierCsPool>(call.reg(v0))->yaw;
        const uint32_t headingError = bozo::fsub(ctx, nextLegHeading, yaw);
        as<DriverDriverCalcNextPointTurnFrame>(call.sp())->turnAngle = headingError;
        f[0] = headingError;
        f[1] = yaw;
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    turnAngle = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->turnAngle;
    f[0] = turnAngle;
    c2_35619 = 0x4016cbe4u; // 2.356194f
    f[1] = c2_35619;
    turnSize = turnAngle & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c2_35619, turnSize));
    if (bozo::fcond(ctx))
        turnSize = c2_35619;
    c1_8326 = 0x3fea9280u; // 1.832596f
    f[0] = c1_8326;
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1_8326, turnSize));
    as<Driver>(self)->desiredSpeed = 0x3f800000u;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x40400000); // 3.0f
        laneWidth = 0x40400000u;
    }
    else
    {
        const uint32_t attractorPoints = as<Driver>(self)->attractorPoints;
        // type: attractorPoints AttractorPoints
        const uint32_t currentPoint = as<Driver>(self)->currentPoint;
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractorPoints);
        const uint32_t currentOffset = currentPoint << 5;
        const uint32_t attractPoint = attractPoints + currentOffset;
        // type: attractPoint AttractPoint
        const uint32_t width = as<AttractPoint>(attractPoint)->width;
        const uint32_t roadWidth = width << 3;
        const uint32_t roadWidthPlus3 = roadWidth + 0x3;
        laneWidth = bozo::ps2f::fromInt(roadWidthPlus3);
        call.leave(v0, roadWidthPlus3);
        call.leave(v1, currentOffset);
        call.leave(a0, attractPoint);
    }
    c0_122173 = 0x3dfa35deu; // 0.1221731f
    f[2] = c0_122173;
    bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c0_122173));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t turnForward7 = as<Driver>(self)->turnForward7;
            const uint32_t turnSide7 = as<Driver>(self)->turnSide7;
            const uint32_t fwdScaled7 = bozo::fmul(ctx, turnForward7, turnSize);
            const uint32_t sideScaled7 = bozo::fmul(ctx, turnSide7, turnSize);
            const uint32_t startDist7 = bozo::fdiv(ctx, fwdScaled7, c0_122173);
            const uint32_t sideDist7 = bozo::fdiv(ctx, sideScaled7, c0_122173);
            as<Driver>(self)->turnStartDist = startDist7;
            as<Driver>(self)->turnSideDist = sideDist7;
            f[0] = startDist7;
            f[1] = sideDist7;
            f[20] = sideDist7;
        }
        goto L_127af0;
    }
    c0_2617992 = 0x3e860a92u; // 0.2617994f
    f[5] = c0_2617992;
    bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c0_2617992));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t turnForward15 = as<Driver>(self)->turnForward15;
            const uint32_t angleTo15 = bozo::fsub(ctx, c0_2617992, turnSize);
            const uint32_t turnSide15 = as<Driver>(self)->turnSide15;
            const uint32_t turnForward72 = as<Driver>(self)->turnForward7;
            const uint32_t turnSide72 = as<Driver>(self)->turnSide7;
            const uint32_t fwdStep15 = bozo::fsub(ctx, turnForward15, turnForward72);
            const uint32_t c0_139626 = 0x3e0efa35u; // 0.1396263f
            const uint32_t sideStep15 = bozo::fsub(ctx, turnSide15, turnSide72);
            const uint32_t fwdStepScaled15 = bozo::fmul(ctx, fwdStep15, angleTo15);
            const uint32_t sideStepScaled15 = bozo::fmul(ctx, sideStep15, angleTo15);
            const uint32_t fwdLerp15 = bozo::fdiv(ctx, fwdStepScaled15, c0_139626);
            const uint32_t sideLerp15 = bozo::fdiv(ctx, sideStepScaled15, c0_139626);
            const uint32_t startDist15 = bozo::fsub(ctx, turnForward15, fwdLerp15);
            const uint32_t sideDist15 = bozo::fsub(ctx, turnSide15, sideLerp15);
            f[0] = fwdLerp15;
            f[1] = sideLerp15;
            f[2] = sideDist15;
            f[3] = startDist15;
            f[4] = c0_139626;
            f[5] = angleTo15;
        }
    }
    else
    {
        c0_523599 = 0x3f060a92u; // 0.5235988f
        f[4] = c0_523599;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c0_523599));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t turnForward30 = as<Driver>(self)->turnForward30;
                const uint32_t angleTo30 = bozo::fsub(ctx, c0_523599, turnSize);
                const uint32_t turnSide30 = as<Driver>(self)->turnSide30;
                const uint32_t turnForward152 = as<Driver>(self)->turnForward15;
                const uint32_t turnSide152 = as<Driver>(self)->turnSide15;
                const uint32_t fwdStep30 = bozo::fsub(ctx, turnForward30, turnForward152);
                const uint32_t sideStep30 = bozo::fsub(ctx, turnSide30, turnSide152);
                const uint32_t fwdStepScaled30 = bozo::fmul(ctx, fwdStep30, angleTo30);
                const uint32_t sideStepScaled30 = bozo::fmul(ctx, sideStep30, angleTo30);
                const uint32_t fwdLerp30 = bozo::fdiv(ctx, fwdStepScaled30, f[5]);
                const uint32_t sideLerp30 = bozo::fdiv(ctx, sideStepScaled30, f[5]);
                const uint32_t startDist30 = bozo::fsub(ctx, turnForward30, fwdLerp30);
                const uint32_t sideDist30 = bozo::fsub(ctx, turnSide30, sideLerp30);
                f[0] = fwdLerp30;
                f[1] = sideLerp30;
                f[2] = sideDist30;
                f[3] = startDist30;
                f[4] = angleTo30;
            }
            goto L_127ac0;
        }
        c0_785398 = 0x3f490fdbu; // 0.7853982f
        f[4] = c0_785398;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c0_785398));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t turnForward45 = as<Driver>(self)->turnForward45;
                const uint32_t angleTo45 = bozo::fsub(ctx, c0_785398, turnSize);
                const uint32_t turnSide45 = as<Driver>(self)->turnSide45;
                const uint32_t turnForward302 = as<Driver>(self)->turnForward30;
                const uint32_t turnSide302 = as<Driver>(self)->turnSide30;
                const uint32_t fwdStep45 = bozo::fsub(ctx, turnForward45, turnForward302);
                const uint32_t sideStep45 = bozo::fsub(ctx, turnSide45, turnSide302);
                const uint32_t fwdStepScaled45 = bozo::fmul(ctx, fwdStep45, angleTo45);
                const uint32_t sideStepScaled45 = bozo::fmul(ctx, sideStep45, angleTo45);
                const uint32_t fwdLerp45 = bozo::fdiv(ctx, fwdStepScaled45, f[5]);
                const uint32_t sideLerp45 = bozo::fdiv(ctx, sideStepScaled45, f[5]);
                const uint32_t startDist45 = bozo::fsub(ctx, turnForward45, fwdLerp45);
                const uint32_t sideDist45 = bozo::fsub(ctx, turnSide45, sideLerp45);
                f[0] = fwdLerp45;
                f[1] = sideLerp45;
                f[2] = sideDist45;
                f[3] = startDist45;
                f[4] = angleTo45;
            }
            goto L_127ac0;
        }
        c1_0472 = 0x3f860a92u; // 1.047198f
        f[4] = c1_0472;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c1_0472));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t turnForward60 = as<Driver>(self)->turnForward60;
                const uint32_t angleTo60 = bozo::fsub(ctx, c1_0472, turnSize);
                const uint32_t turnSide60 = as<Driver>(self)->turnSide60;
                const uint32_t turnForward452 = as<Driver>(self)->turnForward45;
                const uint32_t turnSide452 = as<Driver>(self)->turnSide45;
                const uint32_t fwdStep60 = bozo::fsub(ctx, turnForward60, turnForward452);
                const uint32_t sideStep60 = bozo::fsub(ctx, turnSide60, turnSide452);
                const uint32_t fwdStepScaled60 = bozo::fmul(ctx, fwdStep60, angleTo60);
                const uint32_t sideStepScaled60 = bozo::fmul(ctx, sideStep60, angleTo60);
                const uint32_t fwdLerp60 = bozo::fdiv(ctx, fwdStepScaled60, f[5]);
                const uint32_t sideLerp60 = bozo::fdiv(ctx, sideStepScaled60, f[5]);
                const uint32_t startDist60 = bozo::fsub(ctx, turnForward60, fwdLerp60);
                const uint32_t sideDist60 = bozo::fsub(ctx, turnSide60, sideLerp60);
                f[0] = fwdLerp60;
                f[1] = sideLerp60;
                f[2] = sideDist60;
                f[3] = startDist60;
                f[4] = angleTo60;
            }
            goto L_127ac0;
        }
        c1_309 = 0x3fa78d37u; // 1.308997f
        f[5] = c1_309;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c1_309));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t turnForward75 = as<Driver>(self)->turnForward75;
                const uint32_t angleTo75 = bozo::fsub(ctx, c1_309, turnSize);
                const uint32_t turnSide75 = as<Driver>(self)->turnSide75;
                const uint32_t turnForward602 = as<Driver>(self)->turnForward60;
                const uint32_t turnSide602 = as<Driver>(self)->turnSide60;
                const uint32_t fwdStep75 = bozo::fsub(ctx, turnForward75, turnForward602);
                const uint32_t c0_2618 = 0x3e860a94u; // 0.2617995f
                const uint32_t sideStep75 = bozo::fsub(ctx, turnSide75, turnSide602);
                const uint32_t fwdStepScaled75 = bozo::fmul(ctx, fwdStep75, angleTo75);
                const uint32_t sideStepScaled75 = bozo::fmul(ctx, sideStep75, angleTo75);
                const uint32_t fwdLerp75 = bozo::fdiv(ctx, fwdStepScaled75, c0_2618);
                const uint32_t sideLerp75 = bozo::fdiv(ctx, sideStepScaled75, c0_2618);
                const uint32_t startDist75 = bozo::fsub(ctx, turnForward75, fwdLerp75);
                const uint32_t sideDist75 = bozo::fsub(ctx, turnSide75, sideLerp75);
                f[0] = fwdLerp75;
                f[1] = sideLerp75;
                f[2] = sideDist75;
                f[3] = startDist75;
                f[4] = c0_2618;
                f[5] = angleTo75;
            }
            goto L_127ac0;
        }
        c1_5708 = 0x3fc90fdbu; // 1.570796f
        f[5] = c1_5708;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c1_5708));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t turnForward90 = as<Driver>(self)->turnForward90;
                const uint32_t angleTo90 = bozo::fsub(ctx, c1_5708, turnSize);
                const uint32_t turnSide90 = as<Driver>(self)->turnSide90;
                const uint32_t turnSide752 = as<Driver>(self)->turnSide75;
                const uint32_t turnForward752 = as<Driver>(self)->turnForward75;
                const uint32_t sideStep90 = bozo::fsub(ctx, turnSide90, turnSide752);
                const uint32_t c0_261799 = 0x3e860a90u; // 0.2617993f
                const uint32_t fwdStep90 = bozo::fsub(ctx, turnForward90, turnForward752);
                const uint32_t sideStepScaled90 = bozo::fmul(ctx, sideStep90, angleTo90);
                const uint32_t fwdStepScaled90 = bozo::fmul(ctx, fwdStep90, angleTo90);
                const uint32_t sideLerp90 = bozo::fdiv(ctx, sideStepScaled90, c0_261799);
                const uint32_t fwdLerp90 = bozo::fdiv(ctx, fwdStepScaled90, c0_261799);
                const uint32_t sideDist90 = bozo::fsub(ctx, turnSide90, sideLerp90);
                const uint32_t startDist90 = bozo::fsub(ctx, turnForward90, fwdLerp90);
                const uint32_t prevSideBack90 = bozo::fsub(ctx, turnSide752, sideLerp90);
                as<Driver>(self)->turnSideDist = sideDist90;
                as<Driver>(self)->turnStartDist = startDist90;
                f[0] = fwdLerp90;
                f[1] = sideLerp90;
                f[2] = sideDist90;
                f[3] = startDist90;
                f[4] = c0_261799;
                f[5] = angleTo90;
                f[6] = turnSide752;
                f[20] = prevSideBack90;
            }
            goto L_127af0;
        }
        c1_83262 = 0x3fea9280u; // 1.832596f
        f[0] = c1_83262;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnSize, c1_83262));
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, turnSize, f[5]);
            goto L_127ad0;
        }
        {
            const uint32_t turnForward902 = as<Driver>(self)->turnForward90;
            const uint32_t angleOver90 = bozo::fsub(ctx, turnSize, f[5]);
            const uint32_t turnSide902 = as<Driver>(self)->turnSide90;
            const uint32_t turnForward753 = as<Driver>(self)->turnForward75;
            const uint32_t turnSide753 = as<Driver>(self)->turnSide75;
            const uint32_t fwdStepOver = bozo::fsub(ctx, turnForward902, turnForward753);
            const uint32_t c0_26182 = 0x3e860a94u; // 0.2617995f
            const uint32_t sideStepOver = bozo::fsub(ctx, turnSide902, turnSide753);
            const uint32_t fwdStepScaledOver = bozo::fmul(ctx, fwdStepOver, angleOver90);
            const uint32_t sideStepScaledOver = bozo::fmul(ctx, sideStepOver, angleOver90);
            const uint32_t fwdLerpOver = bozo::fdiv(ctx, fwdStepScaledOver, c0_26182);
            const uint32_t sideLerpOver = bozo::fdiv(ctx, sideStepScaledOver, c0_26182);
            const uint32_t startDistOver = bozo::fadd(ctx, turnForward902, fwdLerpOver);
            const uint32_t sideDistOver = bozo::fadd(ctx, turnSide902, sideLerpOver);
            f[0] = fwdLerpOver;
            f[1] = sideLerpOver;
            f[2] = sideDistOver;
            f[3] = startDistOver;
            f[4] = c0_26182;
            f[5] = angleOver90;
        }
    }
L_127ac0:
    as<Driver>(self)->turnStartDist = f[3];
    f[20] = f[2];
    as<Driver>(self)->turnSideDist = f[2];
    goto L_127af0;
L_127ad0:
    {
        const uint32_t turnSide903 = as<Driver>(self)->turnSide90;
        const uint32_t turnForward903 = as<Driver>(self)->turnForward90;
        const uint32_t sideScaledEnd = bozo::fmul(ctx, turnSide903, f[0]);
        as<Driver>(self)->turnStartDist = turnForward903;
        const uint32_t sideLerpEnd = bozo::fdiv(ctx, sideScaledEnd, f[5]);
        const uint32_t sideDistEnd = bozo::fadd(ctx, turnSide903, sideLerpEnd);
        as<Driver>(self)->turnSideDist = sideDistEnd;
        f[0] = sideLerpEnd;
        f[1] = sideDistEnd;
        f[2] = turnForward903;
        f[20] = sideDistEnd;
    }
L_127af0:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], 0u));
    if (bozo::fcond(ctx))
    {
        f[0] = as<Driver>(self)->speedLimit;
    }
    else
    {
        twoLaneWidths = bozo::fadd(ctx, laneWidth, laneWidth);
        targetSpeed = bozo::fdiv(ctx, twoLaneWidths, f[20]);
    }
    as<Driver>(self)->desiredSpeed = targetSpeed;
    speedCapped2 = as<Driver>(self)->speedCapped;
    call.leave(v0, speedCapped2);
    if (wide(speedCapped2) != 0)
    {
        call.leave(v0, as<Driver>(self)->vehicle);
    }
    else
    {
        pointSpeedCapped = as<Driver>(self)->pointSpeedCapped;
        call.leave(v0, pointSpeedCapped);
        if (wide(pointSpeedCapped) == 0)
        {
            call.leave(v0, as<Driver>(self)->cornerBoostHigh);
            goto L_127b54;
        }
        call.leave(v0, as<Driver>(self)->vehicle);
    }
    desiredSpeed = as<Driver>(self)->desiredSpeed;
    f[1] = desiredSpeed;
    speedCap = as<Vehicle>(call.reg(v0))->speedCap;
    f[2] = speedCap;
    bozo::fcompare(ctx, bozo::ps2f::lt(speedCap, desiredSpeed));
    if (!bozo::fcond(ctx))
        goto L_127b84;
    c0_95 = 0x3f733333u; // 0.95f
    f[0] = bozo::fmul(ctx, f[2], c0_95);
    goto L_127b7c;
L_127b54:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Driver>(self)->cornerBoostLow);
    }
    else
    {
        f[1] = 0x3fd9999au; // 1.7f
        f[0] = as<Driver>(self)->desiredSpeed;
        goto L_127b78;
    }
    if (call.reg64(v0) == 0)
    {
        f[1] = as<Driver>(self)->desiredSpeed;
        goto L_127b84;
    }
    f[0] = as<Driver>(self)->desiredSpeed;
    f[1] = 0x3fa66666u; // 1.3f
L_127b78:
    f[0] = bozo::fmul(ctx, f[0], f[1]);
L_127b7c:
    f[1] = f[0];
    as<Driver>(self)->desiredSpeed = f[0];
L_127b84:
    desiredSpeed2 = 0x3ebbbbbcu; // 0.3666667f
    f[0] = desiredSpeed2;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], desiredSpeed2));
    if (bozo::fcond(ctx))
    {
        as<Driver>(self)->desiredSpeed = desiredSpeed2;
    }
    else
    {
        speedLimit4 = as<Driver>(self)->speedLimit;
        f[0] = speedLimit4;
        bozo::fcompare(ctx, bozo::ps2f::lt(speedLimit4, f[1]));
        if (bozo::fcond(ctx))
            as<Driver>(self)->desiredSpeed = speedLimit4;
    }
    f[12] = turnSize;
    if (call.callGuest(8, kSinf, kAfterSinf))
        return;
afterSinf:
    turnSine = turnSin;
    c0_15 = 0x3e19999au; // 0.15f
    f[1] = c0_15;
    absTurnSine = turnSine & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_15, absTurnSine));
    if (bozo::fcond(ctx))
    {
        f[12] = turnSize;
        if (call.callGuest(8, kCosf, kAfterCosf))
            return;
    afterCosf:
        {
            const uint32_t sideOverSine = bozo::fdiv(ctx, f[20], turnSine);
            const uint32_t sideCotangent = bozo::fmul(ctx, sideOverSine, turnCos);
            const uint32_t negSideCotangent = sideCotangent ^ 0x80000000;
            f[1] = sideCotangent;
            f[2] = negSideCotangent;
        }
    }
    else
    {
        f[2] = 0;
    }
    turnStartDist = as<Driver>(self)->turnStartDist;
    desiredSpeed3 = as<Driver>(self)->desiredSpeed;
    f[1] = desiredSpeed3;
    extendedStartDist = bozo::fadd(ctx, turnStartDist, f[2]);
    call.leave(at, 0x40e00000); // 7.0f
    {
        c7 = 0x40e00000u;
        const uint32_t scaledStartDist = bozo::fmul(ctx, extendedStartDist, desiredSpeed3);
        bozo::fcompare(ctx, bozo::ps2f::lt(scaledStartDist, c7));
        as<Driver>(self)->turnStartDist = scaledStartDist;
        f[0] = scaledStartDist;
        f[2] = c7;
    }
    if (bozo::fcond(ctx))
    {
        as<Driver>(self)->turnStartDist = c7;
    }
    {
        const uint64_t savedRa = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedRa;
        as<Driver>(self)->turnCalculated = 1u;
        const uint64_t savedS0 = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedS0;
        f[22] = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF22;
        f[21] = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF21;
        f[20] = as<DriverDriverCalcNextPointTurnFrame>(call.sp())->savedF20;
        call.leave(v0, 1);
        thisDriver.setFull(savedS0);
        self = thisDriver;
        call.leave64(ra, savedRa);
    }
    call.close64(0x50, {});
    return;
}
TMB_RESUMES(0x127708, 0x1277e0u, 0x127bb4u, 0x127bd8u);

