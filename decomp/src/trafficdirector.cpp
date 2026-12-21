// TMB decompilation: trafficdirector, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/HighwayDriver.h"
#include "records/HierCsPool.h"
#include "records/FVector.h"
#include "frames/trafficdirector.h"
#include "records/HighwayCarSpawn.h"
#include "records/TrafficDirector.h"
#include "records/TheGame.h"
#include "records/Highway.h"
#include "records/Waypoint.h"
#include "records/HighwayDirector.h"
#include "records/Vehicle.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::HighwayDriver;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HighwayCarSpawn;
using tmb::decomp::records::TrafficDirector;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Highway;
using tmb::decomp::records::Waypoint;
using tmb::decomp::records::HighwayDirector;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;

// void HighwayDirector::setTrafficDensity(float density) setTrafficDensity__15HighwayDirectorf
TMB_ROUTINE(0x18d768, "setTrafficDensity__15HighwayDirectorf", leaf, none)
{
    const uint32_t highwayDirector = call.arg(0);
    as<HighwayDirector>(highwayDirector)->density = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
}
namespace drr_r
{
    enum : int
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, ra = 31
    };
}

namespace
{
    constexpr uint32_t drr_kVehicleSize = 0x2d00;
    constexpr uint32_t drr_kHighwayDisable = 0x18e320;  // HighwayDirector::disable(Vehicle *)
    constexpr uint32_t drr_kVehicleDisable = 0x1a3bf8;  // Vehicle::vehicleDisable(void)
    constexpr uint32_t drr_kDriverDisable = 0x13a540;   // HighwayDriver::disable(void)
    constexpr uint32_t drr_kDriverInit = 0x139908;      // HighwayDriver::init(Highway *, Vehicle *)
    constexpr uint32_t drr_kClearWaypoints = 0x1397b0;  // Highway::clearWaypoints(void)
    constexpr uint32_t drr_kGetVehicleSegment = 0x18d920;
    constexpr uint32_t drr_kPopulateSegment = 0x18e648; // HighwayDirector::populateSegment(int, int)
    constexpr uint32_t drr_kInitDirector = 0x18d3e0;    // HighwayDirector::init(Highway *, Vehicle *, int, int, float)

    // The first waypoint of a segment: highway + segment * rows (+0x1e8) * lanes (+0x2440) * 16, as the original
    // computes it (mult, mult, mult1: HI/LO and HI1/LO1 left as it leaves them). a0 = the highway, a1 the offset; the
    // product rows * lanes (the waypoints in the segment) is returned, in the register `count`.
    uint32_t drr_segmentStart(const Call &call, uint32_t director, int highwayReg, int count)
    {
        using namespace drr_r;
        auto *ctx = call.ctx;
        const uint32_t rows = call.read<uint32_t>(director + 0x1e8);
        call.leave(v1, rows);
        const uint32_t highway = call.read<uint32_t>(director);
        // type: highway Highway
        call.leave(highwayReg, highway);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), rows));
        const uint32_t lanes = as<Highway>(highway)->lanes;
        call.leave(v0, lanes);
        call.leave64(count, bozo::mult(ctx->hi, ctx->lo, rows, lanes));
        call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a1), lanes));
        call.leave(a1, call.reg(a1) << 4);
        return highway + call.reg(a1);
    }
}

// void TrafficDirector::disable(Vehicle *vehicle): a tail call of the HighwayDirector's disable(vehicle) whose highway
// is the vehicle's driver's (+0x200c, +0x14): this's, else the second's (+0x230).
TMB_ROUTINE(0x18d008, "disable__15TrafficDirectorP7Vehicle", calls, none)
{
    const uint32_t trafficDirector = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    using namespace drr_r;
    const uint32_t director = trafficDirector;
    const uint32_t driver = as<Vehicle>(vehicle)->highwayDriver;
    // type: driver HighwayDriver
    call.leave(v0, driver);
    call.move(a2, a0);
    const uint32_t highway = as<TrafficDirector>(director)->firstDirector[0].highway;
    call.leave(a0, highway);
    const uint32_t its = as<HighwayDriver>(driver)->highway;
    call.leave(v1, its);
    if (its == highway)
        call.move(a0, a2);
    else
        call.leave(a0, director + 0x230);
    call.jumpGuest(drr_kHighwayDisable);
}
TMB_WAITS(0x18d008);

// void HighwayDirector::setNumSegments(int count): +0x1e4 = count; +0x1e8 = waypoints / lanes / count (the
// highway's +0x2444 and +0x2440; the first division traps on 0 as the original's does).
TMB_ROUTINE(0x18d738, "setNumSegments__15HighwayDirectori", leaf, none)
{
    uint64_t lo;
    uint64_t lo2;
    const uint32_t highwayDirector = call.arg(0);
    using namespace drr_r;
    const RegVar waypointTotal{call, v0}; // v0, role 1
    auto *ctx = call.ctx;
    const uint32_t director = highwayDirector, count = call.arg(1);
    // type: director HighwayDirector
    as<HighwayDirector>(director)->numSegments = count;
    const uint32_t highway = as<HighwayDirector>(director)->highway;
    // type: highway Highway
    call.leave(a2, highway);
    const uint32_t lanes = as<Highway>(highway)->lanes;
    call.leave(v1, lanes);
    waypointTotal = as<Highway>(highway)->waypointCount;
    if (lanes == 0)
    {
        ctx->pc = 0x18d74cu;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    }
    bozo::div(ctx->hi, ctx->lo, waypointTotal, lanes);
    lo = ctx->lo;
    call.leave64(v0, lo);
    bozo::div(ctx->hi, ctx->lo, static_cast<uint32_t>(lo), count);
    lo2 = ctx->lo;
    call.leave64(v0, lo2);
    as<HighwayDirector>(director)->rowsPerSegment = static_cast<uint32_t>(lo2);
}

// int HighwayDirector::getVehicleSegment(Vehicle *vehicle): getVehicleSection(vehicle) / rows per segment (+0x1e8).
TMB_ROUTINE(0x18d920, "getVehicleSegment__15HighwayDirectorP7Vehicle", calls, v0)
{
    using namespace drr_r;
    constexpr uint32_t kGetSection = 0x18d770, kSectioned = 0x18d934;
    const RegVar vehicleSection{call, v0}; // v0, role 1
    const RegVar highwayDirector{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        highwayDirector.setFull(call.reg64(a0));
        self = highwayDirector;
        if (call.callGuest(8, kGetSection, kSectioned))
            return;
    }
    else if (call.from != kSectioned)
        return;
    // type: s0 HighwayDirector
    const uint32_t rows = as<HighwayDirector>(self)->rowsPerSegment;
    call.leave(v1, rows);
    bozo::div(ctx->hi, ctx->lo, vehicleSection, rows);
    if (rows == 0)
    {
        ctx->pc = 0x18d940u;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave64(v0, ctx->lo);
}
TMB_RESUMES(0x18d920, 0x18d934u);

// void HighwayDirector::disable(Vehicle *vehicle): the vehicle disabled (vehicleDisable) and its driver (+0x200c,
// HighwayDriver::disable), then pushed on the free stack (+0x28 + depth * 4, depth +0x1b8). s0 this, s1 vehicle.
TMB_ROUTINE(0x18e320, "disable__15HighwayDirectorP7Vehicle", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kDisabled = 0x18e340, kDriverDisabled = 0x18e348;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t vehicle2 = call.reg64(a1);
            vehicle = static_cast<uint32_t>(vehicle2);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            call.leave64(a0, vehicle2);
            call.leave64(s0, directorArg);
            call.leave64(s1, vehicle2);
        }
        if (call.callGuest(8, drr_kVehicleDisable, kDisabled))
            return;
        [[fallthrough]];
    case kDisabled:
        if (call.callGuest(8, drr_kDriverDisable, kDriverDisabled, {argIn(a0, as<Vehicle>(vehicle)->highwayDriver)}))
            return;
        [[fallthrough]];
    case kDriverDisabled:
        break;
    default:
        return;
    }
    {
        const uint32_t director = self;
        // type: director HighwayDirector
        const uint32_t depth = as<HighwayDirector>(director)->freeCount;
        const uint32_t freeSlotBase = director + (depth << 2);
        const uint32_t freeCountNext = depth + 1;
        as<HighwayDirector>(director)->freeCount = depth + 1;
        call.write<uint32_t>(freeSlotBase + 0x28, vehicle);
        call.leave(v0, freeCountNext);
        call.leave(v1, freeSlotBase);
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18e320, 0x18e340u, 0x18e348u);
TMB_WAITS(0x18e320);

// bool TrafficDirector::isTollClear(Highway *highway, Highway *otherHighway): no vehicle (+0xc) on the waypoints of a
// from index a.lanes * 2 on, nor of b from b.lanes * 0x52 on, for a.lanes waypoints each (0 when one is found, else
// 1). Loop registers: a1 and a2 the waypoints, v1 the count left.
TMB_ROUTINE(0x18d380, "isTollClear__15TrafficDirectorP7HighwayT1", calls, v0)
{
    const uint32_t highway = call.arg(1);
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x18d3a8;
    const RegVar waypointIndexB{call, v0}; // v0, role 2
    const RegVar lanesLeft{call, v1}; // v1, role 1,2
    const RegVar waypointCursorA{call, a1}; // a1, role 1
    const RegVar waypointCursorB{call, a2}; // a2, role 1
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        const uint32_t a = highway, b = call.arg(2);
        // type: b Highway
        // type: a Highway
        const uint32_t lanesB = call.read<uint32_t>(b + 0x2440);
        call.leave(v0, lanesB);
        call.leave(a3, 0x52);
        const uint32_t lanesA = as<Highway>(a)->lanes;
        lanesLeft = lanesA;
        waypointIndexB.setFull(bozo::mult(ctx->hi, ctx->lo, lanesB, 0x52));
        {
            const uint32_t waypointOffsetA = lanesA << 5;
            const uint32_t waypointA = a + waypointOffsetA;
            const uint32_t waypointOffsetB = waypointIndexB << 4;
            const uint32_t waypointB = b + waypointOffsetB;
            call.leave(v0, waypointOffsetB);
            call.leave(a0, waypointOffsetA);
            waypointCursorA = waypointA;
            waypointCursorB = waypointB;
        }
        if (lanesA == 0)
            return call.leave(v0, 1);
    }
    else if (call.from != kLoop)
        return;
    for (;;)
    {
        // type: a2 Waypoint
        // type: a1 Waypoint
        const uint32_t onA = as<Waypoint>(waypointCursorA)->occupants;
        call.leave(v0, onA);
        if (onA != 0)
            return call.leave(v0, 0);
        const uint32_t onB = as<Waypoint>(waypointCursorB)->occupants;
        call.leave(v0, onB);
        lanesLeft = lanesLeft - 1;
        if (onB != 0)
            return call.leave(v0, 0);
        call.leave(a1, waypointCursorA + 0x10);
        call.leave(a2, waypointCursorB + 0x10);
        if (lanesLeft == 0)
            return call.leave(v0, 1);
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x18d380, 0x18d3a8u);

// void TrafficDirector::changeFodder(Vehicle *vehicles, int count): the first count / 2 to this's HighwayDirector,
// then a tail call giving the rest (from vehicles + count / 2 * 0x2d00) to the second's (+0x230). s0 count / 2,
// s1 count, s2 vehicles, s3 this.
TMB_ROUTINE(0x18cfa0, "changeFodder__15TrafficDirectorP7Vehiclei", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kChangeFodder = 0x18d550, kChanged = 0x18cfd8;
    const RegVar vehicleOffset{call, v0}; // v0, role 2
    const RegVar halfCount{call, s0}; // s0, role 1
    const RegVar fodderCount{call, s1}; // s1, role 1
    uint32_t countArgSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t count2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t trafficDirectorSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {s3, 0x30}, {s2, 0x20}, {ra, 0x40}});
        {
            {
                const uint64_t count3 = call.reg64(a2);
                const uint32_t count = static_cast<uint32_t>(count3);
                const uint32_t countRounded = count + (count >> 31);
                const uint32_t count2 = static_cast<uint32_t>(static_cast<int32_t>(countRounded) >> 1);
                const uint64_t trafficDirector = call.reg64(a0);
                const uint64_t vehicle = call.reg64(a1);
                const uint64_t countArg = count3;
                const uint64_t vehiclesArg = vehicle;
                vehicleSaved = static_cast<uint32_t>(vehiclesArg);
                const uint64_t directorArg = trafficDirector;
                trafficDirectorSaved = static_cast<uint32_t>(directorArg);
                call.leave(a2, count2);
                halfCount = count2;
                count2Saved = halfCount;
                fodderCount.setFull(countArg);
                countArgSaved = fodderCount;
                call.leave64(s2, vehiclesArg);
                call.leave64(s3, directorArg);
            }
        }
        if (call.callGuest(8, kChangeFodder, kChanged))
            return;
    }
    else if (call.from != kChanged)
        return;
    call.leave(a1, drr_kVehicleSize);
    call.leave(a2, countArgSaved - count2Saved);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, count2Saved, drr_kVehicleSize));
    call.leave(a0, trafficDirectorSaved + 0x230);
    call.leave(a1, vehicleOffset + vehicleSaved);
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kChangeFodder);
}
TMB_RESUMES(0x18cfa0, 0x18cfd8u);
TMB_WAITS(0x18cfa0);

// void HighwayDirector::init(Highway *highway, Vehicle *player, Vehicle *vehicles, int count): init(highway,
// vehicles, count, 12, density 0.13 (0x4f94ac)); one player (+0x24 = 1), its segment (+0xc, getVehicleSegment);
// then a tail call populateSegment(that segment, 0). s0 this, s1 player.
TMB_ROUTINE(0x18d640, "init__15HighwayDirectorP7HighwayP7VehicleT2i", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kDensity = 0x3e051eb8 /* 0.13f */, kInitialised = 0x18d66c, kFound = 0x18d680;
    const RegVar highwayDirector{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            f[12] = kDensity;
            const uint64_t player = call.reg64(a2);
            const uint64_t vehicles = call.reg64(a3);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            const uint64_t count = call.reg64(t0);
            call.leave64(a2, vehicles);
            call.leave64(a3, count);
            call.leave(t0, 0xc);
            highwayDirector.setFull(directorArg);
            call.leave64(s1, player);
        }
        if (call.callGuest(8, drr_kInitDirector, kInitialised))
            return;
        [[fallthrough]];
    case kInitialised:
        call.leave(v0, 1);
        call.move(a1, s1);
        as<HighwayDirector>(self)->playerCount = 1;
        if (call.callGuest(8, drr_kGetVehicleSegment, kFound, {argIn64(a0, highwayDirector.full())}))
            return;
        [[fallthrough]];
    case kFound:
        break;
    default:
        return;
    }
    call.move(a0, s0);
    as<HighwayDirector>(self)->carSpawns[0].segment = call.reg(v0);
    call.move(a1, v0);
    call.leave(a2, 0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(drr_kPopulateSegment);
}
TMB_RESUMES(0x18d640, 0x18d66cu, 0x18d680u);
TMB_WAITS(0x18d640);

// void HighwayDirector::init(Highway *highway, Vehicle *player1, Vehicle *player2, Vehicle *vehicles, int count):
// init(highway, vehicles, count, 12, density 0.06 (0x4f94b0)); two players (+0x24 = 2), their segments (+0xc and
// +0x18) populated, the second by a tail call. s0 this, s1 player1, s2 player2.
TMB_ROUTINE(0x18d6a8, "init__15HighwayDirectorP7HighwayP7VehicleT2T2i", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kDensity = 0x3d75c28f /* 0.06f */;
    constexpr uint32_t kInitialised = 0x18d6dc, kFirst = 0x18d6f0, kSecond = 0x18d700, kPopulated = 0x18d714;
    const RegVar firstSegment{call, v0}; // v0, role 3
    const RegVar segmentOfSecond{call, v0}; // v0, role 4
    const RegVar theDirector{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        {
            f[12] = kDensity;
            const uint64_t player1 = call.reg64(a2);
            const uint64_t player2 = call.reg64(a3);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            const uint64_t vehicles = call.reg64(t0);
            const uint64_t count = call.reg64(t1);
            call.leave64(a2, vehicles);
            call.leave64(a3, count);
            call.leave(t0, 0xc);
            theDirector.setFull(directorArg);
            call.leave64(s1, player1);
            call.leave64(s2, player2);
        }
        if (call.callGuest(8, drr_kInitDirector, kInitialised))
            return;
        [[fallthrough]];
    case kInitialised:
        call.leave(v0, 2);
        call.move(a1, s1);
        as<HighwayDirector>(self)->playerCount = 2;
        if (call.callGuest(8, drr_kGetVehicleSegment, kFirst, {argIn64(a0, theDirector.full())}))
            return;
        [[fallthrough]];
    case kFirst:
        as<HighwayDirector>(self)->carSpawns[0].segment = firstSegment;
        if (call.callGuest(8, drr_kGetVehicleSegment, kSecond, {argIn64(a1, call.reg64(s2)), argIn64(a0, theDirector.full())}))
            return;
        [[fallthrough]];
    case kSecond:
        call.leave(a1, as<HighwayDirector>(self)->carSpawns[0].segment);
        call.move(a0, s0);
        as<HighwayDirector>(self)->carSpawns[1].segment = segmentOfSecond;
        if (call.callGuest(8, drr_kPopulateSegment, kPopulated, {argIn(a2, 0)}))
            return;
        [[fallthrough]];
    case kPopulated:
        break;
    default:
        return;
    }
    {
        const uint64_t highwayDirector = theDirector.full();
        const uint32_t secondSegment = as<HighwayDirector>(static_cast<uint32_t>(highwayDirector))->carSpawns[1].segment;
        call.leave64(a0, highwayDirector);
        call.leave(a1, secondSegment);
        call.leave(a2, 0);
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(drr_kPopulateSegment);
}
TMB_RESUMES(0x18d6a8, 0x18d6dcu, 0x18d6f0u, 0x18d700u, 0x18d714u);
TMB_WAITS(0x18d6a8);

// bool HighwayDirector::spawn(Highway::Waypoint *waypoint): with a free vehicle (the stack at +0x28, depth +0x1b8),
// it is popped, enabled (vehicleEnable(3)), its strength reset, its driver (+0x200c) enabled at the waypoint, its
// sound (+0x2b20) set up: 1; else 0. s0 the vehicle, s1 at.
TMB_ROUTINE(0x18e768, "spawn__15HighwayDirectorPQ27Highway8Waypoint", calls, v0)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kEnable = 0x1a3b98, kResetStrength = 0x1aee40, kDriverEnable = 0x13a510, kInitSound = 0x16a868,
        kEnabled = 0x18e7ac, kReset = 0x18e7b4, kDriving = 0x18e7c0, kSounded = 0x18e7cc
    };
    const RegVar spawnedVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        const uint32_t director = call.arg(0);
        // type: director HighwayDirector
        const int32_t depth = std::bit_cast<int32_t>(as<HighwayDirector>(director)->freeCount);
        call.move(s1, a1);
        if (depth <= 0)
        {
            call.leave(v0, 0);
            return finish();
        }
        {
            const uint32_t freeCount = static_cast<uint32_t>(depth - 1);
            const uint32_t slotOffset = freeCount << 2;
            as<HighwayDirector>(director)->freeCount = freeCount;
            const uint32_t freeSlotAt = director + slotOffset;
            const uint32_t freeVehicle = call.read<uint32_t>(freeSlotAt + 0x28);
            call.leave(v0, freeCount);
            call.leave(v1, freeSlotAt);
            call.leave(a0, freeVehicle);
            call.leave(a1, 3);
            spawnedVehicle = freeVehicle;
            vehicle = spawnedVehicle;
        }
        if (call.callGuest(8, kEnable, kEnabled))
            return;
    }
        [[fallthrough]];
    case kEnabled:
        if (call.callGuest(8, kResetStrength, kReset, {argIn64(a0, spawnedVehicle.full())}))
            return;
        [[fallthrough]];
    case kReset:
        if (call.callGuest(8, kDriverEnable, kDriving, {argIn(a0, as<Vehicle>(vehicle)->highwayDriver), argIn64(a1, call.reg64(s1))}))
            return;
        [[fallthrough]];
    case kDriving:
        if (call.callGuest(8, kInitSound, kSounded, {argIn64(a1, spawnedVehicle.full()), argIn(a0, vehicle + 0x2b20)}))
            return;
        [[fallthrough]];
    case kSounded:
        break;
    default:
        return;
    }
    call.leave(v0, 1);
    finish();
}
TMB_RESUMES(0x18e768, 0x18e7acu, 0x18e7b4u, 0x18e7c0u, 0x18e7ccu);
TMB_WAITS(0x18e768);

