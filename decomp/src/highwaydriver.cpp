// TMB decompilation: highwaydriver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "records/GameConst.h"
#include "frames/highwaydriver.h"
#include "records/HierCsPool.h"
#include "records/Waypoint.h"
#include "records/HighwayDriver.h"
#include "records/Highway.h"
#include "records/Vehicle.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::records::FloatCell;
using tmb::decomp::records::GameConst;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::Waypoint;
using tmb::decomp::records::HighwayDriver;
using tmb::decomp::records::Highway;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

// init__13HighwayDriverP7HighwayP7Vehicle
TMB_ROUTINE(0x139908, "init__13HighwayDriverP7HighwayP7Vehicle", leaf, v0)
{
    const uint32_t highwayDriver = call.arg(0);
    const uint32_t highway = call.arg(1);
    const uint32_t vehicle = call.arg(2);
    const int32_t value = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->cs);
    as<HighwayDriver>(highwayDriver)->state = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    as<HighwayDriver>(highwayDriver)->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value)));
    as<HighwayDriver>(highwayDriver)->highway = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(highway)));
    as<HighwayDriver>(highwayDriver)->waypoint = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<HighwayDriver>(highwayDriver)->vehicle = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicle)));
    as<HighwayDriver>(highwayDriver)->targetWaypoint = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13aa18, "getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint", leaf, v0)
{
    const uint32_t highwayDriver = call.arg(0);
    const uint32_t waypoint = call.arg(1);
    const int32_t value = std::bit_cast<int32_t>(as<HighwayDriver>(highwayDriver)->cs);
    // type: value HierCsPool
    const float value2 = std::bit_cast<float>(as<Waypoint>(waypoint)->y);
    const float value3 = std::bit_cast<float>(as<HierCsPool>(value)->positionY);
    const float value4 = std::bit_cast<float>(as<Waypoint>(waypoint)->x);
    const float value5 = std::bit_cast<float>(as<HierCsPool>(value)->positionX);
    const float f1 = ps2::sub(value2, value3);
    const float f0 = ps2::sub(value4, value5);
    const float f12 = ps2::mul(f1, f1);
    const float f02 = ps2::mul(f0, f0);
    const float f03 = ps2::add(f02, f12);
    call.ret(value);
    call.retFloat(f03);

    // The registers the original leaves.
    call.leaveF(0, f03);
    call.leaveF(1, f12);
    call.leaveF(2, value5);
    call.leaveF(3, value3);
}

// HighwayDriver, as the routines below use it: +0 the vehicle's cs (Vehicle +0x2018, init), +4 the state (1 after
// init and disable, 2 after enable), +0x10 the vehicle, +0x14 the highway, +0x18 the waypoint it occupies, +0x1c the
// waypoint it heads for, +0x20 the vector to it (+0x28 its third float), +0x2c that vector's length.

// void HighwayDriver::restoreNormalDriving(void): vehicleSetToPosition(vehicle +0x10, &cs->+0x10, cs's float +0x68),
// a tail jump.
TMB_ROUTINE(0x139bb0, "restoreNormalDriving__13HighwayDriver", calls, none)
{
    const uint32_t highwayDriver = call.arg(0);
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetToPosition = 0x1a3c68; // vehicleSetToPosition__7VehicleP8_fvectorf
    const uint32_t driver = highwayDriver;
    const uint32_t cs = as<HighwayDriver>(driver)->cs;
    call.leave(a0, as<HighwayDriver>(driver)->vehicle);
    call.ctx->fu[12] = as<HierCsPool>(cs)->yaw;
    call.jumpGuest(kSetToPosition, {argIn(a1, cs + 0x10)});
}
TMB_WAITS(0x139bb0);

// float HighwayDriver::getRangeToDriver2(HighwayDriver *other): the squared distance in the plane between the two
// drivers' cs positions (the cs's floats +0x10 and +0x14).
TMB_ROUTINE(0x13a648, "getRangeToDriver2__13HighwayDriverP13HighwayDriver", leaf, f0)
{
    const uint32_t highwayDriver = call.arg(1);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const RegVar thisDriver{call, a0}; // a0, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t otherCs = as<HighwayDriver>(highwayDriver)->cs;
    const uint32_t cs = as<HighwayDriver>(thisDriver)->cs;
    {
        const uint32_t positionY = as<HierCsPool>(otherCs)->positionY;
        const uint32_t positionY2 = as<HierCsPool>(cs)->positionY;
        const uint32_t positionX = as<HierCsPool>(otherCs)->positionX;
        const uint32_t positionX2 = as<HierCsPool>(cs)->positionX;
        const uint32_t difference = bozo::fsub(ctx, positionY, positionY2);
        const uint32_t difference2 = bozo::fsub(ctx, positionX, positionX2);
        const uint32_t product = bozo::fmul(ctx, difference, difference);
        const uint32_t product2 = bozo::fmul(ctx, difference2, difference2);
        const uint32_t sum = bozo::fadd(ctx, product2, product);
        f[0] = sum;
        f[1] = product;
        f[2] = positionX2;
        f[3] = positionY2;
    }

    call.leave(v0, otherCs);
    call.leave(v1, cs);
}
TMB_WAITS(0x13a648);

// void HighwayDriver::enable(Highway::Waypoint *waypoint): teleport there, then state (+4) 2. s0 this.
TMB_ROUTINE(0x13a510, "enable__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTeleport = 0x13a5c8, kTeleported = 0x13a524
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        if (call.callGuest(8, kTeleport, kTeleported))
            return;
    }
    else if (call.from != kTeleported)
        return;
    call.leave(v0, 2);
    // type: s0 HighwayDriver
    as<HighwayDriver>(self)->state = 2;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x13a510, 0x13a524u);
TMB_WAITS(0x13a510);

// void HighwayDriver::disable(void): leaves the waypoint it occupies (+0x18; Highway::Waypoint::removeOccupant with
// the vehicle +0x10) if any, clears it, state (+4) 1. s0 this.
TMB_ROUTINE(0x13a540, "disable__13HighwayDriver", calls, none)
{
    uint32_t waypoint;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x139740, kRemoved = 0x13a564
    };
    uint32_t highwayDriverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t highwayDriver = call.reg64(a0);
                waypoint = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->waypoint;
                const uint64_t driverArg = highwayDriver;
                highwayDriverSaved = static_cast<uint32_t>(driverArg);
                call.leave(v0, 1);
                call.leave(a0, waypoint);
                call.leave64(s0, driverArg);
            }
        }
        if (wide(waypoint) != 0)
        {
            if (call.callGuest(8, kRemoveOccupant, kRemoved, {argIn(a1, as<HighwayDriver>(highwayDriverSaved)->vehicle)}))
                return;
            call.leave(v0, 1);
        }
    }
    else if (call.from == kRemoved)
        call.leave(v0, 1);
    else
        return;
    const uint32_t driver = highwayDriverSaved;
    // type: driver HighwayDriver
    as<HighwayDriver>(driver)->waypoint = 0;
    as<HighwayDriver>(driver)->state = call.reg(v0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x13a540, 0x13a564u);
TMB_WAITS(0x13a540);

// void HighwayDriver::changeWaypoints(Highway::Waypoint *waypoint): leaves the waypoint it occupies (+0x18,
// removeOccupant with the vehicle +0x10) if any, takes the new one, and joins it (a tail jump to
// Highway::Waypoint::addOccupant(waypoint, vehicle)). s0 this, s1 waypoint.
TMB_ROUTINE(0x13a580, "changeWaypoints__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    uint32_t waypoint;
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x139740, kAddOccupant = 0x139730, kRemoved = 0x13a5a8
    };
    const RegVar newWaypoint{call, s1}; // s1, role 1
    uint32_t waypointArgSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t highwayDriverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t highwayDriver = call.reg64(a0);
                waypoint = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->waypoint;
                const uint64_t waypoint2 = call.reg64(a1);
                const uint64_t driverArg = highwayDriver;
                highwayDriverSaved = static_cast<uint32_t>(driverArg);
                const uint64_t waypointArg = waypoint2;
                call.leave(a0, waypoint);
                call.leave64(s0, driverArg);
                newWaypoint.setFull(waypointArg);
                waypointArgSaved = newWaypoint;
            }
        }
        if (wide(waypoint) != 0)
        {
            if (call.callGuest(8, kRemoveOccupant, kRemoved, {argIn(a1, as<HighwayDriver>(highwayDriverSaved)->vehicle)}))
                return;
        }
    }
    else if (call.from != kRemoved)
        return;
    const uint32_t driver = highwayDriverSaved;
    // type: driver HighwayDriver
    as<HighwayDriver>(driver)->waypoint = waypointArgSaved;
    call.move(a0, s1);
    call.leave(a1, as<HighwayDriver>(driver)->vehicle);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kAddOccupant);
}
TMB_RESUMES(0x13a580, 0x13a5a8u);
TMB_WAITS(0x13a580);

// void HighwayDriver::teleport(Highway::Waypoint *waypoint): changeWaypoints, then heads for the waypoint the highway's
// count (+0x2440) of 16-byte waypoints further on (kept at +0x1c), and puts the vehicle on its waypoint facing it:
// vehicleSetToPosition(vehicle, waypoint, atan2f(dx, dy)), dy the constant at 0x4f8124 when 0 (a tail jump). s0 this.
TMB_ROUTINE(0x13a5c8, "teleport__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    uint32_t x;
    uint32_t x2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kChangeWaypoints = 0x13a580, kAtan2f = 0x213ca0, kSetToPosition = 0x1a3c68, kChanged = 0x13a5dc,
        kTurned = 0x13a62c
    };
    constexpr uint32_t kTinyY = 0x3c23d70a /* 0.01f */;
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        if (call.callGuest(8, kChangeWaypoints, kChanged))
            return;
        [[fallthrough]];
    case kChanged:
    {
        const uint32_t driver = self;
        const uint32_t highway = as<HighwayDriver>(driver)->highway;
        const uint32_t waypoint = as<HighwayDriver>(driver)->waypoint;
        call.leave(a0, highway);
        call.leave(v1, waypoint);
        const uint32_t ahead = waypoint + (as<Highway>(highway)->lanes << 4);
        // type: ahead Waypoint
        call.leave(v0, ahead);
        {
            const uint32_t y = as<Waypoint>(waypoint)->y;
            x = as<Waypoint>(waypoint)->x;
            const uint32_t y2 = as<Waypoint>(ahead)->y;
            x2 = as<Waypoint>(ahead)->x;
            const uint32_t difference = bozo::fsub(ctx, y2, y);
            as<HighwayDriver>(driver)->targetWaypoint = ahead;
            const uint32_t tinyY = kTinyY;
            bozo::fcompare(ctx, bozo::ps2f::eq(difference, 0u));
            f[0] = difference;
            f[1] = x2;
            f[2] = x;
            f[3] = y;
            f[4] = 0u;
            f[13] = tinyY;
        }
        const bool flat = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, x2, x);
        if (!flat)
            f[13] = f[0];
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
    {
        const uint32_t driver = self;
        call.leave(a1, as<HighwayDriver>(driver)->waypoint);
        f[12] = f[0];
        call.leave(a0, as<HighwayDriver>(driver)->vehicle);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kSetToPosition);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x13a5c8, 0x13a5dcu, 0x13a62cu);
TMB_WAITS(0x13a5c8);

// void HighwayDriver::setupCheapDriving(void): the vector to the waypoint it heads for (+0x20 = waypoint +0x1c less
// the cs's position, cs +0x10: mathfSubVector), its third float (+0x28) less the vehicle's float +0x394, then
// mathfNormalize(+0x20, +0x20), its f0 result kept at +0x2c. s0 this, s1 this + 0x20.
TMB_ROUTINE(0x139930, "setupCheapDriving__13HighwayDriver", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kSubtracted = 0x139960, kNormalized = 0x139980
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &vectorLength = f[0]; // f0, role 3
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        const uint32_t driver = self;
        {
            const uint32_t driverPlus32 = driver + 0x20;
            const uint32_t vehicle = as<HighwayDriver>(driver)->vehicle;
            // type: vehicle Vehicle
            const uint32_t targetWaypoint = as<HighwayDriver>(driver)->targetWaypoint;
            const uint32_t csPlus16 = as<Vehicle>(vehicle)->cs + 0x10;
            call.leave(v0, vehicle);
            call.leave(a0, driverPlus32);
            call.leave(a1, targetWaypoint);
            call.leave(a2, csPlus16);
            call.leave(s1, driverPlus32);
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    }
    case kSubtracted:
    {
        {
            const uint32_t driver = self;
            const uint32_t vehicle2 = as<HighwayDriver>(driver)->vehicle;
            // type: vehicle2 Vehicle
            const uint64_t out = call.reg64(s1);
            {
                const uint32_t toTargetZ = as<HighwayDriver>(driver)->toTargetZ;
                const uint32_t bottomZ = as<Vehicle>(vehicle2)->bottomZ;
                const uint32_t difference = bozo::fsub(ctx, toTargetZ, bottomZ);
                as<HighwayDriver>(driver)->toTargetZ = difference;
                f[0] = difference;
                f[1] = bottomZ;
            }
            call.leave(v0, vehicle2);
            call.leave64(a0, out);
            call.leave64(a1, out);
        }
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    }
    case kNormalized:
        as<HighwayDriver>(self)->toTargetLength = vectorLength;
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x139930, 0x139960u, 0x139980u);
TMB_WAITS(0x139930);

