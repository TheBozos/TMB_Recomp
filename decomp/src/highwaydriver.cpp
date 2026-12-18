// TMB decompilation: highwaydriver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// init__13HighwayDriverP7HighwayP7Vehicle
TMB_ROUTINE(0x139908, "init__13HighwayDriverP7HighwayP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(2) + 0x2018u);
    call.write<int32_t>(call.arg(0) + 0x4u, 1);
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x14u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x18u, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0x1cu, 0);
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13aa18, "getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    const float value2 = call.read<float>(call.arg(1) + 0x4u);
    const float value3 = call.read<float>(value + 0x14u);
    const float value4 = call.read<float>(call.arg(1));
    const float value5 = call.read<float>(value + 0x10u);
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
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetToPosition = 0x1a3c68; // vehicleSetToPosition__7VehicleP8_fvectorf
    const uint32_t driver = call.reg(a0);
    const uint32_t cs = call.read<uint32_t>(driver);
    call.leave(a0, call.read<uint32_t>(driver + 0x10));
    call.ctx->fu[12] = call.read<uint32_t>(cs + 0x68);
    call.leave(a1, cs + 0x10);
    call.jumpGuest(kSetToPosition);
}
TMB_WAITS(0x139bb0);

// float HighwayDriver::getRangeToDriver2(HighwayDriver *other): the squared distance in the plane between the two
// drivers' cs positions (the cs's floats +0x10 and +0x14).
TMB_ROUTINE(0x13a648, "getRangeToDriver2__13HighwayDriverP13HighwayDriver", leaf, f0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t otherCs = call.read<uint32_t>(call.reg(a1));
    const uint32_t cs = call.read<uint32_t>(call.reg(a0));
    f[1] = call.read<uint32_t>(otherCs + 0x14);
    f[3] = call.read<uint32_t>(cs + 0x14);
    f[0] = call.read<uint32_t>(otherCs + 0x10);
    f[2] = call.read<uint32_t>(cs + 0x10);
    f[1] = bozo::fsub(ctx, f[1], f[3]);
    f[0] = bozo::fsub(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);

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
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kTeleport, kTeleported))
            return;
    }
    else if (call.from != kTeleported)
        return;
    call.leave(v0, 2);
    call.write<uint32_t>(call.reg(s0) + 4, 2);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x13a510, 0x13a524u);
TMB_WAITS(0x13a510);

// void HighwayDriver::disable(void): leaves the waypoint it occupies (+0x18; Highway::Waypoint::removeOccupant with
// the vehicle +0x10) if any, clears it, state (+4) 1. s0 this.
TMB_ROUTINE(0x13a540, "disable__13HighwayDriver", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x139740, kRemoved = 0x13a564
    };
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x18));
        call.leave(v0, 1);
        if (call.reg64(a0) != 0)
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x10));
            if (call.callGuest(8, kRemoveOccupant, kRemoved))
                return;
            call.leave(v0, 1);
        }
    }
    else if (call.from == kRemoved)
        call.leave(v0, 1);
    else
        return;
    const uint32_t driver = call.reg(s0);
    call.write<uint32_t>(driver + 0x18, 0);
    call.write<uint32_t>(driver + 4, call.reg(v0));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x13a540, 0x13a564u);
TMB_WAITS(0x13a540);