// float HighwayDirector::getRangeFromStart(_fvector *point): 1e9 (0x4f94b4) when the point's z is more than 50 from
// the start's (+0x1c8); else (point - start (+0x1c0)) . direction (+0x1d0).
TMB_ROUTINE(0x18d958, "getRangeFromStart__15HighwayDirectorP8_fvector", calls, f0)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kDotProduct = 0x1da710, kFar = 0x4e6e6b28 /* 1e+09f */, kFifty = 0x42480000,
        kOffset = 0x18d9a8, kDotted = 0x18d9b4
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            {
                const uint32_t fiftyBits = kFifty;
                f[2] = kFifty;
                const uint64_t highwayDirector = call.reg64(a0);
                {
                    const uint32_t startZ = as<HighwayDirector>(static_cast<uint32_t>(highwayDirector))->startZ;
                    const uint32_t pointZ = std::bit_cast<uint32_t>(as<FVector>(call.arg(1))->z);
                    const uint32_t startZDelta = bozo::fsub(ctx, startZ, pointZ);
                    f[0] = startZDelta;
                    f[1] = pointZ;
                }
                f[0] &= 0x7fffffffu;
                const uint64_t directorSaved = highwayDirector;
                self = static_cast<uint32_t>(directorSaved);
                call.leave(at, fiftyBits);
                call.leave64(s0, directorSaved);
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (bozo::fcond(ctx))
        {
            f[0] = kFar;
            return call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        }
        if (call.callGuest(8, kSubVector, kOffset, {argIn64(a0, call.reg64(29)), argIn(a2, self + 0x1c0)}))
            return;
        [[fallthrough]];
    case kOffset:
        if (call.callGuest(8, kDotProduct, kDotted, {argIn(a1, self + 0x1d0), argIn64(a0, call.reg64(29))}))
            return;
        [[fallthrough]];
    case kDotted:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x18d958, 0x18d9a8u, 0x18d9b4u);

// void TrafficDirector::initAnim(void): eight animation handles (animationGetHandle(this + offset, anim, 0, part)):
// +0x1f0/+0x1fc anim 0x283f, +0x208/+0x214 0x2840, +0x420/+0x42c 0x283d, +0x438/+0x444 0x283e (parts 1 and 2); the
// road block's states (+0x450, +0x220) cleared. s0 this.
TMB_ROUTINE(0x18ced8, "initAnim__15TrafficDirector", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kGetHandle = 0x1bdc20;
    constexpr uint32_t kFirstSite = 0x18cefc, kSiteStep = 0x14; // the calls' returns, 0x14 apart
    const RegVar trafficDirector{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    struct Handle
    {
        uint32_t offset, anim, part;
    };
    static constexpr Handle kHandles[8] = {
        {0x1f0, 0x283f, 1}, {0x1fc, 0x283f, 2}, {0x208, 0x2840, 1}, {0x214, 0x2840, 2},
        {0x420, 0x283d, 1}, {0x42c, 0x283d, 2}, {0x438, 0x283e, 1}, {0x444, 0x283e, 2},
    };
    uint32_t next = 0;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        trafficDirector.setFull(call.reg64(a0));
        self = trafficDirector;
    }
    else
    {
        const uint32_t step = call.from - kFirstSite;
        if (step % kSiteStep != 0 || step / kSiteStep >= 8)
            return;
        next = step / kSiteStep + 1;
    }
    for (; next < 8; ++next)
    {
        const Handle &h = kHandles[next];
        call.leave(a0, self + h.offset);
        call.leave(a1, h.anim);
        call.leave(a2, 0);
        call.leave(a3, h.part);
        if (call.callGuest(8, kGetHandle, kFirstSite + kSiteStep * next))
            return;
    }
    // type: s0 TrafficDirector
    as<TrafficDirector>(self)->secondGateState = 0;
    as<TrafficDirector>(self)->firstGateState = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18ced8, 0x18cefcu, 0x18cf10u, 0x18cf24u, 0x18cf38u, 0x18cf4cu, 0x18cf60u, 0x18cf74u, 0x18cf88u);
TMB_WAITS(0x18ced8);

// void HighwayDirector::pruneSegment(int segment): every waypoint of the segment whose vehicle (+0xc) has +0x17c8 of
// 901 or more and either +0x2090 clear with +0x20e8 above 0, or +0x2090 set with +0x20e8 of 901 or more, has it
// disabled. s0 the waypoints left, s1 the waypoint, s2 this.
TMB_ROUTINE(0x18e890, "pruneSegment__15HighwayDirectori", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x18e8d0, kDisabled = 0x18e908, kDisabled2 = 0x18e924;
    const RegVar waypointsLeft{call, s0}; // s0, role 1
    const RegVar segmentWaypoint{call, s1}; // s1, role 1,2
    const RegVar highwayDirector{call, s2}; // s2, role 1
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        highwayDirector.setFull(call.reg64(a0));
        const uint32_t first = drr_segmentStart(call, highwayDirector, a0, s0);
        segmentWaypoint = first;
        if (call.reg64(s0) == 0)
            return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    }
    else if (call.from != kLoop && call.from != kDisabled && call.from != kDisabled2)
        return;
    for (bool resumed = call.from == kDisabled || call.from == kDisabled2;; resumed = false)
    {
        if (!resumed)
        {
            // type: s1 Waypoint
            const uint32_t vehicle = as<Waypoint>(segmentWaypoint)->occupants;
            // type: vehicle Vehicle
            call.leave(a1, vehicle);
            if (vehicle != 0)
            {
                const int32_t age = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->framesSinceCarHit);
                call.leave(v0, age < 901);
                if (age >= 901)
                {
                    const uint32_t flag = as<Vehicle>(vehicle)->lightState;
                    const int32_t other = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->unseenTime);
                    call.leave(v0, static_cast<uint32_t>(other));
                    bool prune;
                    uint32_t site;
                    if (flag == 0)
                        prune = other > 0, site = kDisabled;
                    else
                    {
                        call.leave(v0, other < 901);
                        prune = other >= 901, site = kDisabled2;
                    }
                    if (prune)
                    {
                        if (call.callGuest(8, drr_kHighwayDisable, site, {argIn64(a0, highwayDirector.full())}))
                            return;
                    }
                }
            }
        }
        waypointsLeft = call.reg(s0) - 1;
        segmentWaypoint = segmentWaypoint + 0x10;
        if (waypointsLeft == 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18e890, 0x18e8d0u, 0x18e908u, 0x18e924u);
TMB_WAITS(0x18e890);

// void HighwayDirector::pruneAllVehicles(void): every vehicle (+0x4, count +0x8) with +0x580 set and the same test
// as pruneSegment's is disabled. s0 the vehicle, s1 the vehicles left, s2 this.
TMB_ROUTINE(0x18e7e8, "pruneAllVehicles__15HighwayDirector", calls, none)
{
    uint32_t vehicleCount;
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x18e810, kDisabled = 0x18e848, kDisabled2 = 0x18e868;
    const RegVar vehicleAt{call, s0}; // s0
    const RegVar vehiclesRemaining{call, s1}; // s1
    uint32_t vehicleCursor = vehicleAt; // what s0 holds (a resume re-enters here)
    uint32_t vehiclesLeft = vehiclesRemaining; // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s0, 0}, {s1, 0x10}});
        {
            const uint64_t highwayDirector = call.reg64(a0);
            const uint32_t director = static_cast<uint32_t>(highwayDirector);
            vehicleCount = as<HighwayDirector>(director)->vehicleCount;
            const uint32_t vehicles = as<HighwayDirector>(director)->vehicles;
            vehicleAt = vehicles;
            vehicleCursor = vehicleAt;
            vehiclesRemaining = vehicleCount;
            vehiclesLeft = vehiclesRemaining;
            call.leave64(s2, highwayDirector);
        }
        if (wide(vehicleCount) == 0)
            return finish();
    }
    else if (call.from != kLoop && call.from != kDisabled && call.from != kDisabled2)
        return;
    for (bool resumed = call.from == kDisabled || call.from == kDisabled2;; resumed = false)
    {
        if (!resumed)
        {
            const uint32_t vehicle = vehicleCursor;
            // type: vehicle Vehicle
            const uint32_t active = as<Vehicle>(vehicle)->state;
            call.leave(v0, active);
            if (active != 0)
            {
                const int32_t age = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->framesSinceCarHit);
                call.leave(v0, age < 901);
                if (age >= 901)
                {
                    const uint32_t flag = as<Vehicle>(vehicle)->lightState;
                    const int32_t other = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->unseenTime);
                    call.leave(v0, static_cast<uint32_t>(other));
                    if (flag == 0)
                    {
                        call.move(a0, s2);
                        if (other > 0)
                        {
                            if (call.callGuest(8, drr_kHighwayDisable, kDisabled, {argIn64(a1, vehicleAt.full())}))
                                return;
                        }
                    }
                    else
                    {
                        call.leave(v0, other < 901);
                        if (other >= 901)
                        {
                            if (call.callGuest(8, drr_kHighwayDisable, kDisabled2, {argIn64(a0, call.reg64(s2)), argIn64(a1, vehicleAt.full())}))
                                return;
                        }
                    }
                }
            }
        }
        vehiclesRemaining = vehiclesLeft - 1;
        vehiclesLeft = vehiclesRemaining;
        vehicleAt = vehicleCursor + drr_kVehicleSize;
        vehicleCursor = vehicleAt;
        if (vehiclesLeft == 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    finish();
}
TMB_RESUMES(0x18e7e8, 0x18e810u, 0x18e848u, 0x18e868u);
TMB_WAITS(0x18e7e8);

// void HighwayDirector::clearSegment(int segment): every vehicle on the segment's waypoints disabled, each waypoint
// until it holds none (its +0xc read again after each disable). s0 the waypoint, s1 the next, s2 the waypoints left
// after it, s3 this; v1 the count at the outer loop's head.
TMB_ROUTINE(0x18e378, "clearSegment__15HighwayDirectori", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kWaypoint = 0x18e3b8, kVehicle = 0x18e3c8, kDisabled = 0x18e3d0;
    const RegVar waypointsLeft{call, v1}; // v1, role 1,4
    const RegVar highwayDirector{call, s3}; // s3, role 1
    const RegVar waypointAt{call, s0}; // s0
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    enum class At
    {
        waypoint, vehicle, disabled
    } at = At::waypoint;
    if (call.from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s0, 0}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}});
        highwayDirector.setFull(call.reg64(a0));
        const uint32_t first = drr_segmentStart(call, highwayDirector, a0, v1);
        waypointAt = first;
        if (waypointsLeft.full() == 0)
            return finish();
    }
    else if (call.from == kVehicle)
        at = At::vehicle;
    else if (call.from == kDisabled)
        at = At::disabled;
    else if (call.from != kWaypoint)
        return;
    for (;;)
    {
        if (at == At::waypoint)
        {
            // type: s0 Waypoint
            const uint32_t vehicle = as<Waypoint>(waypointAt)->occupants;
            call.leave(a1, vehicle);
            call.leave(s2, waypointsLeft - 1);
            call.leave(s1, waypointAt + 0x10);
            if (vehicle != 0)
                at = At::vehicle;
            else
                call.move(v1, s2);
        }
        // The waypoint's vehicles, one disable at a time.
        while (at != At::waypoint)
        {
            if (at == At::vehicle)
            {
                if (call.callGuest(8, drr_kHighwayDisable, kDisabled, {argIn64(a0, highwayDirector.full())}))
                    return;
            }
            // type: s0 Waypoint
            const uint32_t vehicle = as<Waypoint>(waypointAt)->occupants;
            call.leave(a1, vehicle);
            waypointsLeft.setFull(call.reg64(s2));
            if (vehicle == 0)
            {
                at = At::waypoint;
                break;
            }
            at = At::vehicle;
            if (call.checkpoint(32, kVehicle))
                return;
        }
        call.move(s0, s1);
        if (waypointsLeft.full() == 0)
            break;
        if (call.checkpoint(32, kWaypoint))
            return;
    }
    finish();
}
TMB_RESUMES(0x18e378, 0x18e3b8u, 0x18e3c8u, 0x18e3d0u);
TMB_WAITS(0x18e378);

// float HighwayDirector::getSegmentDensity(int segment): the vehicles on the segment's waypoints
// (Highway::Waypoint::getNumOccupants) over its waypoint count (0 / 0 for an empty segment). s0 the waypoint, s1 the
// waypoints left, s2 the sum; f20 the count as a float.
TMB_ROUTINE(0x18e410, "getSegmentDensity__15HighwayDirectori", calls, f0)
{
    uint32_t occupantSumFloat;
    using namespace drr_r;
    constexpr uint32_t kGetNumOccupants = 0x139778, kLoop = 0x18e460, kCounted = 0x18e46c;
    const RegVar occupantCount{call, v0}; // v0, role 2
    const RegVar segmentWaypoints{call, v1}; // v1, role 1
    const RegVar waypointsLeft{call, s1}; // s1, role 1,2
    const RegVar occupantSum{call, s2}; // s2
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &waypointCount = f[20]; // f20
    if (call.from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        occupantSum = 0;
        as<HighwayDirectorGetSegmentDensityFrame>(call.sp())->savedF20 = f[20];
        const uint32_t first = drr_segmentStart(call, call.arg(0), a2, v1);
        waypointsLeft.setFull(segmentWaypoints.full());
        call.leave(s0, first);
        if (segmentWaypoints.full() == 0)
            waypointCount = bozo::ps2f::fromInt(occupantSum);
        else
            waypointCount = bozo::ps2f::fromInt(segmentWaypoints);
    }
    else if (call.from != kLoop && call.from != kCounted)
        return;
    if (call.from != 0 || segmentWaypoints.full() != 0)
    {
        for (bool counted = call.from == kCounted;; counted = false)
        {
            if (!counted)
            {
                call.move(a0, s0);
                waypointsLeft = waypointsLeft - 1;
                if (call.callGuest(8, kGetNumOccupants, kCounted))
                    return;
            }
            call.leave(s0, call.reg(s0) + 0x10);
            occupantSum = occupantSum + occupantCount;
            if (waypointsLeft == 0)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
    }
    occupantSumFloat = bozo::ps2f::fromInt(occupantSum);
    f[0] = bozo::fdiv(ctx, occupantSumFloat, waypointCount);
    f[20] = as<HighwayDirectorGetSegmentDensityFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18e410, 0x18e460u, 0x18e46cu);

// void TrafficDirector::init(Highway *highway, Vehicle *vehicles, int count): the mode (+0x454) from game +
// 0x1504b0, initAnim; the vehicles split in two halves (count / 2 to the first). Mode 1: both HighwayDirectors
// (this, highway; +0x230, highway + 0x2454) get player vehicle game + 0x1b3dd4's (game + index * 0x2d00); else both
// get the two players (indices at game + 0x1b3dd4 and + 0x1b3dd8). The second init is a tail call. s3 this, s6
// highway, s5 vehicles, s4 count / 2, s7 the rest; s0/s1 the players.
TMB_ROUTINE(0x18cd68, "init__15TrafficDirectorP7HighwayP7Vehiclei", calls, none)
{
    uint32_t viewVehicle3;
    uint32_t gameHigh;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    using namespace drr_r;
    enum : uint32_t
    {
        kInitAnim = 0x18ced8, kInitOne = 0x18d640, kInitTwo = 0x18d6a8,
        kAnimated = 0x18cdb8, kOneDone = 0x18ce08, kTwoDone = 0x18ce90
    };
    const RegVar gameHighPage{call, v0}; // v0, role 4
    const RegVar vehicleOffset{call, v0}; // v0, role 5,7,8
    const RegVar fodderOffset{call, v0}; // v0, role 10,12
    const RegVar vehicleCount{call, s0}; // s0, role 1
    const RegVar playerVehicle{call, s0}; // s0, role 3,5
    const RegVar firstHalfCount{call, s4}; // s4, role 1
    const RegVar vehicleArray{call, s5}; // s5, role 1
    uint32_t firstHalfSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t drr_kVehicleSizeSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t highway = call.reg(s6); // what s6 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto close = [&] {
        call.close64(0x90, {{ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                            {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x90, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s0, 0}, {ra, 0x80},
                           {s2, 0x20}, {s1, 0x10}});
        const uint32_t game = sdata->game;
        {
            // type: v0 TheGame 0x150000
            gameHigh = game + 0x150000;
            const uint64_t highway2 = call.reg64(a1);
            highway = static_cast<uint32_t>(highway2);
            const uint64_t vehicles2 = call.reg64(a2);
            vehicle = static_cast<uint32_t>(vehicles2);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            const uint64_t count3 = call.reg64(a3);
            call.leave(v0, gameHigh);
            vehicleCount.setFull(count3);
            call.leave64(s3, directorArg);
            vehicleArray.setFull(vehicles2);
            call.leave64(s6, highway2);
        }
        const uint32_t mode = element<&TheGame::camera>(gameHigh - 0x3f30).viewCount;
        call.leave(v1, mode);
        as<TrafficDirector>(self)->playerMode = mode;
        if (call.callGuest(8, kInitAnim, kAnimated))
            return;
    }
        [[fallthrough]];
    case kAnimated:
    {
        const uint32_t count = vehicleCount;
        call.leave(v0, count >> 31);
        const uint32_t mode = as<TrafficDirector>(self)->playerMode;
        {
            const uint32_t countRounded = count + call.reg(v0);
            const uint32_t firstHalf = static_cast<uint32_t>(static_cast<int32_t>(countRounded) >> 1);
            const uint32_t secondHalf = count - firstHalf;
            firstHalfCount = firstHalf;
            firstHalfSaved = firstHalfCount;
            call.leave(s7, secondHalf);
        }
        const uint32_t game = sdata->game;
        call.leave(v1, game);
        call.move(a0, s3);
        gameHighPage = game + 0x1b0000;
        call.move(a1, s6);
        // type: v0 TheGame 0x1b0000
        if (mode == 1)
        {
            call.leave(s1, drr_kVehicleSize);
            viewVehicle3 = element<&TheGame::viewVehicle>(gameHighPage + 0x3dd4);
            call.leave(s0, viewVehicle3);
            call.move(a3, s5);
            call.move(t0, s4);
            vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle3, drr_kVehicleSize));
            playerVehicle = vehicleOffset + game;
            if (call.callGuest(8, kInitOne, kOneDone, {argIn64(a2, playerVehicle.full())}))
                return;
            goto one;
        }
        {
            const uint32_t vehicleSize = drr_kVehicleSize;
            drr_kVehicleSizeSaved = vehicleSize;
            // type: v0 TheGame 0x1b0000
            viewVehicle = element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd8);
            const uint64_t vehicles = vehicleArray.full();
            viewVehicle2 = element<&TheGame::viewVehicle>(call.reg(v0) + 0x3dd4);
            const uint64_t count2 = firstHalfCount.full();
            call.leave64(t0, vehicles);
            call.leave64(t1, count2);
            call.leave(s0, viewVehicle2);
            call.leave(s1, viewVehicle);
            call.leave(s2, vehicleSize);
        }
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, drr_kVehicleSize));
        call.leave(s1, vehicleOffset + game);
        vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, drr_kVehicleSize));
        call.move(a3, s1);
        playerVehicle = vehicleOffset + game;
        if (call.callGuest(8, kInitTwo, kTwoDone, {argIn64(a2, playerVehicle.full())}))
            return;
        goto two;
    }
    case kOneDone:
    one:
        fodderOffset.setFull(bozo::mult(ctx->hi, ctx->lo, firstHalfSaved, call.reg(s1)));
        call.leave(a0, self + 0x230);
        call.leave(a1, highway + 0x2454);
        call.move(a2, s0);
        call.move(t0, s7);
        call.leave(a3, fodderOffset + vehicle);
        close();
        call.jumpGuest(kInitOne);
        return;
    case kTwoDone:
    two:
        fodderOffset.setFull(bozo::mult(ctx->hi, ctx->lo, firstHalfSaved, drr_kVehicleSizeSaved));
        call.leave(a0, self + 0x230);
        call.leave(a1, highway + 0x2454);
        call.move(a2, s0);
        call.move(a3, s1);
        call.move(t1, s7);
        call.leave(t0, fodderOffset + vehicle);
        close();
        call.jumpGuest(kInitTwo);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x18cd68, 0x18cdb8u, 0x18ce08u, 0x18ce90u);