// void HighwayDriver::updateCheapDriving(void): updateSteering; when that changed the waypoint it heads for (+0x1c),
// the vector to it again as setupCheapDriving makes it; then updatePosition(false), and the vehicle's (+0x10) word
// +0x17c8 counts up. s1 this, s0 the old +0x1c, then this + 0x20.
TMB_ROUTINE(0x139998, "updateCheapDriving__13HighwayDriver", calls, none)
{
    uint32_t targetWaypoint2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateSteering = 0x139bc8, kSubVector = 0x1daf28, kNormalize = 0x1da778, kUpdatePosition = 0x139a28,
        kSteered = 0x1399b4, kSubtracted = 0x1399d4, kNormalized = 0x1399f4, kPositioned = 0x139a04
    };
    const RegVar oldTarget{call, s0}; // s0, role 1
    const RegVar toTarget{call, s0}; // s0, role 2
    const RegVar thisDriver{call, s1}; // s1, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &vectorLength = f[0]; // f0, role 4
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        {
            {
                const uint64_t highwayDriver = call.reg64(a0);
                const uint32_t targetWaypoint = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->targetWaypoint;
                const uint64_t driverArg = highwayDriver;
                self = static_cast<uint32_t>(driverArg);
                oldTarget = targetWaypoint;
                thisDriver.setFull(driverArg);
            }
        }
        if (call.callGuest(8, kUpdateSteering, kSteered))
            return;
        [[fallthrough]];
    case kSteered:
    {
        const uint32_t driver = self;
        targetWaypoint2 = as<HighwayDriver>(driver)->targetWaypoint;
        call.leave(a1, targetWaypoint2);
        const bool same = oldTarget.full() == wide(targetWaypoint2);
        toTarget = driver + 0x20;
        if (same)
            goto position;
        {
            const uint32_t vehicle2 = as<HighwayDriver>(driver)->vehicle;
            // type: vehicle2 Vehicle
            const uint64_t difference2 = toTarget.full();
            const uint32_t csPlus16 = as<Vehicle>(vehicle2)->cs + 0x10;
            call.leave(v0, vehicle2);
            call.leave64(a0, difference2);
            call.leave(a2, csPlus16);
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    }
    case kSubtracted:
    {
        {
            const uint32_t driver = self;
            const uint32_t vehicle3 = as<HighwayDriver>(driver)->vehicle;
            // type: vehicle3 Vehicle
            const uint64_t out = toTarget.full();
            {
                const uint32_t toTargetZ = as<HighwayDriver>(driver)->toTargetZ;
                const uint32_t bottomZ = as<Vehicle>(vehicle3)->bottomZ;
                const uint32_t difference = bozo::fsub(ctx, toTargetZ, bottomZ);
                as<HighwayDriver>(driver)->toTargetZ = difference;
                f[0] = difference;
                f[1] = bottomZ;
            }
            call.leave(v0, vehicle3);
            call.leave64(a0, out);
            call.leave64(a1, out);
        }
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    }
    case kNormalized:
        as<HighwayDriver>(self)->toTargetLength = vectorLength;
    position:
        if (call.callGuest(8, kUpdatePosition, kPositioned, {argIn64(a0, thisDriver.full()), argIn(a1, 0)}))
            return;
        [[fallthrough]];
    case kPositioned:
    {
        {
            const uint32_t vehicle = as<HighwayDriver>(self)->vehicle;
            const uint32_t framesSinceCarHit = as<Vehicle>(vehicle)->framesSinceCarHit + 1;
            as<Vehicle>(vehicle)->framesSinceCarHit = framesSinceCarHit;
            call.leave(v0, framesSinceCarHit);
            call.leave(v1, vehicle);
        }
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x139998, 0x1399b4u, 0x1399d4u, 0x1399f4u, 0x139a04u);
TMB_WAITS(0x139998);

// ---- Drafts (drafts/ag): routines with division traps, written by hand from the lifted ones ----

// void HighwayDriver::handleEndOfHighway(void): back to the highway's first row: index = Highway::getWaypointIndex(
// highway +0x14, waypoint +0x18), then a tail jump to teleport(&highway's waypoints[index % lanes]) (16-byte
// waypoints from the highway's start, lanes the highway's +0x2440; the original's division trap kept). s0 this,
// s1 the highway.
TMB_ROUTINE(0x13aa48, "handleEndOfHighway__13HighwayDriver", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGetWaypointIndex = 0x13aaa8, // getWaypointIndex__7HighwayPQ27Highway8Waypoint
        kTeleport = 0x13a5c8,         // teleport__13HighwayDriverPQ27Highway8Waypoint
        kIndexed = 0x13aa6c,
        kDivided = 0x13aa80,
    };
    const RegVar waypointIndex{call, v0}; // v0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t highway2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            {
                const uint64_t highwayDriver = call.reg64(a0);
                const uint32_t highway2 = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->highway;
                const uint32_t waypoint = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->waypoint;
                const uint64_t driverArg = highwayDriver;
                self = static_cast<uint32_t>(driverArg);
                highway2Saved = highway2;
                call.leave(a0, highway2);
                call.leave(a1, waypoint);
                call.leave64(s0, driverArg);
                call.leave(s1, highway2);
            }
        }
        if (call.callGuest(8, kGetWaypointIndex, kIndexed))
            return;
    }
    else if (call.from != kIndexed && call.from != kDivided)
        return;
    if (call.from != kDivided)
    {
        // type: s1 Highway
        const uint32_t lanes = as<Highway>(highway2Saved)->lanes;
        call.leave(v1, lanes);
        call.move(a0, s0);
        bozo::div(ctx->hi, ctx->lo, waypointIndex, lanes);
        if (lanes == 0)
        {
            ctx->pc = 0x13aa7cu;
            bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
    }
    // type: s0 HighwayDriver
    const uint32_t highway = as<HighwayDriver>(self)->highway;
    call.leave(v0, highway);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kTeleport, {argIn(a1, highway + (static_cast<uint32_t>(ctx->hi) << 4))});
}
TMB_RESUMES(0x13aa48, 0x13aa6cu, 0x13aa80u);
TMB_WAITS(0x13aa48);

// int HighwayDriver::updateCurrentWaypointInLane(void): when the cs position (cs +0x10, +0x14) is nearer, in the
// plane, to the waypoint headed for (+0x1c) than to the one occupied (+0x18): changeWaypoints(headed-for), the next
// one set to the occupied one a row on (+ lanes * 16, lanes the highway's +0x2440), and if Highway::isValid rejects
// it, handleEndOfHighway(). Returns 1 when it moved on, else 0. s0 this.
TMB_ROUTINE(0x13a7a8, "updateCurrentWaypointInLane__13HighwayDriver", calls, none)
{
    uint32_t positionX;
    uint32_t positionY;
    uint32_t x;
    uint64_t isValid;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kChangeWaypoints = 0x13a580,   // changeWaypoints__13HighwayDriverPQ27Highway8Waypoint
        kIsValid = 0x139708,           // isValid__7HighwayPQ27Highway8Waypoint
        kHandleEndOfHighway = 0x13aa48, // handleEndOfHighway__13HighwayDriver
        kChanged = 0x13a81c,
        kValidated = 0x13a83c,
        kHandled = 0x13a84c,
        kDone = 0x13a850,
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &deltaY = f[7]; // f7
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        const uint32_t driver = self;
        const uint32_t occupied = as<HighwayDriver>(driver)->waypoint;
        const uint32_t cs = as<HighwayDriver>(driver)->cs;
        call.leave(v1, occupied);
        call.leave(v0, cs);
        {
            const uint32_t y = as<Waypoint>(occupied)->y;
            positionY = as<HierCsPool>(cs)->positionY;
            positionX = as<HierCsPool>(cs)->positionX;
            x = as<Waypoint>(occupied)->x;
            const uint32_t difference = bozo::fsub(ctx, y, positionY);
            f[4] = positionX;
            deltaY = difference;
        }
        const uint32_t next = as<HighwayDriver>(driver)->targetWaypoint;
        // type: next Waypoint
        call.leave(a1, next);
        {
            const uint32_t difference2 = bozo::fsub(ctx, x, positionX);
            const uint32_t y2 = as<Waypoint>(next)->y;
            const uint32_t product = bozo::fmul(ctx, deltaY, deltaY);
            const uint32_t x2 = as<Waypoint>(next)->x;
            const uint32_t product2 = bozo::fmul(ctx, difference2, difference2);
            const uint32_t difference3 = bozo::fsub(ctx, y2, positionY);
            const uint32_t difference4 = bozo::fsub(ctx, x2, positionX);
            const uint32_t sum = bozo::fadd(ctx, product2, product); // distance² to the occupied waypoint
            const uint32_t product3 = bozo::fmul(ctx, difference3, difference3);
            const uint32_t product4 = bozo::fmul(ctx, difference4, difference4);
            const uint32_t sum2 = bozo::fadd(ctx, product4, product3); // distance² to the next one
            bozo::fcompare(ctx, bozo::ps2f::lt(sum2, sum));
            f[0] = sum2;
            f[1] = sum;
            f[2] = product3;
            f[3] = product;
            f[5] = x2;
            f[6] = difference4;
            deltaY = difference3;
        }
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
            break;
        if (call.callGuest(8, kChangeWaypoints, kChanged))
            return;
    }
        [[fallthrough]];
    case kChanged:
    {
        const uint32_t driver = self;
        const uint32_t highway = as<HighwayDriver>(driver)->highway;
        call.leave(a0, highway);
        const uint32_t occupied = as<HighwayDriver>(driver)->waypoint;
        const uint32_t rowStep = as<Highway>(highway)->lanes << 4;
        call.leave(v0, rowStep);
        call.leave(v1, occupied + rowStep);
        call.leave(a1, occupied + rowStep);
        as<HighwayDriver>(driver)->targetWaypoint = occupied + rowStep;
        if (call.callGuest(8, kIsValid, kValidated))
            return;
    }
        [[fallthrough]];
    case kValidated:
        isValid = call.reg64(v0);
    {
        const bool valid = isValid != 0;
        call.leave(v0, 1);
        if (valid)
            break;
        if (call.callGuest(8, kHandleEndOfHighway, kHandled, {argIn64(a0, thisDriver.full())}))
            return;
    }
        [[fallthrough]];
    case kHandled:
        call.leave(v0, 1);
        break;
    case kDone:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x13a7a8, 0x13a81cu, 0x13a83cu, 0x13a84cu, 0x13a850u);
TMB_WAITS(0x13a7a8);
// void HighwayDriver::updatePosition(bool): moves a highway car by its controls. The driver (a0): +0 the model (a
// hierarchy: +0x10 the position, +0x20 the heading row, +0x68 the yaw), +0x10 the car (its control bytes at +0x584).
// The frame scale f20 is 60 / timerGetUpdateRate(). With a steer byte set (+0x58d left, +0x58e right) the turn rate
// +0x1f8 is the car's +0x33c times -0.25 (left) or 0.25 (right) and the yaw grows by +0x1f8 * scale (boundFAngle,
// mathfRotMatrixH on the model's +0x20); with neither, +0x1f8 = 0. The speed +0x2c4 (kept in +0x2c8 first) eases by
// smoothEasyInTC(speed, f13, f14, 0.001) toward the gas target (+0x588: f14 +0x300, f13 +0x314) or, braking (+0x58c)
// or coasting, toward +0x328 with 0. A speed not 0 moves the model by heading * speed * scale (mathfScaleVector into
// the frame at sp, mathfAddVector), copies the position into the car's +0x1d0 and hdReparentCsGrid(model).
// s0 the driver, s1 the car's controls, f20 the frame scale.
TMB_ROUTINE(0x139a28, "updatePosition__13HighwayDriverb", calls, none)
{
    uint32_t angularStepWord8;
    uint32_t angularStepWord82;
    uint32_t product;
    uint32_t yaw;
    uint32_t yaw2;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t padDriveByte5;
    uint64_t lo;
    uint32_t padDriveByte6;
    uint32_t padDriveByte52;
    uint32_t padDriveByte4;
    uint32_t padDriveByte;
    uint32_t vehicle3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfRotMatrixH = 0x1db120, kSmoothEasyInTC = 0x1ee778, kTimerGetUpdateRate = 0x1f6a40, kRated = 0x139a4c, kYawBounded = 0x139ad8, kRotated = 0x139ae8, kEased = 0x139b30, kScaled = 0x139b64, kMoved = 0x139b78, kCopied = 0x139b8c, kReparented = 0x139b94
    };
    const RegVar updateRate{call, v0}; // v0, role 2
    const RegVar vehicleAt{call, v1}; // v1, role 3,6
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar vehicleCopy{call, a0}; // a0, role 2
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar carControls{call, s1}; // s1, role 1
    uint32_t controlsAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t highwayDriverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carYawRate = f[0]; // f0, role 3
    uint32_t &easedSpeed = f[0]; // f0, role 7
    uint32_t &frameScale = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRated:
        goto rated;
    case kYawBounded:
        goto yawBounded;
    case kRotated:
        goto rotated;
    case kEased:
        goto eased;
    case kScaled:
        goto scaled;
    case kMoved:
        goto moved;
    case kCopied:
        goto copied;
    case kReparented:
        goto reparented;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        as<HighwayDriverUpdatePositionFrame>(call.sp())->savedF20 = f[20];
        const uint64_t highwayDriver = driverIn.full();
        const uint32_t vehicle = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->vehicle;
        const uint32_t controlsAt = vehicle + 0x584;
        call.leave(v0, vehicle);
        thisDriver.setFull(highwayDriver);
        highwayDriverSaved = thisDriver;
        carControls = controlsAt;
        controlsAtSaved = carControls;
    }
    if (call.callGuest(8, kTimerGetUpdateRate, kRated)) return;
