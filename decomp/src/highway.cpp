// TMB decompilation: highway, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/Vehicle.h"
#include "records/Waypoint.h"
#include "records/Highway.h"
using tmb::decomp::wide;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::Vehicle;
using tmb::decomp::as;
using tmb::decomp::records::Waypoint;
using tmb::decomp::records::Highway;

// addOccupant__Q27Highway8WaypointP7Vehicle
TMB_ROUTINE(0x139730, "addOccupant__Q27Highway8WaypointP7Vehicle", leaf, v0)
{
    const uint32_t waypoint = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    const int32_t prevOccupant = std::bit_cast<int32_t>(as<Waypoint>(waypoint)->occupants);
    as<Vehicle>(vehicle)->nextAtPoint = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(prevOccupant)));
    as<Waypoint>(waypoint)->occupants = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(vehicle)));
    call.ret(prevOccupant);
}

// int Highway::isValid(Highway::Waypoint *waypoint)
// isValid__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x139708, "isValid__7HighwayPQ27Highway8Waypoint", leaf, v0)
{
    const bool isLess = call.arg64(1) < call.arg64(0);
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        // type: a0 Highway
        const int32_t pointCount = std::bit_cast<int32_t>(as<Highway>(call.arg(0))->waypointCount);
        const bool isLess2 = call.arg64(1) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((call.arg(0) + (pointCount << 4)))));
        call.ret(static_cast<uint32_t>(isLess2));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess2)); // v1
    }
}

// int Highway::isRoadblockSet(int roadblockId)
// isRoadblockSet__7Highwayi
TMB_ROUTINE(0x1398e0, "isRoadblockSet__7Highwayi", leaf, v0)
{
    const uint32_t highway = call.arg(0);
    const int32_t firstRoadblock = std::bit_cast<int32_t>(as<Highway>(highway)->roadblocks[0]);
    if (static_cast<int32_t>(firstRoadblock) == call.arg64(1))
    {
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
    }
    else
    {
        // type: a0 Highway
        const int32_t secondRoadblock = std::bit_cast<int32_t>(as<Highway>(call.arg(0))->roadblocks[1]);
        if (static_cast<int32_t>(secondRoadblock) != call.arg64(1))
        {
            call.ret(0u);

            // The registers the original leaves.
            call.leave(3, 0u); // v1
        }
        else
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
        }
    }
}

// int Highway::getWaypointIndex(Highway::Waypoint *waypoint)
// getWaypointIndex__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x13aaa8, "getWaypointIndex__7HighwayPQ27Highway8Waypoint", leaf, v0)
{
    call.ret(static_cast<uint32_t>(static_cast<int32_t>((call.arg(1) - call.arg(0))) >> 4));
}
// void Highway::Waypoint::removeOccupant(Vehicle *vehicle): unlinks the vehicle from the waypoint's occupant chain
// (first +0xc, each vehicle's next +0x2014), clearing its next. a0 the link being looked at, v1 the vehicle there,
// v0 its next.
TMB_ROUTINE(0x139740, "removeOccupant__Q27Highway8WaypointP7Vehicle", calls, none)
{
    uint32_t occupants;
    uint32_t nextAtPoint;
    uint32_t vehicle;
    const uint32_t waypoint = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kNext = 0x139750;
    const RegVar nextVehicle{call, v0}; // v0, role 2
    const RegVar foundVehicle{call, v1}; // v1, role 1
    const RegVar linkAt{call, a0}; // a0, role 1
    const RegVar vehicleIn{call, a1}; // a1, role 0
    if (call.from == 0)
    {
        occupants = as<Waypoint>(waypoint)->occupants;
        call.leave(v0, occupants);
        linkAt = waypoint + 0xc;
        if (wide(occupants) == 0)
            return;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        {
            vehicle = call.read<uint32_t>(linkAt);
            // type: vehicle Vehicle
            nextAtPoint = as<Vehicle>(vehicle)->nextAtPoint;
            nextVehicle = nextAtPoint;
            foundVehicle = vehicle;
        }
        if (wide(vehicle) == vehicleIn.full())
        {
            call.write<uint32_t>(linkAt, nextAtPoint);
            as<Vehicle>(vehicle)->nextAtPoint = 0;
            return;
        }
        call.leave(a0, foundVehicle + 0x2014);
        if (nextVehicle.full() == 0)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x139740, 0x139750u);

// int Highway::Waypoint::getNumOccupants(void): the length of the occupant chain (first +0xc, each vehicle's next
// +0x2014). v1 walks the chain, v0 counts.
TMB_ROUTINE(0x139778, "getNumOccupants__Q27Highway8Waypoint", calls, none)
{
    uint32_t occupants;
    uint32_t nextAtPoint;
    const uint32_t waypoint = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    constexpr uint32_t kNext = 0x139788;
    const RegVar occupantCount{call, v0}; // v0, role 1
    const RegVar curVehicle{call, v1}; // v1, role 1
    if (call.from == 0)
    {
        occupants = as<Waypoint>(waypoint)->occupants;
        curVehicle = occupants;
        occupantCount = 0;
        if (occupants == 0)
            return;
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        // type: v1 Vehicle
        nextAtPoint = as<Vehicle>(curVehicle)->nextAtPoint;
        call.leave(v1, nextAtPoint);
        call.leave(v0, occupantCount + 1);
        if (nextAtPoint == 0)
            return;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x139778, 0x139788u);

// void Highway::clearWaypoints(): for each of the highway's waypoints (count +0x2444, 0x10 bytes each from +0, the
// occupant chain at +0xc), removeOccupant of the first occupant until the chain is empty. s0 the waypoint, s1 the
// next one, s2 / v1 the waypoints left.
TMB_ROUTINE(0x1397b0, "clearWaypoints__7Highway", calls, none)
{
    uint32_t occupants;
    uint32_t occupants2;
    uint32_t waypointCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kRemoveOccupant = 0x139740, kWaypoint = 0x1397d8, kRemove = 0x1397f0, kRemoved = 0x1397f8
    };
    const RegVar highwayIn{call, a0}; // a0, role 0
    const RegVar waypointCursor{call, s0}; // s0
    uint32_t waypointAt = waypointCursor; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s0, 0}, {ra, 0x30}, {s2, 0x20}, {s1, 0x10}});
        {
            const uint64_t highway = highwayIn.full();
            waypointCount = as<Highway>(static_cast<uint32_t>(highway))->waypointCount;
            call.leave(v1, waypointCount);
            waypointCursor.setFull(highway);
            waypointAt = waypointCursor;
        }
        if (waypointCount == 0)
            goto done;
        goto waypoint;
    case kWaypoint:
        goto waypoint;
    case kRemove:
        goto remove;
    case kRemoved:
        goto removed;
    default:
        return;
    }