TMB_WAITS(0x18cd68);

// void HighwayDirector::changeFodder(Vehicle *vehicles, int count): the current vehicles (+0x4, count +0x8) disabled
// with their drivers, the highway's waypoints cleared; then the new ones kept (+0x4, +0x8), the free stack emptied
// (+0x1b8), each one's driver initialised on the highway and the vehicle disabled into the free stack. s0 this,
// s1 the vehicle's offset, s2 the index, s3 count, s4 vehicles.
TMB_ROUTINE(0x18d550, "changeFodder__15HighwayDirectorP7Vehiclei", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kOld = 0x18d590, kVehicleOff = 0x18d59c, kDriverOff = 0x18d5b0, kCleared = 0x18d5cc, kNew = 0x18d5e0,
        kDriverOn = 0x18d5fc, kParked = 0x18d60c
    };
    const RegVar fodderCount{call, s3}; // s3, role 1
    const RegVar fodderVehicles{call, s4}; // s4, role 1
    const RegVar vehicleByteOffset{call, s1}; // s1
    const RegVar vehicleNumber{call, s2}; // s2
    uint32_t vehicleOffset = vehicleByteOffset; // what s1 holds (a resume re-enters here)
    uint32_t vehicleIndex = vehicleNumber; // what s2 holds (a resume re-enters here)
    uint32_t count2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicles2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] {
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto director = [&] { return self; };
    // Whether the index (s2) is still under the count (+0x8).
    const auto more = [&] {
        const int32_t count = call.read<int32_t>(director() + 0x8);
        const bool under = static_cast<int32_t>(vehicleIndex) < count;
        call.leave(v0, under);
        return under;
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x50}, {s1, 0x10}});
        {
            const uint64_t vehicles2 = call.reg64(a1);
            const uint64_t count2 = call.reg64(a2);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            call.leave64(s0, directorArg);
            fodderCount.setFull(count2);
            count2Saved = fodderCount;
            fodderVehicles.setFull(vehicles2);
            vehicles2Saved = fodderVehicles;
        }
        const int32_t count = call.read<int32_t>(director() + 0x8);
        call.leave(v0, static_cast<uint32_t>(count));
        vehicleNumber = 0;
        vehicleIndex = vehicleNumber;
        if (count <= 0)
            goto clear;
        vehicleByteOffset = 0;
        vehicleOffset = vehicleByteOffset;
        call.leave(a0, call.read<uint32_t>(director() + 0x4));
    }
        [[fallthrough]];
    case kOld:
    old:
        vehicleNumber = vehicleIndex + 1;
        vehicleIndex = vehicleNumber;
        if (call.callGuest(8, drr_kVehicleDisable, kVehicleOff, {argIn(a0, call.reg(a0) + vehicleOffset)}))
            return;
        [[fallthrough]];
    case kVehicleOff:
        call.leave(v0, call.read<uint32_t>(director() + 0x4));
        // type: v0 Vehicle
        {
            const uint32_t vehicle = vehicleOffset + call.reg(v0);
            // type: vehicle Vehicle
            const uint32_t highwayDriver = as<Vehicle>(vehicle)->highwayDriver;
            const uint32_t nextVehicleOffset = vehicleOffset + drr_kVehicleSize;
            call.leave(v0, vehicle);
            call.leave(a0, highwayDriver);
            vehicleByteOffset = nextVehicleOffset;
            vehicleOffset = vehicleByteOffset;
        }
        if (call.callGuest(8, drr_kDriverDisable, kDriverOff))
            return;
        [[fallthrough]];
    case kDriverOff:
        if (more())
        {
            call.leave(a0, call.read<uint32_t>(director() + 0x4));
            if (call.checkpoint(32, kOld))
                return;
            goto old;
        }
    clear:
        call.leave(a0, call.read<uint32_t>(director()));
        vehicleNumber = 0;
        vehicleIndex = vehicleNumber;
        if (call.callGuest(8, drr_kClearWaypoints, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
        call.write<uint32_t>(director() + 0x4, vehicles2Saved);
        call.write<uint32_t>(director() + 0x8, count2Saved);
        call.write<uint32_t>(director() + 0x1b8, 0);
        if (static_cast<int64_t>(fodderCount.full()) <= 0)
            return finish();
        vehicleByteOffset = 0;
        vehicleOffset = vehicleByteOffset;
        [[fallthrough]];
    case kNew:
    fresh:
    {
        const uint32_t vehicles = call.read<uint32_t>(director() + 0x4);
        call.leave(v0, vehicles);
        vehicleNumber = vehicleIndex + 1;
        vehicleIndex = vehicleNumber;
        call.leave(a1, call.read<uint32_t>(director()));
        {
            const uint32_t vehicle2 = vehicleOffset + vehicles;
            // type: vehicle2 Vehicle
            const uint32_t highwayDriver2 = as<Vehicle>(vehicle2)->highwayDriver;
            call.leave(v0, vehicle2);
            call.leave(a0, highwayDriver2);
            call.leave(a2, vehicle2);
        }
        if (call.callGuest(8, drr_kDriverInit, kDriverOn))
            return;
    }
        [[fallthrough]];
    case kDriverOn:
        call.leave(a1, call.read<uint32_t>(director() + 0x4));
        call.move(a0, s0);
        call.leave(a1, call.reg(a1) + vehicleOffset);
        if (call.callGuest(8, drr_kHighwayDisable, kParked))
            return;
        [[fallthrough]];
    case kParked:
    {
        const bool again = more();
        vehicleByteOffset = vehicleOffset + drr_kVehicleSize;
        vehicleOffset = vehicleByteOffset;
        if (again)
        {
            if (call.checkpoint(32, kNew))
                return;
            goto fresh;
        }
        return finish();
    }
    default:
        return;
    }
}
TMB_RESUMES(0x18d550, 0x18d590u, 0x18d59cu, 0x18d5b0u, 0x18d5ccu, 0x18d5e0u, 0x18d5fcu, 0x18d60cu);
TMB_WAITS(0x18d550);

// void HighwayDirector::init(Highway *highway, Vehicle *vehicles, int count, int segments, float density): this
// keeps highway (+0), vehicles (+0x4), count (+0x8), an empty free stack (+0x1b8); the start (+0x1c0) is the
// highway's middle lane's first waypoint, the direction (+0x1d0) towards its last row's, normalised (the length at
// +0x1dc); waypoint rows per unit (+0x1e0) = rows / length; setNumSegments(segments), setTrafficDensity(density),
// the highway's waypoints cleared; each vehicle's driver initialised and the vehicle disabled into the free stack.
// s4 this, s5 highway, s7 vehicles, s6 count, s3 segments, s2 this + 0x1c0, s1 this + 0x1d0; f20 density.
TMB_ROUTINE(0x18d3e0, "init__15HighwayDirectorP7HighwayP7Vehicleiif", calls, none)
{
    uint32_t rowCountFloat;
    uint32_t rowsPerLength;
    uint64_t lo;
    uint64_t lo2;
    using namespace drr_r;
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kCopyVector = 0x1daf88, kSetNumSegments = 0x18d738,
        kSetTrafficDensity = 0x18d768,
        kCopied = 0x18d47c, kSubtracted = 0x18d48c, kNormalised = 0x18d498, kSegmented = 0x18d4d4,
        kDensitySet = 0x18d4e0, kCleared = 0x18d4e8, kLoop = 0x18d4f8, kDriverOn = 0x18d50c, kParked = 0x18d518
    };
    const RegVar highwayWaypoints{call, v0}; // v0, role 5
    const RegVar halfLanes{call, v1}; // v1, role 1
    const RegVar middleOffset{call, a1}; // a1, role 1
    const RegVar rowStartIndex{call, a2}; // a2, role 1
    const RegVar waypointTotal{call, s0}; // s0, role 1
    const RegVar lastRow{call, s0}; // s0, role 2
    const RegVar lastRowWaypoint{call, s0}; // s0, role 3
    const RegVar vehicleCursor{call, s0}; // s0, role 4,5
    const RegVar directionVector{call, s1}; // s1, role 1
    const RegVar vehiclesLeft{call, s1}; // s1, role 2,3
    const RegVar highwayDirector{call, s4}; // s4, role 1
    const RegVar theHighway{call, s5}; // s5, role 1
    const RegVar vehicleCount{call, s6}; // s6, role 1
    const RegVar vehicleArray{call, s7}; // s7, role 1
    uint32_t highway2Saved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t countSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t vehiclesSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &directionLength = f[0]; // f0, role 3
    uint32_t &density = f[12]; // f12, role 0
    const auto director = [&] { return self; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xa0, {{s6, 0x60}, {s4, 0x40}, {s7, 0x70}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10},
                           {ra, 0x80}, {s0, 0}});
        {
            const uint64_t count = call.reg64(a3);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            const uint64_t vehicles = call.reg64(a2);
            const uint64_t highway2 = call.reg64(a1);
            const uint64_t segments = call.reg64(t0);
            call.leave64(s3, segments);
            highwayDirector.setFull(directorArg);
            theHighway.setFull(highway2);
            highway2Saved = theHighway;
            vehicleCount.setFull(count);
            countSaved = vehicleCount;
            vehicleArray.setFull(vehicles);
            vehiclesSaved = vehicleArray;
        }
        call.leave(s2, director() + 0x1c0);
        as<HighwayDirectorInitFrame>(call.sp())->savedF20 = f[20];
        call.move(a0, s2);
        f[20] = density;
        directionVector = director() + 0x1d0;
        const uint32_t highway = highway2Saved;
        call.write<uint32_t>(director() + 0x8, countSaved);
        call.write<uint32_t>(director() + 0x1b8, 0);
        call.write<uint32_t>(director(), highway);
        const uint32_t lanes = as<Highway>(highway)->lanes;
        call.leave(v0, lanes);
        waypointTotal = as<Highway>(highway)->waypointCount;
        halfLanes = static_cast<uint32_t>(static_cast<int32_t>(lanes) >> 1);
        call.write<uint32_t>(director() + 0x4, vehiclesSaved);
        bozo::div(ctx->hi, ctx->lo, waypointTotal, lanes);
        middleOffset = halfLanes << 4;
        if (lanes == 0)
        {
            ctx->pc = 0x18d458u;
            bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
        call.leave(a1, highway + middleOffset);
        lo = ctx->lo;
        lastRow = static_cast<uint32_t>(lo) - 1;
        rowStartIndex.setFull(bozo::mult(ctx->hi, ctx->lo, lastRow, lanes));
        {
            const uint32_t lastWaypointIndex = rowStartIndex + halfLanes;
            const uint32_t lastWaypointOffset = lastWaypointIndex << 4;
            const uint32_t lastWaypoint = highway + lastWaypointOffset;
            lastRowWaypoint = lastWaypoint;
        }
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, kSubVector, kSubtracted, {argIn64(a1, lastRowWaypoint.full()), argIn64(a2, call.reg64(s2)), argIn64(a0, directionVector.full())}))
            return;
        [[fallthrough]];
    case kSubtracted:
        call.move(a0, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kNormalize, kNormalised))
            return;
        [[fallthrough]];
    case kNormalised:
    {
        const uint32_t highway = highway2Saved;
        const uint32_t lanes = as<Highway>(highway)->lanes;
        call.leave(v1, lanes);
        call.move(a1, s3);
        highwayWaypoints = as<Highway>(highway)->waypointCount;
        call.move(a0, s4);
        call.write<uint32_t>(director() + 0x1dc, directionLength);
        bozo::div(ctx->hi, ctx->lo, highwayWaypoints, lanes);
        if (lanes == 0)
        {
            ctx->pc = 0x18d4b4u;
            bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
        lo2 = ctx->lo;
        call.leave64(v0, lo2);
        rowCountFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(lo2));
        rowsPerLength = bozo::fdiv(ctx, rowCountFloat, directionLength);
        f[1] = rowsPerLength;
        call.write<uint32_t>(director() + 0x1e0, f[1]);
        if (call.callGuest(8, kSetNumSegments, kSegmented))
            return;
    }
        [[fallthrough]];
    case kSegmented:
        f[12] = f[20];
        if (call.callGuest(8, kSetTrafficDensity, kDensitySet, {argIn64(a0, highwayDirector.full())}))
            return;
        [[fallthrough]];
    case kDensitySet:
        if (call.callGuest(8, drr_kClearWaypoints, kCleared, {argIn64(a0, theHighway.full())}))
            return;
        [[fallthrough]];
    case kCleared:
        vehicleCursor.setFull(vehicleArray.full());
        if (static_cast<int64_t>(vehicleCount.full()) <= 0)
            break;
        vehiclesLeft.setFull(vehicleCount.full());
        [[fallthrough]];
    case kLoop:
    vehicle:
        // type: s0 Vehicle
        call.leave(a0, as<Vehicle>(vehicleCursor)->highwayDriver);
        call.move(a2, s0);
        call.move(a1, s5);
        vehiclesLeft = vehiclesLeft - 1;
        if (call.callGuest(8, drr_kDriverInit, kDriverOn))
            return;
        [[fallthrough]];
    case kDriverOn:
        if (call.callGuest(8, drr_kHighwayDisable, kParked, {argIn64(a1, vehicleCursor.full()), argIn64(a0, highwayDirector.full())}))
            return;
        [[fallthrough]];
    case kParked:
        vehicleCursor = vehicleCursor + drr_kVehicleSize;
        if (vehiclesLeft.full() != 0)
        {
            if (call.checkpoint(32, kLoop))
                return;
            goto vehicle;
        }
        break;
    default:
        return;
    }
    f[20] = as<HighwayDirectorInitFrame>(call.sp())->savedF20;
    call.close64(0xa0, {{ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                        {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18d3e0, 0x18d47cu, 0x18d48cu, 0x18d498u, 0x18d4d4u, 0x18d4e0u, 0x18d4e8u, 0x18d4f8u, 0x18d50cu, 0x18d518u);
TMB_WAITS(0x18d3e0);

// ---- Drafts (drafts/ag): routines with division traps, written by hand from the lifted ones ----

// HighwayDirector, as the routines below use it: +0 the highway (its waypoints 16 bytes each from its start, lanes
// per row at +0x2440, waypoint count at +0x2444), +0x1e0 a float (rows per unit along the axis), +0x1e8 rows per
// segment, +0x1ec a float added per lane in populateSegment.

// unsigned HighwayDirector::getSegmentDensityMask(int segment, float threshold): counts the occupants of every lane
// over the segment's rows (Highway::Waypoint::getNumOccupants) into a 24-byte array on the stack (cleared first with
// the routine at 0x21d0b8), then sets bit n of the mask when lane n's count / rows per segment is over the threshold;
// -1 when the whole segment's mean per waypoint is. s3 this, s0 the segment then the lane index, s1 the waypoint,
// s2 the rows left, f20 the threshold.
TMB_ROUTINE(0x18e4b8, "getSegmentDensityMask__15HighwayDirectorif", calls, none)
{
    uint32_t rowsPerSegFloat;
    uint32_t meanOccupancy;
    uint32_t lanes3;
    uint32_t lanes4;
    uint64_t lo1;
    uint32_t moreLanes;
    uint32_t moreBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kClear = 0x21d0b8,           // clear(sp, 0, 0x18)
        kGetNumOccupants = 0x139778, // getNumOccupants__Q27Highway8Waypoint
        kCleared = 0x18e4f0, kRow = 0x18e518, kLane = 0x18e528, kCounted = 0x18e530, kBit = 0x18e5b0,
        kMask = 0x18e578, // (no resume: the mask phase)
    };
    const RegVar occupantCount{call, v0}; // v0, role 4
    const RegVar laneCount{call, v0}; // v0, role 10
    const RegVar occupantTotal{call, v1}; // v1, role 7,8
    const RegVar counterCursor{call, a0}; // a0, role 5
    const RegVar highwayAt{call, a1}; // a1, role 5
    const RegVar bitIndex{call, a2}; // a2, role 4
    const RegVar laneMask{call, a3}; // a3, role 3
    const RegVar rowsPerSeg{call, t0}; // t0, role 4
    const RegVar laneTotal{call, t1}; // t1, role 3
    const RegVar segmentIndex{call, s0}; // s0, role 1
    const RegVar firstRow{call, s0}; // s0, role 2
    const RegVar firstWaypointIndex{call, s0}; // s0, role 3
    const RegVar laneIndex{call, s0}; // s0, role 5,6
    const RegVar waypointAt{call, s1}; // s1
    uint32_t waypointCursor = waypointAt; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &invRows = f[1]; // f1, role 3
    uint32_t &densityThreshold = f[20]; // f20
    const auto lanes = [&] { return call.read<uint32_t>(as<HighwayDirector>(self)->highway + 0x2440); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x80, {{s3, 0x50}, {s0, 0x20}, {s1, 0x30}, {ra, 0x60}, {s2, 0x40}});
        {
            as<HighwayDirectorGetSegmentDensityMaskFrame>(call.sp())->savedF20 = f[20];
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            const uint64_t segment2 = call.reg64(a1);
            densityThreshold = f[12];
            const uint64_t countersAt = call.reg64(29);
            call.leave64(a0, countersAt);
            call.leave(a1, 0);
            call.leave(a2, 0x18);
            segmentIndex.setFull(segment2);
            call.leave64(s3, directorArg);
        }
        if (call.callGuest(8, kClear, kCleared))
            return;
        from = kCleared;
    }
    if (from == kCleared)
    {
        const uint32_t rows = as<HighwayDirector>(self)->rowsPerSegment;
        call.leave(t0, rows);
        const uint32_t highway = as<HighwayDirector>(self)->highway;
        call.leave(a1, highway);
        firstRow.setFull(bozo::mult(ctx->hi, ctx->lo, segmentIndex, rows));
        call.leave(v1, rows);
        lanes3 = as<Highway>(highway)->lanes;
        call.leave(v0, lanes3);
        firstWaypointIndex.setFull(bozo::mult(ctx->hi, ctx->lo, firstRow, lanes3));
        {
            const uint32_t segmentWaypointOffset = firstWaypointIndex << 4;
            const uint32_t segmentWaypoint = highway + segmentWaypointOffset; // the segment's first waypoint
            call.leave(s0, segmentWaypointOffset);
            waypointAt = segmentWaypoint;
            waypointCursor = waypointAt;
        }
        if (rows == 0)
            from = kMask;
        else
        {
            call.leave(v0, as<Highway>(highway)->lanes);
            from = kRow;
        }
    }
    // The rows: every lane's occupants added to its counter (sp + lane * 4).
    while (from == kRow || from == kLane || from == kCounted)
    {
        if (from == kRow)
        {
            const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
            laneIndex = 0;
            call.leave(s2, call.reg(v1) - 1);
            if (none)
                call.move(v1, s2);
            else
                from = kLane;
        }
        if (from == kLane || from == kCounted)
        {
            for (;;)
            {
                if (from == kLane)
                {
                    if (call.callGuest(8, kGetNumOccupants, kCounted, {argIn64(a0, waypointAt.full())}))
                        return;
                }
                {
                    const uint32_t counterOffset = laneIndex << 2;
                    // type: s3 HighwayDirector
                    const uint32_t highway = as<HighwayDirector>(self)->highway;
                    const uint32_t counterAt = call.sp() + counterOffset;
                    const uint32_t laneNext = laneIndex + 1;
                    const uint32_t countSum = call.read<uint32_t>(counterAt) + occupantCount;
                    call.write<uint32_t>(counterAt, countSum);
                    const uint32_t lanes2 = as<Highway>(highway)->lanes;
                    moreLanes = static_cast<int64_t>(wide(laneNext)) < static_cast<int64_t>(wide(lanes2));
                    const uint32_t nextWaypoint = waypointCursor + 0x10;
                    call.leave(v0, moreLanes);
                    call.leave(v1, countSum);
                    call.leave(a0, counterAt);
                    highwayAt = highway;
                    laneIndex = laneNext;
                    waypointAt = nextWaypoint;
                    waypointCursor = waypointAt;
                }
                if (wide(moreLanes) == 0)
                    break;
                if (call.checkpoint(32, kLane))
                    return;
                from = kLane;
            }
            call.move(v1, s2);
        }
        if (call.reg64(v1) != 0)
        {
            // type: a1 Highway
            call.leave(v0, as<Highway>(highwayAt)->lanes);
            if (call.checkpoint(32, kRow))
                return;
            from = kRow;
            continue;
        }
        // type: s3 HighwayDirector
        rowsPerSeg = as<HighwayDirector>(self)->rowsPerSegment;
        from = kMask;
    }
    // The mask: lane n's bit when its count / rows is over the threshold; v1 the total.
    if (from == kMask)
    {
        rowsPerSegFloat = bozo::ps2f::fromInt(rowsPerSeg);
        call.leave(at, 0x3f800000);
        f[0] = 0x3f800000; // 1.0f
        // type: a1 Highway
        lanes4 = as<Highway>(highwayAt)->lanes;
        call.leave(v0, lanes4);
        occupantTotal = 0;
        bitIndex = 0;
        laneMask = 0;
        const bool none = static_cast<int64_t>(wide(lanes4)) <= 0;
        invRows = bozo::fdiv(ctx, 0x3f800000u, rowsPerSegFloat); // 1 / rows
        if (!none)
        {
            laneTotal.setFull(call.reg64(v0));
            call.leave(t2, 1);
            counterCursor.setFull(call.reg64(29));
            from = kBit;
        }
    }
    if (from == kBit)
    {
        for (;;)
        {
            const uint32_t count = call.read<uint32_t>(counterCursor);
            call.leave(v0, count);
            {
                const uint32_t laneOccupantsFloat = bozo::ps2f::fromInt(count);
                const uint32_t laneDensity = bozo::fmul(ctx, laneOccupantsFloat, invRows);
                bozo::fcompare(ctx, bozo::ps2f::lt(densityThreshold, laneDensity));
                f[0] = laneDensity;
            }
            occupantTotal = occupantTotal + count;
            if (bozo::fcond(ctx))
            {
                {
                    const uint32_t laneBit = call.reg(t2) << (bitIndex & 31);
                    const uint64_t maskWithBit = laneMask.full() | wide(laneBit);
                    call.leave64(a3, maskWithBit);
                }
            }
            {
                const uint32_t bitIndexNext = bitIndex + 1;
                moreBits = static_cast<int64_t>(wide(bitIndexNext)) < static_cast<int64_t>(laneTotal.full());
                const uint32_t nextCounterAt = counterCursor + 4;
                call.leave(v0, moreBits);
                call.leave(a0, nextCounterAt);
                call.leave(a2, bitIndexNext);
            }
            if (wide(moreBits) == 0)
                break;
            if (call.checkpoint(32, kBit))
                return;
        }
        // type: a1 Highway
        laneCount = as<Highway>(highwayAt)->lanes;
    }
    // The whole segment: total / (rows * lanes) over the threshold gives -1 (pipeline 1's divide; its trap kept).
    const uint32_t waypoints = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, rowsPerSeg, laneCount));
    call.leave(v0, waypoints);
    bozo::div(ctx->hi1, ctx->lo1, occupantTotal, waypoints);
    if (waypoints == 0)
    {
        ctx->pc = 0x18e5fcu;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    }
    lo1 = ctx->lo1;
    call.leave64(v1, lo1);
    meanOccupancy = bozo::ps2f::fromInt(static_cast<uint32_t>(lo1));
    f[0] = meanOccupancy;
    bozo::fcompare(ctx, bozo::ps2f::lt(densityThreshold, meanOccupancy));
    if (bozo::fcond(ctx))
        call.leave(a3, 0xffffffffu);
    call.move(v0, a3);
    f[20] = as<HighwayDirectorGetSegmentDensityMaskFrame>(call.sp())->savedF20;
    call.close64(0x80, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x18e4b8, 0x18e4f0u, 0x18e518u, 0x18e528u, 0x18e530u, 0x18e5b0u);