rated:
    call.leave(v1, 0x3c);
    if (updateRate.full() == 0)
    {
        ctx->pc = 0x139a54;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, 0x3cu, updateRate);
    // type: s1 Vehicle 0x584
    padDriveByte5 = as<Vehicle>(controlsAtSaved - 0x584)->padDriveByte5;
    call.leave(v0, padDriveByte5);
    lo = ctx->lo;
    frameScale = static_cast<uint32_t>(lo);
    frameScale = bozo::ps2f::fromInt(frameScale);
    vehicleAt = as<HighwayDriver>(highwayDriverSaved)->vehicle;
    if (wide(padDriveByte5) == 0)
    {
        // type: s1 Vehicle 0x584
        padDriveByte6 = as<Vehicle>(controlsAtSaved - 0x584)->padDriveByte6;
        call.leave(v0, padDriveByte6);
        if (wide(padDriveByte6) == 0)
            goto straight;
    }
    // type: v1 Vehicle
    padDriveByte52 = as<Vehicle>(vehicleAt)->padDriveByte5;
    call.leave(v0, padDriveByte52);
    vehicleCopy.setFull(call.reg64(v1));
    if (wide(padDriveByte52) != 0)
    {
        call.leave(at, 0xbe800000); // -0.25f
        f[1] = 0xbe800000u;
        // type: v1 Vehicle
        f[0] = as<Vehicle>(vehicleAt)->yawRate;
    }
    else
    {
        // type: v1 Vehicle
        carYawRate = as<Vehicle>(vehicleAt)->yawRate;
        call.leave(at, 0x3e800000); // 0.25f
        f[1] = 0x3e800000u;
    }
    {
        angularStepWord8 = bozo::fmul(ctx, carYawRate, f[1]);
        // type: v1 Vehicle
        as<Vehicle>(vehicleAt)->angularStepWord8 = angularStepWord8;
        // type: a0 Vehicle
        angularStepWord82 = as<Vehicle>(vehicleCopy)->angularStepWord8;
        const uint32_t hierCsPool = as<HighwayDriver>(highwayDriverSaved)->cs;
        product = bozo::fmul(ctx, angularStepWord82, frameScale);
        f[1] = product;
        // type: hierCsPool HierCsPool
        yaw = as<HierCsPool>(hierCsPool)->yaw;
        const uint32_t angle = hierCsPool + 0x68;
        yaw2 = bozo::fadd(ctx, yaw, product);
        f[0] = yaw2;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->yaw = yaw2;
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kYawBounded, {argIn(a0, angle)})) return;
    }
yawBounded:
    {
        const uint32_t hierCsPool2 = as<HighwayDriver>(highwayDriverSaved)->cs;
        // type: hierCsPool2 HierCsPool
        f[12] = as<HierCsPool>(hierCsPool2)->yaw;
        const uint32_t matrixRow0At = hierCsPool2 + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, matrixRow0At)})) return;
    }
rotated:
    vehicleAt = as<HighwayDriver>(highwayDriverSaved)->vehicle;
    goto speed;
straight:
    // type: v1 Vehicle
    as<Vehicle>(vehicleAt)->angularStepWord8 = 0;
speed:
    // type: v1 Vehicle
    speed2 = as<Vehicle>(vehicleAt)->speed;
    f[12] = speed2;
    // type: v1 Vehicle
    as<Vehicle>(vehicleAt)->lastSpeed = speed2;
    // type: s1 Vehicle 0x584
    padDriveByte4 = as<Vehicle>(controlsAtSaved - 0x584)->padDriveByte4;
    call.leave(v0, padDriveByte4);
    if (wide(padDriveByte4) != 0)
    {
        // type: v1 Vehicle
        f[14] = as<Vehicle>(vehicleAt)->brakeBase;
    }
    else
    {
        // type: s1 Vehicle 0x584
        padDriveByte = as<Vehicle>(controlsAtSaved - 0x584)->padDriveByte;
        call.leave(v0, padDriveByte);
        if (wide(padDriveByte) == 0)
        {
            // type: v1 Vehicle
            f[14] = as<Vehicle>(vehicleAt)->brakeBase;
            goto coast;
        }
        // type: v1 Vehicle
        f[14] = as<Vehicle>(vehicleAt)->accelBase;
        // type: v1 Vehicle
        f[13] = as<Vehicle>(vehicleAt)->topSpeed;
        goto ease;
    }
coast:
    f[13] = 0;
ease:
    f[15] = 0x3a83126fu; // 0.001f
     if (call.callGuest(8, kSmoothEasyInTC, kEased)) return;
eased:
    vehicle3 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
    call.leave(v1, vehicle3);
    // type: v1 Vehicle
    as<Vehicle>(vehicle3)->speed = easedSpeed;
    // type: v1 Vehicle
    speed3 = as<Vehicle>(vehicle3)->speed;
    f[12] = speed3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(speed3, 0u));
    call.leave64(ra, as<HighwayDriverUpdatePositionFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        f[12] = bozo::fmul(ctx, speed3, frameScale);
        if (call.callGuest(8, kMathfScaleVector, kScaled, {argIn64(a0, call.reg64(sp)), argIn(a1, highwayDriverSaved + 0x20)})) return;
    scaled:
        {
            const uint32_t cs = as<HighwayDriver>(highwayDriverSaved)->cs;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, csPlus16), argIn(a1, csPlus16), argIn64(a2, rhs)})) return;
        }
    moved:
        {
            const uint32_t vehicle2 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
            const uint32_t cs2 = as<HighwayDriver>(highwayDriverSaved)->cs;
            const uint32_t destination = vehicle2 + 0x1d0;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kCopied, {argIn(a0, destination), argIn(a1, cs2Plus16)})) return;
        }
    copied:
        if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<HighwayDriver>(highwayDriverSaved)->cs)})) return;
    reparented:
        call.leave64(ra, as<HighwayDriverUpdatePositionFrame>(call.sp())->savedRa);
    }
    call.leave64(s1, as<HighwayDriverUpdatePositionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDriverUpdatePositionFrame>(call.sp())->savedS0);
    f[20] = as<HighwayDriverUpdatePositionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x139a28, 0x139a4cu, 0x139ad8u, 0x139ae8u, 0x139b30u, 0x139b64u, 0x139b78u, 0x139b8cu, 0x139b94u);
TMB_WAITS(0x139a28);

// void HighwayDriver::updateSteering(void): the highway car's state machine and controls. The driver (a0): +0 the
// model (+0x10 position, +0x68 yaw), +4 the state, +8 the lane waypoint, +0xc the lane change direction, +0x10 the car
// (controls at +0x584: +2 and +4 gas, +8 brake, +9 left, +0xa right; +0x2c4 the speed, +0x17c8 a count), +0x14 the
// highway (+0x2440 lanes, +0x2448 a row count and +0x244c its rows), +0x18 the current waypoint, +0x1c the target.
// A car whose +0x17c8 is under 300 only gets updateCurrentWaypointInArea and the brake. Else
// updateCurrentWaypointInLane (s4 its result), and getWaypointIndex's row (index / lanes) is matched against the
// highway's list +0x244c (+0x2448 entries): a row 1 or 2 before an entry clears s5, 1 before also sets +8 to the
// entry and the state to 0. Then by state: 0 (roadblock check: isRoadblockSet keeps the
// target, else state 2), 6 (a lane change, isLaneClear, to state 3 or 4 by the speed against 0.8, else brake and
// state 7), 3/4 (getClosestVehicleInLane under 225: brake, else gas and state 5 when the waypoint changed), 5 (the
// same against speed^2 * 6400 + 2025, then state 2), and the rest (a slower car ahead within that distance: try the
// lanes left and right (isLaneClear, isAnyoneEntering) to state 3/4 with the new target, else state 7). Last the
// car steers at the target (atan2f less the yaw, boundFAngle: over 1 degree right, under -1 left) and the state's
// row of the table at 0x4e5780 picks gas or brake from the angle (5, 15/30, 20/40 degrees) and the speed (1.711).
// s1 the driver, s2 the controls, s3 sp + 0xc (the angle), s4 the waypoint changed, s5 1 away from a listed row, s0 the target.
TMB_ROUTINE(0x139bc8, "updateSteering__13HighwayDriver", calls, none)
{
    uint32_t laneChangeDistance;
    uint32_t speed3;
    uint32_t c0_8;
    uint32_t speed4;
    uint32_t steerAngle2;
    uint32_t c0_0174533;
    uint32_t cminus0_0174533;
    uint32_t steerAngle3;
    uint32_t steerAngle4;
    uint32_t c0_0872665;
    uint32_t steerAngle5;
    uint32_t c0_349066;
    uint32_t steerAngle6;
    uint32_t c0_261799;
    uint32_t c1_71111;
    uint32_t speed5;
    uint32_t lanes4;
    uint32_t state2;
    uint32_t dodgeSide2;
    uint32_t vehicle4;
    uint32_t cs;
    uint32_t roadblocks;
    uint32_t rowSize;
    uint32_t exitIndex;
    uint32_t roadblockCount;
    uint32_t updateSteeringJumps;
    uint32_t recentlyHit;
    uint32_t beforeRoadblock;
    uint32_t wellBeforeRoadblock;
    uint32_t moreExits;
    uint32_t dodgeWaypoint;
    uint32_t stateBelow8;
    uint32_t beforeRoadblock2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsRoadblockSet = 0x1398e0, kIsLaneClear = 0x13a108, kIsAnyoneEntering = 0x13a240, kGetClosestVehicleInLane = 0x13a678, kUpdateCurrentWaypointInLane = 0x13a7a8, kUpdateCurrentWaypointInArea = 0x13a860, kGetWaypointIndex = 0x13aaa8, kBoundFAngle = 0x1bffc8, kAtan2f = 0x213ca0, kInArea = 0x139c0c, kInLane = 0x139c20, kIndexed = 0x139c34, kRoadblock = 0x139d08, kChangeClear = 0x139d44, kClosestChanging = 0x139db8, kClosestPassing = 0x139e20, kClosestFollowing = 0x139e80, kLeftClear = 0x139ee0, kRightClear = 0x139f10, kEntering = 0x139f40, kAimed = 0x139fcc, kAngleBounded = 0x139fe4, kExitRow = 0x139c98, kNextExit = 0x139c9c
    };
    const RegVar laneChanged{call, v0}; // v0, role 4
    const RegVar waypointIdx{call, v0}; // v0, role 5
    const RegVar roadblockTotal{call, v0}; // v0, role 11
    const RegVar exitOffset{call, v0}; // v0, role 12
    const RegVar roadblockSet{call, v0}; // v0, role 19
    const RegVar laneClear{call, v0}; // v0, role 24,43,45
    const RegVar closestCar{call, v0}; // v0, role 31,35,39
    const RegVar driverVehicle{call, v0}; // v0, role 34,38
    const RegVar someoneEntering{call, v0}; // v0, role 47
    const RegVar targetAt{call, v0}; // v0, role 55
    const RegVar driverState{call, v1}; // v1, role 25
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar curRow{call, a1}; // a1, role 4
    const RegVar highwayBase{call, a3}; // a3, role 4
    const RegVar highwayCopy{call, t0}; // t0, role 4
    const RegVar driverHighway{call, s0}; // s0, role 1
    const RegVar newTarget{call, s0}; // s0, role 2,3
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar padControls{call, s2}; // s2, role 1
    const RegVar waypointChanged{call, s4}; // s4, role 1
    const RegVar awayFromRow{call, s5}; // s5, role 1,2,3
    uint32_t controls = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t highwayDriverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &passDistance = f[0]; // f0, role 11
    uint32_t &followDistance = f[0]; // f0, role 14
    uint32_t &carSpeed = f[0]; // f0, role 15
    uint32_t &targetBearing = f[0]; // f0, role 21
    uint32_t &absSteerAngle = f[0]; // f0, role 27
    uint32_t &currentSpeed = f[1]; // f1, role 6
    uint32_t &scaledSpeed = f[1]; // f1, role 13
    uint32_t &safeDistance = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kInArea:
        goto inArea;
    case kInLane:
        goto inLane;
    case kIndexed:
        goto indexed;
    case kExitRow:
        goto exitRow;
    case kNextExit:
        goto nextExit;
    case kRoadblock:
        goto roadblock;
    case kChangeClear:
        goto changeClear;
    case kClosestChanging:
        goto closestChanging;
    case kClosestPassing:
        goto closestPassing;
    case kClosestFollowing:
        goto closestFollowing;
    case kLeftClear:
        goto leftClear;
    case kRightClear:
        goto rightClear;
    case kEntering:
        goto entering;
    case kAimed:
        goto aimed;
    case kAngleBounded:
        goto angleBounded;
    default:
        return;
    }
    call.open64(0x90, {{s2, 0x30}, {s1, 0x20}, {ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s0, 0x10}});
    {
        const uint64_t highwayDriver = driverIn.full();
        as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicle = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->vehicle;
        // type: vehicle Vehicle
        const uint32_t framesSinceCarHit = as<Vehicle>(vehicle)->framesSinceCarHit;
        recentlyHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 300;
        const uint32_t padMask8At = vehicle + offsetof(Vehicle, padMask8);
        call.leave(v0, recentlyHit);
        call.leave(v1, vehicle);
        thisDriver.setFull(highwayDriver);
        highwayDriverSaved = thisDriver;
        padControls = padMask8At;
        controls = padControls;
    }
    if (wide(recentlyHit) != 0)
    {
         if (call.callGuest(8, kUpdateCurrentWaypointInArea, kInArea)) return;
    inArea:
        call.leave(v0, 1);
        goto setBrake;
    }
    call.move(a0, s1);
    awayFromRow = 1;
    if (call.callGuest(8, kUpdateCurrentWaypointInLane, kInLane)) return;