waypoint:
    occupants = as<Waypoint>(waypointAt)->occupants;
    call.leave(v0, occupants);
    call.leave(s2, call.reg(v1) - 1);
    call.leave(s1, waypointAt + 0x10);
    if (wide(occupants) == 0)
        goto advance;
    call.leave(a1, as<Waypoint>(waypointAt)->occupants);
remove:
    if (call.callGuest(8, kRemoveOccupant, kRemoved, {argIn64(a0, waypointCursor.full())}))
        return;
removed:
    occupants2 = as<Waypoint>(waypointAt)->occupants;
    call.leave(v0, occupants2);
    if (wide(occupants2) != 0)
    {
        call.leave(a1, as<Waypoint>(waypointAt)->occupants);
        if (call.checkpoint(32, kRemove))
            return;
        goto remove;
    }
advance:
    call.move(v1, s2);
    call.move(s0, s1);
    waypointAt = waypointCursor;
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kWaypoint))
            return;
        goto waypoint;
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1397b0, 0x1397d8u, 0x1397f0u, 0x1397f8u);

// void Highway::clearRoadblock(int waypoint): when isRoadblockSet(waypoint): the roadblock count (+0x2448) drops by
// one, and when the first roadblock (+0x244c) is this waypoint the second (+0x2450) takes its place. s0 this, s1 the
// waypoint.
TMB_ROUTINE(0x139838, "clearRoadblock__7Highwayi", calls, none)
{
    uint32_t roadblocks;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kIsRoadblockSet = 0x1398e0, kChecked = 0x139854
    };
    const RegVar roadblockSet{call, v0}; // v0, role 1
    const RegVar newCount{call, v0}; // v0, role 3
    const RegVar highwayIn{call, a0}; // a0, role 0
    const RegVar waypointIn{call, a1}; // a1, role 0
    uint32_t highway = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t waypoint = waypointIn.full();
            const uint64_t selfArg = highwayIn.full();
            highway = static_cast<uint32_t>(selfArg);
            call.leave64(s0, selfArg);
            call.leave64(s1, waypoint);
        }
        if (call.callGuest(8, kIsRoadblockSet, kChecked))
            return;
    }
    else if (call.from != kChecked)
        return;
    if (roadblockSet.full() != 0)
    {
        const uint32_t self = highway;
        // type: self Highway
        roadblocks = as<Highway>(self)->roadblocks[0];
        call.leave(v0, roadblocks);
        if (wide(roadblocks) == call.reg64(s1))
            as<Highway>(self)->roadblocks[0] = as<Highway>(self)->roadblocks[1];
        newCount = as<Highway>(self)->roadblockCount - 1;
        as<Highway>(self)->roadblockCount = newCount;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x139838, 0x139854u);

// void Highway::setRoadblock(int waypoint): unless isRoadblockSet(waypoint), appends it to the roadblock list (words
// from +0x244c, the count +0x2448). s0 this, s1 the waypoint.
TMB_ROUTINE(0x139890, "setRoadblock__7Highwayi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kIsRoadblockSet = 0x1398e0, kChecked = 0x1398ac
    };
    const RegVar roadblockSet{call, v0}; // v0, role 1
    const RegVar highwayIn{call, a0}; // a0, role 0
    const RegVar waypointIn{call, a1}; // a1, role 0
    const RegVar highwayObject{call, s0}; // s0, role 1
    const RegVar roadblockWaypoint{call, s1}; // s1, role 1
    uint32_t thisHighway = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t waypoint = call.reg(s1); // what s1 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        roadblockWaypoint.setFull(waypointIn.full());
        waypoint = roadblockWaypoint;
        highwayObject.setFull(highwayIn.full());
        thisHighway = highwayObject;
        if (call.callGuest(8, kIsRoadblockSet, kChecked))
            return;
    }
    else if (call.from != kChecked)
        return;
    if (roadblockSet.full() == 0)
    {
        {
            const uint32_t self = thisHighway;
            // type: self Highway
            const uint32_t highway = self + (as<Highway>(self)->roadblockCount << 2);
            // type: highway Highway
            as<Highway>(highway)->roadblocks[0] = waypoint;
            const uint32_t roadblockCount = as<Highway>(self)->roadblockCount + 1;
            as<Highway>(self)->roadblockCount = roadblockCount;
            call.leave(v0, highway);
            call.leave(v1, roadblockCount);
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x139890, 0x1398acu);