// void HighwayDirector::populateSegment(int segment, unsigned mask): walks the segment's rows (rows per segment
// +0x1e8) lane by lane; a lane whose bit is set in the mask is skipped; each other lane adds the float at +0x1ec to an
// accumulator, and an empty waypoint (its +0xc 0) spawns a vehicle there (spawn) once the accumulator reaches 1, which
// then drops by 1; an occupied one drops it by 1 too. s1 this, s0 the waypoint, s2 the lane, s3 the rows left, s4 the
// mask, f21 the accumulator, f22 and f20 1.0.
TMB_ROUTINE(0x18e648, "populateSegment__15HighwayDirectorii", calls, none)
{
    uint32_t raisedAccumulator;
    uint32_t lanes;
    uint32_t lanes2;
    uint32_t occupants;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSpawn = 0x18e768, // spawn__15HighwayDirectorPQ27Highway8Waypoint
        kRow = 0x18e6b0, kSpawnedNext = 0x18e6c0, kCountedNext = 0x18e6c4, kNext = 0x18e6c8, kSpawned = 0x18e728,
        kFirst = 0x18e6b8, // (no resume: the first row)
    };
    const RegVar laneMasked{call, v0}; // v0, role 3
    const RegVar rowsRemaining{call, v0}; // v0, role 6
    const RegVar segmentIndex{call, a1}; // a1, role 0
    const RegVar segmentRow{call, a1}; // a1, role 1
    const RegVar segmentFirstWaypoint{call, a1}; // a1, role 2
    const RegVar highwayDirector{call, s1}; // s1, role 1
    const RegVar densityMask{call, s4}; // s4, role 1
    const RegVar waypointAt{call, s0}; // s0
    const RegVar laneIndex{call, s2}; // s2
    uint32_t waypointCursor = waypointAt; // what s0 holds (a resume re-enters here)
    uint32_t lane = laneIndex; // what s2 holds (a resume re-enters here)
    uint32_t mask = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &one = f[20]; // f20
    uint32_t &accumulator = f[21]; // f21
    constexpr uint32_t kOne = 0x3f800000; // 1.0f
    const auto finish = [&] {
        f[22] = as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF22;
        f[21] = as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF21;
        f[20] = as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF20;
        call.close64(0x80, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x80, {{s4, 0x40}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s3, 0x30}, {s2, 0x20}});
        {
            as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF21 = f[21];
            as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF22 = f[22];
            as<HighwayDirectorPopulateSegmentFrame>(call.sp())->savedF20 = f[20];
            const uint64_t mask2 = call.reg64(a2);
            const uint64_t directorArg = call.reg64(a0);
            self = static_cast<uint32_t>(directorArg);
            accumulator = 0;
            highwayDirector.setFull(directorArg);
            densityMask.setFull(mask2);
            mask = densityMask;
        }
        const uint32_t rows = as<HighwayDirector>(self)->rowsPerSegment;
        call.leave(v0, rows);
        const uint32_t highway = as<HighwayDirector>(self)->highway;
        call.leave(a0, highway);
        segmentRow.setFull(bozo::mult(ctx->hi, ctx->lo, segmentIndex, rows));
        lanes = as<Highway>(highway)->lanes;
        call.leave(v1, lanes);
        segmentFirstWaypoint.setFull(bozo::mult(ctx->hi, ctx->lo, segmentRow, lanes));
        {
            const uint32_t segmentOffset = segmentFirstWaypoint << 4;
            const uint32_t segmentWaypoint = highway + segmentOffset; // the segment's first waypoint
            call.leave(a1, segmentOffset);
            waypointAt = segmentWaypoint;
            waypointCursor = waypointAt;
        }
        if (rows == 0)
            return finish();
        call.leave(at, kOne);
        f[22] = kOne;
        laneIndex = 0;
        lane = laneIndex;
        from = kFirst;
    }
    for (;;)
    {
        if (from != kSpawned)
        {
            switch (from)
            {
            case kRow:
                laneIndex = 0;
                lane = laneIndex;
                [[fallthrough]];
            case kFirst:
                call.leave(s3, call.reg(v0) - 1);
                break;
            case kSpawnedNext:
                call.leave(a0, as<HighwayDirector>(self)->highway);
                [[fallthrough]];
            case kCountedNext:
                laneIndex = lane + 1;
                lane = laneIndex;
                [[fallthrough]];
            case kNext:
                waypointAt = waypointCursor + 0x10;
                waypointCursor = waypointAt;
                break;
            default:
                return;
            }
            lanes2 = as<Highway>(call.reg(a0))->lanes;
            const bool more = static_cast<int64_t>(laneIndex.full()) < static_cast<int64_t>(wide(lanes2));
            call.leave(v0, static_cast<int32_t>(mask) >> (lane & 31));
            if (more)
            {
                laneMasked.setFull(call.reg64(v0) & 1);
                if (laneMasked.full() != 0) // masked
                {
                    laneIndex = lane + 1;
                    lane = laneIndex;
                    if (call.checkpoint(32, kNext))
                        return;
                    from = kNext;
                    continue;
                }
                const uint32_t step = as<HighwayDirector>(self)->density;
                f[0] = step;
                occupants = as<Waypoint>(waypointCursor)->occupants;
                call.leave(v0, occupants);
                raisedAccumulator = bozo::fadd(ctx, accumulator, step);
                accumulator = raisedAccumulator;
                if (wide(occupants) != 0) // occupied
                {
                    accumulator = bozo::fsub(ctx, raisedAccumulator, f[22]);
                    if (call.checkpoint(32, kCountedNext))
                        return;
                    from = kCountedNext;
                    continue;
                }
                call.leave(at, kOne);
                one = kOne;
                bozo::fcompare(ctx, bozo::ps2f::le(one, accumulator));
                if (!bozo::fcond(ctx))
                {
                    laneIndex = lane + 1;
                    lane = laneIndex;
                    if (call.checkpoint(32, kNext))
                        return;
                    from = kNext;
                    continue;
                }
                if (call.callGuest(8, kSpawn, kSpawned, {argIn64(a0, highwayDirector.full()), argIn64(a1, waypointAt.full())}))
                    return;
                from = kSpawned;
            }
        }
        if (from == kSpawned && call.reg64(v0) != 0)
        {
            accumulator = bozo::fsub(ctx, accumulator, one);
            if (call.checkpoint(32, kSpawnedNext))
                return;
            from = kSpawnedNext;
            continue;
        }
        // The row done.
        rowsRemaining.setFull(call.reg64(s3));
        if (rowsRemaining.full() == 0)
            break;
        call.leave(a0, as<HighwayDirector>(self)->highway);
        if (call.checkpoint(32, kRow))
            return;
        from = kRow;
    }
    finish();
}
TMB_RESUMES(0x18e648, 0x18e6b0u, 0x18e6c0u, 0x18e6c4u, 0x18e6c8u, 0x18e728u);
TMB_WAITS(0x18e648);

// void HighwayDirector::notifyOfOncoming(Vehicle *vehicle): the rows within 300 * (+0x1e0) of the vehicle's section
// (getVehicleSection; clamped to the highway's rows, count +0x2444 / lanes +0x2440, the original's division traps
// kept): for each waypoint within the distance at 0x4f94b8 (squared, in the plane, of the vehicle's cs +0x2018
// position +0x10/+0x14) its vehicles (the waypoint's +0xc, chained by +0x2014) dodge the vehicle (their driver +0x200c,
// HighwayDriver::dodgeVehicle). s0 this then the vehicle met, s1 the next waypoint, s2 the end, s3 the vehicle, f20
// the squared distance.
TMB_ROUTINE(0x18e1d0, "notifyOfOncoming__15HighwayDirectorP7Vehicle", calls, none)
{
    uint32_t rangeRowsFloat;
    uint32_t rangeRowCount;
    uint64_t lo;
    uint32_t occupants;
    uint32_t nextAtPoint;
    uint32_t occupants2;
    uint32_t hasRows;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleSection = 0x18d770, // getVehicleSection__15HighwayDirectorP7Vehicle
        kDodgeVehicle = 0x13a380,      // dodgeVehicle__13HighwayDriverP7Vehicle
        kSection = 0x18e1f8, kWaypoint = 0x18e288, kDodge = 0x18e2d0, kDodged = 0x18e2d8,
    };
    const RegVar moreWaypoints{call, v0}; // v0, role 7
    const RegVar waypointTotal{call, v1}; // v1, role 2
    const RegVar rangeStart{call, v1}; // v1, role 3
    const RegVar firstRowIndex{call, v1}; // v1, role 5
    const RegVar waypointCursor{call, v1}; // v1, role 10
    const RegVar rangeEnd{call, a0}; // a0, role 2
    const RegVar lastRow{call, a0}; // a0, role 3
    const RegVar lastRowIndex{call, a0}; // a0, role 4
    const RegVar rowTotal{call, a3}; // a3, role 2
    const RegVar metVehicle{call, s0}; // s0, role 2,3,4
    const RegVar oncomingCar{call, s3}; // s3, role 1
    uint32_t vehicle2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = as<HighwayDirectorNotifyOfOncomingFrame>(call.sp())->savedF20;
        call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    const auto trap = [&](uint32_t pc) {
        ctx->pc = pc;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s3, 0x30}, {s0, 0}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}});
        {
            const uint64_t vehicle2 = call.reg64(a1);
            const uint64_t directorArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(directorArg);
            as<HighwayDirectorNotifyOfOncomingFrame>(call.sp())->savedF20 = f[20];
            call.leave64(s0, directorArg);
            oncomingCar.setFull(vehicle2);
            vehicle2Saved = oncomingCar;
        }
        if (call.callGuest(8, kGetVehicleSection, kSection))
            return;
        from = kSection;
    }
    if (from == kSection)
    {
        const uint32_t highway = as<HighwayDirector>(vehicle)->highway;
        call.leave(a2, highway);
        call.leave(at, 0x43960000);
        f[1] = 0x43960000; // 300.0f
        const uint32_t lanes = as<Highway>(highway)->lanes;
        call.leave(a1, lanes);
        waypointTotal = as<Highway>(highway)->waypointCount;
        f[0] = as<HighwayDirector>(vehicle)->rowsPerUnit;
        if (lanes == 0)
            trap(0x18e214u);
        bozo::div(ctx->hi, ctx->lo, waypointTotal, lanes);
        rangeRowsFloat = bozo::fmul(ctx, f[0], f[1]);
        f[0] = rangeRowsFloat;
        rangeRowCount = bozo::ps2f::toInt(rangeRowsFloat);
        f[1] = rangeRowCount;
        const uint32_t range = rangeRowCount;
        const uint32_t section = call.reg(v0);
        rangeEnd = section + range;
        rangeStart = section - range;
        lo = ctx->lo;
        rowTotal.setFull(lo);
        const bool inside = static_cast<int64_t>(rangeEnd.full()) < static_cast<int64_t>(lo);
        call.leave(v0, 0xffffffffu);
        if (!inside)
        {
            if (lanes == 0)
                trap(0x18e248u);
            lastRow = rowTotal - 1;
        }
        lastRowIndex.setFull(bozo::mult(ctx->hi, ctx->lo, lastRow, lanes));
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(rangeStart.full()));
        if (call.reg64(v0) == 0)
            call.leave(v1, 0);
        firstRowIndex.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v1), lanes));
        {
            const uint32_t lastRowOffset = lastRowIndex << 4;
            const uint32_t lastRowWaypoint = highway + lastRowOffset; // the last row's first waypoint
            const uint32_t firstRowOffset = firstRowIndex << 4;
            const uint32_t firstRowWaypoint = highway + firstRowOffset; // the first row's
            hasRows = wide(firstRowWaypoint) < wide(lastRowWaypoint);
            const uint64_t savedRa = as<HighwayDirectorNotifyOfOncomingFrame>(call.sp())->savedRa;
            call.leave(v0, hasRows);
            call.leave(v1, firstRowWaypoint);
            call.leave(a0, lastRowOffset);
            call.leave(s2, lastRowWaypoint);
            call.leave64(ra, savedRa);
        }
        if (wide(hasRows) == 0)
            return finish();
        f[20] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0xa648))); // 0x4f94b8
        // type: v1 Waypoint
        occupants = as<Waypoint>(call.reg(v1))->occupants;
        metVehicle = occupants;
        vehicle = metVehicle;
        from = kWaypoint;
    }
    for (;;)
    {
        if (from == kWaypoint)
        {
            call.leave(s1, call.reg(v1) + 0x10);
            if (metVehicle.full() != 0)
            {
                const uint32_t cs = as<Vehicle>(vehicle2Saved)->cs;
                // type: cs HierCsPool
                call.leave(v0, cs);
                {
                     // type: s0 Vehicle
                     // type: v1 Waypoint
                    const uint32_t x = as<Waypoint>(call.reg(v1))->x;
                    const uint32_t positionY = as<HierCsPool>(cs)->positionY;
                    const uint32_t positionX = as<HierCsPool>(cs)->positionX;
                    const uint32_t y = as<Waypoint>(call.reg(v1))->y;
                    const uint32_t deltaX = bozo::fsub(ctx, x, positionX);
                    const uint32_t deltaY = bozo::fsub(ctx, y, positionY);
                    const uint32_t deltaXSq = bozo::fmul(ctx, deltaX, deltaX);
                    const uint32_t deltaYSq = bozo::fmul(ctx, deltaY, deltaY);
                    const uint32_t planeDistSq = bozo::fadd(ctx, deltaXSq, deltaYSq);
                    bozo::fcompare(ctx, bozo::ps2f::lt(planeDistSq, f[20]));
                    f[0] = deltaYSq;
                    f[1] = planeDistSq;
                    f[2] = positionX;
                    f[3] = positionY;
                }
                call.move(v1, s1);
                if (bozo::fcond(ctx))
                {
                    call.leave(a0, as<Vehicle>(vehicle)->highwayDriver);
                    from = kDodge;
                }
            }
            else
                call.move(v1, s1);
        }
        // The waypoint's vehicles dodge.
        while (from == kDodge || from == kDodged)
        {
            if (from == kDodge)
            {
                if (call.callGuest(8, kDodgeVehicle, kDodged, {argIn64(a1, oncomingCar.full())}))
                    return;
            }
            // type: s0 Vehicle
            nextAtPoint = as<Vehicle>(vehicle)->nextAtPoint;
            metVehicle = nextAtPoint;
            vehicle = metVehicle;
            if (wide(nextAtPoint) == 0)
            {
                waypointCursor.setFull(call.reg64(s1));
                break;
            }
            // type: s0 Vehicle
            call.leave(a0, as<Vehicle>(vehicle)->highwayDriver);
            if (call.checkpoint(32, kDodge))
                return;
            from = kDodge;
        }
        moreWaypoints = waypointCursor.full() < call.reg64(s2);
        if (moreWaypoints.full() == 0)
            break;
        // type: v1 Waypoint
        occupants2 = as<Waypoint>(waypointCursor)->occupants;
        metVehicle = occupants2;
        vehicle = metVehicle;
        if (call.checkpoint(32, kWaypoint))
            return;
        from = kWaypoint;
    }
    finish();
}
TMB_RESUMES(0x18e1d0, 0x18e1f8u, 0x18e288u, 0x18e2d0u, 0x18e2d8u);
TMB_WAITS(0x18e1d0);