inLane:
    driverHighway = as<HighwayDriver>(highwayDriverSaved)->highway;
    waypointChanged.setFull(laneChanged.full());
    if (call.callGuest(8, kGetWaypointIndex, kIndexed, {argIn(a1, as<HighwayDriver>(highwayDriverSaved)->waypoint), argIn64(a0, driverHighway.full())})) return;
indexed:
    lanes4 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes4);
    call.leave(a2, 0);
    bozo::div(ctx->hi, ctx->lo, waypointIdx, lanes4);
    if (wide(lanes4) == 0)
    {
        ctx->pc = 0x139c44;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    {
        const uint32_t highway = as<HighwayDriver>(highwayDriverSaved)->highway;
        roadblockCount = as<Highway>(highway)->roadblockCount;
        call.leave(v0, roadblockCount);
        highwayBase = highway;
    }
    curRow.setFull(ctx->lo);
    highwayCopy.setFull(call.reg64(a3));
    if (static_cast<int64_t>(wide(roadblockCount)) <= 0)
        goto noExits;
    {
        roadblocks = as<Highway>(highwayBase)->roadblocks[0];
        beforeRoadblock = static_cast<int64_t>(curRow.full()) < static_cast<int64_t>(wide(roadblocks));
        const uint32_t steerAngleAt = call.sp() + offsetof(HighwayDriverUpdateSteeringFrame, steerAngle);
        call.leave(v0, beforeRoadblock);
        call.leave(v1, roadblocks);
        call.leave(s3, steerAngleAt);
    }
    if (wide(beforeRoadblock) != 0)
    {
        {
            const uint32_t roadblocksMinus2 = roadblocks - 0x2;
            wellBeforeRoadblock = static_cast<int64_t>(curRow.full()) < static_cast<int64_t>(wide(roadblocksMinus2));
            call.leave(v0, wellBeforeRoadblock);
        }
        if (wide(wellBeforeRoadblock) != 0)
        {
            call.leave(v0, as<Highway>(highwayCopy)->roadblockCount);
            goto nextExit;
        }
        call.leave(v0, call.reg(v1) - 0x1);
        awayFromRow = 0;
        if (curRow.full() != call.reg64(v0))
            goto exitRow;
        as<HighwayDriver>(highwayDriverSaved)->roadblockRow = call.reg(v1);
        call.leave(s3, call.sp() + offsetof(HighwayDriverUpdateSteeringFrame, steerAngle));
        as<HighwayDriver>(highwayDriverSaved)->state = 0;
        goto byState;
    }
exitRow:
    roadblockTotal = as<Highway>(highwayCopy)->roadblockCount;
nextExit:
    {
        exitIndex = call.reg(a2) + 1;
        moreExits = static_cast<int64_t>(wide(exitIndex)) < static_cast<int64_t>(roadblockTotal.full());
        call.leave(a2, exitIndex);
    }
    {
        const bool c = wide(moreExits) == 0;
        exitOffset = exitIndex << 2;
        if (c)
            goto byState;
    }
    {
        const uint32_t exitEntryAt = highwayBase + exitOffset;
        const uint32_t roadblocks2 = element<&Highway::roadblocks>(exitEntryAt + 0x244c);
        beforeRoadblock2 = static_cast<int64_t>(curRow.full()) < static_cast<int64_t>(wide(roadblocks2));
        const uint32_t roadblocks2Minus2 = roadblocks2 - 0x2;
        call.leave(v0, roadblocks2Minus2);
        call.leave(v1, beforeRoadblock2);
        call.leave(a0, roadblocks2);
    }
    if (wide(beforeRoadblock2) == 0)
    {
        if (call.checkpoint(32, kExitRow)) return;
        goto exitRow;
    }
    call.leave(v0, static_cast<int64_t>(curRow.full()) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Highway>(highwayCopy)->roadblockCount);
        if (call.checkpoint(32, kNextExit)) return;
        goto nextExit;
    }
    call.leave(v0, call.reg(a0) - 0x1);
    awayFromRow = 0;
    if (curRow.full() != call.reg64(v0))
    {
        if (call.checkpoint(32, kExitRow)) return;
        goto exitRow;
    }
    as<HighwayDriver>(highwayDriverSaved)->roadblockRow = call.reg(a0);
    as<HighwayDriver>(highwayDriverSaved)->state = 0;
    goto byState;
noExits:
    call.leave(s3, call.sp() + offsetof(HighwayDriverUpdateSteeringFrame, steerAngle));
byState:
    state2 = as<HighwayDriver>(highwayDriverSaved)->state;
    call.leave(v1, state2);
    call.leave(v0, 6);
    if (wide(state2) == 0)
    {
        call.leave(v0, 2);
        if (waypointChanged.full() != 0)
            goto setState;
        if (call.callGuest(8, kIsRoadblockSet, kRoadblock, {argIn(a0, as<HighwayDriver>(highwayDriverSaved)->highway), argIn(a1, as<HighwayDriver>(highwayDriverSaved)->roadblockRow)})) return;
    roadblock:
        if (roadblockSet.full() != 0)
        {
            call.leave(v0, as<HighwayDriver>(highwayDriverSaved)->targetWaypoint);
            goto steerAt;
        }
        call.leave(v0, 2);
        goto setState;
    }
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.reg(v1) - 0x3);
        goto notState6;
    }
    call.leave(v0, 1);
    if (awayFromRow.full() != 0)
    {
        dodgeSide2 = as<HighwayDriver>(highwayDriverSaved)->dodgeSide;
        call.leave(a2, dodgeSide2);
        call.move(a0, s1);
        if (wide(dodgeSide2) == 0)
            goto brakeAndStop;
        if (call.callGuest(8, kIsLaneClear, kChangeClear, {argIn(a1, as<HighwayDriver>(highwayDriverSaved)->waypoint), argIn(a3, 0), argIn(t0, 1)})) return;
    changeClear:
        {
            const bool c = laneClear.full() == 0;
            call.leave(v0, 1);
            if (!c)
            {
                {
                    const uint32_t highway2 = as<HighwayDriver>(highwayDriverSaved)->highway;
                    const uint32_t vehicle2 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
                    const uint32_t lanes = as<Highway>(highway2)->lanes;
                    const uint32_t dodgeSide = as<HighwayDriver>(highwayDriverSaved)->dodgeSide;
                    // type: vehicle2 Vehicle
                    currentSpeed = as<Vehicle>(vehicle2)->speed;
                    rowSize = lanes << 4;
                    const uint32_t waypoint = as<HighwayDriver>(highwayDriverSaved)->waypoint;
                    const uint32_t dodgeOffset = dodgeSide << 4;
                    f[0] = 0x3f4ccccdu; // 0.8f
                    dodgeWaypoint = waypoint + dodgeOffset;
                    call.leave(v0, dodgeWaypoint);
                    call.leave(v1, dodgeOffset);
                    call.leave(a0, rowSize);
                    call.leave(a1, vehicle2);
                }
                bozo::fcompare(ctx, bozo::ps2f::lt(0x3f4ccccdu, currentSpeed));
                call.leave(v0, dodgeWaypoint + rowSize);
                as<HighwayDriver>(highwayDriverSaved)->targetWaypoint = call.reg(v0);
                if (bozo::fcond(ctx))
                {
                    call.leave(v0, 3);
                    goto setState;
                }
                call.leave(v0, 4);
                goto setState;
            }
        }
    }
brakeAndStop:
    call.leave(v1, 7);
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
    as<HighwayDriver>(highwayDriverSaved)->state = 7u;
    goto steer;
notState6:
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.move(a0, s1);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kGetClosestVehicleInLane, kClosestChanging, {argIn64(a1, call.reg64(sp))})) return;
    closestChanging:
        laneChangeDistance = as<HighwayDriverUpdateSteeringFrame>(call.sp())->laneChangeDistance;
        f[1] = laneChangeDistance;
        if (closestCar.full() != 0)
        {
            call.leave(at, 0x43610000); // 225.0f
            f[0] = 0x43610000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(laneChangeDistance, 0x43610000u));
            call.leave(v0, 1);
            if (bozo::fcond(ctx))
                goto brake;
        }
        call.leave(v0, 5);
        if (waypointChanged.full() == 0)
            goto gas;
        as<HighwayDriver>(highwayDriverSaved)->state = call.reg(v0);
        goto gas;
    }
    {
        const bool c = call.reg64(v1) != 5ull;
        driverVehicle = as<HighwayDriver>(highwayDriverSaved)->vehicle;
        if (c)
            goto following;
    }
    {
        const uint64_t laneWaypoint = thisDriver.full();
        f[2] = 0x45c80000u;
        const uint64_t distance = call.reg64(sp) | 0x4ull;
        {
             // type: v0 Vehicle
            const uint32_t speed = as<Vehicle>(driverVehicle)->speed;
            const uint32_t c2025 = 0x44fd2000u; // 2025.0f
            const uint32_t product = bozo::fmul(ctx, speed, speed);
            const uint32_t product2 = bozo::fmul(ctx, product, 0x45c80000u);
            const uint32_t sum = bozo::fadd(ctx, product2, c2025);
            f[0] = product2;
            f[1] = c2025;
            safeDistance = sum;
        }
        call.leave(at, 0x45c80000);
        if (call.callGuest(8, kGetClosestVehicleInLane, kClosestPassing, {argIn64(a0, laneWaypoint), argIn64(a1, distance)})) return;
    }
closestPassing:
    passDistance = as<HighwayDriverUpdateSteeringFrame>(call.sp())->passingDistance;
    if (closestCar.full() == 0)
        goto passed;
    bozo::fcompare(ctx, bozo::ps2f::lt(passDistance, safeDistance));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto passed;
brake:
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
    goto gas;
passed:
    call.leave(v0, 2);
    if (waypointChanged.full() != 0)
    {
        as<HighwayDriver>(highwayDriverSaved)->state = 2u;
    }
gas:
    driverVehicle = 1;
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->driftButton = 1u;
    goto steer;
following:
    // type: v0 Vehicle
    {
        const uint64_t laneWaypoint2 = thisDriver.full();
        f[2] = 0x45c80000u;
        const uint64_t distance2 = call.reg64(sp) | 0x8ull;
        {
            const uint32_t speed2 = as<Vehicle>(driverVehicle)->speed;
            const uint32_t c20252 = 0x44fd2000u; // 2025.0f
            const uint32_t product3 = bozo::fmul(ctx, speed2, speed2);
            const uint32_t product4 = bozo::fmul(ctx, product3, 0x45c80000u);
            const uint32_t sum2 = bozo::fadd(ctx, product4, c20252);
            f[0] = product4;
            f[1] = c20252;
            safeDistance = sum2;
        }
        call.leave(at, 0x45c80000);
        if (call.callGuest(8, kGetClosestVehicleInLane, kClosestFollowing, {argIn64(a0, laneWaypoint2), argIn64(a1, distance2)})) return;
    }