// void HighwayDriver::changeWaypoints(Highway::Waypoint *waypoint): leaves the waypoint it occupies (+0x18,
// removeOccupant with the vehicle +0x10) if any, takes the new one, and joins it (a tail jump to
// Highway::Waypoint::addOccupant(waypoint, vehicle)). s0 this, s1 waypoint.
TMB_ROUTINE(0x13a580, "changeWaypoints__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x139740, kAddOccupant = 0x139730, kRemoved = 0x13a5a8
    };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x18));
        call.move(s1, a1);
        if (call.reg64(a0) != 0)
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x10));
            if (call.callGuest(8, kRemoveOccupant, kRemoved))
                return;
        }
    }
    else if (call.from != kRemoved)
        return;
    const uint32_t driver = call.reg(s0);
    call.write<uint32_t>(driver + 0x18, call.reg(s1));
    call.move(a0, s1);
    call.leave(a1, call.read<uint32_t>(driver + 0x10));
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kChangeWaypoints = 0x13a580, kAtan2f = 0x213ca0, kSetToPosition = 0x1a3c68, kChanged = 0x13a5dc,
        kTurned = 0x13a62c
    };
    constexpr uint32_t kTinyY = 0x4f8124;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kChangeWaypoints, kChanged))
            return;
        [[fallthrough]];
    case kChanged:
    {
        const uint32_t driver = call.reg(s0);
        const uint32_t highway = call.read<uint32_t>(driver + 0x14);
        const uint32_t waypoint = call.read<uint32_t>(driver + 0x18);
        call.leave(a0, highway);
        call.leave(v1, waypoint);
        const uint32_t ahead = waypoint + (call.read<uint32_t>(highway + 0x2440) << 4);
        call.leave(v0, ahead);
        f[3] = call.read<uint32_t>(waypoint + 4);
        f[4] = 0;
        f[2] = call.read<uint32_t>(waypoint);
        f[0] = call.read<uint32_t>(ahead + 4);
        f[1] = call.read<uint32_t>(ahead);
        f[0] = bozo::fsub(ctx, f[0], f[3]);
        call.write<uint32_t>(driver + 0x1c, ahead);
        f[13] = call.read<uint32_t>(kTinyY);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[4]));
        const bool flat = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, f[1], f[2]);
        if (!flat)
            f[13] = f[0];
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
    {
        const uint32_t driver = call.reg(s0);
        call.leave(a1, call.read<uint32_t>(driver + 0x18));
        f[12] = f[0];
        call.leave(a0, call.read<uint32_t>(driver + 0x10));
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        call.leave(s1, driver + 0x20);
        call.leave(v0, call.read<uint32_t>(driver + 0x10));
        call.move(a0, s1);
        call.leave(a1, call.read<uint32_t>(driver + 0x1c));
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x2018) + 0x10);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    }
    case kSubtracted:
    {
        const uint32_t driver = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(driver + 0x10));
        call.move(a0, s1);
        f[0] = call.read<uint32_t>(driver + 0x28);
        call.move(a1, a0);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x394);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(driver + 0x28, f[0]);
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    }
    case kNormalized:
        call.write<uint32_t>(call.reg(s0) + 0x2c, f[0]);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kUpdateSteering = 0x139bc8, kSubVector = 0x1daf28, kNormalize = 0x1da778, kUpdatePosition = 0x139a28,
        kSteered = 0x1399b4, kSubtracted = 0x1399d4, kNormalized = 0x1399f4, kPositioned = 0x139a04
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.move(s1, a0);
        call.leave(s0, call.read<uint32_t>(call.reg(s1) + 0x1c));
        if (call.callGuest(8, kUpdateSteering, kSteered))
            return;
        [[fallthrough]];
    case kSteered:
    {
        const uint32_t driver = call.reg(s1);
        call.leave(a1, call.read<uint32_t>(driver + 0x1c));
        const bool same = call.reg64(s0) == call.reg64(a1);
        call.leave(s0, driver + 0x20);
        if (same)
            goto position;
        call.leave(v0, call.read<uint32_t>(driver + 0x10));
        call.move(a0, s0);
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x2018) + 0x10);
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        [[fallthrough]];
    }
    case kSubtracted:
    {
        const uint32_t driver = call.reg(s1);
        call.leave(v0, call.read<uint32_t>(driver + 0x10));
        call.move(a0, s0);
        f[0] = call.read<uint32_t>(driver + 0x28);
        call.move(a1, a0);
        f[1] = call.read<uint32_t>(call.reg(v0) + 0x394);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        call.write<uint32_t>(driver + 0x28, f[0]);
        if (call.callGuest(8, kNormalize, kNormalized))
            return;
        [[fallthrough]];
    }
    case kNormalized:
        call.write<uint32_t>(call.reg(s1) + 0x2c, f[0]);
    position:
        call.move(a0, s1);
        call.leave(a1, 0);
        if (call.callGuest(8, kUpdatePosition, kPositioned))
            return;
        [[fallthrough]];
    case kPositioned:
    {
        const uint32_t vehicle = call.read<uint32_t>(call.reg(s1) + 0x10);
        call.leave(v1, vehicle);
        call.leave(v0, call.read<uint32_t>(vehicle + 0x17c8) + 1);
        call.write<uint32_t>(vehicle + 0x17c8, call.reg(v0));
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
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.move(s0, a0);
        call.leave(s1, call.read<uint32_t>(call.reg(s0) + 0x14));
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x18));
        call.move(a0, s1);
        if (call.callGuest(8, kGetWaypointIndex, kIndexed))
            return;
    }
    else if (call.from != kIndexed && call.from != kDivided)
        return;
    if (call.from != kDivided)
    {
        const uint32_t lanes = call.read<uint32_t>(call.reg(s1) + 0x2440);
        call.leave(v1, lanes);
        call.move(a0, s0);
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), lanes);
        if (lanes == 0)
        {
            ctx->pc = 0x13aa7cu;
            bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
    }
    const uint32_t highway = call.read<uint32_t>(call.reg(s0) + 0x14);
    call.leave(v0, highway);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(a1, highway + (static_cast<uint32_t>(ctx->hi) << 4));
    call.jumpGuest(kTeleport);
}
TMB_RESUMES(0x13aa48, 0x13aa6cu, 0x13aa80u);
TMB_WAITS(0x13aa48);