// int HighwayDirector::getVehicleSection(Vehicle *vehicle): the row nearest the vehicle's position (cs +0x2018,
// +0x10). A first guess from the projection on the axis ((pos - origin +0x1c0) . direction +0x1d0, times +0x1e0),
// measured at the row's middle lane (mathfDist3Squared), then walked forward while the next row is nearer (up to the
// last, count +0x2444 / lanes +0x2440, the original's division trap kept), else backward while the previous one is.
// s3 this, s4 the position, s2 the row, s1 the rows left to walk, s0 the waypoint, f20 the best squared distance.
TMB_ROUTINE(0x18d770, "getVehicleSection__15HighwayDirectorP7Vehicle", calls, none)
{
    uint32_t rowsPerUnit;
    uint32_t rowGuessFloat;
    uint32_t rowGuessInt;
    uint32_t cs;
    uint32_t waypointCount;
    uint64_t lo;
    uint32_t lanes3;
    uint32_t lanes2;
    uint32_t guessedRow;
    uint32_t middleLane;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28,     // mathfSubVector__FP8_fvectorT0T0
        kDotProduct = 0x1da710,    // mathfDotProduct__FP8_fvectorT0
        kDist3Squared = 0x1dbae8,  // mathfDist3Squared__FP8_fvectorT0
        kSubtracted = 0x18d7ac, kProjected = 0x18d7b8, kGuessed = 0x18d7f8, kNextMeasured = 0x18d818,
        kForward = 0x18d858, kForwardMeasured = 0x18d868, kBackward = 0x18d8b8, kBackwardMeasured = 0x18d8c8,
    };
    const RegVar rowStartIndex{call, v0}; // v0, role 4
    const RegVar prevRow{call, v0}; // v0, role 10
    const RegVar prevRowStart{call, v0}; // v0, role 11
    const RegVar walkOffset{call, a0}; // a0, role 9
    const RegVar walkWaypoint{call, s0}; // s0, role 2,3,4,5,6,7
    const RegVar rowsToWalk{call, s1}; // s1
    const RegVar rowIndex{call, s2}; // s2
    uint32_t rowsLeft = rowsToWalk; // what s1 holds (a resume re-enters here)
    uint32_t currentRow = rowIndex; // what s2 holds (a resume re-enters here)
    uint32_t waypoint = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &projection = f[0]; // f0, role 2
    uint32_t &distanceSquared = f[0]; // f0, role 4,5,6,7
    uint32_t &bestDistance = f[20]; // f20
    const auto lanes = [&] { return call.read<uint32_t>(as<HighwayDirector>(self)->highway + 0x2440); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x80, {{s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0x60}, {s1, 0x20}});
        {
            {
                const uint64_t highwayDirector = call.reg64(a0);
                const uint32_t rhs = static_cast<uint32_t>(highwayDirector) + 0x1c0;
                as<HighwayDirectorGetVehicleSectionFrame>(call.sp())->savedF20 = f[20];
                const uint64_t vehicle = call.reg64(a1);
                const uint64_t offsetVectorAt = call.reg64(29);
                const uint32_t lhs = as<Vehicle>(static_cast<uint32_t>(vehicle))->cs + 0x10;
                const uint64_t offsetOut = offsetVectorAt;
                const uint64_t vehicleArg = vehicle;
                const uint64_t directorArg = highwayDirector;
                self = static_cast<uint32_t>(directorArg);
                call.leave64(a0, offsetOut);
                call.leave(a1, lhs);
                call.leave(a2, rhs);
                call.leave64(s0, vehicleArg);
                waypoint = call.reg(s0);
                call.leave64(s3, directorArg);
            }
        }
        if (call.callGuest(8, kSubVector, kSubtracted))
            return;
        from = kSubtracted;
    }
    if (from == kSubtracted)
    {
        if (call.callGuest(8, kDotProduct, kProjected, {argIn64(a0, call.reg64(29)), argIn(a1, self + 0x1d0)}))
            return;
        from = kProjected;
    }
    if (from == kProjected)
    {
        rowsPerUnit = as<HighwayDirector>(self)->rowsPerUnit;
        cs = as<Vehicle>(waypoint)->cs;
        rowGuessFloat = bozo::fmul(ctx, projection, rowsPerUnit);
        f[0] = rowGuessFloat;
        const uint32_t highway = as<HighwayDirector>(self)->highway;
        {
            const uint32_t csPlus16 = cs + 0x10;
            lanes2 = as<Highway>(highway)->lanes;
            rowGuessInt = bozo::ps2f::toInt(rowGuessFloat);
            f[1] = rowGuessInt;
            guessedRow = rowGuessInt;
            middleLane = static_cast<int32_t>(lanes2) >> 1;
            call.leave(v0, lanes2);
            call.leave(v1, middleLane);
            call.leave(a0, csPlus16);
            call.leave(a1, highway);
            rowIndex = guessedRow;
            currentRow = rowIndex;
            call.leave(s4, csPlus16);
        }
        rowStartIndex.setFull(bozo::mult(ctx->hi, ctx->lo, guessedRow, lanes2));
        {
            const uint32_t middleIndex = rowStartIndex + middleLane;
            const uint32_t middleOffset = middleIndex << 4;
            const uint32_t pointB = highway + middleOffset; // the row's middle lane
            call.leave(v0, middleOffset);
            call.leave(a1, pointB);
            walkWaypoint = pointB;
            waypoint = walkWaypoint;
        }
        if (call.callGuest(8, kDist3Squared, kGuessed))
            return;
        from = kGuessed;
    }
    if (from == kGuessed)
    {
        {
            const uint32_t highway2 = as<HighwayDirector>(self)->highway;
            bestDistance = distanceSquared;
            const uint64_t pointA = call.reg64(s4);
            // type: highway2 Highway
            const uint32_t rowStride = as<Highway>(highway2)->lanes << 4;
            const uint32_t pointB2 = waypoint + rowStride; // the next row
            call.leave(v0, rowStride);
            call.leave(v1, highway2);
            call.leave64(a0, pointA);
            call.leave(a1, pointB2);
            walkWaypoint = pointB2;
            waypoint = walkWaypoint;
        }
        if (call.callGuest(8, kDist3Squared, kNextMeasured))
            return;
        from = kNextMeasured;
    }
    if (from == kNextMeasured)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSquared, bestDistance));
        const uint32_t highway = as<HighwayDirector>(self)->highway;
        call.leave(a0, highway);
        if (bozo::fcond(ctx))
        {
            // Forward.
            rowIndex = currentRow + 1;
            currentRow = rowIndex;
            bestDistance = distanceSquared;
            waypointCount = as<Highway>(highway)->waypointCount;
            call.leave(v1, waypointCount);
            const uint32_t n = as<Highway>(highway)->lanes;
            call.leave(v0, n);
            bozo::div(ctx->hi, ctx->lo, waypointCount, n);
            walkOffset = n << 4;
            if (n == 0)
            {
                ctx->pc = 0x18d844u;
                bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
            }
            walkWaypoint = waypoint + walkOffset;
            waypoint = walkWaypoint;
            lo = ctx->lo;
            {
                const uint32_t lastRow = static_cast<uint32_t>(lo) - 1;
                const uint32_t rowsAhead = lastRow - currentRow;
                from = kForward;
                call.leave(v1, lastRow);
                rowsToWalk = rowsAhead;
                rowsLeft = rowsToWalk;
            }
        }
        else
        {
            // Backward.
            prevRow = currentRow - 1;
            call.move(s1, v0);
            rowsLeft = rowsToWalk;
            lanes3 = as<Highway>(highway)->lanes;
            call.leave(v1, lanes3);
            prevRowStart.setFull(bozo::mult(ctx->hi, ctx->lo, prevRow, lanes3));
            {
                const uint32_t middleLane2 = static_cast<int32_t>(lanes3) >> 1;
                const uint32_t middleIndex2 = prevRowStart + middleLane2;
                const uint32_t middleOffset2 = middleIndex2 << 4;
                const uint32_t prevRowWaypoint = highway + middleOffset2;
                from = kBackward;
                call.leave(v0, middleOffset2);
                call.leave(v1, middleLane2);
                walkWaypoint = prevRowWaypoint;
                waypoint = walkWaypoint;
            }
        }
    }
    while (from == kForward || from == kForwardMeasured)
    {
        if (from == kForward)
        {
            const bool done = rowsToWalk.full() == 0;
            call.move(a0, s4);
            if (done)
                break;
            if (call.callGuest(8, kDist3Squared, kForwardMeasured, {argIn64(a1, walkWaypoint.full())}))
                return;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSquared, bestDistance));
        bestDistance = distanceSquared;
        if (!bozo::fcond(ctx))
            break;
        // type: s3 HighwayDirector
        {
            const uint32_t highway3 = as<HighwayDirector>(self)->highway;
            const uint32_t rowNext = currentRow + 1;
            const uint32_t rowsLeftNext = rowsLeft - 1;
            // type: highway3 Highway
            const uint32_t rowStride2 = as<Highway>(highway3)->lanes << 4;
            const uint32_t nextRowWaypoint = waypoint + rowStride2;
            call.leave(v0, rowStride2);
            call.leave(v1, highway3);
            walkWaypoint = nextRowWaypoint;
            waypoint = walkWaypoint;
            rowsToWalk = rowsLeftNext;
            rowsLeft = rowsToWalk;
            rowIndex = rowNext;
            currentRow = rowIndex;
        }
        if (call.checkpoint(32, kForward))
            return;
        from = kForward;
    }
    while (from == kBackward || from == kBackwardMeasured)
    {
        if (from == kBackward)
        {
            const bool done = static_cast<int64_t>(rowsToWalk.full()) < 0;
            call.move(a0, s4);
            if (done)
                break;
            if (call.callGuest(8, kDist3Squared, kBackwardMeasured, {argIn64(a1, walkWaypoint.full())}))
                return;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(distanceSquared, bestDistance));
        bestDistance = distanceSquared;
        if (!bozo::fcond(ctx))
            break;
        // type: s3 HighwayDirector
        {
            const uint32_t highway4 = as<HighwayDirector>(self)->highway;
            const uint32_t rowPrev = currentRow - 1;
            const uint32_t rowsLeftNext2 = rowsLeft - 1;
            // type: highway4 Highway
            const uint32_t rowStride3 = as<Highway>(highway4)->lanes << 4;
            const uint32_t prevRowWaypoint2 = waypoint - rowStride3;
            call.leave(v0, rowStride3);
            call.leave(v1, highway4);
            walkWaypoint = prevRowWaypoint2;
            waypoint = walkWaypoint;
            rowsToWalk = rowsLeftNext2;
            rowsLeft = rowsToWalk;
            rowIndex = rowPrev;
            currentRow = rowIndex;
        }
        if (call.checkpoint(32, kBackward))
            return;
        from = kBackward;
    }
    if (from != kForward && from != kForwardMeasured && from != kBackward && from != kBackwardMeasured)
        return;
    call.move(v0, s2);
    f[20] = as<HighwayDirectorGetVehicleSectionFrame>(call.sp())->savedF20;
    call.close64(0x80, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x18d770, 0x18d7acu, 0x18d7b8u, 0x18d7f8u, 0x18d818u, 0x18d858u, 0x18d868u, 0x18d8b8u, 0x18d8c8u);
// void TrafficDirector::update(void): runs the two highway directors (this and this + 0x230; each one's +0 its
// highway) for the players' cars (game + 0x1b3dd4 and, with two players (+0x454 not 1), + 0x1b3dd8: car indexes, cars
// 0x2d00 apart from the game): HighwayDirector::update(car) or update(car, car2) on both. The players' least distance
// along each (getRangeFromStart of the cars' models' +0x10) drives the toll gates: within 950 of the first, a gate
// state +0x220 of 1 goes to 2 and blocks the lanes (setRoadblock(highway, 2), (other highway, 0x52)); beyond, states
// 2 and 3 go to 0. The same for the second with +0x450 and the highways the other way round. Then a state 2 gate
// whose toll is clear (isTollClear) goes to 3 and starts its animations (+0x1fc, +0x214 / +0x42c, +0x444), and a
// state 0 gate goes to 1, clears the roadblocks (clearRoadblock) and starts +0x1f0, +0x208 / +0x420, +0x438 (the
// second gate's last animationStart a tail jump). s0 this, s2 this + 0x230, s1 the first car, s3 the second, f20/f21
// the distances along the two.
TMB_ROUTINE(0x18d030, "update__15TrafficDirector", calls, none)
{
    uint32_t c950;
    uint32_t firstGateState2;
    uint32_t secondGateState2;
    uint64_t trafficDirector;
    uint32_t game;
    uint32_t game2;
    uint32_t playerMode;
    uint32_t isSinglePlayer;
    uint32_t firstGateStateMinus2Below2;
    uint32_t secondGateStateMinus2Below2;
    uint32_t viewVehicle;
    uint32_t viewVehicle2;
    uint32_t viewVehicle3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClearRoadblock = 0x139838, kSetRoadblock = 0x139890, kIsTollClear = 0x18d380, kGetRangeFromStart = 0x18d958, kDirectorUpdate = 0x18d9c8, kDirectorUpdateTwo = 0x18dcc0, kAnimationStart = 0x1bde30, kFirstDirected = 0x18d08c, kSecondDirected = 0x18d098, kFirstDirectedTwo = 0x18d0dc, kSecondDirectedTwo = 0x18d0ec, kRangeFirst = 0x18d0fc, kRangeSecond = 0x18d110, kRangeFirstCar2 = 0x18d130, kRangeSecondCar2 = 0x18d150, kFirstBlocked = 0x18d190, kFirstBlockedOther = 0x18d19c, kSecondBlocked = 0x18d1ec, kSecondBlockedOther = 0x18d1f8, kFirstToll = 0x18d230, kFirstOpening = 0x18d248, kFirstOpening2 = 0x18d254, kFirstCleared = 0x18d278, kFirstClearedOther = 0x18d284, kFirstClosing = 0x18d290, kFirstClosing2 = 0x18d29c, kSecondToll = 0x18d2b8, kSecondOpening = 0x18d2d4, kSecondCleared = 0x18d31c, kSecondClearedOther = 0x18d328, kSecondClosing = 0x18d334
    };
    const RegVar secondCarOffset{call, v0}; // v0, role 6
    const RegVar car2Offset{call, v0}; // v0, role 7
    const RegVar firstTollClear{call, v0}; // v0, role 26
    const RegVar secondTollClear{call, v0}; // v0, role 36
    const RegVar carOffset{call, v1}; // v1, role 3
    const RegVar secondGateNow{call, v1}; // v1, role 25
    const RegVar viewCar{call, s1}; // s1, role 1,2
    const RegVar otherHighwayDirector{call, s2}; // s2, role 1,2
    const RegVar thisDirector{call, s0}; // s0
    const RegVar secondCar{call, s3}; // s3
    uint32_t self = thisDirector; // what s0 holds (a resume re-enters here)
    uint32_t second = secondCar; // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &range = f[0]; // f0, role 5,6,7,8
    uint32_t &firstRange = f[20]; // f20
    uint32_t &secondRange = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kFirstDirected:
        goto firstDirected;
    case kSecondDirected:
        goto secondDirected;
    case kFirstDirectedTwo:
        goto firstDirectedTwo;
    case kSecondDirectedTwo:
        goto secondDirectedTwo;
    case kRangeFirst:
        goto rangeFirst;
    case kRangeSecond:
        goto rangeSecond;
    case kRangeFirstCar2:
        goto rangeFirstCar2;
    case kRangeSecondCar2:
        goto rangeSecondCar2;
    case kFirstBlocked:
        goto firstBlocked;
    case kFirstBlockedOther:
        goto firstBlockedOther;
    case kSecondBlocked:
        goto secondBlocked;
    case kSecondBlockedOther:
        goto secondBlockedOther;
    case kFirstToll:
        goto firstToll;
    case kFirstOpening:
        goto firstOpening;
    case kFirstOpening2:
        goto firstOpening2;
    case kFirstCleared:
        goto firstCleared;
    case kFirstClearedOther:
        goto firstClearedOther;
    case kFirstClosing:
        goto firstClosing;
    case kFirstClosing2:
        goto firstClosing2;
    case kSecondToll:
        goto secondToll;
    case kSecondOpening:
        goto secondOpening;
    case kSecondCleared:
        goto secondCleared;
    case kSecondClearedOther:
        goto secondClearedOther;
    case kSecondClosing:
        goto secondClosing;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s0, 0}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}});
    {
        trafficDirector = call.reg64(a0);
        as<TrafficDirectorUpdateFrame>(call.sp())->savedF21 = f[21];
        as<TrafficDirectorUpdateFrame>(call.sp())->savedF20 = f[20];
        playerMode = as<TrafficDirector>(static_cast<uint32_t>(trafficDirector))->playerMode;
        call.leave(v0, 1);
        call.leave(v1, playerMode);
        thisDirector.setFull(trafficDirector);
        self = thisDirector;
        secondCar = 0;
        second = secondCar;
    }
    if (wide(playerMode) == 1ull)
    {
        {
            game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            // type: gameHigh TheGame 0x1b0000
            const uint32_t otherDirector = static_cast<uint32_t>(trafficDirector) + 0x230;
            viewVehicle = element<&TheGame::viewVehicle>(gameHigh + 0x3dd4);
            call.leave(v0, viewVehicle);
            call.leave(v1, gameHigh);
            call.leave(a1, game);
            call.leave(a2, 0x2d00);
            otherHighwayDirector = otherDirector;
        }
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle, 0x2d00u));
        {
            const uint32_t car = carOffset + game;
            vehicle = car;
            call.leave(a1, car);
            viewCar = car;
        }
        if (call.callGuest(8, kDirectorUpdate, kFirstDirected)) return;
    firstDirected:
        if (call.callGuest(8, kDirectorUpdate, kSecondDirected, {argIn64(a0, otherHighwayDirector.full()), argIn64(a1, viewCar.full())})) return;
    secondDirected:
        call.leave(a1, as<Vehicle>(vehicle)->cs);
    }
    else
    {
        {
            game2 = sdata->game;
            const uint64_t directorSaved = thisDirector.full();
            const uint32_t gameHigh2 = game2 + 0x1b0000u;
            // type: gameHigh2 TheGame 0x1b0000
            const uint32_t otherDirector2 = self + 0x230;
            viewVehicle2 = element<&TheGame::viewVehicle>(gameHigh2 + 0x3dd8);
            viewVehicle3 = element<&TheGame::viewVehicle>(gameHigh2 + 0x3dd4);
            call.leave(v0, gameHigh2);
            call.leave(v1, viewVehicle2);
            call.leave64(a0, directorSaved);
            call.leave(a1, viewVehicle3);
            call.leave(a2, game2);
            call.leave(a3, 0x2d00);
            otherHighwayDirector = otherDirector2;
        }
        secondCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle2, 0x2d00u));
        secondCar = secondCarOffset + game2;
        second = secondCar;
        car2Offset.setFull(bozo::mult(ctx->hi, ctx->lo, viewVehicle3, 0x2d00u));
        {
            const uint32_t car2 = car2Offset + game2;
            vehicle = car2;
            const uint64_t car22 = secondCar.full();
            call.leave(a1, car2);
            call.leave64(a2, car22);
            viewCar = car2;
        }
        if (call.callGuest(8, kDirectorUpdateTwo, kFirstDirectedTwo)) return;
    firstDirectedTwo:
        if (call.callGuest(8, kDirectorUpdateTwo, kSecondDirectedTwo, {argIn64(a0, otherHighwayDirector.full()), argIn64(a1, viewCar.full()), argIn64(a2, secondCar.full())})) return;
    secondDirectedTwo:
        call.leave(a1, as<Vehicle>(vehicle)->cs);
    }
    if (call.callGuest(8, kGetRangeFromStart, kRangeFirst, {argIn64(a0, thisDirector.full()), argIn(a1, call.reg(a1) + 0x10)})) return;
rangeFirst:
    // type: s1 Vehicle
    {
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        firstRange = range;
        const uint64_t highwayDirector2 = otherHighwayDirector.full();
        const uint32_t csPlus16 = cs + 0x10;
        if (call.callGuest(8, kGetRangeFromStart, kRangeSecond, {argIn64(a0, highwayDirector2), argIn(a1, csPlus16)})) return;
    }