closestFollowing:
    followDistance = as<HighwayDriverUpdateSteeringFrame>(call.sp())->followingDistance;
    if (closestCar.full() == 0)
        goto noneAhead;
    bozo::fcompare(ctx, bozo::ps2f::lt(followDistance, safeDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, 2);
        goto setState;
    }
    if (awayFromRow.full() == 0)
    {
        call.leave(v0, 7);
        goto setState;
    }
    // type: v0 Vehicle
    {
        speed3 = as<Vehicle>(call.reg(v0))->speed;
        f[2] = 0x3fc00000u;
        const uint32_t vehicle3 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
        scaledSpeed = bozo::fmul(ctx, speed3, 0x3fc00000u);
        // type: vehicle3 Vehicle
        carSpeed = as<Vehicle>(vehicle3)->speed;
        call.leave(at, 0x3fc00000);
        call.leave(v0, vehicle3);
    }
    bozo::fcompare(ctx, bozo::ps2f::le(scaledSpeed, carSpeed));
    newTarget = 0;
    if (!bozo::fcond(ctx))
        goto tooSlow;
    if (call.callGuest(8, kIsLaneClear, kLeftClear, {argIn(a1, as<HighwayDriver>(highwayDriverSaved)->waypoint), argIn64(a0, thisDriver.full()), argIn(a2, 0xffffffff), argIn(a3, 1), argIn(t0, 1)})) return;
leftClear:
    if (laneClear.full() == 0)
    {
        call.leave(a1, as<HighwayDriver>(highwayDriverSaved)->waypoint);
    }
    else
    {
        {
            const uint32_t highway3 = as<HighwayDriver>(highwayDriverSaved)->highway;
            const uint32_t waypoint2 = as<HighwayDriver>(highwayDriverSaved)->waypoint;
            const uint32_t lanes2 = as<Highway>(highway3)->lanes;
            const uint32_t waypoint2Minus16 = waypoint2 - 0x10;
            call.leave(v0, highway3);
            call.leave(v1, lanes2);
            call.leave(a0, waypoint2Minus16);
        }
        goto target;
    }
    if (call.callGuest(8, kIsLaneClear, kRightClear, {argIn64(a0, thisDriver.full()), argIn(a2, 1), argIn(a3, 1), argIn(t0, 1)})) return;
rightClear:
    if (laneClear.full() == 0)
        goto checkEntering;
    {
        const uint32_t highway4 = as<HighwayDriver>(highwayDriverSaved)->highway;
        const uint32_t waypoint3 = as<HighwayDriver>(highwayDriverSaved)->waypoint;
        const uint32_t lanes3 = as<Highway>(highway4)->lanes;
        const uint32_t waypoint3Plus16 = waypoint3 + 0x10;
        call.leave(v0, highway4);
        call.leave(v1, lanes3);
        call.leave(a0, waypoint3Plus16);
    }
target:
    {
        const uint32_t targetLaneOffset = call.reg(v1) << 4;
        const uint32_t targetLaneWaypoint = call.reg(a0) + targetLaneOffset;
        call.leave(v1, targetLaneOffset);
        newTarget = targetLaneWaypoint;
    }
checkEntering:
    call.move(a0, s1);
    if (newTarget.full() != 0)
    {
        if (call.callGuest(8, kIsAnyoneEntering, kEntering, {argIn64(a1, newTarget.full())})) return;
    entering:
        {
            const bool c = someoneEntering.full() != 0;
            call.leave(v0, 7);
            if (c)
                goto setState;
        }
        vehicle4 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
        call.leave(v0, vehicle4);
        c0_8 = 0x3f4ccccdu; // 0.8f
        f[1] = c0_8;
        // type: v0 Vehicle
        speed4 = as<Vehicle>(vehicle4)->speed;
        f[0] = speed4;
        bozo::fcompare(ctx, bozo::ps2f::le(speed4, c0_8));
        call.leave(v0, 4);
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, 3);
        }
        as<HighwayDriver>(highwayDriverSaved)->state = call.reg(v0);
        as<HighwayDriver>(highwayDriverSaved)->targetWaypoint = newTarget;
        goto steer;
    }
    call.leave(v0, 7);
    goto setState;
tooSlow:
    call.leave(v0, 7);
    goto setState;
noneAhead:
    call.leave(v0, 2);
setState:
    as<HighwayDriver>(highwayDriverSaved)->state = call.reg(v0);
steer:
    targetAt = as<HighwayDriver>(highwayDriverSaved)->targetWaypoint;
steerAt:
    // type: v0 Waypoint
    cs = as<HighwayDriver>(highwayDriverSaved)->cs;
    call.leave(v1, cs);
    {
        const uint32_t y = as<Waypoint>(targetAt)->y;
         // type: v1 HierCsPool
        const uint32_t positionY = as<HierCsPool>(cs)->positionY;
        const uint32_t difference = bozo::fsub(ctx, y, positionY);
        const uint32_t x = as<Waypoint>(targetAt)->x;
         // type: v1 HierCsPool
        const uint32_t positionX = as<HierCsPool>(cs)->positionX;
        const uint32_t c0_01 = 0x3c23d70au; // 0.01f
        bozo::fcompare(ctx, bozo::ps2f::eq(difference, 0u));
        const uint32_t difference2 = bozo::fsub(ctx, x, positionX);
        f[0] = positionX;
        f[1] = difference;
        f[2] = x;
        f[3] = 0u;
        f[12] = difference2;
        f[13] = c0_01;
    }
    if (!bozo::fcond(ctx))
    {
        f[13] = f[1];
    }
     if (call.callGuest(8, kAtan2f, kAimed)) return;
aimed:
    {
        const uint32_t hierCsPool = as<HighwayDriver>(highwayDriverSaved)->cs;
        const uint64_t angle = call.reg64(s3);
        {
             // type: hierCsPool HierCsPool
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t difference3 = bozo::fsub(ctx, targetBearing, yaw);
            as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle = difference3;
            f[0] = difference3;
            f[1] = yaw;
        }
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kAngleBounded, {argIn64(a0, angle)})) return;
    }
angleBounded:
    steerAngle2 = as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle;
    f[1] = steerAngle2;
    c0_0174533 = 0x3c8efa35u; // 0.0174533f
    f[0] = c0_0174533;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_0174533, steerAngle2));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        // type: s2 Vehicle 0x584
        as<Vehicle>(controls - 0x584)->padDriveByte6 = 1u;
    }
    else
    {
        cminus0_0174533 = 0xbc8efa35u; // -0.0174533f
        f[0] = cminus0_0174533;
        bozo::fcompare(ctx, bozo::ps2f::lt(steerAngle2, cminus0_0174533));
        if (!bozo::fcond(ctx))
        {
            f[0] = steerAngle2 & 0x7FFFFFFFu;
            goto throttle;
        }
        // type: s2 Vehicle 0x584
        as<Vehicle>(controls - 0x584)->padDriveByte5 = call.reg(v0);
    }
    steerAngle3 = as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle;
    f[1] = steerAngle3;
    absSteerAngle = steerAngle3 & 0x7FFFFFFFu;
throttle:
    {
        const uint32_t state = as<HighwayDriver>(highwayDriverSaved)->state;
        stateBelow8 = wide(state) < 0x8ull;
        as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle = absSteerAngle;
        call.leave(v0, stateBelow8);
        driverState = state;
    }
    if (wide(stateBelow8) == 0)
        goto otherState;
    {
        const uint32_t jumpOffset = driverState << 2;
        const uint32_t jumpEntryAt = jumpOffset + 0x4e5780u;
        updateSteeringJumps = element<&GameConst::updateSteeringJumps>(jumpEntryAt);
        call.leave(v0, 0x4e5780u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, updateSteeringJumps);
    }
    {
        const uint32_t target = updateSteeringJumps;
        switch (target) { case 0x13a0d8: goto brakeOn; case 0x13a088: goto otherState; case 0x13a064: goto state3or5; case 0x13a050: goto state4; default: break; }
        call.jumpGuest(target);
        return;
    }
state4:
    steerAngle4 = as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle;
    f[1] = steerAngle4;
    c0_0872665 = 0x3db2b8c3u; // 0.0872665f
    f[0] = c0_0872665;
    bozo::fcompare(ctx, bozo::ps2f::lt(steerAngle4, c0_0872665));
     goto gasIf;
state3or5:
    steerAngle5 = as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle;
    f[1] = steerAngle5;
    c0_349066 = 0x3eb2b8c3u; // 0.349066f
    f[0] = c0_349066;
    bozo::fcompare(ctx, bozo::ps2f::lt(steerAngle5, c0_349066));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<HighwayDriver>(highwayDriverSaved)->vehicle);
        goto gasUnderTop;
    }
    f[0] = 0x3f32b8c3u; // 0.698132f
     goto brakeIfOver;
otherState:
    steerAngle6 = as<HighwayDriverUpdateSteeringFrame>(call.sp())->steerAngle;
    f[1] = steerAngle6;
    c0_261799 = 0x3e860a92u; // 0.261799f
    f[0] = c0_261799;
    bozo::fcompare(ctx, bozo::ps2f::lt(steerAngle6, c0_261799));
    if (!bozo::fcond(ctx))
        goto wide;
    call.leave(v0, as<HighwayDriver>(highwayDriverSaved)->vehicle);
gasUnderTop:
    c1_71111 = 0x3fdb05b0u; // 1.71111f
    f[1] = c1_71111;
    // type: v0 Vehicle
    speed5 = as<Vehicle>(call.reg(v0))->speed;
    f[0] = speed5;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed5, c1_71111));
gasIf:
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto done;
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte = call.reg(v0);
    goto done;
wide:
    f[0] = 0x3f060a92u; // 0.523599f
brakeIfOver:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(ra, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto restore;
brakeOn:
    call.leave(v0, 1);
setBrake:
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
done:
    call.leave64(ra, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedS0);
    f[20] = as<HighwayDriverUpdateSteeringFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x139bc8, 0x139c0cu, 0x139c20u, 0x139c34u, 0x139c98u, 0x139c9cu, 0x139d08u, 0x139d44u, 0x139db8u, 0x139e20u, 0x139e80u, 0x139ee0u, 0x139f10u, 0x139f40u, 0x139fccu, 0x139fe4u);
TMB_WAITS(0x139bc8);

// bool HighwayDriver::isLaneClear(Highway::Waypoint *wp, int laneOffset, int back, int ahead): the waypoint's lane
// (getWaypointIndex(highway +0x14, wp) % lanes (+0x2440)) moved by laneOffset must be a lane (0..lanes-1, else 0);
// then the rows from (index / lanes) - back (at least 0) to + ahead (at most the row count +0x2444 / lanes, less 1)
// of that lane must all be empty (the waypoint's +0xc vehicle list 0; the waypoints 16 bytes apart, a row lanes
// waypoints long): 1, else 0. s4 the driver, s5 wp, s1 the lane, s2/s3 the first/last row, a0 the waypoint.
TMB_ROUTINE(0x13a108, "isLaneClear__13HighwayDriverPQ27Highway8Waypointiii", calls, none)
{
    uint32_t highway3;
    uint32_t lanes4;
    uint64_t hi;
    uint32_t lanes5;
    uint64_t lo;
    uint64_t lo2;
    uint32_t firstRowValid;
    uint32_t lanes2;
    uint32_t lastRow;
    uint32_t laneInRange;
    uint32_t rowsLeft;
    uint32_t rowsLeft2;
    uint32_t waypointCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWaypointIndex = 0x13aaa8, kLaneIndexed = 0x13a148, kRowIndexed = 0x13a184, kRow = 0x13a1f0
    };
    const RegVar waypointIdx{call, v0}; // v0, role 1,4
    const RegVar occupantsHead{call, v0}; // v0, role 8
    const RegVar rowStartIdx{call, v1}; // v1, role 7
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar rowWaypointAt{call, a0}; // a0, role 7
    const RegVar waypointIn{call, a1}; // a1, role 0
    const RegVar laneDelta{call, a2}; // a2, role 0
    const RegVar backRows{call, a3}; // a3, role 0
    const RegVar aheadRows{call, t0}; // t0, role 0
    const RegVar rowsBack{call, s2}; // s2, role 1
    const RegVar currentRow{call, s2}; // s2, role 2,3,4
    const RegVar rowsAhead{call, s3}; // s3, role 1
    const RegVar lastRowIndex{call, s3}; // s3, role 2,3
    const RegVar highwayAt{call, s0}; // s0
    const RegVar targetLane{call, s1}; // s1
    uint32_t driverHighway = highwayAt; // what s0 holds (a resume re-enters here)
    uint32_t lane = targetLane; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLaneIndexed:
        goto laneIndexed;
    case kRowIndexed:
        goto rowIndexed;
    case kRow:
        goto row;
    default:
        return;
    }
    call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}, {s0, 0}});
    {
        {
            const uint64_t waypointParam = waypointIn.full();
            const uint64_t highwayDriver = driverIn.full();
            const uint64_t ahead = aheadRows.full();
            const uint64_t back = backRows.full();
            const uint64_t laneOffset = laneDelta.full();
            const uint32_t highway = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->highway;
            const uint64_t laneOffsetArg = laneOffset;
            const uint64_t backArg = back;
            const uint64_t aheadArg = ahead;
            const uint64_t driverArg = highwayDriver;
            self = static_cast<uint32_t>(driverArg);
            const uint64_t waypointArg = waypointParam;
            call.leave(a0, highway);
            highwayAt = highway;
            driverHighway = highwayAt;
            targetLane.setFull(laneOffsetArg);
            lane = targetLane;
            rowsBack.setFull(backArg);
            rowsAhead.setFull(aheadArg);
            call.leave64(s4, driverArg);
            call.leave64(s5, waypointArg);
        }
    }
    if (call.callGuest(8, kGetWaypointIndex, kLaneIndexed)) return;