// int HighwayDriver::updateCurrentWaypointInLane(void): when the cs position (cs +0x10, +0x14) is nearer, in the
// plane, to the waypoint headed for (+0x1c) than to the one occupied (+0x18): changeWaypoints(headed-for), the next
// one set to the occupied one a row on (+ lanes * 16, lanes the highway's +0x2440), and if Highway::isValid rejects
// it, handleEndOfHighway(). Returns 1 when it moved on, else 0. s0 this.
TMB_ROUTINE(0x13a7a8, "updateCurrentWaypointInLane__13HighwayDriver", calls, none)
{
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t driver = call.reg(s0);
        const uint32_t occupied = call.read<uint32_t>(driver + 0x18);
        const uint32_t cs = call.read<uint32_t>(driver);
        call.leave(v1, occupied);
        call.leave(v0, cs);
        f[0] = call.read<uint32_t>(occupied + 4);
        f[2] = call.read<uint32_t>(cs + 0x14);
        f[4] = call.read<uint32_t>(cs + 0x10);
        f[1] = call.read<uint32_t>(occupied);
        f[7] = bozo::fsub(ctx, f[0], f[2]);
        const uint32_t next = call.read<uint32_t>(driver + 0x1c);
        call.leave(a1, next);
        f[6] = bozo::fsub(ctx, f[1], f[4]);
        f[0] = call.read<uint32_t>(next + 4);
        f[3] = bozo::fmul(ctx, f[7], f[7]);
        f[5] = call.read<uint32_t>(next);
        f[1] = bozo::fmul(ctx, f[6], f[6]);
        f[7] = bozo::fsub(ctx, f[0], f[2]);
        f[6] = bozo::fsub(ctx, f[5], f[4]);
        f[1] = bozo::fadd(ctx, f[1], f[3]); // distance² to the occupied waypoint
        f[2] = bozo::fmul(ctx, f[7], f[7]);
        f[0] = bozo::fmul(ctx, f[6], f[6]);
        f[0] = bozo::fadd(ctx, f[0], f[2]); // distance² to the next one
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        call.leave(v0, 0);
        if (!bozo::fcond(ctx))
            break;
        if (call.callGuest(8, kChangeWaypoints, kChanged))
            return;
    }
        [[fallthrough]];
    case kChanged:
    {
        const uint32_t driver = call.reg(s0);
        const uint32_t highway = call.read<uint32_t>(driver + 0x14);
        call.leave(a0, highway);
        const uint32_t occupied = call.read<uint32_t>(driver + 0x18);
        const uint32_t rowStep = call.read<uint32_t>(highway + 0x2440) << 4;
        call.leave(v0, rowStep);
        call.leave(v1, occupied + rowStep);
        call.leave(a1, occupied + rowStep);
        call.write<uint32_t>(driver + 0x1c, occupied + rowStep);
        if (call.callGuest(8, kIsValid, kValidated))
            return;
    }
        [[fallthrough]];
    case kValidated:
    {
        const bool valid = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (valid)
            break;
        call.move(a0, s0);
        if (call.callGuest(8, kHandleEndOfHighway, kHandled))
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