rangeSecond:
    {
        const uint32_t playerMode2 = as<TrafficDirector>(self)->playerMode;
        isSinglePlayer = static_cast<int64_t>(wide(playerMode2)) < 2;
        secondRange = range;
        call.leave(v0, isSinglePlayer);
    }
    if (wide(isSinglePlayer) == 0)
    {
        // type: s3 Vehicle
        {
            const uint32_t cs2 = as<Vehicle>(second)->cs;
            const uint64_t highwayDirector = thisDirector.full();
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kGetRangeFromStart, kRangeFirstCar2, {argIn64(a0, highwayDirector), argIn(a1, cs2Plus16)})) return;
        }
    rangeFirstCar2:
        bozo::fcompare(ctx, bozo::ps2f::lt(range, firstRange));
        if (bozo::fcond(ctx))
        {
            firstRange = range;
        }
        // type: s3 Vehicle
        {
            const uint32_t cs3 = as<Vehicle>(second)->cs;
            const uint64_t highwayDirector3 = otherHighwayDirector.full();
            const uint32_t cs3Plus16 = cs3 + 0x10;
            if (call.callGuest(8, kGetRangeFromStart, kRangeSecondCar2, {argIn64(a0, highwayDirector3), argIn(a1, cs3Plus16)})) return;
        }
    rangeSecondCar2:
        bozo::fcompare(ctx, bozo::ps2f::lt(range, secondRange));
        if (bozo::fcond(ctx))
        {
            secondRange = range;
        }
    }
    c950 = 0x446d8000u; // 950.0f
    f[0] = c950;
    bozo::fcompare(ctx, bozo::ps2f::lt(firstRange, c950));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        firstGateState2 = as<TrafficDirector>(self)->firstGateState;
        call.leave(v1, firstGateState2);
        {
            const bool c = wide(firstGateState2) != 1ull;
            call.leave(v0, 2);
            if (c)
                goto secondNear;
        }
        call.leave(a0, as<TrafficDirector>(self)->firstDirector[0].highway);
        as<TrafficDirector>(self)->firstGateState = call.reg(v0);
        if (call.callGuest(8, kSetRoadblock, kFirstBlocked, {argIn(a1, 2)})) return;
    firstBlocked:
        if (call.callGuest(8, kSetRoadblock, kFirstBlockedOther, {argIn(a0, as<TrafficDirector>(self)->secondDirector[0].highway), argIn(a1, 0x52)})) return;
    firstBlockedOther:
         goto secondGate;
    }
    {
        const uint32_t firstGateState = as<TrafficDirector>(self)->firstGateState;
        const uint32_t firstGateStateMinus2 = firstGateState - 0x2;
        firstGateStateMinus2Below2 = wide(firstGateStateMinus2) < 0x2ull;
        call.leave(v0, firstGateStateMinus2Below2);
    }
    if (wide(firstGateStateMinus2Below2) != 0)
    {
        as<TrafficDirector>(self)->firstGateState = 0;
    }
secondGate:
    f[0] = 0x446d8000u; // 950.0f
secondNear:
    bozo::fcompare(ctx, bozo::ps2f::lt(secondRange, f[0]));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        secondGateState2 = as<TrafficDirector>(self)->secondGateState;
        call.leave(v1, secondGateState2);
        if (wide(secondGateState2) != 1ull)
        {
            call.leave(v1, as<TrafficDirector>(self)->firstGateState);
            goto firstState;
        }
        {
            const uint32_t secondHighway = as<TrafficDirector>(self)->secondDirector[0].highway;
            as<TrafficDirector>(self)->secondGateState = 2u;
            call.leave(v0, 2);
            if (call.callGuest(8, kSetRoadblock, kSecondBlocked, {argIn(a0, secondHighway), argIn(a1, 2)})) return;
        }
    secondBlocked:
        if (call.callGuest(8, kSetRoadblock, kSecondBlockedOther, {argIn(a0, as<TrafficDirector>(self)->firstDirector[0].highway), argIn(a1, 0x52)})) return;
    secondBlockedOther:
        call.leave(v1, as<TrafficDirector>(self)->firstGateState);
    }
    else
    {
        {
            const uint32_t secondGateState = as<TrafficDirector>(self)->secondGateState;
            const uint32_t secondGateStateMinus2 = secondGateState - 0x2;
            secondGateStateMinus2Below2 = wide(secondGateStateMinus2) < 0x2ull;
            call.leave(v0, secondGateStateMinus2Below2);
        }
        if (wide(secondGateStateMinus2Below2) != 0)
        {
            as<TrafficDirector>(self)->secondGateState = 0;
        }
        call.leave(v1, as<TrafficDirector>(self)->firstGateState);
    }
firstState:
    call.leave(v0, 2);
    call.move(a0, s0);
    if (call.reg64(v1) == 2ull)
    {
        if (call.callGuest(8, kIsTollClear, kFirstToll, {argIn(a1, as<TrafficDirector>(self)->firstDirector[0].highway), argIn(a2, as<TrafficDirector>(self)->secondDirector[0].highway)})) return;
    firstToll:
        {
            const bool c = firstTollClear.full() == 0;
            call.leave(v0, 3);
            if (c)
                goto firstClosing2;
        }
        call.leave(a0, self + 0x1fc);
        as<TrafficDirector>(self)->firstGateState = call.reg(v0);
        if (call.callGuest(8, kAnimationStart, kFirstOpening, {argIn(a1, 1)})) return;
    firstOpening:
        if (call.callGuest(8, kAnimationStart, kFirstOpening2, {argIn(a0, self + 0x214), argIn(a1, 1)})) return;
    firstOpening2:
        secondGateNow = as<TrafficDirector>(self)->secondGateState;
        goto secondState;
    }
    if (secondGateNow.full() != 0)
    {
        call.leave(v1, as<TrafficDirector>(self)->secondGateState);
        goto secondState;
    }
    {
        const uint32_t firstHighway = as<TrafficDirector>(self)->firstDirector[0].highway;
        as<TrafficDirector>(self)->firstGateState = 1u;
        call.leave(v0, 1);
        if (call.callGuest(8, kClearRoadblock, kFirstCleared, {argIn(a0, firstHighway), argIn(a1, 2)})) return;
    }
firstCleared:
    if (call.callGuest(8, kClearRoadblock, kFirstClearedOther, {argIn(a0, as<TrafficDirector>(self)->secondDirector[0].highway), argIn(a1, 0x52)})) return;
firstClearedOther:
    if (call.callGuest(8, kAnimationStart, kFirstClosing, {argIn(a0, self + 0x1f0), argIn(a1, 1)})) return;
firstClosing:
    if (call.callGuest(8, kAnimationStart, kFirstClosing2, {argIn(a0, self + 0x208), argIn(a1, 1)})) return;
firstClosing2:
    call.leave(v1, as<TrafficDirector>(self)->secondGateState);
secondState:
    call.leave(v0, 2);
    call.move(a0, s0);
    if (call.reg64(v1) == 2ull)
    {
        if (call.callGuest(8, kIsTollClear, kSecondToll, {argIn(a1, as<TrafficDirector>(self)->secondDirector[0].highway), argIn(a2, as<TrafficDirector>(self)->firstDirector[0].highway)})) return;
    secondToll:
        call.leave64(ra, as<TrafficDirectorUpdateFrame>(call.sp())->savedRa);
        if (secondTollClear.full() == 0)
            goto done;
        {
            const uint32_t handle = self + 0x42c;
            as<TrafficDirector>(self)->secondGateState = 3u;
            call.leave(v0, 3);
            if (call.callGuest(8, kAnimationStart, kSecondOpening, {argIn(a0, handle), argIn(a1, 1)})) return;
        }
    secondOpening:
        {
            const uint32_t secondOpenHandle = self + 0x444;
            const uint64_t savedRa = as<TrafficDirectorUpdateFrame>(call.sp())->savedRa;
            const uint64_t savedS3 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS3;
            const uint64_t savedS2 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS1;
            vehicle = static_cast<uint32_t>(savedS1);
            const uint64_t savedS0 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS0;
            f[21] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF21;
            f[20] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF20;
            call.leave(a0, secondOpenHandle);
            call.leave(a1, 1);
            thisDirector.setFull(savedS0);
            self = thisDirector;
            call.leave64(s1, savedS1);
            call.leave64(s2, savedS2);
            secondCar.setFull(savedS3);
            second = secondCar;
            call.leave64(ra, savedRa);
        }
        call.leave(sp, call.sp() + 0x60);
        call.jumpGuest(kAnimationStart);
        return;
    }
    call.leave64(ra, as<TrafficDirectorUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0)
    {
        {
            const uint32_t secondHighway2 = call.read<uint32_t>(self + 0x230);
            as<TrafficDirector>(self)->secondGateState = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kClearRoadblock, kSecondCleared, {argIn(a0, secondHighway2), argIn(a1, 2)})) return;
        }
    secondCleared:
        if (call.callGuest(8, kClearRoadblock, kSecondClearedOther, {argIn(a0, call.read<uint32_t>(self)), argIn(a1, 0x52)})) return;
    secondClearedOther:
        if (call.callGuest(8, kAnimationStart, kSecondClosing, {argIn(a0, self + 0x420), argIn(a1, 1)})) return;
    secondClosing:
        {
            const uint32_t secondCloseHandle = self + 0x438;
            const uint64_t savedRa2 = as<TrafficDirectorUpdateFrame>(call.sp())->savedRa;
            const uint64_t savedS32 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS3;
            const uint64_t savedS22 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS2;
            const uint64_t savedS12 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS1;
            vehicle = static_cast<uint32_t>(savedS12);
            const uint64_t savedS02 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS0;
            f[21] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF21;
            f[20] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF20;
            call.leave(a0, secondCloseHandle);
            call.leave(a1, 1);
            thisDirector.setFull(savedS02);
            self = thisDirector;
            call.leave64(s1, savedS12);
            call.leave64(s2, savedS22);
            secondCar.setFull(savedS32);
            second = secondCar;
            call.leave64(ra, savedRa2);
        }
        call.leave(sp, call.sp() + 0x60);
        call.jumpGuest(kAnimationStart);
        return;
    }
done:
    {
        const uint64_t savedS33 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS3;
        const uint64_t savedS23 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS13 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS1;
        vehicle = static_cast<uint32_t>(savedS13);
        const uint64_t savedS03 = as<TrafficDirectorUpdateFrame>(call.sp())->savedS0;
        f[21] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF21;
        f[20] = as<TrafficDirectorUpdateFrame>(call.sp())->savedF20;
        thisDirector.setFull(savedS03);
        self = thisDirector;
        call.leave64(s1, savedS13);
        call.leave64(s2, savedS23);
        secondCar.setFull(savedS33);
        second = secondCar;
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x18d030, 0x18d08cu, 0x18d098u, 0x18d0dcu, 0x18d0ecu, 0x18d0fcu, 0x18d110u, 0x18d130u, 0x18d150u, 0x18d190u, 0x18d19cu, 0x18d1ecu, 0x18d1f8u, 0x18d230u, 0x18d248u, 0x18d254u, 0x18d278u, 0x18d284u, 0x18d290u, 0x18d29cu, 0x18d2b8u, 0x18d2d4u, 0x18d31cu, 0x18d328u, 0x18d334u);
TMB_WAITS(0x18d030);

// void HighwayDirector::update(Vehicle *car): keeps traffic around the car's segment (getVehicleSegment; segments
// +0x1e4, lanes per segment +0x1e8, the highway +0 (+0x2440 lanes)). Off the highway: the tail jump
// pruneAllVehicles. Else the segments up to 2 behind and from 2 ahead are pruned (pruneSegment), notifyOfOncoming,
// and the density masks of the segments around (segment - 1 .. + 1, getSegmentDensityMask(this, i, +0x1ec * 0.5,
// 1.5 short of the last segment)) are ORed. A new segment (+0xc the last one) populates the one beyond it
// (populateSegment(this, 2 * new - old, mask)) and resets the clock +0x10 to 0 and the spawn credit +0x14 to
// mathfRandf(0, 1). On the same segment, with the clock past 58 and a segment behind, each lane of the segment
// behind not in the mask adds +0x1ec to the credit; an occupied waypoint (+0xc) takes 1 back, else a credit of 1 or
// more spawns (spawn(this, waypoint)) and takes 1 back, a failed spawn ends it; then the clock is 0. Else the clock
// counts up by 1. s1 this, fp the car, s4 the segment, s7/s5 the segments around, s3 the mask, s0 the waypoint, s2
// the lane.
TMB_ROUTINE(0x18d9c8, "update__15HighwayDirectorP7Vehicle", calls, none)
{
    uint32_t spawnCredit;
    uint32_t density;
    uint32_t newSpawnCredit;
    uint32_t segment2;
    uint32_t rowsPerSegment;
    uint32_t highway;
    uint32_t occupants;
    uint32_t numSegments;
    uint32_t segmentBehind;
    uint32_t segmentAhead;
    uint32_t lanes;
    uint64_t carSegment;
    uint32_t moreLanes;
    uint32_t aheadInRange;
    uint32_t moreBehind;
    uint32_t aheadValid;
    uint32_t moreAhead;
    uint32_t notNearEnd;
    uint32_t newSegmentValid;
    uint32_t isFirstSegment;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleSegment = 0x18d920, kNotifyOfOncoming = 0x18e1d0, kGetSegmentDensityMask = 0x18e4b8, kPopulateSegment = 0x18e648, kSpawn = 0x18e768, kPruneAllVehicles = 0x18e7e8, kPruneSegment = 0x18e890, kMathfRandf = 0x1dc1d0, kSegment = 0x18da0c, kPrunedBehind = 0x18da98, kPrunedAhead = 0x18dad8, kNotified = 0x18daf8, kMasked = 0x18db3c, kPopulated = 0x18db7c, kCredited = 0x18db94, kSpawned = 0x18dc60, kPruneBehind = 0x18da90, kPruneAhead = 0x18dad0, kMask = 0x18db28, kNextLane = 0x18dbf8, kCreditKept = 0x18dbf0, kCreditSpent = 0x18dbe8
    };
    const RegVar carBeyondEnd{call, v0}; // v0, role 3
    const RegVar moreMaskSegments{call, v0}; // v0, role 13
    const RegVar laneMasked{call, v0}; // v0, role 23
    const RegVar spawnResult{call, v0}; // v0, role 25
    const RegVar newSegment{call, a1}; // a1, role 15
    const RegVar segmentCount{call, a2}; // a2, role 5
    const RegVar pruneCursor{call, s0}; // s0, role 2,3,4,5
    const RegVar maskSegment{call, s0}; // s0, role 6,7
    const RegVar laneWaypoint{call, s0}; // s0, role 8,9
    const RegVar highwayDirector{call, s1}; // s1, role 1
    const RegVar laneIndex{call, s2}; // s2, role 3,4,5,6
    const RegVar aheadFirst{call, s3}; // s3, role 2,3
    const RegVar densityMask{call, s3}; // s3, role 4,5
    const RegVar carSegmentKept{call, s4}; // s4, role 1
    uint32_t carSegmentSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t waypoint = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomCredit = f[0]; // f0, role 8
    uint32_t &credit = f[0]; // f0, role 10,12
    uint32_t &clock = f[1]; // f1, role 9
    switch (call.from)
    {
    case 0:
        break;
    case kSegment:
        goto segment;
    case kPruneBehind:
        goto pruneBehind;
    case kPrunedBehind:
        goto prunedBehind;
    case kPruneAhead:
        goto pruneAhead;
    case kPrunedAhead:
        goto prunedAhead;
    case kNotified:
        goto notified;
    case kMask:
        goto mask;
    case kMasked:
        goto masked;
    case kPopulated:
        goto populated;
    case kCredited:
        goto credited;
    case kCreditSpent:
        goto creditSpent;
    case kCreditKept:
        goto creditKept;
    case kNextLane:
        goto nextLane;
    case kSpawned:
        goto spawned;
    default:
        return;
    }
    call.open64(0xb0, {{fp, 0x80}, {s1, 0x10}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {ra, 0x90}, {s6, 0x60}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    call.move(fp, a1);
    highwayDirector.setFull(call.reg64(a0));
    self = highwayDirector;
    call.leave(s7, 0);
    as<HighwayDirectorUpdateFrame>(call.sp())->savedF21 = f[21];
    as<HighwayDirectorUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kGetVehicleSegment, kSegment)) return;
segment:
    {
        carSegment = call.reg64(v0);
        numSegments = as<HighwayDirector>(self)->numSegments;
        segmentAhead = static_cast<uint32_t>(carSegment) + 1;
        segmentBehind = static_cast<uint32_t>(carSegment) - 0x1;
        isFirstSegment = static_cast<int64_t>(carSegment) < 1;
        const uint32_t numSegmentsMinus1 = numSegments - 0x1;
        aheadInRange = static_cast<int64_t>(wide(segmentAhead)) < static_cast<int64_t>(wide(numSegments));
        call.leave(v0, aheadInRange);
        call.leave(v1, isFirstSegment);
        call.leave(a0, segmentBehind);
        call.leave(a1, segmentAhead);
        call.leave(a2, numSegments);
        carSegmentKept.setFull(carSegment);
        carSegmentSaved = carSegmentKept;
        call.leave(s5, numSegmentsMinus1);
    }
    if (wide(isFirstSegment) == 0)
        call.leave64(s7, wide(segmentBehind));
    if (wide(aheadInRange) != 0)
        call.leave64(s5, wide(segmentAhead));
    if (static_cast<int64_t>(carSegment) >= 0)
    {
        carBeyondEnd = static_cast<int64_t>(wide(numSegments)) < static_cast<int64_t>(carSegment);
        call.leave(s2, static_cast<uint32_t>(carSegment) - 0x2);
        if (carBeyondEnd.full() == 0)
            goto prune;
    }
    call.move(a0, s1);
    call.leave64(ra, as<HighwayDirectorUpdateFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HighwayDirectorUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HighwayDirectorUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HighwayDirectorUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HighwayDirectorUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HighwayDirectorUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HighwayDirectorUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HighwayDirectorUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HighwayDirectorUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDirectorUpdateFrame>(call.sp())->savedS0);
    f[21] = as<HighwayDirectorUpdateFrame>(call.sp())->savedF21;
    f[20] = as<HighwayDirectorUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    call.jumpGuest(kPruneAllVehicles);
    return;
prune:
    pruneCursor = 0;
    waypoint = pruneCursor;
    if (static_cast<int64_t>(call.reg64(s2)) > 0)
    {
        aheadFirst = carSegmentSaved + 2;
        call.leave(s6, static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(call.reg64(s7)));
        call.move(a1, s0);
        while (true)
        {
    pruneBehind:
            if (call.callGuest(8, kPruneSegment, kPrunedBehind, {argIn64(a0, call.reg64(s1))})) return;
        prunedBehind:
            {
                const uint32_t segmentNext = waypoint + 1;
                moreBehind = static_cast<int64_t>(wide(segmentNext)) < static_cast<int64_t>(call.reg64(s2));
                call.leave(v0, moreBehind);
                call.leave(a1, segmentNext);
                pruneCursor = segmentNext;
                waypoint = pruneCursor;
            }
            if (wide(moreBehind) == 0)
                break;
            if (call.checkpoint(32, kPruneBehind)) return;
        }
        segmentCount = as<HighwayDirector>(self)->numSegments;
    }
    else
    {
        aheadFirst = carSegmentSaved + 2;
        call.leave(s6, static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(call.reg64(s7)));
    }
    {
        const uint64_t firstAhead = aheadFirst.full();
        aheadValid = static_cast<int64_t>(firstAhead) < static_cast<int64_t>(segmentCount.full());
        const uint64_t carArg = call.reg64(fp);
        call.leave(v0, aheadValid);
        call.leave64(a1, carArg);
        pruneCursor.setFull(firstAhead);
        waypoint = pruneCursor;
    }
    if (wide(aheadValid) != 0)
    {
        call.move(a1, s0);
        while (true)
        {
    pruneAhead:
            if (call.callGuest(8, kPruneSegment, kPrunedAhead, {argIn64(a0, call.reg64(s1))})) return;
        prunedAhead:
            {
                const uint32_t segmentNext2 = waypoint + 1;
                const uint32_t numSegments2 = as<HighwayDirector>(self)->numSegments;
                moreAhead = static_cast<int64_t>(wide(segmentNext2)) < static_cast<int64_t>(wide(numSegments2));
                call.leave(v0, moreAhead);
                call.leave(a1, segmentNext2);
                pruneCursor = segmentNext2;
                waypoint = pruneCursor;
            }
            if (wide(moreAhead) == 0)
                break;
            if (call.checkpoint(32, kPruneAhead)) return;
        }
        call.move(a1, fp);
    }
    if (call.callGuest(8, kNotifyOfOncoming, kNotified, {argIn64(a0, call.reg64(s1))})) return;
notified:
    {
        const uint32_t numSegments3 = as<HighwayDirector>(self)->numSegments;
        f[20] = 0x3f000000u;
        const uint32_t numSegments3Minus1 = numSegments3 - 0x1;
        notNearEnd = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(wide(numSegments3Minus1));
        call.leave(at, 0x3f000000);
        call.leave(v0, notNearEnd);
        densityMask = 0;
    }
    if (wide(notNearEnd) != 0)
    {
        call.leave(at, 0x3fc00000); // 1.5f
        f[20] = 0x3fc00000u;
    }
    maskSegment.setFull(call.reg64(s7));
    waypoint = maskSegment;
    if (call.reg64(s6) != 0)
        goto segmentChanged;
    f[12] = as<HighwayDirector>(self)->density;