laneIndexed:
    lanes4 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes4);
    bozo::div(ctx->hi, ctx->lo, waypointIdx, lanes4);
    if (wide(lanes4) == 0)
    {
        ctx->pc = 0x13a154;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    hi = ctx->hi;
    call.leave64(a0, hi);
    targetLane = static_cast<uint32_t>(hi) + lane;
    lane = targetLane;
    call.leave(v0, 0);
    if (static_cast<int64_t>(targetLane.full()) < 0)
        goto done;
    {
        const uint32_t highway2 = as<HighwayDriver>(self)->highway;
        const uint32_t lanes = as<Highway>(highway2)->lanes;
        laneInRange = static_cast<int64_t>(targetLane.full()) < static_cast<int64_t>(wide(lanes));
        const uint64_t waypointSaved = call.reg64(s5);
        call.leave(v0, laneInRange);
        call.leave64(a1, waypointSaved);
        highwayAt = highway2;
        driverHighway = highwayAt;
    }
    if (wide(laneInRange) != 0)
    {
        if (call.callGuest(8, kGetWaypointIndex, kRowIndexed, {argIn64(a0, highwayAt.full())})) return;
    rowIndexed:
        lanes5 = as<Highway>(driverHighway)->lanes;
        call.leave(v1, lanes5);
        call.leave(a0, 0xffffffff);
        bozo::div(ctx->hi, ctx->lo, waypointIdx, lanes5);
        if (wide(lanes5) == 0)
        {
            ctx->pc = 0x13a194;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        {
            highway3 = as<HighwayDriver>(self)->highway;
            lanes2 = as<Highway>(highway3)->lanes;
            waypointCount = as<Highway>(highway3)->waypointCount;
            call.leave(v1, waypointCount);
            call.leave(a1, lanes2);
            call.leave(a2, highway3);
        }
        lo = ctx->lo;
        call.leave64(v0, lo);
        bozo::div(ctx->hi, ctx->lo, waypointCount, lanes2);
        {
            const uint32_t firstRow = static_cast<uint32_t>(lo) - rowsBack;
            lastRow = rowsAhead + static_cast<uint32_t>(lo);
            firstRowValid = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(firstRow));
            call.leave(a0, firstRowValid);
            currentRow = firstRow;
            lastRowIndex = lastRow;
        }
        lo2 = ctx->lo;
        call.leave64(v1, lo2);
        call.leave(v0, static_cast<int64_t>(wide(lastRow)) < static_cast<int64_t>(lo2));
        if (wide(firstRowValid) == 0)
            currentRow.setFull(0);
        if (call.reg64(v0) == 0)
        {
            if (wide(lanes2) == 0)
            {
                ctx->pc = 0x13a1cc;
                bozo_break(rdram, ctx, rt, 0x7);
            }
            lastRowIndex = static_cast<uint32_t>(lo2) - 0x1;
        }
        rowStartIdx.setFull(bozo::mult(ctx->hi, ctx->lo, currentRow, lanes2));
        {
            const uint32_t waypointIndex = rowStartIdx + lane;
            const uint32_t waypointOffset = waypointIndex << 4;
            rowsLeft = static_cast<int64_t>(lastRowIndex.full()) < static_cast<int64_t>(currentRow.full());
            const uint32_t rowWaypoint = highway3 + waypointOffset;
            call.leave(v0, waypointOffset);
            call.leave(v1, rowsLeft);
            rowWaypointAt = rowWaypoint;
        }
        if (wide(rowsLeft) == 0)
        {
            call.move(a1, a2);
            while (true)
            {
        row:
                occupantsHead = call.read<uint32_t>(rowWaypointAt + 0xc);
                currentRow = currentRow + 1;
                if (occupantsHead.full() != 0)
                    goto notClear;
                {
                    const uint32_t lanes3 = as<Highway>(call.reg(a1))->lanes;
                    rowsLeft2 = static_cast<int64_t>(lastRowIndex.full()) < static_cast<int64_t>(currentRow.full());
                    const uint32_t rowSize = lanes3 << 4;
                    const uint32_t nextRowWaypoint = rowWaypointAt + rowSize;
                    call.leave(v0, rowSize);
                    call.leave(v1, rowsLeft2);
                    call.leave(a0, nextRowWaypoint);
                }
                if (wide(rowsLeft2) != 0)
                    break;
                if (call.checkpoint(32, kRow)) return;
            }
        }
        call.leave(v0, 1);
        goto done;
    }
notClear:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x13a108, 0x13a148u, 0x13a184u, 0x13a1f0u);

// bool HighwayDriver::isAnyoneEntering(Highway::Waypoint *wp): is a car in the row before wp (index / lanes - 1;
// none before row 0) in the lanes beside wp's (lane - 1 .. lane + 1, kept in 0..lanes) heading into wp's lane: for
// each such waypoint's cars (+0xc, then the vehicle's +0x2014), its driver's (+0x200c) target (+0x1c) has the lane
// (getWaypointIndex % lanes): 1, else 0. s5 the driver, s4 wp's lane, s3 the waypoint, s2 the count, s1 the car.
TMB_ROUTINE(0x13a240, "isAnyoneEntering__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    uint32_t lanes3;
    uint64_t hi2;
    uint32_t lanes4;
    uint64_t lo;
    uint32_t lanes5;
    uint32_t lanes6;
    uint64_t hi3;
    uint32_t nextAtPoint;
    uint32_t rowValid;
    uint32_t lanes2;
    uint32_t laneBeyond;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetWaypointIndex = 0x13aaa8, kLaneIndexed = 0x13a274, kRowIndexed = 0x13a2b8, kTargetIndexed = 0x13a320, kCar = 0x13a310, kWaypoint = 0x13a300
    };
    const RegVar waypointIdx{call, v0}; // v0, role 1,3
    const RegVar targetIdx{call, v0}; // v0, role 9
    const RegVar highwayBase{call, v1}; // v1, role 6
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar prevRow{call, a0}; // a0, role 5
    const RegVar waypointIn{call, a1}; // a1, role 0
    const RegVar rowStartIdx{call, a1}; // a1, role 4
    const RegVar enteringWaypoint{call, s1}; // s1, role 1
    const RegVar lastLaneIndex{call, s1}; // s1, role 2,3
    const RegVar laneCar{call, s1}; // s1, role 4,5
    const RegVar lanesLeft{call, s2}; // s2, role 1,2,3
    const RegVar firstLane{call, s3}; // s3, role 1,2
    const RegVar laneWaypointAt{call, s3}; // s3, role 3,4
    const RegVar waypointLane{call, s4}; // s4, role 1
    const RegVar highwayAt{call, s0}; // s0
    uint32_t driverHighway = highwayAt; // what s0 holds (a resume re-enters here)
    uint32_t hi = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x60}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kLaneIndexed:
        goto laneIndexed;
    case kRowIndexed:
        goto rowIndexed;
    case kWaypoint:
        goto waypoint;
    case kCar:
        goto car;
    case kTargetIndexed:
        goto targetIndexed;
    default:
        return;
    }
    call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x60}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t highwayDriver = driverIn.full();
            const uint64_t waypointParam = waypointIn.full();
            const uint32_t highway = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->highway;
            const uint64_t waypointArg = waypointParam;
            const uint64_t driverArg = highwayDriver;
            self = static_cast<uint32_t>(driverArg);
            call.leave(a0, highway);
            highwayAt = highway;
            driverHighway = highwayAt;
            enteringWaypoint.setFull(waypointArg);
            call.leave64(s5, driverArg);
        }
    }
    if (call.callGuest(8, kGetWaypointIndex, kLaneIndexed)) return;
laneIndexed:
    lanes3 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes3);
    call.move(a1, s1);
    call.leave(a2, 0xffffffff);
    bozo::div(ctx->hi, ctx->lo, waypointIdx, lanes3);
    if (wide(lanes3) == 0)
    {
        ctx->pc = 0x13a288;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    {
        const uint32_t highway2 = as<HighwayDriver>(self)->highway;
        lanes2 = as<Highway>(highway2)->lanes;
        call.leave(v1, lanes2);
        call.leave(a0, highway2);
        highwayAt = highway2;
        driverHighway = highwayAt;
    }
    hi2 = ctx->hi;
    waypointLane.setFull(hi2);
    hi = waypointLane;
    {
        const uint32_t hiMinus1 = hi - 0x1;
        const uint32_t lastLane = hi + 1;
        rowValid = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(hiMinus1));
        laneBeyond = static_cast<int64_t>(wide(lanes2)) < static_cast<int64_t>(wide(lastLane));
        call.leave(v0, laneBeyond);
        call.leave(a2, rowValid);
        lastLaneIndex = lastLane;
        firstLane = hiMinus1;
    }
    if (wide(laneBeyond) != 0)
        lastLaneIndex.setFull(wide(lanes2));
    if (wide(rowValid) == 0)
        firstLane.setFull(0);
    if (call.callGuest(8, kGetWaypointIndex, kRowIndexed)) return;
rowIndexed:
    lanes4 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes4);
    bozo::div(ctx->hi, ctx->lo, waypointIdx, lanes4);
    if (wide(lanes4) == 0)
    {
        ctx->pc = 0x13a2c4;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    lo = ctx->lo;
    call.leave64(v0, lo);
    prevRow = static_cast<uint32_t>(lo) - 0x1;
    if (static_cast<int64_t>(prevRow.full()) >= 0)
    {
        highwayBase = as<HighwayDriver>(self)->highway;
    }
    else
    {
        call.leave(v0, 0);
        goto done;
    }
    lanesLeft = lastLaneIndex - firstLane;
    lanes5 = as<Highway>(highwayBase)->lanes;
    call.leave(v0, lanes5);
    rowStartIdx.setFull(bozo::mult(ctx->hi, ctx->lo, prevRow, lanes5));
    {
        const uint32_t waypointIndex = rowStartIdx + firstLane;
        const uint32_t waypointOffset = waypointIndex << 4;
        const uint32_t laneWaypoint = highwayBase + waypointOffset;
        call.leave(v0, waypointOffset);
        laneWaypointAt = laneWaypoint;
    }
    // type: s3 Waypoint
    if (lanesLeft.full() == 0)
        goto nobody;
waypoint:
    laneCar = call.read<uint32_t>(laneWaypointAt + 0xc);
    // type: s1 Vehicle
    if (laneCar.full() == 0)
    {
        lanesLeft = lanesLeft - 0x1;
        goto nextWaypoint;
    }
    call.leave(v0, as<Vehicle>(laneCar)->highwayDriver);
car:
    // type: v0 HighwayDriver
    // type: s1 Vehicle
    highwayAt = as<HighwayDriver>(self)->highway;
    driverHighway = highwayAt;
    if (call.callGuest(8, kGetWaypointIndex, kTargetIndexed, {argIn(a1, as<HighwayDriver>(call.reg(v0))->targetWaypoint), argIn64(a0, highwayAt.full())})) return;
targetIndexed:
    lanes6 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes6);
    bozo::div(ctx->hi, ctx->lo, targetIdx, lanes6);
    if (wide(lanes6) == 0)
    {
        ctx->pc = 0x13a32c;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    hi3 = ctx->hi;
    call.leave64(a0, hi3);
    if (hi3 == waypointLane.full())
    {
        call.leave(v0, 1);
        goto done;
    }
    nextAtPoint = as<Vehicle>(laneCar)->nextAtPoint;
    laneCar = nextAtPoint;
    // type: s1 Vehicle
    if (wide(nextAtPoint) != 0)
    {
        call.leave(v0, as<Vehicle>(nextAtPoint)->highwayDriver);
        if (call.checkpoint(32, kCar)) return;
        goto car;
    }
    lanesLeft = lanesLeft - 0x1;
nextWaypoint:
    laneWaypointAt = laneWaypointAt + 0x10;
    if (lanesLeft.full() != 0)
    {
        if (call.checkpoint(32, kWaypoint)) return;
        goto waypoint;
    }
nobody:
    call.leave(v0, 0);
done:
    return finish();
}
TMB_RESUMES(0x13a240, 0x13a274u, 0x13a2b8u, 0x13a300u, 0x13a310u, 0x13a320u);

// void HighwayDriver::dodgeVehicle(Vehicle *other): a driver not in state 0 (+4) whose model (+0 : +0x10/+0x14 the
// position, +0x20/+0x24 and +0x30/+0x34 the axes) has the other car's model (other +0x2018) within
// sqrt((v1^2 + v2^2) * 6400 + 2025) (the two speeds +0x2c4) and nearly straight ahead (the unit direction against the
// heading +0x30 at least 0.985): +0xc takes the side, 1 when the direction against the other's +0x30 axis plus ours
// +0x20 is under -0.01, -1 over 0.01, else 0; the state goes to 6 and the car's horn plays (playBlowHornSound(car
// +0x2b20)). sqrtf is called only when the square root is NaN. s0 the driver, s1 other, f21/f20 the distance x/y.
TMB_ROUTINE(0x13a380, "dodgeVehicle__13HighwayDriverP7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t speed2;
    uint32_t product13;
    uint32_t root;
    uint32_t c0_01;
    uint32_t cs3;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayBlowHornSound = 0x16d0d0, kSqrtf = 0x2142d0, kRooted = 0x13a42c, kHonked = 0x13a4f0
    };
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar driverCs{call, a0}; // a0, role 3
    const RegVar otherCar{call, a1}; // a1, role 0
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar otherVehicle{call, s1}; // s1, role 1
    uint32_t otherSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t highwayDriverSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &separation = f[1]; // f1, role 4
    uint32_t &distanceSquared = f[12]; // f12
    uint32_t &offsetY = f[20]; // f20
    uint32_t &offsetX = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kRooted:
        goto rooted;
    case kHonked:
        goto honked;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t highwayDriver = driverIn.full();
        as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedF21 = f[21];
        as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedF20 = f[20];
        state = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->state;
        const uint64_t other = otherCar.full();
        call.leave(v0, state);
        thisDriver.setFull(highwayDriver);
        highwayDriverSaved = thisDriver;
        otherVehicle.setFull(other);
        otherSaved = otherVehicle;
    }
    if (wide(state) == 0)
        goto honked;
    {
        const uint32_t vehicle = as<HighwayDriver>(highwayDriverSaved)->vehicle;
        speed = as<Vehicle>(otherSaved)->speed;
        // type: vehicle Vehicle
        speed2 = as<Vehicle>(vehicle)->speed;
        const uint32_t cs = as<Vehicle>(otherSaved)->cs;
        product13 = bozo::fmul(ctx, speed, speed);
        const uint32_t cs2 = as<HighwayDriver>(highwayDriverSaved)->cs;
        {
            const uint32_t product = bozo::fmul(ctx, speed2, speed2);
             // type: cs HierCsPool
            const uint32_t positionX = as<HierCsPool>(cs)->positionX;
             // type: cs2 HierCsPool
            const uint32_t positionX2 = as<HierCsPool>(cs2)->positionX;
             // type: cs HierCsPool
            const uint32_t positionY = as<HierCsPool>(cs)->positionY;
            const uint32_t sum = bozo::fadd(ctx, product, product13);
             // type: cs2 HierCsPool
            const uint32_t positionY2 = as<HierCsPool>(cs2)->positionY;
            const uint32_t difference = bozo::fsub(ctx, positionX, positionX2);
            const uint32_t difference2 = bozo::fsub(ctx, positionY, positionY2);
            const uint32_t c2025 = 0x44fd2000u; // 2025.0f
            const uint32_t product2 = bozo::fmul(ctx, sum, 0x45c80000u);
            const uint32_t product3 = bozo::fmul(ctx, difference, difference);
            const uint32_t product4 = bozo::fmul(ctx, difference2, difference2);
            const uint32_t sum2 = bozo::fadd(ctx, product2, c2025);
            const uint32_t sum3 = bozo::fadd(ctx, product3, product4);
            f[0] = sum2;
            f[1] = product4;
            f[2] = product3;
            f[3] = positionY2;
            f[4] = c2025;
            f[5] = positionY;
            distanceSquared = sum3;
            offsetY = difference2;
            offsetX = difference;
        }
        call.leave(at, 0x45c80000);
        call.leave(v0, vehicle);
        call.leave(v1, cs);
        call.leave(a0, cs2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(distanceSquared, f[0]));
    call.leave64(ra, as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto done;
    root = bozo::fsqrt(ctx, distanceSquared);
    f[1] = root;
    bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kRooted)) return;
    rooted:
        driverCs = as<HighwayDriver>(highwayDriverSaved)->cs;
        separation = f[0];
    }
    call.leave(at, 0x3f800000); // 1.0f
    {
         // type: a0 HierCsPool
        const uint32_t m10 = as<HierCsPool>(driverCs)->m10;
        const uint32_t quotient = bozo::fdiv(ctx, 0x3f800000u, separation);
        const uint32_t c0_985 = 0x3f7c28f6u; // 0.985f
         // type: a0 HierCsPool
        const uint32_t m11 = as<HierCsPool>(driverCs)->m11;
        const uint32_t product5 = bozo::fmul(ctx, offsetY, quotient);
        const uint32_t product6 = bozo::fmul(ctx, offsetX, quotient);
        const uint32_t product7 = bozo::fmul(ctx, product5, m11);
        const uint32_t product8 = bozo::fmul(ctx, product6, m10);
        const uint32_t sum4 = bozo::fadd(ctx, product8, product7);
        bozo::fcompare(ctx, bozo::ps2f::lt(sum4, c0_985));
        f[0] = quotient;
        f[1] = product7;
        f[2] = sum4;
        f[3] = c0_985;
        offsetY = product5;
        offsetX = product6;
    }
    call.leave64(ra, as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedRa);
    if (bozo::fcond(ctx))
        goto done;
    cs3 = as<Vehicle>(otherSaved)->cs;
    call.leave(v0, cs3);
    {
         // type: a0 HierCsPool
        const uint32_t m01 = as<HierCsPool>(driverCs)->m01;
         // type: a0 HierCsPool
        const uint32_t m00 = as<HierCsPool>(driverCs)->m00;
         // type: v0 HierCsPool
        const uint32_t m112 = as<HierCsPool>(cs3)->m11;
        const uint32_t product9 = bozo::fmul(ctx, m01, offsetY);
         // type: v0 HierCsPool
        const uint32_t m102 = as<HierCsPool>(cs3)->m10;
        const uint32_t product10 = bozo::fmul(ctx, m00, offsetX);
        const uint32_t product11 = bozo::fmul(ctx, m01, m112);
        const uint32_t product12 = bozo::fmul(ctx, m00, m102);
        const uint32_t cminus0_01 = 0xbc23d70au; // -0.01f
        const uint32_t sum5 = bozo::fadd(ctx, product10, product9);
        const uint32_t sum6 = bozo::fadd(ctx, product12, product11);
        const uint32_t sum7 = bozo::fadd(ctx, sum5, sum6);
        bozo::fcompare(ctx, bozo::ps2f::lt(sum7, cminus0_01));
        f[0] = sum6;
        f[1] = product11;
        f[2] = sum7;
        f[3] = cminus0_01;
        f[4] = m102;
        f[5] = product9;
    }
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<HighwayDriver>(highwayDriverSaved)->dodgeSide = 1u;
    }
    else
    {
        c0_01 = 0x3c23d70au; // 0.01f
        f[0] = c0_01;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_01, f[2]));
        call.leave(v0, 0xffffffff);
        if (bozo::fcond(ctx))
        {
            as<HighwayDriver>(highwayDriverSaved)->dodgeSide = 0xffffffffu;
            goto honk;
        }
        as<HighwayDriver>(highwayDriverSaved)->dodgeSide = 0;
    }
honk:
    {
        const uint32_t vehicle2 = as<HighwayDriver>(highwayDriverSaved)->vehicle;
        as<HighwayDriver>(highwayDriverSaved)->state = 6u;
        const uint32_t hornSoundAt = vehicle2 + 0x2b20;
        call.leave(v0, 6);
        if (call.callGuest(8, kPlayBlowHornSound, kHonked, {argIn(a0, hornSoundAt)})) return;
    }
honked:
    call.leave64(ra, as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedS0);
    f[21] = as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedF21;
    f[20] = as<HighwayDriverDodgeVehicleFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x13a380, 0x13a42cu, 0x13a4f0u);
TMB_WAITS(0x13a380);

// Vehicle *HighwayDriver::getClosestVehicleInLane(float &distance): the closest car ahead (the offset from our model
// +0x10/+0x14 against the heading +0x30/+0x34 at least 0) among the cars of the current waypoint (+0x18, its +0xc
// list through +0x2014; ourselves (+0x200c the driver) skipped) and of the target waypoint (+0x1c); distance gets the
// least squared distance (999999 when none), the car is returned (0 when none). a2 the model, v1 the car, t0 the
// closest, f5 the least distance, f7/f6 the heading.
TMB_ROUTINE(0x13a678, "getClosestVehicleInLane__13HighwayDriverRf", calls, none)
{
    uint32_t cs2;
    uint32_t vehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29
    };
    enum : uint32_t
    {
        kCurrentCar = 0x13a6a0, kTargetCar = 0x13a740
    };
    const RegVar distanceOut{call, a1}; // a1, role 0
    const RegVar selfDriver{call, a0}; // a0
    const RegVar ownModel{call, a2}; // a2
    const RegVar carCursor{call, v1}; // v1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &ownX = f[8]; // f8, role 1
    uint32_t &ownY = f[9]; // f9, role 1
    uint32_t &offsetY = f[3]; // f3
    uint32_t &offsetX = f[4]; // f4
    uint32_t &leastDistance = f[5]; // f5
    uint32_t &headingY = f[6]; // f6
    uint32_t &headingX = f[7]; // f7
    switch (call.from)
    {
    case 0:
        break;
    case kCurrentCar:
        goto currentCar;
    case kTargetCar:
        goto targetCar;
    default:
        return;
    }
    {
        const uint32_t waypoint = as<HighwayDriver>(selfDriver)->waypoint;
        const uint32_t cs = as<HighwayDriver>(selfDriver)->cs;
        vehicle = as<Waypoint>(waypoint)->occupants;
        // type: vehicle Vehicle
        // type: cs HierCsPool
        headingX = as<HierCsPool>(cs)->m10;
        leastDistance = 0x497423f0u; // 999999.0f
        // type: cs HierCsPool
        headingY = as<HierCsPool>(cs)->m11;
        call.leave(v0, waypoint);
        carCursor = vehicle;
        ownModel = cs;
        call.leave(t0, 0);
    }
    if (wide(vehicle) == 0)
        goto noCurrent;
    call.leave(a3, as<HighwayDriver>(selfDriver)->targetWaypoint);
    call.leave(v0, as<Vehicle>(carCursor)->highwayDriver);
currentCar:
    // type: v1 Vehicle
    if (call.reg64(v0) == selfDriver.full())
    {
        carCursor = as<Vehicle>(carCursor)->nextAtPoint;
        // type: v1 Vehicle
    }
    else
    {
        cs2 = as<Vehicle>(carCursor)->cs;
        call.leave(v0, cs2);
        {
             // type: v0 HierCsPool
            const uint32_t positionX = as<HierCsPool>(ownModel)->positionX;
            const uint32_t positionX2 = as<HierCsPool>(cs2)->positionX;
            const uint32_t positionY = as<HierCsPool>(ownModel)->positionY;
            const uint32_t positionY2 = as<HierCsPool>(cs2)->positionY;
            const uint32_t difference = bozo::fsub(ctx, positionX2, positionX);
            const uint32_t difference2 = bozo::fsub(ctx, positionY2, positionY);
            const uint32_t product = bozo::fmul(ctx, difference, headingX);
            const uint32_t product2 = bozo::fmul(ctx, difference2, headingY);
            const uint32_t sum = bozo::fadd(ctx, product, product2);
            bozo::fcompare(ctx, bozo::ps2f::lt(sum, 0u));
            f[0] = sum;
            f[1] = product2;
            f[2] = 0u;
            offsetY = difference2;
            offsetX = difference;
        }
        if (bozo::fcond(ctx))
        {
            carCursor = as<Vehicle>(carCursor)->nextAtPoint;
            // type: v1 Vehicle
            goto nextCurrent;
        }
        {
            const uint32_t product3 = bozo::fmul(ctx, offsetX, offsetX);
            const uint32_t product4 = bozo::fmul(ctx, offsetY, offsetY);
            const uint32_t sum2 = bozo::fadd(ctx, product3, product4);
            bozo::fcompare(ctx, bozo::ps2f::lt(sum2, leastDistance));
            f[0] = sum2;
            f[1] = product3;
        }
        if (!bozo::fcond(ctx))
        {
            carCursor = as<Vehicle>(carCursor)->nextAtPoint;
            // type: v1 Vehicle
            goto nextCurrent;
        }
        leastDistance = f[0];
        call.move(t0, v1);
        carCursor = as<Vehicle>(carCursor)->nextAtPoint;
    }