mask:
    call.move(a1, s0);
    call.move(a0, s1);
    maskSegment = waypoint + 1;
    waypoint = maskSegment;
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kGetSegmentDensityMask, kMasked)) return;
masked:
    densityMask.setFull(densityMask.full() | call.reg64(v0));
    moreMaskSegments = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(maskSegment.full());
    if (moreMaskSegments.full() == 0)
    {
        f[12] = as<HighwayDirector>(self)->density;
        if (call.checkpoint(32, kMask)) return;
        goto mask;
    }
segmentChanged:
    segment2 = as<HighwayDirector>(self)->carSpawns[0].segment;
    {
        const bool c = call.reg64(s4) == wide(segment2);
        call.leave(v0, carSegmentSaved - segment2);
        if (c)
            goto sameSegment;
    }
    newSegment = carSegmentSaved + call.reg(v0);
    if (static_cast<int64_t>(newSegment.full()) < 0)
    {
        as<HighwayDirector>(self)->carSpawns[0].spawnClock = 0;
    }
    else
    {
        {
            const uint32_t numSegments4 = as<HighwayDirector>(self)->numSegments;
            newSegmentValid = static_cast<int64_t>(newSegment.full()) < static_cast<int64_t>(wide(numSegments4));
            const uint64_t maskSaved = densityMask.full();
            call.leave(v0, newSegmentValid);
            call.leave64(a2, maskSaved);
        }
        if (wide(newSegmentValid) != 0)
        {
            if (call.callGuest(8, kPopulateSegment, kPopulated, {argIn64(a0, call.reg64(s1))})) return;
        }
    populated:
        as<HighwayDirector>(self)->carSpawns[0].spawnClock = 0;
    }
    as<HighwayDirector>(self)->carSpawns[0].segment = carSegmentSaved;
    call.leave(at, 0x3f800000); // 1.0f
    f[13] = 0x3f800000u;
    f[12] = as<HighwayDirector>(self)->carSpawns[0].spawnClock;
    if (call.callGuest(8, kMathfRandf, kCredited)) return;
credited:
    as<HighwayDirector>(self)->carSpawns[0].spawnCredit = randomCredit;
    goto done;
sameSegment:
    clock = as<HighwayDirector>(self)->carSpawns[0].spawnClock;
    if (static_cast<int64_t>(call.reg64(s7)) <= 0)
        goto tick;
    call.leave(at, 0x42680000); // 58.0f
    f[0] = 0x42680000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42680000u, clock));
    laneIndex = 0;
    if (!bozo::fcond(ctx))
        goto tick;
    rowsPerSegment = as<HighwayDirector>(self)->rowsPerSegment;
    call.leave(v0, rowsPerSegment);
    highway = as<HighwayDirector>(self)->highway;
    call.leave(a0, highway);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s7), rowsPerSegment));
    {
        f[21] = 0x3f800000u;
        // type: a0 Highway
        lanes = as<Highway>(highway)->lanes;
        call.leave(at, 0x3f800000);
        call.leave(v1, lanes);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lanes));
    {
        const uint32_t behindWaypointOffset = call.reg(v0) << 4;
        const uint32_t behindWaypoint = highway + behindWaypointOffset;
        call.leave(v0, behindWaypointOffset);
        laneWaypoint = behindWaypoint;
        waypoint = laneWaypoint;
    }
    goto lane;
creditSpent:
    call.leave(a0, as<HighwayDirector>(self)->highway);
    credit = bozo::fsub(ctx, f[0], f[20]);
creditKept:
    as<HighwayDirector>(self)->carSpawns[0].spawnCredit = credit;
    laneIndex = laneIndex + 1;
nextLane:
    laneWaypoint = waypoint + 0x10;
    waypoint = laneWaypoint;
lane:
    // type: a0 Highway
    {
        const uint32_t lanes2 = as<Highway>(call.reg(a0))->lanes;
        moreLanes = static_cast<int64_t>(laneIndex.full()) < static_cast<int64_t>(wide(lanes2));
    }
    {
        const bool c = wide(moreLanes) == 0;
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(densityMask) >> (laneIndex & 31u)));
        if (c)
            goto clockReset;
    }
    laneMasked.setFull(call.reg64(v0) & 0x1ull);
    if (laneMasked.full() != 0)
    {
        laneIndex = laneIndex + 1;
        if (call.checkpoint(32, kNextLane)) return;
        goto nextLane;
    }
    spawnCredit = as<HighwayDirector>(self)->carSpawns[0].spawnCredit;
    density = as<HighwayDirector>(self)->density;
    f[1] = density;
    occupants = as<Waypoint>(waypoint)->occupants;
    call.leave(v0, occupants);
    newSpawnCredit = bozo::fadd(ctx, spawnCredit, density);
    f[0] = newSpawnCredit;
    as<HighwayDirector>(self)->carSpawns[0].spawnCredit = newSpawnCredit;
    if (wide(occupants) != 0)
    {
        credit = bozo::fsub(ctx, newSpawnCredit, f[21]);
        if (call.checkpoint(32, kCreditKept)) return;
        goto creditKept;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, credit));
    if (!bozo::fcond(ctx))
    {
        laneIndex = laneIndex + 1;
        if (call.checkpoint(32, kNextLane)) return;
        goto nextLane;
    }
    if (call.callGuest(8, kSpawn, kSpawned, {argIn64(a0, call.reg64(s1)), argIn64(a1, laneWaypoint.full())})) return;
spawned:
    if (spawnResult.full() != 0)
    {
        f[0] = as<HighwayDirector>(self)->carSpawns[0].spawnCredit;
        if (call.checkpoint(32, kCreditSpent)) return;
        goto creditSpent;
    }
clockReset:
    as<HighwayDirector>(self)->carSpawns[0].spawnClock = 0;
    goto done;
tick:
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t newSpawnClock = bozo::fadd(ctx, f[1], 0x3f800000u);
        as<HighwayDirector>(self)->carSpawns[0].spawnClock = newSpawnClock;
        f[0] = newSpawnClock;
    }
done:
    call.leave64(ra, as<HighwayDirectorUpdateFrame>(call.sp())->savedRa);
    call.leave64(fp, as<HighwayDirectorUpdateFrame>(call.sp())->savedFp);
    call.leave64(s7, as<HighwayDirectorUpdateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<HighwayDirectorUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<HighwayDirectorUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HighwayDirectorUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<HighwayDirectorUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HighwayDirectorUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HighwayDirectorUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDirectorUpdateFrame>(call.sp())->savedS0);
    f[21] = as<HighwayDirectorUpdateFrame>(call.sp())->savedF21;
    f[20] = as<HighwayDirectorUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x18d9c8, 0x18da0cu, 0x18da90u, 0x18da98u, 0x18dad0u, 0x18dad8u, 0x18daf8u, 0x18db28u, 0x18db3cu, 0x18db7cu, 0x18db94u, 0x18dbe8u, 0x18dbf0u, 0x18dbf8u, 0x18dc60u);
TMB_WAITS(0x18d9c8);

// void HighwayDirector::update(Vehicle *car, Vehicle *car2): the two-car form of update(car). Both cars' segments
// (getVehicleSegment, kept at sp and sp + 4) must be on the highway (else pruneAllVehicles); the segments outside
// both cars' -2..+2 windows are pruned, notifyOfOncoming for both, and per car (index 1 then 0) the density mask of
// its segments around (getSegmentDensityMask, at sp + 0x10 + 4 * index, cleared first by 0x21d0b8 (a memset of 8
// bytes)); the car ahead's mask also takes the other's. Each car has its record at +0xc + 12 * index (+0 its last
// segment, +4 the clock, +8 the spawn credit), handled as update(car) does, a segment only repopulated when not within
// a segment of the other car's, spawning only on its own segment. s3 this, s6 car, s7 car2 (later 12), fp sp + 0x10,
// s5 the car index, s0 the record offset (then the waypoint), s1 the waypoint, s2 the lane.
TMB_ROUTINE(0x18dcc0, "update__15HighwayDirectorP7VehicleT1", calls, none)
{
    uint32_t density;
    uint32_t spawnClock2;
    uint32_t density2;
    uint32_t spawnCredit2;
    uint32_t spawnCredit3;
    uint32_t spawnCredit4;
    uint32_t spawnCredit5;
    uint32_t otherSegment;
    uint32_t carMask4;
    uint32_t rowsPerSegment;
    uint32_t highway;
    uint32_t lanes;
    uint32_t creditBase3;
    uint32_t occupants;
    uint32_t currentSegment;
    uint32_t maskDone;
    uint32_t nextSegment;
    uint32_t isFirstSegment;
    uint32_t aheadSegment;
    uint32_t numSegments4Minus1;
    uint32_t segment3;
    uint32_t moreAhead;
    uint32_t behindInRange;
    uint32_t noMaskRange;
    uint32_t carIsBehind;
    uint32_t nextValid;
    uint32_t carFirst;
    uint32_t belowOther;
    uint32_t aboveOther;
    uint32_t farFromOther;
    uint32_t carOffHighway;
    uint64_t laneMasked;
    uint32_t moreLanes;
    uint32_t car2OffHighway;
    uint32_t moreBehind;
    uint32_t moreBetween;
    uint32_t aheadValid;
    uint32_t otherSegment2;
    uint32_t aheadInRange;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleSegment = 0x18d920, kNotifyOfOncoming = 0x18e1d0, kGetSegmentDensityMask = 0x18e4b8, kPopulateSegment = 0x18e648, kSpawn = 0x18e768, kPruneAllVehicles = 0x18e7e8, kPruneSegment = 0x18e890, kMathfRandf = 0x1dc1d0, kMemset = 0x21d0b8, kSegment = 0x18dd04, kSegment2 = 0x18dd14, kPrunedAll = 0x18dd70, kPrunedBehind = 0x18ddb0, kPrunedBetween = 0x18de08, kPrunedAhead = 0x18de38, kNotified = 0x18de58, kNotified2 = 0x18de68, kMasksCleared = 0x18de78, kMasked = 0x18def0, kPopulated = 0x18dfe4, kCredited = 0x18e01c, kSpawned = 0x18e12c, kPruneBehind = 0x18dda8, kPruneBetween = 0x18de00, kPruneAhead = 0x18de30, kMask = 0x18ded8, kCarMask = 0x18de80, kLane = 0x18e0c0, kCar = 0x18df70
    };
    const RegVar secondCarSegment{call, a0}; // a0, role 5
    const RegVar currentCarSegment{call, a0}; // a0, role 18
    const RegVar spawnSegment{call, a0}; // a0, role 23
    const RegVar nextSegmentIndex{call, a1}; // a1, role 26
    const RegVar segmentOfCar{call, v0}; // v0, role 1
    const RegVar segmentOfCar2{call, v0}; // v0, role 2
    const RegVar segmentCount{call, v0}; // v0, role 14
    const RegVar densityMask{call, v0}; // v0, role 23
    const RegVar otherSlot{call, v0}; // v0, role 29
    const RegVar spawnAt{call, v0}; // v0, role 39,51,52
    const RegVar rowWaypoints{call, v0}; // v0, role 42
    const RegVar spawnResult{call, v0}; // v0, role 48
    const RegVar laneCount{call, v0}; // v0, role 49
    const RegVar carSpawnAt{call, v1}; // v1, role 19
    const RegVar highwayAt{call, a2}; // a2, role 18
    const RegVar carSlotIndex{call, a3}; // a3, role 13
    const RegVar pruneCursor{call, s0}; // s0, role 1,2,3,4,5,6,7
    const RegVar maskSegment{call, s0}; // s0, role 8,9
    const RegVar recordOffset{call, s0}; // s0, role 10,11
    const RegVar carRecord{call, s0}; // s0, role 13
    const RegVar behindEnd{call, s1}; // s1, role 1,2
    const RegVar maskEnd{call, s1}; // s1, role 3,4
    const RegVar laneWaypoint{call, s1}; // s1, role 5,6
    const RegVar betweenLast{call, s2}; // s2, role 1,2
    const RegVar laneIndex{call, s2}; // s2, role 4,5
    const RegVar highwayDirector{call, s3}; // s3, role 1
    const RegVar carSlotOffset{call, s4}; // s4, role 3,4
    const RegVar aheadFirst{call, s5}; // s5, role 1,2
    const RegVar carNumber{call, s5}; // s5, role 4,5
    const RegVar firstCar{call, s6}; // s6, role 1
    const RegVar carWordOffset{call, s6}; // s6, role 2
    const RegVar secondCar{call, s7}; // s7, role 1
    const RegVar carMaskArray{call, fp}; // fp
    uint32_t carMasks = carMaskArray; // what fp holds (a resume re-enters here)
    uint32_t carIndex = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomCredit = f[0]; // f0, role 12
    uint32_t &credit = f[0]; // f0, role 14
    uint32_t &one = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kSegment:
        goto segment;
    case kSegment2:
        goto segment2;
    case kPrunedAll:
        goto prunedAll;
    case kPruneBehind:
        goto pruneBehind;
    case kPrunedBehind:
        goto prunedBehind;
    case kPruneBetween:
        goto pruneBetween;
    case kPrunedBetween:
        goto prunedBetween;
    case kPruneAhead:
        goto pruneAhead;
    case kPrunedAhead:
        goto prunedAhead;
    case kNotified:
        goto notified;
    case kNotified2:
        goto notified2;
    case kMasksCleared:
        goto masksCleared;
    case kCarMask:
        goto carMask;
    case kMask:
        goto mask;
    case kMasked:
        goto masked;
    case kCar:
        goto car;
    case kPopulated:
        goto populated;
    case kCredited:
        goto credited;
    case kLane:
        goto lane;
    case kSpawned:
        goto spawned;
    default:
        return;
    }
    call.open64(0xe0, {{s6, 0x90}, {s3, 0x60}, {s7, 0xa0}, {ra, 0xc0}, {fp, 0xb0}, {s5, 0x80}, {s4, 0x70}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    firstCar.setFull(call.reg64(a1));
    highwayDirector.setFull(call.reg64(a0));
    self = highwayDirector;
    secondCar.setFull(call.reg64(a2));
    as<HighwayDirectorUpdate2Frame>(call.sp())->savedF21 = f[21];
    as<HighwayDirectorUpdate2Frame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kGetVehicleSegment, kSegment)) return;
segment:
    as<HighwayDirectorUpdate2Frame>(call.sp())->carSegment = segmentOfCar;
    if (call.callGuest(8, kGetVehicleSegment, kSegment2, {argIn64(a0, highwayDirector.full()), argIn64(a1, secondCar.full())})) return;
segment2:
    {
        const uint32_t carSegment = as<HighwayDirectorUpdate2Frame>(call.sp())->carSegment;
        const uint64_t car2Segment3 = segmentOfCar2.full();
        as<HighwayDirectorUpdate2Frame>(call.sp())->car2Segment = static_cast<uint32_t>(car2Segment3);
        carFirst = static_cast<int64_t>(wide(carSegment)) < static_cast<int64_t>(car2Segment3);
        call.leave(v0, carFirst);
        call.leave64(v1, car2Segment3);
        call.leave(a0, carSegment);
        call.leave(a1, carSegment);
        call.leave(a2, carSegment);
    }
    if (wide(carFirst) != 0)
        goto checkFirst;
    goto ordered;
ordered:
    call.move(a1, v1);
    call.move(v1, a0);
checkFirst:
    if (static_cast<int64_t>(call.reg64(a2)) < 0)
    {
        call.leave(a0, as<HighwayDirectorUpdate2Frame>(call.sp())->car2Segment);
    }
    else
    {
        {
            const uint32_t numSegments = as<HighwayDirector>(self)->numSegments;
            carOffHighway = static_cast<int64_t>(wide(numSegments)) < static_cast<int64_t>(call.reg64(a0));
            const uint32_t car2Segment = as<HighwayDirectorUpdate2Frame>(call.sp())->car2Segment;
            call.leave(v0, carOffHighway);
            secondCarSegment = car2Segment;
        }
        if (wide(carOffHighway) == 0)
            goto onHighway;
    }
    if (static_cast<int64_t>(secondCarSegment.full()) >= 0)
    {
        {
            const uint32_t numSegments2 = as<HighwayDirector>(self)->numSegments;
            car2OffHighway = static_cast<int64_t>(wide(numSegments2)) < static_cast<int64_t>(secondCarSegment.full());
            const uint32_t pruneEnd = call.reg(a1) - 0x2;
            call.leave(v0, car2OffHighway);
            behindEnd = pruneEnd;
        }
        if (wide(car2OffHighway) == 0)
            goto prune;
    }
    if (call.callGuest(8, kPruneAllVehicles, kPrunedAll, {argIn64(a0, highwayDirector.full())})) return;
prunedAll:
    call.leave64(ra, as<HighwayDirectorUpdate2Frame>(call.sp())->savedRa);
    goto done;
onHighway:
    behindEnd = call.reg(a1) - 0x2;
prune:
    pruneCursor = 0;
    if (static_cast<int64_t>(behindEnd.full()) > 0)
    {
        {
            const uint32_t aheadStart = call.reg(v1) + 2;
            const uint32_t betweenEnd = call.reg(v1) - 0x2;
            const uint32_t lastSegmentBase4 = self + 0xc;
            const uint32_t clockBase3 = self + 0x10;
            as<HighwayDirectorUpdate2Frame>(call.sp())->lastSegmentBase = lastSegmentBase4;
            const uint32_t betweenStart = call.reg(a1) + 2;
            as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase = clockBase3;
            const uint32_t carMaskAt = call.sp() + offsetof(HighwayDirectorUpdate2Frame, carMask);
            call.leave(v0, lastSegmentBase4);
            call.leave(v1, clockBase3);
            call.leave64(a1, 0ull);
            betweenLast = betweenEnd;
            call.leave(s4, betweenStart);
            aheadFirst = aheadStart;
            carIndex = aheadFirst;
            carMaskArray = carMaskAt;
            carMasks = carMaskArray;
        }
        while (true)
        {
    pruneBehind:
            if (call.callGuest(8, kPruneSegment, kPrunedBehind, {argIn64(a0, highwayDirector.full())})) return;
        prunedBehind:
            {
                const uint32_t segmentNext = pruneCursor + 1;
                moreBehind = static_cast<int64_t>(wide(segmentNext)) < static_cast<int64_t>(behindEnd.full());
                call.leave(v0, moreBehind);
                call.leave(a1, segmentNext);
                pruneCursor = segmentNext;
            }
            if (wide(moreBehind) == 0)
                break;
            if (call.checkpoint(32, kPruneBehind)) return;
        }
        pruneCursor.setFull(call.reg64(s4));
    }
    else
    {
        const uint32_t betweenStart2 = call.reg(a1) + 2;
        const uint32_t clockBase2 = self + 0x10;
        const uint32_t lastSegmentBase3 = self + 0xc;
        as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase = clockBase2;
        as<HighwayDirectorUpdate2Frame>(call.sp())->lastSegmentBase = lastSegmentBase3;
        const uint32_t aheadStart2 = call.reg(v1) + 2;
        const uint32_t betweenEnd2 = call.reg(v1) - 0x2;
        const uint32_t carMaskAt2 = call.sp() + offsetof(HighwayDirectorUpdate2Frame, carMask);
        call.leave(a1, lastSegmentBase3);
        pruneCursor = betweenStart2;
        betweenLast = betweenEnd2;
        call.leave(s4, betweenStart2);
        aheadFirst = aheadStart2;
        carIndex = aheadFirst;
        carMaskArray = carMaskAt2;
        carMasks = carMaskArray;
    }
    call.leave(v0, static_cast<int64_t>(pruneCursor.full()) < static_cast<int64_t>(betweenLast.full()));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<HighwayDirector>(self)->numSegments);
    }
    else
    {
        call.move(a1, s0);
        while (true)
        {
    pruneBetween:
            if (call.callGuest(8, kPruneSegment, kPrunedBetween, {argIn64(a0, highwayDirector.full())})) return;
        prunedBetween:
            {
                const uint32_t segmentNext2 = pruneCursor + 1;
                moreBetween = static_cast<int64_t>(wide(segmentNext2)) < static_cast<int64_t>(betweenLast.full());
                call.leave(v0, moreBetween);
                call.leave(a1, segmentNext2);
                pruneCursor = segmentNext2;
            }
            if (wide(moreBetween) == 0)
                break;
            if (call.checkpoint(32, kPruneBetween)) return;
        }
        segmentCount = as<HighwayDirector>(self)->numSegments;
    }
    {
        const uint64_t aheadStartSaved = aheadFirst.full();
        aheadValid = static_cast<int64_t>(aheadStartSaved) < static_cast<int64_t>(segmentCount.full());
        const uint64_t carArg = firstCar.full();
        call.leave(v0, aheadValid);
        call.leave64(a1, carArg);
        pruneCursor.setFull(aheadStartSaved);
    }
    if (wide(aheadValid) != 0)
    {
        call.move(a1, s0);
        while (true)
        {
    pruneAhead:
            if (call.callGuest(8, kPruneSegment, kPrunedAhead, {argIn64(a0, highwayDirector.full())})) return;
        prunedAhead:
            {
                const uint32_t segmentNext3 = pruneCursor + 1;
                const uint32_t numSegments3 = as<HighwayDirector>(self)->numSegments;
                moreAhead = static_cast<int64_t>(wide(segmentNext3)) < static_cast<int64_t>(wide(numSegments3));
                call.leave(v0, moreAhead);
                call.leave(a1, segmentNext3);
                pruneCursor = segmentNext3;
            }
            if (wide(moreAhead) == 0)
                break;
            if (call.checkpoint(32, kPruneAhead)) return;
        }
        call.move(a1, s6);
    }
    if (call.callGuest(8, kNotifyOfOncoming, kNotified, {argIn64(a0, highwayDirector.full())})) return;