nextCurrent:
    // type: v1 Vehicle
    if (carCursor.full() != 0)
    {
        call.leave(v0, as<Vehicle>(carCursor)->highwayDriver);
        if (call.checkpoint(32, kCurrentCar)) return;
        goto currentCar;
    }
    // type: a3 Waypoint
    carCursor = as<Waypoint>(call.reg(a3))->occupants;
    goto targetCars;
noCurrent:
    {
        const uint32_t waypoint2 = as<HighwayDriver>(selfDriver)->targetWaypoint;
        // type: waypoint2 Waypoint
        const uint32_t occupants = as<Waypoint>(waypoint2)->occupants;
        carCursor = occupants;
        call.leave(a3, waypoint2);
    }
targetCars:
    // type: v1 Vehicle
    if (carCursor.full() == 0)
    {
        as<FloatCell>(distanceOut)->value = leastDistance;
        call.move(v0, t0);
        return;
    }
    // type: a2 HierCsPool
    ownY = as<HierCsPool>(ownModel)->positionY;
    // type: a2 HierCsPool
    ownX = as<HierCsPool>(ownModel)->positionX;
    f[10] = 0;
    call.leave(v0, as<Vehicle>(carCursor)->cs);
targetCar:
    {
         // type: v0 HierCsPool
         // type: v1 Vehicle
        const uint32_t positionY3 = as<HierCsPool>(call.reg(v0))->positionY;
        const uint32_t positionX3 = as<HierCsPool>(call.reg(v0))->positionX;
        const uint32_t difference3 = bozo::fsub(ctx, positionY3, ownY);
        const uint32_t difference4 = bozo::fsub(ctx, positionX3, ownX);
        const uint32_t product5 = bozo::fmul(ctx, difference3, headingY);
        const uint32_t product6 = bozo::fmul(ctx, difference4, headingX);
        const uint32_t sum3 = bozo::fadd(ctx, product6, product5);
        bozo::fcompare(ctx, bozo::ps2f::lt(sum3, f[10]));
        f[0] = sum3;
        f[1] = positionX3;
        f[2] = product5;
        offsetY = difference3;
        offsetX = difference4;
    }
    if (bozo::fcond(ctx))
    {
        carCursor = as<Vehicle>(carCursor)->nextAtPoint;
        // type: v1 Vehicle
    }
    else
    {
        {
            const uint32_t product7 = bozo::fmul(ctx, offsetX, offsetX);
            const uint32_t product8 = bozo::fmul(ctx, offsetY, offsetY);
            const uint32_t sum4 = bozo::fadd(ctx, product7, product8);
            bozo::fcompare(ctx, bozo::ps2f::lt(sum4, leastDistance));
            f[0] = sum4;
            f[1] = product7;
        }
        if (!bozo::fcond(ctx))
        {
            carCursor = as<Vehicle>(carCursor)->nextAtPoint;
            // type: v1 Vehicle
            goto nextTarget;
        }
        leastDistance = f[0];
        call.move(t0, v1);
        carCursor = as<Vehicle>(carCursor)->nextAtPoint;
    }
nextTarget:
    // type: v1 Vehicle
    if (carCursor.full() != 0)
    {
        call.leave(v0, as<Vehicle>(carCursor)->cs);
        if (call.checkpoint(32, kTargetCar)) return;
        goto targetCar;
    }
    as<FloatCell>(distanceOut)->value = leastDistance;
    call.move(v0, t0);
    return;
}
TMB_RESUMES(0x13a678, 0x13a6a0u, 0x13a740u);
TMB_WAITS(0x13a678);

// void HighwayDriver::updateCurrentWaypointInArea(void): picks the waypoint closest to the model's position (+0
// +0x10/+0x14) among the rows row-1..row+1 and lanes lane-1..lane+1 around the current one (+0x18;
// getWaypointIndex(highway +0x14) / and % lanes +0x2440), the least squared distance starting at 1e7. A new one gets
// changeWaypoints(this, wp), the target +0x1c = wp + lanes * 16 (the next row), and handleEndOfHighway when that is
// not isValid. s1 the driver, s2 the lane, s3 the closest, a1 the row, a0 the lane looked at, f20 the least distance.
TMB_ROUTINE(0x13a860, "updateCurrentWaypointInArea__13HighwayDriver", calls, none)
{
    uint32_t positionY;
    uint32_t positionX;
    uint32_t lanes3;
    uint64_t hi2;
    uint32_t lanes4;
    uint32_t highway3;
    uint64_t lo;
    uint32_t cs;
    uint32_t rowsEmpty;
    uint32_t pastLastLane;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsValid = 0x139708, kChangeWaypoints = 0x13a580, kHandleEndOfHighway = 0x13aa48, kGetWaypointIndex = 0x13aaa8, kLaneIndexed = 0x13a898, kRowIndexed = 0x13a8bc, kChanged = 0x13a9c8, kValidated = 0x13a9e8, kEnded = 0x13a9f8, kNextLane = 0x13a970, kLane = 0x13a920, kRow = 0x13a8f0
    };
    const RegVar laneWaypoint{call, v0}; // v0, role 1
    const RegVar rowWaypoint{call, v0}; // v0, role 2
    const RegVar waypointValid{call, v0}; // v0, role 14
    const RegVar driverIn{call, a0}; // a0, role 0
    const RegVar highwayBase{call, a3}; // a3, role 3
    const RegVar laneCount{call, t1}; // t1, role 3
    const RegVar rowStart{call, t4}; // t4, role 3
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar driverLane{call, s2}; // s2, role 1
    const RegVar highwayAt{call, s0}; // s0
    uint32_t driverHighway = highwayAt; // what s0 holds (a resume re-enters here)
    uint32_t highwayDriverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hi = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &candidateDistance = f[1]; // f1
    uint32_t &leastDistance = f[20]; // f20
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kLaneIndexed:
        goto laneIndexed;
    case kRowIndexed:
        goto rowIndexed;
    case kRow:
        goto row;
    case kLane:
        goto lane;
    case kNextLane:
        goto nextLane;
    case kChanged:
        goto changed;
    case kValidated:
        goto validated;
    case kEnded:
        goto ended;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
    {
        as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedF20 = f[20];
        const uint64_t highwayDriver = driverIn.full();
        const uint32_t highway = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->highway;
        const uint32_t waypoint = as<HighwayDriver>(static_cast<uint32_t>(highwayDriver))->waypoint;
        leastDistance = 0x4b18967fu; // 1e+07f
        call.leave(a0, highway);
        call.leave(a1, waypoint);
        highwayAt = highway;
        driverHighway = highwayAt;
        thisDriver.setFull(highwayDriver);
        highwayDriverSaved = thisDriver;
        call.leave(s3, 0);
    }
    if (call.callGuest(8, kGetWaypointIndex, kLaneIndexed)) return;
laneIndexed:
    lanes3 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes3);
    bozo::div(ctx->hi, ctx->lo, laneWaypoint, lanes3);
    if (wide(lanes3) == 0)
    {
        ctx->pc = 0x13a8a4;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    highwayAt = as<HighwayDriver>(highwayDriverSaved)->highway;
    driverHighway = highwayAt;
    call.leave(a1, as<HighwayDriver>(highwayDriverSaved)->waypoint);
    hi2 = ctx->hi;
    driverLane.setFull(hi2);
    hi = driverLane;
    if (call.callGuest(8, kGetWaypointIndex, kRowIndexed, {argIn64(a0, highwayAt.full())})) return;
rowIndexed:
    lanes4 = as<Highway>(driverHighway)->lanes;
    call.leave(v1, lanes4);
    bozo::div(ctx->hi, ctx->lo, rowWaypoint, lanes4);
    if (wide(lanes4) == 0)
    {
        ctx->pc = 0x13a8c8;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    highway3 = as<HighwayDriver>(highwayDriverSaved)->highway;
    highwayBase = highway3;
    lo = ctx->lo;
    {
        const uint32_t lastRow = static_cast<uint32_t>(lo) + 1;
        const uint32_t loMinus1 = static_cast<uint32_t>(lo) - 0x1;
        rowsEmpty = static_cast<int64_t>(wide(lastRow)) < static_cast<int64_t>(wide(loMinus1));
        const uint32_t lanes = as<Highway>(highway3)->lanes;
        call.leave(v0, rowsEmpty);
        call.leave(v1, lastRow);
        call.leave(a1, loMinus1);
        laneCount = lanes;
    }
    if (wide(rowsEmpty) != 0)
        goto noRows;
    call.leave(t3, as<HighwayDriver>(highwayDriverSaved)->waypoint);
    call.move(t2, v1);
row:
    call.leave(a0, hi - 0x1);
    if (static_cast<int64_t>(call.reg64(a1)) < 0)
        goto rowBefore;
    {
        const uint32_t lastLane = hi + 1;
        pastLastLane = static_cast<int64_t>(wide(lastLane)) < static_cast<int64_t>(call.reg64(a0));
        const uint32_t nextRowIndex = call.reg(a1) + 1;
        call.leave(v0, pastLastLane);
        call.leave(a2, nextRowIndex);
        call.leave(t0, lastLane);
    }
    if (wide(pastLastLane) != 0)
        goto nextRow;
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(laneCount.full()));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto nextLane;
    if (call.reg64(v0) == 0)
    {
        call.move(a1, a2);
        goto rowCounted;
    }
    call.leave(v0, as<Highway>(highwayBase)->lanes);
lane:
    cs = as<HighwayDriver>(highwayDriverSaved)->cs;
    call.leave(v1, cs);
    rowStart.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    // type: v1 HierCsPool
    {
        positionY = as<HierCsPool>(cs)->positionY;
        f[3] = positionY;
        // type: v1 HierCsPool
        positionX = as<HierCsPool>(cs)->positionX;
        f[2] = positionX;
        const uint32_t waypointIndex = rowStart + call.reg(a0);
        const uint32_t waypointOffset = waypointIndex << 4;
        const uint32_t waypoint3 = highwayBase + waypointOffset;
        {
            const uint32_t x = as<Waypoint>(waypoint3)->x;
            const uint32_t y = as<Waypoint>(waypoint3)->y;
            const uint32_t difference = bozo::fsub(ctx, x, positionX);
            const uint32_t difference2 = bozo::fsub(ctx, y, positionY);
            const uint32_t product = bozo::fmul(ctx, difference, difference);
            const uint32_t product2 = bozo::fmul(ctx, difference2, difference2);
            const uint32_t sum = bozo::fadd(ctx, product, product2);
            f[0] = product2;
            candidateDistance = sum;
        }
        call.leave(v0, waypoint3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(candidateDistance, leastDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.reg(a0) + 1);
        goto laneCounted;
    }
    call.move(s3, v0);
    leastDistance = candidateDistance;
nextLane:
    call.leave(a0, call.reg(a0) + 1);
laneCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) != 0)
    {
        call.move(a1, a2);
        goto rowCounted;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(laneCount.full()));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
    {
        if (call.checkpoint(32, kNextLane)) return;
        goto nextLane;
    }
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Highway>(highwayBase)->lanes);
        if (call.checkpoint(32, kLane)) return;
        goto lane;
    }
    call.move(a1, a2);
    goto rowCounted;
rowBefore:
    call.leave(a2, call.reg(a1) + 1);
nextRow:
    call.move(a1, a2);
rowCounted:
    call.leave(v0, static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kRow)) return;
        goto row;
    }
     goto compare;
noRows:
    call.leave(t3, as<HighwayDriver>(highwayDriverSaved)->waypoint);
compare:
    call.move(a1, s3);
    if (call.reg64(s3) != call.reg64(t3))
    {
        if (call.callGuest(8, kChangeWaypoints, kChanged, {argIn64(a0, thisDriver.full())})) return;
    changed:
        {
            const uint32_t highway2 = as<HighwayDriver>(highwayDriverSaved)->highway;
            const uint32_t waypoint2 = as<HighwayDriver>(highwayDriverSaved)->waypoint;
            const uint32_t lanes2 = as<Highway>(highway2)->lanes;
            const uint32_t rowSize = lanes2 << 4;
            const uint32_t targetWaypoint = waypoint2 + rowSize;
            as<HighwayDriver>(highwayDriverSaved)->targetWaypoint = targetWaypoint;
            call.leave(v0, rowSize);
            call.leave(v1, targetWaypoint);
            if (call.callGuest(8, kIsValid, kValidated, {argIn(a0, highway2), argIn(a1, targetWaypoint)})) return;
        }
    validated:
        call.leave64(ra, as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedRa);
        if (waypointValid.full() != 0)
            goto done;
        if (call.callGuest(8, kHandleEndOfHighway, kEnded, {argIn64(a0, thisDriver.full())})) return;
    }
ended:
    call.leave64(ra, as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedS1);
    highwayAt.setFull(as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedS0);
    f[20] = as<HighwayDriverUpdateCurrentWaypointInAreaFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x13a860, 0x13a898u, 0x13a8bcu, 0x13a8f0u, 0x13a920u, 0x13a970u, 0x13a9c8u, 0x13a9e8u, 0x13a9f8u);
TMB_WAITS(0x13a860);