notified:
    call.leave(s5, 0xffffffff);
    carIndex = call.reg(s5);
    if (call.callGuest(8, kNotifyOfOncoming, kNotified2, {argIn64(a1, secondCar.full()), argIn64(a0, highwayDirector.full())})) return;
notified2:
    if (call.callGuest(8, kMemset, kMasksCleared, {argIn64(a0, carMaskArray.full()), argIn(a1, 0), argIn(a2, 8)})) return;
masksCleared:
    {
        call.leave(a3, 1);
        carSlotOffset = 0x4u;
    }
carMask:
    {
        const uint32_t numSegments4 = as<HighwayDirector>(self)->numSegments;
        const uint32_t carSegmentAt = call.sp() + carSlotOffset;
        f[20] = 0x3f000000u;
        const uint32_t maskCarSegment = call.read<uint32_t>(carSegmentAt);
        numSegments4Minus1 = numSegments4 - 0x1;
        aheadSegment = maskCarSegment + 1;
        const uint32_t behindSegment = maskCarSegment - 0x1;
        aheadInRange = static_cast<int64_t>(wide(aheadSegment)) < static_cast<int64_t>(wide(numSegments4));
        behindInRange = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(wide(behindSegment));
        call.leave(at, 0x3f000000);
        call.leave(v0, behindInRange);
        call.leave(v1, aheadInRange);
        call.leave(a0, behindSegment);
        call.leave(a1, numSegments4Minus1);
        call.leave(a2, aheadSegment);
        maskEnd = numSegments4Minus1;
    }
    if (wide(aheadInRange) != 0)
        maskEnd.setFull(wide(aheadSegment));
    call.leave(a1, static_cast<int64_t>(maskEnd.full()) < static_cast<int64_t>(wide(numSegments4Minus1)));
    if (wide(behindInRange) == 0)
        call.leave64(a0, 0);
    if (call.reg64(a1) != 0)
    {
        call.leave(at, 0x3fc00000); // 1.5f
        f[20] = 0x3fc00000u;
    }
    {
        const uint64_t firstMaskSegment = call.reg64(a0);
        noMaskRange = static_cast<int64_t>(maskEnd.full()) < static_cast<int64_t>(firstMaskSegment);
        const uint32_t carIndexPrev = call.reg(a3) - 0x1;
        call.leave(v0, noMaskRange);
        maskSegment.setFull(firstMaskSegment);
        call.leave(s2, carIndexPrev);
    }
    if (wide(noMaskRange) == 0)
    {
        while (true)
        {
    mask:
            density = as<HighwayDirector>(self)->density;
            call.move(a1, s0);
            call.move(a0, s3);
            maskSegment = maskSegment + 1;
            f[12] = bozo::fmul(ctx, density, f[20]);
            if (call.callGuest(8, kGetSegmentDensityMask, kMasked)) return;
        masked:
            {
                const uint32_t maskAt = carMasks + carSlotOffset;
                maskDone = static_cast<int64_t>(maskEnd.full()) < static_cast<int64_t>(maskSegment.full());
                const uint32_t maskOld = call.read<uint32_t>(maskAt);
                const uint64_t maskMerged = wide(maskOld) | densityMask.full();
                call.write<uint32_t>(maskAt, static_cast<uint32_t>(maskMerged));
                call.leave64(v1, maskMerged);
                call.leave(a0, maskAt);
                call.leave(a1, maskDone);
            }
            if (wide(maskDone) != 0)
                break;
            if (call.checkpoint(32, kMask)) return;
        }
        call.move(a3, s2);
    }
    else
    {
        carSlotIndex.setFull(call.reg64(s2));
    }
    carSlotOffset = carSlotIndex << 2;
    if (static_cast<int64_t>(carSlotIndex.full()) >= 0)
    {
        if (call.checkpoint(32, kCarMask)) return;
        goto carMask;
    }
    {
        const uint32_t carSegment2 = as<HighwayDirectorUpdate2Frame>(call.sp())->carSegment;
        const uint32_t car2Segment2 = as<HighwayDirectorUpdate2Frame>(call.sp())->car2Segment;
        carIsBehind = static_cast<int64_t>(wide(carSegment2)) < static_cast<int64_t>(wide(car2Segment2));
        call.leave(v1, car2Segment2);
    }
    {
        const bool c = wide(carIsBehind) == 0;
        carMask4 = as<HighwayDirectorUpdate2Frame>(call.sp())->carMask;
        call.leave(v0, carMask4);
        if (!c)
        {
            {
                const uint32_t car2Mask = as<HighwayDirectorUpdate2Frame>(call.sp())->car2Mask;
                const uint64_t carMask3 = wide(carMask4) | wide(car2Mask);
                as<HighwayDirectorUpdate2Frame>(call.sp())->carMask = static_cast<uint32_t>(carMask3);
                call.leave64(v0, carMask3);
                call.leave(v1, car2Mask);
            }
            goto cars;
        }
    }
    {
        const uint32_t car2Mask2 = as<HighwayDirectorUpdate2Frame>(call.sp())->car2Mask;
        const uint32_t carMask2 = as<HighwayDirectorUpdate2Frame>(call.sp())->carMask;
        const uint64_t car2Mask3 = wide(car2Mask2) | wide(carMask2);
        as<HighwayDirectorUpdate2Frame>(call.sp())->car2Mask = static_cast<uint32_t>(car2Mask3);
    }
cars:
    {
        const uint32_t creditBase2 = self + 0x14;
        one = 0x3f800000u;
        as<HighwayDirectorUpdate2Frame>(call.sp())->creditBase = creditBase2;
        const uint32_t lastSegmentBase = as<HighwayDirectorUpdate2Frame>(call.sp())->lastSegmentBase;
        call.leave(at, 0x3f800000);
        call.leave(v0, lastSegmentBase);
        call.leave(v1, creditBase2);
        carNumber = 1;
        carIndex = carNumber;
        call.leave(s7, 0xc);
    }
car:
    carWordOffset = carIndex << 2;
    ctx->lo = call.reg64(v0);
    carSpawnAt.setFull(bozo::madd(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
    {
        const uint32_t carSegmentAt2 = call.sp() + carWordOffset;
        currentSegment = call.read<uint32_t>(carSegmentAt2);
        // type: v1 HighwayCarSpawn
        segment3 = as<HighwayCarSpawn>(carSpawnAt)->segment;
        const uint32_t isCarZero = carNumber.full() < 0x1ull;
        call.leave(v0, carSegmentAt2);
        call.leave(v1, segment3);
        currentCarSegment = currentSegment;
        call.leave(a2, isCarZero);
    }
    if (wide(currentSegment) == wide(segment3))
        goto sameSegment;
    {
        const uint32_t segmentDelta = currentCarSegment - call.reg(v1);
        nextSegment = currentCarSegment + segmentDelta;
        call.leave(v0, segmentDelta);
        nextSegmentIndex = nextSegment;
    }
    recordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
    if (static_cast<int64_t>(wide(nextSegment)) < 0)
        goto newSegment;
    {
        const uint32_t numSegments5 = as<HighwayDirector>(self)->numSegments;
        nextValid = static_cast<int64_t>(nextSegmentIndex.full()) < static_cast<int64_t>(wide(numSegments5));
    }
    {
        const bool c = wide(nextValid) == 0;
        otherSlot = call.reg(a2) << 2;
        if (!c)
        {
            {
                const uint32_t otherSegmentAt = call.sp() + otherSlot;
                otherSegment = call.read<uint32_t>(otherSegmentAt);
                const uint32_t otherMinus1 = otherSegment - 0x1;
                belowOther = static_cast<int64_t>(nextSegmentIndex.full()) < static_cast<int64_t>(wide(otherMinus1));
                call.leave(v1, otherSegment);
            }
            {
                const bool c = wide(belowOther) != 0;
                call.leave(v0, carMasks + carWordOffset);
                if (!c)
                {
                    {
                        const uint32_t otherPlus1 = otherSegment + 1;
                        aboveOther = static_cast<int64_t>(wide(otherPlus1)) < static_cast<int64_t>(nextSegmentIndex.full());
                    }
                    {
                        const bool c = wide(aboveOther) == 0;
                        call.leave(v0, carMasks + carWordOffset);
                        if (c)
                            goto populated;
                    }
                }
            }
            if (call.callGuest(8, kPopulateSegment, kPopulated, {argIn64(a0, highwayDirector.full()), argIn(a2, call.read<uint32_t>(call.reg(v0)))})) return;
        }
    }
populated:
    recordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
newSegment:
    {
        const uint32_t clockBase = as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase;
        // type: clockBase HighwayDirector 0x10
        const uint32_t carSegmentAt3 = call.sp() + carWordOffset;
        f[13] = 0x3f800000u;
        const uint32_t segment4 = call.read<uint32_t>(carSegmentAt3);
        const uint32_t carIndexMinus1 = carIndex - 0x1;
        const uint32_t highwayCarSpawn3 = clockBase + recordOffset;
        const uint32_t lastSegmentBase2 = as<HighwayDirectorUpdate2Frame>(call.sp())->lastSegmentBase;
        // type: lastSegmentBase2 HighwayDirector 0xc
        as<HighwayCarSpawn>(highwayCarSpawn3 - 0x4)->spawnClock = 0;
        const uint32_t highwayCarSpawn2 = lastSegmentBase2 + recordOffset;
        f[12] = as<HighwayCarSpawn>(highwayCarSpawn3 - 0x4)->spawnClock;
        as<HighwayCarSpawn>(highwayCarSpawn2)->segment = segment4;
        call.leave(at, 0x3f800000);
        call.leave(v0, highwayCarSpawn2);
        call.leave(v1, highwayCarSpawn3);
        call.leave(a0, segment4);
        call.leave(a1, lastSegmentBase2);
        call.leave(s4, carIndexMinus1);
    }
    if (call.callGuest(8, kMathfRandf, kCredited)) return;
credited:
    {
        const uint32_t creditBase = as<HighwayDirectorUpdate2Frame>(call.sp())->creditBase;
        // type: creditBase HighwayDirector 0x14
        const uint32_t highwayCarSpawn = creditBase + recordOffset;
        as<HighwayCarSpawn>(highwayCarSpawn - 0x8)->spawnCredit = randomCredit;
        call.leave(v0, creditBase);
        call.leave(s0, highwayCarSpawn);
    }
    goto nextCar;
sameSegment:
    {
        const uint32_t otherOffset = call.reg(a2) << 2;
        isFirstSegment = static_cast<int64_t>(call.reg64(a0)) < 1;
        const uint32_t otherSegmentAt2 = call.sp() + otherOffset;
        const uint32_t segmentBehind = call.reg(a0) - 0x1;
        otherSegment2 = call.read<uint32_t>(otherSegmentAt2);
        call.leave(v0, otherOffset);
        call.leave(v1, otherSegment2);
        call.leave(a0, segmentBehind);
        call.leave(a1, isFirstSegment);
    }
    if (wide(isFirstSegment) != 0)
        spawnSegment.setFull(0);
    call.leave(v0, static_cast<int64_t>(spawnSegment.full()) < static_cast<int64_t>(wide(otherSegment2)));
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t otherPlus1b = otherSegment2 + 1;
            farFromOther = static_cast<int64_t>(wide(otherPlus1b)) < static_cast<int64_t>(spawnSegment.full());
            call.leave(v0, farFromOther);
        }
        if (wide(farFromOther) == 0)
            goto spawnCheck;
    }
    call.leave(a1, 1);
spawnCheck:
    call.leave(v1, as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase);
    if (call.reg64(a1) == 0)
        goto notOwn;
    call.leave(s4, carIndex - 0x1);
    if (static_cast<int64_t>(spawnSegment.full()) <= 0)
        goto tick;
    call.leave(at, 0x42680000); // 58.0f
    f[1] = 0x42680000u;
    ctx->lo = call.reg64(v1);
    spawnAt.setFull(bozo::madd(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
    // type: v0 HighwayCarSpawn 0x4
    spawnClock2 = as<HighwayCarSpawn>(spawnAt - 0x4)->spawnClock;
    f[0] = spawnClock2;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42680000u, spawnClock2));
    laneIndex = 0;
    if (!bozo::fcond(ctx))
        goto tick;
    rowsPerSegment = as<HighwayDirector>(self)->rowsPerSegment;
    call.leave(v0, rowsPerSegment);
    highway = as<HighwayDirector>(self)->highway;
    call.leave(a2, highway);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, spawnSegment, rowsPerSegment));
    // type: a2 Highway
    lanes = as<Highway>(highway)->lanes;
    call.leave(v1, lanes);
    rowWaypoints.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), lanes));
    {
        const uint32_t rowWaypointOffset = rowWaypoints << 4;
        const uint32_t rowWaypoint = highway + rowWaypointOffset;
        call.leave(v0, rowWaypointOffset);
        laneWaypoint = rowWaypoint;
    }
    if (static_cast<int64_t>(wide(lanes)) > 0)
    {
        call.leave(s4, carIndex - 0x1);
        while (true)
        {
    lane:
            {
                const uint32_t maskAt2 = carMasks + carWordOffset;
                const uint32_t laneMask = call.read<uint32_t>(maskAt2);
                const uint32_t laneMaskShifted = static_cast<uint32_t>(static_cast<int32_t>(laneMask) >> (laneIndex & 31u));
                laneMasked = wide(laneMaskShifted) & 0x1ull;
                call.leave64(v0, laneMasked);
                call.leave(v1, maskAt2);
            }
            if (laneMasked != 0)
            {
                // type: a2 Highway
                call.leave(v0, as<Highway>(call.reg(a2))->lanes);
            }
            else
            {
                creditBase3 = as<HighwayDirectorUpdate2Frame>(call.sp())->creditBase;
                call.leave(v0, creditBase3);
                density2 = as<HighwayDirector>(self)->density;
                ctx->lo = wide(creditBase3);
                carRecord.setFull(bozo::madd(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
                occupants = as<Waypoint>(laneWaypoint)->occupants;
                call.leave(v0, occupants);
                {
                     // type: s0 HighwayCarSpawn 0x8
                    const uint32_t spawnCredit = as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit;
                    const uint32_t newSpawnCredit = bozo::fadd(ctx, spawnCredit, density2);
                    as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit = newSpawnCredit;
                    credit = newSpawnCredit;
                    f[1] = spawnCredit;
                }
                if (wide(occupants) != 0)
                {
                    spawnCredit2 = bozo::fsub(ctx, credit, one);
                    f[0] = spawnCredit2;
                    as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit = spawnCredit2;
                }
                // type: s0 HighwayCarSpawn 0x8
                spawnCredit3 = as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit;
                f[0] = spawnCredit3;
                call.leave(at, 0x3f800000); // 1.0f
                f[20] = 0x3f800000u;
                bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, spawnCredit3));
                call.move(a0, s3);
                if (bozo::fcond(ctx))
                {
                    if (call.callGuest(8, kSpawn, kSpawned, {argIn64(a1, laneWaypoint.full())})) return;
                spawned:
                    call.leave(v1, as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase);
                    if (spawnResult.full() == 0)
                        goto clockReset;
                    // type: s0 HighwayCarSpawn 0x8
                    spawnCredit4 = as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit;
                    highwayAt = as<HighwayDirector>(self)->highway;
                    spawnCredit5 = bozo::fsub(ctx, spawnCredit4, f[20]);
                    f[0] = spawnCredit5;
                    as<HighwayCarSpawn>(carRecord - 0x8)->spawnCredit = spawnCredit5;
                }
                // type: a2 Highway
                laneCount = as<Highway>(highwayAt)->lanes;
            }
            {
                const uint32_t laneNext = laneIndex + 1;
                moreLanes = static_cast<int64_t>(wide(laneNext)) < static_cast<int64_t>(laneCount.full());
                const uint32_t nextWaypoint = laneWaypoint + 0x10;
                call.leave(v0, moreLanes);
                laneWaypoint = nextWaypoint;
                laneIndex = laneNext;
            }
            if (wide(moreLanes) == 0)
                break;
            if (call.checkpoint(32, kLane)) return;
        }
        call.leave(v1, as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase);
    }
    else
    {
        call.leave(v1, as<HighwayDirectorUpdate2Frame>(call.sp())->clockBase);
    }
clockReset:
    ctx->lo = call.reg64(v1);
    spawnAt.setFull(bozo::madd(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
    // type: v0 HighwayCarSpawn 0x4
    as<HighwayCarSpawn>(spawnAt - 0x4)->spawnClock = 0;
    goto nextCar;
notOwn:
    call.leave(s4, carIndex - 0x1);
tick:
    ctx->lo = call.reg64(v1);
    spawnAt.setFull(bozo::madd(ctx->hi, ctx->lo, carIndex, call.reg(s7)));
    {
         // type: v0 HighwayCarSpawn 0x4
        const uint32_t spawnClock = as<HighwayCarSpawn>(spawnAt - 0x4)->spawnClock;
        const uint32_t newSpawnClock = bozo::fadd(ctx, spawnClock, one);
        as<HighwayCarSpawn>(spawnAt - 0x4)->spawnClock = newSpawnClock;
        f[0] = newSpawnClock;
    }
nextCar:
    carNumber.setFull(call.reg64(s4));
    carIndex = carNumber;
    call.leave(v0, as<HighwayDirectorUpdate2Frame>(call.sp())->lastSegmentBase);
    if (static_cast<int64_t>(carNumber.full()) >= 0)
    {
        if (call.checkpoint(32, kCar)) return;
        goto car;
    }
    call.leave64(ra, as<HighwayDirectorUpdate2Frame>(call.sp())->savedRa);
done:
    carMaskArray.setFull(as<HighwayDirectorUpdate2Frame>(call.sp())->savedFp);
    call.leave64(s7, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS5);
    call.leave64(s4, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS2);
    call.leave64(s1, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<HighwayDirectorUpdate2Frame>(call.sp())->savedS0);
    f[21] = as<HighwayDirectorUpdate2Frame>(call.sp())->savedF21;
    f[20] = as<HighwayDirectorUpdate2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x18dcc0, 0x18dd04u, 0x18dd14u, 0x18dd70u, 0x18dda8u, 0x18ddb0u, 0x18de00u, 0x18de08u, 0x18de30u, 0x18de38u, 0x18de58u, 0x18de68u, 0x18de78u, 0x18de80u, 0x18ded8u, 0x18def0u, 0x18df70u, 0x18dfe4u, 0x18e01cu, 0x18e0c0u, 0x18e12cu);
TMB_WAITS(0x18dcc0);
