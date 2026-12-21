// TMB decompilation: attractped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/AttractPed_s_behaviorInit.h"
#include "records/HierCsPool.h"
#include "records/PedPimp_s_ped.h"
#include "records/Pedestrian_s_animConfig.h"
#include "records/Vt_AttractPed.h"
using tmb::decomp::records::AttractPed_s_behaviorInit;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::PedPimp_s_ped;
using tmb::decomp::records::Pedestrian_s_animConfig;
using tmb::decomp::records::Vt_AttractPed;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierswitch.h"
using tmb::decomp::records::hierswitch;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
#include "records/AttractPed.h"
using tmb::decomp::records::AttractPed;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/PedAttractSpawn.h"
#include "records/FloatCell.h"
#include "records/GameConst.h"
#include "records/PedAttractGroup.h"
#include "records/FVector.h"
#include "frames/attractped.h"
#include "records/GccMemberFnPtr.h"
#include "records/Pedestrian.h"
#include "records/PedWorldManager.h"
#include "records/PedAttractPoint.h"
#include "records/BurnMan.h"
#include "records/Camera.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::PedAttractSpawn;
using tmb::decomp::records::FloatCell;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::PedAttractGroup;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::records::GccMemberFnPtr;
using tmb::decomp::element;
using tmb::decomp::records::Pedestrian;
using tmb::decomp::records::PedWorldManager;
using tmb::decomp::records::PedAttractPoint;
using tmb::decomp::records::BurnMan;

// getPt__10AttractPedi
TMB_ROUTINE(0x10de68, "getPt__10AttractPedi", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const int32_t groupBase = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->group);
    call.ret((groupBase + (call.arg(1) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(5, (arg1 << 5) + 0x30u); // a1
}

// setAnimForState__10AttractPedii
TMB_ROUTINE(0x10dff8, "setAnimForState__10AttractPedii", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    const uint32_t arg0 = attractPed;
    call.write<int8_t>((attractPed + call.arg(2)) + 0x80u, static_cast<int8_t>(call.arg(1)));

    // The registers the original leaves.
    call.leave(4, (arg0 + call.arg(2))); // a0
}

// AttractPed::getState()
TMB_ROUTINE(0x10e008, "getState__10AttractPed", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const int32_t pedState = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->state);
    call.ret(pedState);
}

// getNeighbor__10AttractPedi
TMB_ROUTINE(0x10de48, "getNeighbor__10AttractPedi", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const int32_t curPointAddr = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->currentPoint);
    const int32_t groupBase = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->group);
    const uint8_t value3 = call.read<uint8_t>((curPointAddr + call.arg(1)) + 0x18u);
    call.ret((groupBase + (static_cast<uint32_t>(value3) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(3, (curPointAddr + call.arg(1))); // v1
    call.leave(6, groupBase); // a2
}

// getAnimForState__10AttractPedi
TMB_ROUTINE(0x10dfd8, "getAnimForState__10AttractPedi", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint8_t value = call.read<uint8_t>((attractPed + call.arg(1)) + 0x80u);
    const int32_t pedBase = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->pedestrian);
    const uint32_t animOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(value), 0xcu));
    call.ret((pedBase + animOffset + 0x10u));

    // The registers the original leaves.
    call.leave(3, 0xcu); // v1
    call.leave(5, (call.arg(0) + arg1)); // a1
    call.leave(6, pedBase); // a2
}

// AttractPed::isDying()
TMB_ROUTINE(0x10e010, "isDying__10AttractPed", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const int32_t isDown = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->down);
    if (static_cast<int32_t>(isDown) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        // type: a0 AttractPed
        const int32_t deathTime = as<AttractPed>(call.arg(0))->deathTimer;
        const bool isLess = 0ll < static_cast<int64_t>(static_cast<int32_t>(deathTime));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// AttractPed::isDead()
TMB_ROUTINE(0x10e030, "isDead__10AttractPed", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    const int32_t isDown = std::bit_cast<int32_t>(as<AttractPed>(attractPed)->down);
    if (static_cast<int32_t>(isDown) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        // type: a0 AttractPed
        const int32_t deathTime = as<AttractPed>(call.arg(0))->deathTimer;
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(deathTime)) < 1;
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess)); // v1
    }
}

// __10AttractPed
TMB_ROUTINE(0x10e050, "__10AttractPed", leaf, v0)
{
    const uint32_t attractPed = call.arg(0);
    as<AttractPed>(attractPed)->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5131192));
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_10AttractPed.address); // v1
}

// bool isGroupActive(PedWorldManager *manager, unsigned char group): the group among the manager's active ones (their
// count at +0xb934, the groups bytes from +0xb938). a0 the bytes, a2 the next index, a3 the count.
TMB_ROUTINE(0x10dd38, "isGroupActive__15PedWorldManagerUc", calls, v0)
{
    uint32_t activeGroups;
    uint32_t activeGroupCount;
    const uint32_t pedWorldManager = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x10dd60;
    const RegVar managerUpper{call, v0}; // v0, role 1
    const RegVar activeSlotAt{call, v0}; // v0, role 2
    const RegVar activeGroupsBase{call, a0}; // a0, role 1
    const RegVar groupWanted{call, a1}; // a1, role 1
    const RegVar groupCountLimit{call, a3}; // a3, role 1
    const RegVar activeIndex{call, a2}; // a2
    if (call.from != kNext)
    {
        {
            const uint32_t group = call.reg(a1) & 0xff;
            const uint32_t managerHigh = pedWorldManager + 0x8000;
            activeGroupCount = fieldAt<&PedWorldManager::activeGroupCount>(managerHigh + 0x3934);
            managerUpper = managerHigh;
            call.leave(v1, activeGroupCount);
            groupWanted = group;
            activeIndex = 0;
        }
        if (static_cast<int32_t>(activeGroupCount) <= 0)
            return call.ret(0);
        {
            const uint32_t activeGroupsAt = managerUpper + 0x3938;
            const uint64_t activeGroupCountSaved = call.reg64(v1);
            activeSlotAt = activeGroupsAt;
            activeGroupsBase = activeGroupsAt;
            groupCountLimit.setFull(activeGroupCountSaved);
        }
    }
    for (;;)
    {
        activeGroups = element<&PedWorldManager::activeGroups>(activeSlotAt);
        call.leave(v1, activeGroups);
        activeIndex = activeIndex + 1;
        if (wide(activeGroups) == groupWanted.full())
            return call.ret(1);
        const bool more = static_cast<int32_t>(activeIndex) < static_cast<int32_t>(groupCountLimit);
        call.leave(v0, activeGroupsBase + activeIndex);
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x10dd38, 0x10dd60u);

// Vehicle *AttractPed::getClosestVehicle(float *distance): the nearest of the game's vehicles (the count at
// game + 0x1b3db8, the list at game + 0x1b28b0) that is active (+0x580), by squared distance from the ped's node
// (this + 4, its +4, its position +0x10) to the vehicle's (+0x1d0; mathfSubVector into sp), starting from the constant
// at 0x4fa930; that distance kept in *distance. s0 the list, s1 the count left, s2 the closest, s3 the node, s4
// distance, f20 the best so far.
TMB_ROUTINE(0x10cde8, "getClosestVehicle__10AttractPedPf", calls, v0)
{
    uint32_t playerCount;
    uint32_t state;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNext = 0x10ce40, kMeasured = 0x10ce5c
    };
    constexpr uint32_t kFrame = 0x80, kF20 = 0x70, kFarthest = 0x4fa930;
    const RegVar playersLeft{call, s1}; // s1, role 1,2
    const RegVar listCursor{call, s0}; // s0
    uint32_t list = listCursor; // what s0 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t floatCell = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &bestDistance = f[20]; // f20
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s4, 0x50}, {s2, 0x30}, {s0, 0x10}, {ra, 0x60}, {s3, 0x40}, {s1, 0x20}});
        {
            {
                const uint32_t game = sdata->game;
                const uint32_t gameHigh = game + 0x1b0000;
                call.write<uint32_t>(call.sp() + kF20, bestDistance);
                const uint32_t vehicleListAt = game + 0x1b28b0;
                const uint64_t distance = call.reg64(a1);
                playerCount = fieldAt<&TheGame::playerCount>(game + 0x1b3db8);
                const uint32_t pedestrian = as<AttractPed>(call.reg(a0))->pedestrian;
                const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrian + 0x4)->word;
                bestDistance = call.read<uint32_t>(kFarthest);
                wordSaved = pedNodeAddr;
                const uint64_t distanceOut = distance;
                floatCell = static_cast<uint32_t>(distanceOut);
                call.leave(v0, 0x1b28b0);
                call.leave(v1, gameHigh);
                call.leave(a0, 0x500000);
                call.leave(a2, pedestrian);
                call.leave(a3, game);
                listCursor = vehicleListAt;
                list = listCursor;
                playersLeft = playerCount;
                call.leave(s2, 0);
                call.leave(s3, pedNodeAddr);
                call.leave64(s4, distanceOut);
            }
        }
        if (wide(playerCount) == 0)
            goto done;
        goto next;
    }
    case kNext:
        goto next;
    case kMeasured:
        goto measured;
    default:
        goto done;
    }
next:
    {
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(list);
        state = as<Vehicle>(playerVehicles)->state;
        const uint32_t positionAt = playerVehicles + offsetof(Vehicle, position);
        call.leave(v0, state);
        call.leave(a2, positionAt);
    }
    if (wide(state) != 0)
    {
        if (call.callGuest(8, kSubVector, kMeasured, {argIn(a0, call.sp()), argIn(a1, wordSaved + 0x10)}))
            return;
    measured:
        {
            const uint32_t sp = call.sp();
            {
                const uint32_t deltaX = as<AttractPedGetClosestVehicleFrame>(sp)->deltaX;
                const uint32_t deltaY = as<AttractPedGetClosestVehicleFrame>(sp)->deltaY;
                const uint32_t dxSq = bozo::fmul(ctx, deltaX, deltaX);
                const uint32_t deltaZ = as<AttractPedGetClosestVehicleFrame>(sp)->deltaZ;
                const uint32_t dySq = bozo::fmul(ctx, deltaY, deltaY);
                const uint32_t dzSq = bozo::fmul(ctx, deltaZ, deltaZ);
                const uint32_t dxySq = bozo::fadd(ctx, dxSq, dySq);
                const uint32_t distanceSq = bozo::fadd(ctx, dxySq, dzSq);
                bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, bestDistance));
                f[0] = distanceSq;
                f[1] = dzSq;
                f[2] = dySq;
            }
            if (bozo::fcond(ctx))
            {
                call.leave(s2, element<&TheGame::playerVehicles>(list));
                bestDistance = f[0];
            }
        }
    }
    playersLeft = playersLeft - 1;
    listCursor = list + 4;
    list = listCursor;
    if (playersLeft.full() != 0)
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
done:
    as<FloatCell>(floatCell)->value = bestDistance;
    call.move(v0, s2);
    bestDistance = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x10cde8, 0x10ce40u, 0x10ce5cu);

// int PedAttractGroup::isIn(_fvector *point): whether the point is strictly inside the group's box (+0x10 its least
// corner, +0x20 its greatest), axis by axis.
TMB_ROUTINE(0x10b120, "isIn__15PedAttractGroupP8_fvector", leaf, v0)
{
    const uint32_t pedAttractGroup = call.arg(0);
    const uint32_t fvector = call.arg(1);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &boxBound = f[0]; // f0
    uint32_t &pointCoord = f[1]; // f1
    const uint32_t group = pedAttractGroup, point = fvector;
    call.leave(v0, 0);
    for (uint32_t axis = 0; axis < 3; ++axis)
    {
        pointCoord = call.read<uint32_t>(point + 4 * axis);
        boxBound = call.read<uint32_t>(group + 0x10 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(boxBound, pointCoord));
        if (!bozo::fcond(ctx))
            return;
        boxBound = call.read<uint32_t>(group + 0x20 + 4 * axis);
        bozo::fcompare(ctx, bozo::ps2f::lt(pointCoord, boxBound));
        if (!bozo::fcond(ctx))
            return;
    }
    call.leave(v0, 1);
}

namespace
{
// The 3-bit count in the low bits of a PedAttractPoint's doubleword at +0x10 (the peds using it), stepped by delta:
// the word read for the count, the doubleword rewritten with it. v0 the new count, v1 the doubleword, as the original
// leaves them.
void attractped_stepPointCount(const Call &call, uint32_t point, int32_t delta)
{
    const uint32_t count = ((call.read<uint32_t>(point + 0x10) & 7u) + static_cast<uint32_t>(delta)) & 7u;
    const uint64_t word = (call.read<uint64_t>(point + 0x10) & ~7ull) | count;
    call.write<uint64_t>(point + 0x10, word);
    call.leave(2, count);  // v0
    call.leave64(3, word); // v1
}
}

// void AttractPed::shutdown(void): the ped killed (killPed, jumped to).
TMB_ROUTINE(0x10b388, "shutdown__10AttractPed", calls, none)
{
    constexpr uint32_t kKillPed = 0x10d220;
    call.jumpGuest(kKillPed);
}
TMB_WAITS(0x10b388);

// float AttractPed::getRelativeHeading(float heading, float reference): heading - reference, bounded (boundFAngle on
// a stack slot).
TMB_ROUTINE(0x10cbc8, "getRelativeHeading__10AttractPedff", calls, f0)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kBounded = 0x10cbe0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &referenceHeading = f[13]; // f13, role 0
    uint32_t &heading = f[12]; // f12
    if (call.from != kBounded)
    {
        heading = bozo::fsub(ctx, heading, referenceHeading);
        call.open64(0x20, {{ra, 0x10}});
        call.leave(a0, call.sp());
        as<AttractPedGetRelativeHeadingFrame>(call.sp())->angle = heading;
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
    f[0] = as<AttractPedGetRelativeHeadingFrame>(call.sp())->angle;
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x10cbc8, 0x10cbe0u);
TMB_WAITS(0x10cbc8);

// float AttractPed::getHeadingToTarget(_fvector *from, _fvector *to): atan2f(to.x - from.x, to.y - from.y), the second
// argument 0.01f (0x4f73a4) when the y difference is zero, bounded (boundFAngle on a stack slot).
TMB_ROUTINE(0x10cb70, "getHeadingToTarget__10AttractPedP8_fvectorT1", calls, f0)
{
    uint32_t fromX;
    uint32_t toX;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kAngle = 0x10cbac, kBounded = 0x10cbb8
    };
    constexpr uint32_t kFrame = 0x20, kSmallDy = 0x3c23d70a /* 0.01f */;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAngle:
        goto angle;
    case kBounded:
        goto bounded;
    default:
        break;
    }
    {
        call.open64(kFrame, {{ra, 0x10}});
        f[3] = 0;
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        {
             // type: to FVector
             // type: from FVector
            toX = call.read<uint32_t>(to);
            const uint32_t fromY = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t toY = call.read<uint32_t>(to + 4);
            const uint32_t deltaY = bozo::fsub(ctx, toY, fromY);
            fromX = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
            f[0] = fromX;
            f[1] = toX;
            f[2] = toY;
            f[13] = deltaY;
        }
        const bool flat = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, toX, fromX);
        if (flat)
            f[13] = kSmallDy;
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
    }
angle:
    as<AttractPedGetHeadingToTargetFrame>(call.sp())->angle = call.ctx->fu[0];
    if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, call.sp())}))
        return;
bounded:
    f[0] = as<AttractPedGetHeadingToTargetFrame>(call.sp())->angle;
    call.close64(kFrame, {{ra, 0x10}});
}
TMB_RESUMES(0x10cb70, 0x10cbacu, 0x10cbb8u);
TMB_WAITS(0x10cb70);

// bool AttractPed::isTargetInFOV(_cs *cs, _fvector *target, float fov): whether the heading from the cs's position
// (+0x10) to the target (getHeadingToTarget), relative to the cs's own (+0x68; getRelativeHeading), is within half the
// fov either side. s0 cs, s1 this, f20 the fov.
TMB_ROUTINE(0x10caf8, "isTargetInFOV__10AttractPedP3_csP8_fvectorf", calls, v0)
{
    uint32_t halfFov;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kHeadingToTarget = 0x10cb70, kRelativeHeading = 0x10cbc8, kHeading = 0x10cb20, kRelative = 0x10cb30
    };
    constexpr uint32_t kFrame = 0x40, kF20 = 0x30, kHalf = 0x3f000000;
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &targetHeading = f[0]; // f0, role 1
    uint32_t &absHeadingOff = f[0]; // f0, role 3
    uint32_t &fieldOfView = f[12]; // f12, role 0
    uint32_t &fov = f[20]; // f20
    switch (call.from)
    {
    case kHeading:
        goto heading;
    case kRelative:
        goto relative;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        {
            const uint64_t attractPed = call.reg64(a0);
            call.write<uint32_t>(call.sp() + kF20, fov);
            const uint64_t csArg = call.reg64(a1);
            fov = fieldOfView;
            const uint32_t from = static_cast<uint32_t>(csArg) + 0x10;
            const uint64_t csSaved = csArg;
            hierCsPool = static_cast<uint32_t>(csSaved);
            const uint64_t selfSaved = attractPed;
            call.leave(a1, from);
            call.leave64(s0, csSaved);
            call.leave64(s1, selfSaved);
        }
    }
    if (call.callGuest(8, kHeadingToTarget, kHeading))
        return;
heading:
    f[13] = as<HierCsPool>(hierCsPool)->yaw;
    call.move(a0, s1);
    f[12] = targetHeading;
    if (call.callGuest(8, kRelativeHeading, kRelative))
        return;
relative:
    call.leave(at, kHalf);
    f[1] = kHalf;
    absHeadingOff &= 0x7fffffffu;
    halfFov = bozo::fmul(ctx, fov, f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(absHeadingOff, halfFov));
    call.leave(v0, bozo::fcond(ctx) ? 1u : 0u);
    fov = call.read<uint32_t>(call.sp() + kF20);
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10caf8, 0x10cb20u, 0x10cb30u);
TMB_WAITS(0x10caf8);

// void AttractPed::setState(int state): the state kept (+0x28); the animation handle for it (the Pedestrian at +4, its
// handles 0xc bytes each from +0x10, indexed by the state's animation byte at this + 0x80 + state) looped
// (animationLoop), then transitioned into (animationTransitionInto(handle, 256.0f, 1), jumped to). s0 the handle.
TMB_ROUTINE(0x10caa0, "setState__10AttractPedi", calls, none)
{
    uint32_t pedestrian;
    uint32_t stateAnim;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kAnimationLoop = 0x1be2c0, kTransitionInto = 0x1bd530, kLooped = 0x10cad8
    };
    constexpr uint32_t kFrame = 0x20, k256 = 0x43800000;
    const RegVar newState{call, a1}; // a1, role 0
    const RegVar stateAnimOffset{call, v0}; // v0, role 2
    auto *ctx = call.ctx;
    if (call.from != kLooped)
    {
        call.open64(kFrame, {{ra, 0x10}, {s0, 0}});
        {
            const uint32_t self = call.reg(a0);
            as<AttractPed>(self)->state = newState;
            const uint32_t attractPed = self + newState;
            pedestrian = as<AttractPed>(self)->pedestrian;
            stateAnim = as<AttractPed>(attractPed)->stateAnim[0];
            call.leave(v0, stateAnim);
            call.leave(v1, 0xc);
            call.leave(a1, 1);
            call.leave(s0, pedestrian);
        }
        stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim, 0xcu));
        {
            const uint32_t handleOffset = stateAnimOffset + 0x10;
            const uint32_t animHandle = pedestrian + handleOffset;
            call.leave(v0, handleOffset);
            call.leave(a0, animHandle);
            call.leave(s0, animHandle);
        }
        if (call.callGuest(8, kAnimationLoop, kLooped))
            return;
    }
    call.move(a0, s0);
    call.leave(at, k256);
    ctx->fu[12] = k256;
    call.leave(a1, 1);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kTransitionInto);
}
TMB_RESUMES(0x10caa0, 0x10cad8u);
TMB_WAITS(0x10caa0);

// const void *AttractPed::getAnimConfigForState(int state): the animation config of the state's animation (the byte at
// this + 0x80 + state) for the ped's kind: Pedestrian_s_animConfig + ((dbId - 3000) >> 3) * 0x78 + animation * 0xc, the
// db id the Pedestrian's (+4; getDbId). s0 the animation.
TMB_ROUTINE(0x10df80, "getAnimConfigForState__10AttractPedi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetDbId = 0x10e0b8, kGotId = 0x10df9c
    };
    constexpr uint32_t kFrame = 0x20;
    const RegVar thisPed{call, a0}; // a0, role 0
    const RegVar dbId{call, v0}; // v0, role 1
    uint32_t stateAnimSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from != kGotId)
    {
        call.open64(kFrame, {{ra, 0x10}, {s0, 0}});
        {
            {
                const uint32_t stateAnimAt = thisPed + call.reg(a1);
                const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt + 0x80);
                const uint32_t pedestrian = as<AttractPed>(thisPed)->pedestrian;
                stateAnimSaved = stateAnim;
                call.leave(a0, pedestrian);
                call.leave(a1, stateAnimAt);
                call.leave(s0, stateAnim);
            }
        }
        if (call.callGuest(8, kGetDbId, kGotId))
            return;
    }
    const uint32_t animation = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, stateAnimSaved, 0xc));
    const uint32_t kind = static_cast<uint32_t>(static_cast<int32_t>(dbId - 3000) >> 3);
    const uint32_t offset = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, kind, 0x78));
    call.leave(v0, offset + animation + sym::Pedestrian_s_animConfig);
    call.leave(v1, sym::Pedestrian_s_animConfig);
    call.leave(a0, 0x78);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10df80, 0x10df9cu);

// __tf10AttractPed: AttractPed's type info (__ti10AttractPed), made on first use: CorpseStrategy's first (its __tf), then
// this one with it as the single base (__rtti_si, the name "10AttractPed" at 0x4e4bd0). s0 the type info.
TMB_ROUTINE(0x10e068, "__tf10AttractPed", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTfCorpseStrategy = 0x153978, kRttiSi = 0x21ae90, kBase = 0x10e08c, kMade = 0x10e0a4
    };
    constexpr uint32_t kFrame = 0x20, kName = 0x4e4bd0;
    const RegVar typeInfo{call, v0}; // v0, role 1
    switch (call.from)
    {
    case kBase:
        goto base;
    case kMade:
        goto made;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
    call.leave(v1, 0x750000);
    typeInfo = call.read<uint32_t>(sym::o__ti10AttractPed);
    call.leave(s0, sym::o__ti10AttractPed);
    if (typeInfo.full() == 0)
    {
        if (call.callGuest(8, kTfCorpseStrategy, kBase))
            return;
    base:
        if (call.callGuest(8, kRttiSi, kMade, {argIn(a1, kName), argIn(a2, sym::o__ti14CorpseStrategy), argIn64(a0, call.reg64(s0))}))
            return;
    }
made:
    call.move(v0, s0);
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10e068, 0x10e08cu, 0x10e0a4u);

// void PedWorldManager::init(void): the 20 bytes +0xb740..+0xb753 cleared, +0xb944 set (1) and the active group count
// (+0xb934) cleared, the 96 bytes from +0xb6d0 numbered (each its index, written from the last down), +0xb730
// cleared. a1 this, v0 the byte, v1 the index.
TMB_ROUTINE(0x10d538, "init__15PedWorldManager", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kClear = 0x10d548, kNumber = 0x10d588
    };
    const RegVar countCursor{call, v0}; // v0, role 1
    const RegVar freeCursor{call, v0}; // v0, role 3
    const RegVar managerBase{call, a1}; // a1, role 1
    const RegVar freePedsAt{call, a1}; // a1, role 2
    const RegVar slotIndex{call, v1}; // v1
    switch (call.from)
    {
    case kClear:
        goto clear;
    case kNumber:
        goto number;
    default:
        break;
    }
    {
        const uint64_t manager = call.reg64(a0);
        const uint32_t lastPedCountAt = static_cast<uint32_t>(manager) + 0xb753;
        countCursor = lastPedCountAt;
        slotIndex = 0x13;
        managerBase.setFull(manager);
    }
clear:
    element<&PedWorldManager::groupPedCount>(countCursor) = 0;
    slotIndex = slotIndex - 1;
    call.leave(v0, countCursor - 1);
    if (static_cast<int64_t>(slotIndex.full()) >= 0)
    {
        if (call.checkpoint(32, kClear))
            return;
        goto clear;
    }
    {
        const uint32_t managerHigh = managerBase + 0x8000;
        const uint32_t freePedsBase = managerBase + 0x80d0;
        fieldAt<&PedWorldManager::on>(managerHigh + 0x3944) = 1;
        fieldAt<&PedWorldManager::activeGroupCount>(managerHigh + 0x3934) = 0;
        const uint32_t lastFreePedAt = freePedsBase + 0x365f;
        freeCursor = lastFreePedAt;
        slotIndex = 0x5f;
        call.leave(a0, 1);
        freePedsAt = freePedsBase;
    }
number:
    element<&PedWorldManager::freeAttractPeds>(freeCursor) = static_cast<uint8_t>(slotIndex);
    call.leave(v0, freeCursor - 1);
    slotIndex = slotIndex - 1;
    if (static_cast<int64_t>(slotIndex.full()) >= 0)
    {
        if (call.checkpoint(32, kNumber))
            return;
        goto number;
    }
    fieldAt<&PedWorldManager::freeAttractPedCount>(freePedsAt + 0x3660) = 0;
}
TMB_RESUMES(0x10d538, 0x10d548u, 0x10d588u);

// void PedWorldManager::deactivateAllGroups(): deactivateGroup on the first active group (the byte at +0xb938) while
// there are any (the count at +0xb934). s0 this + 0x8000, s1 this.
TMB_ROUTINE(0x10dce0, "deactivateAllGroups__15PedWorldManager", calls, none)
{
    uint32_t activeGroupCount2;
    uint32_t activeGroupCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDeactivateGroup = 0x10db38, kNext = 0x10dd10, kDeactivated = 0x10dd18
    };
    constexpr uint32_t kFrame = 0x30;
    const RegVar managerUpper{call, s0}; // s0, role 1
    uint32_t pedWorldManagerSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case kNext:
        goto next;
    case kDeactivated:
        goto deactivated;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        const uint64_t manager = call.reg64(a0);
        const uint32_t pedWorldManager = static_cast<uint32_t>(manager) + 0x8000;
        activeGroupCount = as<PedWorldManager>(pedWorldManager - 0x8000)->activeGroupCount;
        call.leave(v0, pedWorldManager);
        call.leave(v1, activeGroupCount);
        managerUpper = pedWorldManager;
        pedWorldManagerSaved = managerUpper;
        call.leave64(s1, manager);
    }
    if (wide(activeGroupCount) == 0)
        goto done;
    call.leave(a1, as<PedWorldManager>(pedWorldManagerSaved - 0x8000)->activeGroups[0]);
next:
    if (call.callGuest(8, kDeactivateGroup, kDeactivated, {argIn64(a0, call.reg64(s1))}))
        return;
deactivated:
    activeGroupCount2 = as<PedWorldManager>(pedWorldManagerSaved - 0x8000)->activeGroupCount;
    call.leave(v0, activeGroupCount2);
    if (wide(activeGroupCount2) != 0)
    {
        call.leave(a1, as<PedWorldManager>(pedWorldManagerSaved - 0x8000)->activeGroups[0]);
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
done:
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10dce0, 0x10dd10u, 0x10dd18u);
TMB_WAITS(0x10dce0);

// void AttractPed::behaviorUpdate(): the behaviour's update member called, a pointer to member at +0x88 (GCC 2: the
// delta +0x88, the virtual index +0x8a, the function or the vtable's offset +0x8c): on this + delta, the function the
// vtable entry's (8 bytes: its delta in the low half, the function in the high) when virtual (index > 0).
TMB_ROUTINE(0x10de80, "behaviorUpdate__10AttractPed", calls, none)
{
    uint32_t behaviorUpdateHalf2;
    uint32_t vtableEntryOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    constexpr uint32_t kUpdated = 0x10dee4, kFrame = 0x10;
    const RegVar updateFn{call, a3}; // a3, role 2
    if (call.from != kUpdated)
    {
        call.open64(kFrame, {{ra, 0}});
        call.move(a1, a0);
        const uint32_t self = call.reg(a1);
        {
            behaviorUpdateHalf2 = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf2));
            vtableEntryOffset = behaviorUpdateHalf2 << 3;
            call.leave(v1, vtableEntryOffset);
            call.leave(a2, behaviorUpdateHalf2);
        }
        if (static_cast<int64_t>(wide(behaviorUpdateHalf2)) > 0)
        {
            {
                const uint32_t attractPed = self + static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8c)));
                // type: attractPed AttractPed
                const uint32_t vtable = as<AttractPed>(attractPed)->vtable;
                const uint32_t vtableEntryEnd = vtableEntryOffset + vtable;
                const uint64_t entry = call.read<uint64_t>(vtableEntryEnd - 8);
                const uint32_t updateFunction = static_cast<uint32_t>(entry >> 32);
                const uint32_t behaviorUpdateHalf = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf));
                const uint32_t entryPlusBehaviorUpdateHalf = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(entry))) + behaviorUpdateHalf;
                call.leave(v0, entryPlusBehaviorUpdateHalf);
                call.leave(v1, behaviorUpdateHalf);
                call.leave(a0, vtable);
                call.leave(a3, updateFunction);
            }
        }
        else
        {
            updateFn = as<AttractPed>(self)->behaviorUpdateWord4;
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf)));
            call.move(v0, v1);
        }
        call.leave(a0, self + call.reg(v0));
        if (call.callGuest(8, updateFn, kUpdated))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10de80, 0x10dee4u);

// void AttractPed::update(): a dead ped (+0x20 set, +0x24 <= 0) regenerated (regenPed(true), jumped to), a dying one
// (+0x24 > 0) updated as such (updateDeath, jumped to), else the behaviour's update member called (the pointer to member
// at +0x88, as behaviorUpdate; t0 the vtable entry).
TMB_ROUTINE(0x10b2c8, "update__10AttractPed", calls, none)
{
    uint32_t down;
    uint32_t behaviorUpdateHalf2;
    uint32_t vtableEntryOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kRegenPed = 0x10d2a0, kUpdateDeath = 0x10d1a8, kUpdated = 0x10b37c
    };
    constexpr uint32_t kFrame = 0x10;
    const RegVar timerDone{call, v0}; // v0, role 2
    const RegVar dying{call, v0}; // v0, role 5
    const RegVar updateFn{call, a3}; // a3, role 4
    if (call.from != kUpdated)
    {
        call.open64(kFrame, {{ra, 0}});
        call.move(a1, a0);
        const uint32_t self = call.reg(a1);
        down = as<AttractPed>(self)->down;
        call.leave(v1, down);
        call.leave(v0, 0);
        if (wide(down) != 0)
            timerDone = as<AttractPed>(self)->deathTimer < 1;
        call.move(a0, a1);
        if (timerDone.full() != 0)
        {
            call.close64(kFrame, {{ra, 0}});
            call.jumpGuest(kRegenPed, {argIn(a1, 1)});
            return;
        }
        call.leave(v0, 0);
        if (call.reg64(v1) != 0)
            dying = 0 < as<AttractPed>(self)->deathTimer;
        if (dying.full() != 0)
        {
            call.close64(kFrame, {{ra, 0}});
            call.jumpGuest(kUpdateDeath, {argIn64(a0, call.reg64(a1))});
            return;
        }
        {
            behaviorUpdateHalf2 = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf2));
            vtableEntryOffset = behaviorUpdateHalf2 << 3;
            call.leave(v1, vtableEntryOffset);
            call.leave(a2, behaviorUpdateHalf2);
        }
        if (static_cast<int64_t>(wide(behaviorUpdateHalf2)) > 0)
        {
            {
                const uint32_t attractPed = self + static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(self + 0x8c)));
                // type: attractPed AttractPed
                const uint32_t vtable = as<AttractPed>(attractPed)->vtable;
                const uint32_t vtableEntryEnd = vtableEntryOffset + vtable;
                const uint64_t vtableEntryWord = call.read<uint64_t>(vtableEntryEnd - 8);
                const uint32_t updateFunction = static_cast<uint32_t>(vtableEntryWord >> 32);
                const uint32_t behaviorUpdateHalf = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf));
                const uint32_t thisDelta = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(static_cast<uint32_t>(vtableEntryWord)))) + behaviorUpdateHalf;
                call.leave(v0, thisDelta);
                call.leave(v1, behaviorUpdateHalf);
                call.leave(a0, vtable);
                call.leave(a3, updateFunction);
                call.leave64(t0, vtableEntryWord);
            }
        }
        else
        {
            updateFn = as<AttractPed>(self)->behaviorUpdateWord4;
            call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(as<AttractPed>(self)->behaviorUpdateHalf)));
            call.move(v0, v1);
        }
        call.leave(a0, self + call.reg(v0));
        if (call.callGuest(8, updateFn, kUpdated))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10b2c8, 0x10b37cu);
TMB_WAITS(0x10b2c8);

// void AttractPed::changePts(PedAttractPoint *current, PedAttractPoint *next): next kept (+0x78); the old current point
// (+0x74) one ped fewer, the new one (+0x74) one more (attractped_stepPointCount); the direction from next to current
// into +0x50 (mathfSubVector(this + 0x50, current, next)), normalised (mathfNormalize), its length kept (+0x5c). s0
// this, s1 this + 0x50.
TMB_ROUTINE(0x10ca00, "changePts__10AttractPedP15PedAttractPointT1", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kSubtracted = 0x10ca78, kNormalised = 0x10ca84
    };
    constexpr uint32_t kFrame = 0x30;
    const RegVar oldPoint{call, a3}; // a3, role 1
    const RegVar thisPed{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case kSubtracted:
        goto subtracted;
    case kNormalised:
        goto normalised;
    default:
        break;
    }
    call.open64(kFrame, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t nextPoint = call.reg64(a2);
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPed>(static_cast<uint32_t>(attractPed))->nextPoint = static_cast<uint32_t>(nextPoint);
        const uint64_t current = call.reg64(a1);
        const uint32_t currentPoint = as<AttractPed>(static_cast<uint32_t>(attractPed))->currentPoint;
        const uint32_t dirOut = static_cast<uint32_t>(attractPed) + 0x50;
        call.leave64(v0, nextPoint);
        call.leave(a0, dirOut);
        oldPoint = currentPoint;
        call.leave64(t0, current);
        call.leave(t1, 0xfffffff8u);
        thisPed.setFull(attractPed);
        self = thisPed;
        call.leave(s1, dirOut);
    }
    attractped_stepPointCount(call, oldPoint, -1);
    as<AttractPed>(self)->currentPoint = call.reg(t0);
    attractped_stepPointCount(call, call.reg(t0), 1);
    if (call.callGuest(8, kSubVector, kSubtracted))
        return;
subtracted:
    call.move(a0, s1);
    call.move(a1, a0);
    if (call.callGuest(8, kNormalize, kNormalised))
        return;
normalised:
    as<AttractPed>(self)->pathLength = call.ctx->fu[0];
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10ca00, 0x10ca78u, 0x10ca84u);

// void AttractPed::updateDeath(): the corpse updated (CorpseStrategy::update); the ped killed (killPed, jumped to) when
// it has no corpse (+8), or the corpse rests (isResting) and the byte at node + 0xe (the Pedestrian at +4, its node at
// +4) is clear. s0 this.
TMB_ROUTINE(0x10d1a8, "updateDeath__10AttractPed", calls, none)
{
    uint32_t corpse;
    uint32_t pedNodeAddr;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCorpseUpdate = 0x1532b8, kIsResting = 0x152c28, kKillPed = 0x10d220, kUpdated = 0x10d1bc, kRested = 0x10d1d0
    };
    constexpr uint32_t kFrame = 0x20;
    const RegVar resting{call, v0}; // v0, role 3
    const RegVar restingFlag{call, v0}; // v0, role 4
    const RegVar corpseAt{call, v0}; // v0, role 7
    const RegVar thisPed{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case kUpdated:
        goto updated;
    case kRested:
        goto rested;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
    thisPed.setFull(call.reg64(a0));
    self = thisPed;
    if (call.callGuest(8, kCorpseUpdate, kUpdated))
        return;
updated:
    corpse = as<AttractPed>(self)->corpse;
    call.leave(a0, corpse);
    call.leave(v0, 0);
    if (wide(corpse) != 0)
    {
        if (call.callGuest(8, kIsResting, kRested))
            return;
    rested:
        restingFlag = resting.full() != 0;
    }
    if (restingFlag.full() == 0)
    {
        call.leave(v0, as<AttractPed>(self)->corpse);
    }
    else
    {
        {
            {
                const uint32_t pedestrian = as<AttractPed>(self)->pedestrian;
                pedNodeAddr = as<PedPimp_s_ped>(pedestrian + 0x4)->word;
                call.leave(v0, pedestrian);
                call.leave(v1, pedNodeAddr);
            }
            const bool clear = as<HierCsPool>(pedNodeAddr)->viewBits == 0;
            call.move(a0, s0);
            if (clear)
                goto kill;
        }
        corpseAt = as<AttractPed>(self)->corpse;
    }
    if (corpseAt.full() != 0)
        return call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.move(a0, s0);
kill:
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kKillPed);
}
TMB_RESUMES(0x10d1a8, 0x10d1bcu, 0x10d1d0u);
TMB_WAITS(0x10d1a8);

// void AttractPed::killPed(void): the corpse (+8) deactivated (CorpseStrategy::deactivate) when there is one; dead
// (+0x20 set, +0x24 cleared); its point (+0x74) left (one ped fewer, attractped_stepPointCount) and cleared; the
// node's bytes +0xc and +0xd (the Pedestrian at +4, its node at +4) cleared. s0 this.
TMB_ROUTINE(0x10d220, "killPed__10AttractPed", calls, none)
{
    uint32_t currentPoint;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kDeactivate = 0x153318, kDeactivated = 0x10d244
    };
    constexpr uint32_t kFrame = 0x20;
    const RegVar csPoolAt{call, v1}; // v1, role 3
    const RegVar thisPed{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kDeactivated)
    {
        call.open64(kFrame, {{s0, 0}, {ra, 0x10}});
        thisPed.setFull(call.reg64(a0));
        self = thisPed;
        {
            const bool noCorpse = as<AttractPed>(self)->corpse == 0;
            call.leave(v0, 1);
            if (noCorpse)
                goto dead;
        }
        if (call.callGuest(8, kDeactivate, kDeactivated))
            return;
    }
    call.leave(v0, 1);
dead:
    currentPoint = as<AttractPed>(self)->currentPoint;
    call.leave(a1, currentPoint);
    as<AttractPed>(self)->down = call.reg(v0);
    as<AttractPed>(self)->deathTimer = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
    if (wide(currentPoint) != 0)
    {
        call.leave(a0, 0xfffffff8);
        attractped_stepPointCount(call, call.reg(a1), -1);
        as<AttractPed>(self)->currentPoint = 0;
    }
    {
        const uint32_t pedestrian = as<AttractPed>(self)->pedestrian;
        const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrian + 0x4)->word;
        call.leave(v0, pedestrian);
        csPoolAt = pedNodeAddr;
    }
    call.close64(kFrame, {{ra, 0x10}, {s0, 0}});
    as<HierCsPool>(csPoolAt)->collideMe = 0;
    as<HierCsPool>(csPoolAt)->drawMe = 0;
}
TMB_RESUMES(0x10d220, 0x10d244u);
TMB_WAITS(0x10d220);

// void PedWorldManager::handleDestruct(unsigned int destructId, int unusedArg): unless the game's flag at game +
// 0x1b3db0 is set, the destructibles 0x1788, 0x1789, 0x178a and 0x178b set bit 40 of the doublewords at +0xd70,
// +0xd50, +0xd90 and +0xd30.
TMB_ROUTINE(0x10dd88, "handleDestruct__15PedWorldManagerUii", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    const RegVar levelNumber{call, v1}; // v1, role 1
    call.leave(a2, 0x1b0000);
    levelNumber = call.read<uint32_t>(sdata->game + 0x1b3db0);
    call.leave(v0, 0x1789);
    if (levelNumber.full() != 0)
        return;
    const uint64_t id = call.reg64(a1);
    uint32_t field;
    if (id == 0x1789)
        field = 0xd50;
    else if (id < 0x178a)
    {
        call.leave(v0, 0x1788);
        if (id != 0x1788)
            return;
        field = 0xd70;
    }
    else
    {
        call.leave(v0, 0x178b);
        if (id == 0x178a)
            field = 0xd90;
        else if (id == 0x178b)
            field = 0xd30;
        else
            return;
    }
    const uint32_t at = call.reg(a0) + field;
    constexpr uint64_t kBit40 = 1ull << 40;
    const uint64_t flaggedWord = call.read<uint64_t>(at) | kBit40;
    call.write<uint64_t>(at, flaggedWord);
    call.leave64(v0, flaggedWord);
    call.leave64(v1, kBit40);
}
TMB_WAITS(0x10dd88);

// void AttractPed::behaviorInit(Behavior behavior): the behaviour's init member called, a pointer to member in
// AttractPed_s_behaviorInit (8 bytes each, GCC 2: the delta +0, the virtual index +2, the function or the vtable's
// offset +4), as behaviorUpdate calls its update. t0 this, t1 the table's high half, a3 the vtable entry.
TMB_ROUTINE(0x10def0, "behaviorInit__10AttractPedQ210AttractPed8Behavior", calls, none)
{
    uint64_t selfIn;
    uint32_t entryOffset;
    uint32_t delta;
    uint32_t gccMemberFnPtr;
    uint32_t index;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31
    };
    constexpr uint32_t kInited = 0x10df70, kFrame = 0x10;
    const RegVar initFn{call, v1}; // v1, role 3
    if (call.from != kInited)
    {
        call.open64(kFrame, {{ra, 0}});
        {
            entryOffset = call.reg(a1) << 3;
            const uint32_t behaviorInitTable = sym::AttractPed_s_behaviorInit;
            gccMemberFnPtr = entryOffset + behaviorInitTable;
            // type: gccMemberFnPtr GccMemberFnPtr
            index = static_cast<uint32_t>(static_cast<int32_t>(as<GccMemberFnPtr>(gccMemberFnPtr)->index));
            selfIn = call.reg64(a0);
            call.leave(v0, behaviorInitTable);
            call.leave(v1, gccMemberFnPtr);
            call.leave(a1, entryOffset);
            call.leave(a2, index);
            call.leave64(t0, selfIn);
            call.leave(t1, 0x230000);
        }
        const bool isVirtual = static_cast<int64_t>(wide(index)) > 0;
        if (isVirtual)
        {
            {
                const uint32_t vtableOffset = static_cast<uint32_t>(static_cast<int32_t>(as<GccMemberFnPtr>(gccMemberFnPtr)->vtableOffset));
                const uint32_t vtableEntryOffset = index << 3;
                const uint32_t attractPed = static_cast<uint32_t>(selfIn) + vtableOffset;
                // type: attractPed AttractPed
                const uint32_t vtable = as<AttractPed>(attractPed)->vtable;
                const uint32_t vtableEntryEnd = vtableEntryOffset + vtable;
                const uint64_t vtableEntryWord = call.read<uint64_t>(vtableEntryEnd - 8);
                const uint32_t initFunction = static_cast<uint32_t>(vtableEntryWord >> 32);
                call.leave(v0, attractPed);
                call.leave(v1, initFunction);
                call.leave(a0, vtable);
                call.leave64(a3, vtableEntryWord);
            }
        }
        else
        {
            {
                const uint32_t gccMemberFnPtr2 = call.reg(v0) + entryOffset;
                // type: gccMemberFnPtr2 GccMemberFnPtr
                const uint32_t function = as<GccMemberFnPtr>(gccMemberFnPtr2)->function;
                initFn = function;
            }
        }
        {
            const uint32_t gccMemberFnPtr3 = entryOffset + sym::AttractPed_s_behaviorInit;
            delta = static_cast<uint32_t>(static_cast<int32_t>(as<GccMemberFnPtr>(gccMemberFnPtr3)->delta));
            call.leave(v0, gccMemberFnPtr3);
            call.leave(a1, delta);
        }
        if (isVirtual)
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(call.reg(a3)))) + delta);
        else
            call.move(v0, a1);
        call.leave(a0, static_cast<uint32_t>(selfIn) + call.reg(v0));
        if (call.callGuest(8, initFn, kInited))
            return;
    }
    call.close64(kFrame, {{ra, 0}});
}
TMB_RESUMES(0x10def0, 0x10df70u);

// void AttractPed::init(Pedestrian *ped, PedAttractGroup *group, int point, Behavior behavior): the corpse strategy's
// init (CorpseStrategy::init(ped)); not dead (+0x24 cleared, +0x20 set); +0x40 zeroed (mathfSetFVector 0, 0, 0); the
// group (+0x6c) and its point (+0x70: group + 0x30 + point * 0x20, none when point < 0); +0x74 and +0x78 cleared; the
// behaviour's init member called (AttractPed_s_behaviorInit, as behaviorInit); then regenPed(false), jumped to. s0
// this, s1 point, s2 group, s3 behaviour, s4 the vtable entry.
TMB_ROUTINE(0x10b1b0, "init__10AttractPedP10PedestrianP15PedAttractGroupiQ210AttractPed8Behavior", calls, none)
{
    uint32_t memberIndex;
    uint32_t entryOffset;
    uint32_t memberDelta;
    uint32_t attractPed_s_behaviorInit2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCorpseInit = 0x152ec8, kSetFVector = 0x1dc008, kRegenPed = 0x10d2a0, kInited = 0x10b1e0, kZeroed = 0x10b200,
        kBehaved = 0x10b29c
    };
    constexpr uint32_t kFrame = 0x60;
    const RegVar behaviorFn{call, v1}; // v1, role 5
    const RegVar pointIndex{call, s1}; // s1, role 1
    const RegVar pedBehavior{call, s3}; // s3, role 1
    const RegVar vtableWord{call, s4}; // s4, role 1
    uint32_t pointSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t behaviorSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vtableEntry = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t pedAttractGroup = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kInited:
        goto inited;
    case kZeroed:
        goto zeroed;
    case kBehaved:
        goto behaved;
    default:
        break;
    }
    call.open64(kFrame, {{s0, 0}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}, {s4, 0x40}});
    {
        const uint64_t selfIn = call.reg64(a0);
        self = static_cast<uint32_t>(selfIn);
        const uint64_t behavior = call.reg64(t0);
        const uint64_t group = call.reg64(a2);
        pedAttractGroup = static_cast<uint32_t>(group);
        const uint64_t point = call.reg64(a3);
        call.leave64(s0, selfIn);
        pointIndex.setFull(point);
        pointSaved = pointIndex;
        call.leave64(s2, group);
        pedBehavior.setFull(behavior);
        behaviorSaved = pedBehavior;
    }
    if (call.callGuest(8, kCorpseInit, kInited))
        return;
inited:
    {
        f[12] = 0;
        as<AttractPed>(self)->deathTimer = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        const uint32_t vector = self + 0x40;
        as<AttractPed>(self)->down = 1u;
        f[13] = 0u;
        f[14] = 0u;
        call.leave(v0, 1);
        call.leave(a0, vector);
    }
    if (call.callGuest(8, kSetFVector, kZeroed))
        return;
zeroed:
    {
        as<AttractPed>(self)->group = pedAttractGroup;
        if (static_cast<int64_t>(pointIndex.full()) < 0)
            call.leave(v0, 0);
        else
            call.leave(v0, pedAttractGroup + ((pointSaved << 5) + 0x30));
        {
            as<AttractPed>(self)->homePoint = call.reg(v0);
            entryOffset = behaviorSaved << 3;
            as<AttractPed>(self)->currentPoint = 0;
            attractPed_s_behaviorInit2 = entryOffset + sym::AttractPed_s_behaviorInit;
            as<AttractPed>(self)->nextPoint = 0;
            memberIndex = static_cast<uint32_t>(static_cast<int32_t>(element<&AttractPed_s_behaviorInit::behaviors>(attractPed_s_behaviorInit2).index));
            const uint32_t behaviorInitEntryAt = sym::AttractPed_s_behaviorInit + entryOffset;
            call.leave(v0, behaviorInitEntryAt);
            call.leave(v1, attractPed_s_behaviorInit2);
            call.leave(a1, memberIndex);
            call.leave(a2, 0x230000);
            call.leave(t0, entryOffset);
        }
        const bool isVirtual = static_cast<int64_t>(wide(memberIndex)) > 0;
        if (isVirtual)
        {
            {
                const uint32_t vtableOffset = static_cast<uint32_t>(static_cast<int32_t>(as<GccMemberFnPtr>(attractPed_s_behaviorInit2)->vtableOffset));
                const uint32_t vtableEntryOffset = memberIndex << 3;
                const uint32_t attractPed = self + vtableOffset;
                // type: attractPed AttractPed
                const uint32_t vtable = as<AttractPed>(attractPed)->vtable;
                const uint32_t vtableEntryEnd = vtableEntryOffset + vtable;
                const uint64_t vtableEntryWord = call.read<uint64_t>(vtableEntryEnd - 8);
                const uint32_t initFunction = static_cast<uint32_t>(vtableEntryWord >> 32);
                call.leave(v0, attractPed);
                call.leave(v1, initFunction);
                call.leave(a0, vtable);
                vtableWord.setFull(vtableEntryWord);
                vtableEntry = vtableWord;
            }
        }
        else
            behaviorFn = as<AttractPed_s_behaviorInit>(call.reg(v0) - 0x8)->behaviors[1].function;
        {
            const uint32_t attractPed_s_behaviorInit = entryOffset + sym::AttractPed_s_behaviorInit;
            memberDelta = static_cast<uint32_t>(static_cast<int32_t>(element<&AttractPed_s_behaviorInit::behaviors>(attractPed_s_behaviorInit).delta));
            call.leave(v0, attractPed_s_behaviorInit);
            call.leave(t0, memberDelta);
        }
        if (isVirtual)
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(vtableEntry))) + memberDelta);
        else
            call.move(v0, t0);
        call.leave(a0, self + call.reg(v0));
        if (call.callGuest(8, behaviorFn, kBehaved))
            return;
    }
behaved:
    call.move(a0, s0);
    call.leave(a1, 0);
    call.close64(kFrame, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRegenPed);
}
TMB_RESUMES(0x10b1b0, 0x10b1e0u, 0x10b200u, 0x10b29cu);
TMB_WAITS(0x10b1b0);

// void AttractPed::standerUpdate(): a stander faces (state 1) the closest vehicle (getClosestVehicle) when its squared
// distance is under 1225.0f (0x4f72d4) and the vehicle (+0x1d0) is in the field of view of the ped's node (isTargetInFOV,
// 1.3962634f at 0x4f72d8), else stands (state 0); setState only on a change (+0x28). Its animation then runs at the
// speed of the state's animation config (+8; Pedestrian_s_animConfig, as getAnimConfigForState), animationSetSpeed on
// the handle (as setState). s0 the node, then this + 0x80 (the states' animation bytes), s1 the animation, s2 this; the
// distance at sp.
TMB_ROUTINE(0x10b600, "standerUpdate__10AttractPed", calls, none)
{
    uint32_t closestDistance;
    uint32_t near2;
    uint32_t state2;
    uint32_t state3;
    uint32_t stateAnim2;
    uint32_t nodePlusState;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kClosestVehicle = 0x10cde8, kInFOV = 0x10caf8, kSetState = 0x10caa0, kGetDbId = 0x10e0b8,
        kSetSpeed = 0x1be2e0, kFound = 0x10b628, kSeen = 0x10b650, kFacing = 0x10b670, kStanding = 0x10b690,
        kGotId = 0x10b6a8, kDone = 0x10b6f4
    };
    constexpr uint32_t kFrame = 0x50, kNear = 0x44992000 /* 1225f */, kFov = 0x3fb2b8c3 /* 1.39626f */;
    const RegVar seesTarget{call, v0}; // v0, role 3
    const RegVar dbId{call, v0}; // v0, role 8
    const RegVar kindConfigOffset{call, v0}; // v0, role 9
    const RegVar stateAnimOffset{call, a0}; // a0, role 8
    const RegVar pedNode{call, s0}; // s0, role 1
    const RegVar stateAnimBytes{call, s0}; // s0, role 2,3,4
    const RegVar stateAnimSlot{call, s0}; // s0, role 5
    const RegVar stateAnimation{call, s1}; // s1, role 1
    const RegVar animationOffset{call, s1}; // s1, role 2
    const RegVar configOffset{call, s1}; // s1, role 3
    const RegVar thisPed{call, s2}; // s2, role 1
    uint32_t node = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t animation = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kFound:
        goto found;
    case kSeen:
        goto seen;
    case kFacing:
        goto facing;
    case kStanding:
        goto standing;
    case kGotId:
        goto gotId;
    case kDone:
        goto done;
    default:
        break;
    }
    call.open64(kFrame, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint32_t distance = call.sp();
            const uint64_t attractPed = call.reg64(a0);
            const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
            // type: pedestrian Pedestrian
            const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
            const uint64_t selfIn = attractPed;
            self = static_cast<uint32_t>(selfIn);
            call.leave(v0, pedestrian);
            call.leave(a1, distance);
            pedNode = cs;
            node = pedNode;
            thisPed.setFull(selfIn);
        }
    }
    if (call.callGuest(8, kClosestVehicle, kFound))
        return;
found:
    {
        closestDistance = as<AttractPedStanderUpdateFrame>(call.sp())->closestDistance;
        f[1] = closestDistance;
        near2 = kNear;
        f[0] = near2;
        bozo::fcompare(ctx, bozo::ps2f::lt(closestDistance, near2));
        const bool near = bozo::fcond(ctx);
        call.move(a1, s0);
        if (!near)
            goto stand;
    }
    f[12] = kFov;
    if (call.callGuest(8, kInFOV, kSeen, {argIn(a2, call.reg(v0) + 0x1d0), argIn64(a0, thisPed.full())}))
        return;
seen:
    {
        const bool inView = seesTarget.full() != 0;
        call.leave(v0, 1);
        if (!inView)
            goto stand;
    }
    state2 = as<AttractPed>(self)->state;
    call.leave(v1, state2);
    stateAnimBytes = self + 0x80;
    node = stateAnimBytes;
    if (wide(state2) == call.reg64(v0))
        goto animate;
    if (call.callGuest(8, kSetState, kFacing, {argIn64(a0, thisPed.full()), argIn(a1, 1)}))
        return;
facing:
    call.leave(v1, as<AttractPed>(self)->state);
    goto states;
stand:
    state3 = as<AttractPed>(self)->state;
    call.leave(v1, state3);
    stateAnimBytes = self + 0x80;
    node = stateAnimBytes;
    if (wide(state3) == 0)
        goto animate;
    if (call.callGuest(8, kSetState, kStanding, {argIn64(a0, thisPed.full()), argIn(a1, 0)}))
        return;
standing:
    call.leave(v1, as<AttractPed>(self)->state);
states:
    stateAnimBytes = self + 0x80;
    node = stateAnimBytes;
animate:
    // type: s0 AttractPed 0x80
    {
        const uint32_t pedestrian2 = as<AttractPed>(self)->pedestrian;
        const uint32_t stateAnimAt = node + call.reg(v1);
        const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt);
        call.leave(v0, stateAnimAt);
        call.leave(a0, pedestrian2);
        stateAnimation = stateAnim;
        animation = stateAnimation;
    }
    if (call.callGuest(8, kGetDbId, kGotId))
        return;
gotId:
    {
        {
            const uint32_t state = as<AttractPed>(self)->state;
            nodePlusState = node + state;
            call.leave(v1, state);
            call.leave(a1, 0x78);
            call.leave(a2, 0xc);
            stateAnimSlot = nodePlusState;
            node = stateAnimSlot;
        }
        const uint32_t kind = static_cast<uint32_t>(static_cast<int32_t>(dbId - 3000) >> 3);
        stateAnim2 = element<&AttractPed::stateAnim>(nodePlusState);
        call.leave(a0, stateAnim2);
        animationOffset.setFull(bozo::mult(ctx->hi, ctx->lo, animation, 0xc));
        animation = animationOffset;
        kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, kind, 0x78));
        stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim2, 0xc));
        {
            const uint32_t animConfigTable = sym::Pedestrian_s_animConfig;
            const uint32_t pedestrian3 = as<AttractPed>(self)->pedestrian;
            const uint32_t animConfigOffset = animation + animConfigTable;
            const uint32_t pedestrian_s_animConfig = kindConfigOffset + animConfigOffset;
            // type: pedestrian_s_animConfig Pedestrian_s_animConfig
            const uint32_t handleOffset = stateAnimOffset + 0x10;
            f[12] = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
            const uint32_t handle = pedestrian3 + handleOffset;
            call.leave(v0, pedestrian_s_animConfig);
            call.leave(v1, animConfigTable);
            call.leave(a0, handle);
            call.leave(a1, pedestrian3);
            configOffset = animConfigOffset;
            animation = configOffset;
        }
        if (call.callGuest(8, kSetSpeed, kDone))
            return;
    }
done:
    call.close64(kFrame, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x10b600, 0x10b628u, 0x10b650u, 0x10b670u, 0x10b690u, 0x10b6a8u, 0x10b6f4u);
TMB_WAITS(0x10b600);

// void PedWorldManager::update(void): when on (+0xb944), the groups managed (managePedGroups), then each active
// group's peds (the active group indices from +0xb938, their count at +0xb934; a group's ped count the byte at
// +0xb740 + group, its ped ids the bytes from this + 0xb754 + group * 0x18) updated: the ped's strategy
// (PedPimp::getPedPointer(id) + 0x88), when it has one, has its virtual at vtable + 8 called (delta +8, function
// +0xc). s0 this + 0x8000 then the peds left, s1 the id's byte, s2 the next group index, s3 this + 0x8000, s4 this,
// s5 the counts, s6 the indices, s7 0xb754, fp 0x18.
TMB_ROUTINE(0x10d5b0, "update__15PedWorldManager", calls, none)
{
    uint32_t activeGroups;
    uint32_t pedStrategy;
    uint32_t groupPedCount;
    uint32_t on;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kManage = 0x10d6c8, kGetPedPointer = 0x153678, kManaged = 0x10d5fc, kGroup = 0x10d620, kPed = 0x10d640,
        kGotPed = 0x10d648, kUpdated = 0x10d668
    };
    constexpr uint32_t kFrame = 0xa0;
    const RegVar groupCount{call, v0}; // v0, role 3
    const RegVar groupRowOffset{call, v0}; // v0, role 5
    const RegVar pedPointer{call, v0}; // v0, role 7
    const RegVar nextGroupIndex{call, a1}; // a1, role 6
    const RegVar managerUpper{call, s0}; // s0, role 1
    const RegVar pedsLeft{call, s0}; // s0, role 2,3,4
    const RegVar groupManagerHigh{call, s3}; // s3, role 1
    const RegVar pedCountsBase{call, s5}; // s5, role 1
    const RegVar activeGroupsBase{call, s6}; // s6, role 1
    const RegVar pedIdAt{call, s1}; // s1
    uint32_t pedIdCursor = pedIdAt; // what s1 holds (a resume re-enters here)
    uint32_t pedIdsOffset = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t groupStride = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t managerHighSavedSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t counts = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t indices = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case kManaged:
        goto managed;
    case kGroup:
        goto group;
    case kPed:
        goto ped;
    case kGotPed:
        goto gotPed;
    case kUpdated:
        goto updated;
    default:
        break;
    }
    call.open64(kFrame, {{s4, 0x40}, {s0, 0}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30},
                         {s2, 0x20}, {s1, 0x10}});
    // type: a0 PedWorldManager
    {
        {
            const uint64_t manager = call.reg64(a0);
            const uint32_t managerHigh = static_cast<uint32_t>(manager) + 0x8000;
            on = fieldAt<&PedWorldManager::on>(managerHigh + 0x3944);
            const uint64_t managerIn = manager;
            self = static_cast<uint32_t>(managerIn);
            call.leave(v0, 0x8000);
            call.leave(v1, on);
            managerUpper = managerHigh;
            call.leave64(s4, managerIn);
        }
    }
    if (wide(on) == 0)
        goto done;
    if (call.callGuest(8, kManage, kManaged))
        return;
managed:
    groupCount = fieldAt<&PedWorldManager::activeGroupCount>(managerUpper + 0x3934);
    call.leave(a1, 0);
    if (static_cast<int64_t>(groupCount.full()) <= 0)
        goto done;
    {
        const uint64_t managerHighSaved = managerUpper.full();
        const uint32_t activeGroupsAt = static_cast<uint32_t>(managerHighSaved) + 0x3938;
        const uint32_t groupPedCountsAt = static_cast<uint32_t>(managerHighSaved) + 0x3740;
        const uint32_t firstGroupAt = activeGroupsAt + call.reg(a1);
        call.leave(v0, firstGroupAt);
        groupManagerHigh.setFull(managerHighSaved);
        managerHighSavedSaved = groupManagerHigh;
        pedCountsBase = groupPedCountsAt;
        counts = pedCountsBase;
        activeGroupsBase = activeGroupsAt;
        indices = activeGroupsBase;
        call.leave(s7, 0xb754);
        pedIdsOffset = call.reg(s7);
        call.leave(fp, 0x18);
        groupStride = call.reg(fp);
    }
group:
    activeGroups = element<&PedWorldManager::activeGroups>(call.reg(v0));
    call.leave(v1, activeGroups);
    groupRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, activeGroups, groupStride));
    {
        const uint32_t countsPlusActiveGroups = counts + activeGroups;
        groupPedCount = element<&PedWorldManager::groupPedCount>(countsPlusActiveGroups);
        const uint32_t groupPedsOffset = groupRowOffset + pedIdsOffset;
        const uint32_t groupPedIdsAt = self + groupPedsOffset;
        call.leave(v1, countsPlusActiveGroups);
        call.leave(a0, groupPedsOffset);
        pedsLeft = groupPedCount;
        pedIdAt = groupPedIdsAt;
        pedIdCursor = pedIdAt;
    }
    if (wide(groupPedCount) == 0)
    {
        call.leave(s2, call.reg(a1) + 1);
        call.leave(v0, as<PedWorldManager>(managerHighSavedSaved - 0x8000)->activeGroupCount);
        goto nextGroup;
    }
    call.leave(s2, call.reg(a1) + 1);
ped:
    if (call.callGuest(8, kGetPedPointer, kGotPed, {argIn(a0, call.read<uint8_t>(pedIdCursor))}))
        return;
gotPed:
    pedStrategy = as<PedPimp_s_ped>(pedPointer + 0x88)->word;
    call.leave(a1, pedStrategy);
    if (wide(pedStrategy) == 0)
    {
        pedsLeft = pedsLeft - 1;
    }
    else
    {
        {
            const uint32_t vtable = as<AttractPed>(pedStrategy)->vtable;
            const uint32_t updateDelta = static_cast<uint32_t>(static_cast<int32_t>(as<Vt_AttractPed>(vtable)->updateDelta));
            const uint32_t updateFn = as<Vt_AttractPed>(vtable)->updateFn;
            const uint32_t wordPlusUpdateDelta = pedStrategy + updateDelta;
            call.leave(v0, vtable);
            call.leave(v1, updateFn);
            call.leave(a0, wordPlusUpdateDelta);
        }
        if (call.callGuest(8, call.reg(v1), kUpdated))
            return;
    updated:
        pedsLeft = pedsLeft - 1;
    }
    {
        const bool more = pedsLeft.full() != 0;
        pedIdAt = pedIdCursor + 1;
        pedIdCursor = pedIdAt;
        if (more)
        {
            if (call.checkpoint(32, kPed))
                return;
            goto ped;
        }
    }
    call.leave(v0, fieldAt<&PedWorldManager::activeGroupCount>(managerHighSavedSaved + 0x3934));
nextGroup:
    nextGroupIndex.setFull(call.reg64(s2));
    {
        const bool more = static_cast<int64_t>(nextGroupIndex.full()) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, indices + nextGroupIndex);
        if (more)
        {
            if (call.checkpoint(32, kGroup))
                return;
            goto group;
        }
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d5b0, 0x10d5fcu, 0x10d620u, 0x10d640u, 0x10d648u, 0x10d668u);
TMB_WAITS(0x10d5b0);

// The behaviours' update members (8-byte GCC 2 pointers to member, as AttractPed::behaviorUpdate calls the one at
// +0x88), in the rodata from 0x4fa908 (no symbol): the test, stander, runner, guard and skater ones.
namespace
{
    enum : uint32_t
    {
        draf_attractpedTestUpdate = 0x4fa908, draf_attractpedStanderUpdate = 0x4fa910,
        draf_attractpedRunnerUpdate = 0x4fa918, draf_attractpedGuardUpdate = 0x4fa920,
        draf_attractpedSkaterUpdate = 0x4fa928
    };
    // The update member copied from the table into this + 0x88 (the original's ldl/ldr, sdl/sdr pair: an unaligned
    // 8-byte copy), through register `via`; `base` the table entry's address register as the original leaves it.
    void draf_attractpedSetUpdate(const Call &call, uint32_t entry, int base, int via)
    {
        call.leave(3, 0x500000);
        call.leave(base, entry);
        const uint64_t member = call.read<uint64_t>(entry);
        call.leave64(via, member);
        as<AttractPed>(call.reg(4))->behaviorUpdate = member;
    }
}

// void AttractPed::testBehaviorInit(): the update member set (+0x88), the animation bytes of states 0 and 1 (+0x80,
// +0x81) set to 3 and 1, the state (+0x28) cleared.
TMB_ROUTINE(0x10b390, "testBehaviorInit__10AttractPed", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, t1 = 9
    };
    const uint32_t self = attractPed;
    call.leave(a1, 1);
    draf_attractpedSetUpdate(call, draf_attractpedTestUpdate, t1, a2);
    call.leave(v0, 3);
    as<AttractPed>(self)->stateAnim[0] = 3;
    as<AttractPed>(self)->stateAnim[1] = 1;
    as<AttractPed>(self)->state = 0;
}

TMB_WAITS(0x10b390);

// void AttractPed::standerInit(): the update member set (+0x88), the animation bytes of states 1 and 0 (+0x81, +0x80)
// set to 4 and 1, the state (+0x28) cleared.
TMB_ROUTINE(0x10b5d0, "standerInit__10AttractPed", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, t1 = 9
    };
    const uint32_t self = attractPed;
    call.leave(a1, 1);
    draf_attractpedSetUpdate(call, draf_attractpedStanderUpdate, t1, a2);
    call.leave(v0, 4);
    as<AttractPed>(self)->stateAnim[1] = 4;
    as<AttractPed>(self)->stateAnim[0] = 1;
    as<AttractPed>(self)->state = 0;
}

TMB_WAITS(0x10b5d0);

// void AttractPed::skaterInit(): the update member set (+0x88), the animation bytes of states 1, 3, 2 and 0 (+0x81,
// +0x83, +0x82, +0x80) set to 7, 4, 3 and 3, the state (+0x28) cleared.
TMB_ROUTINE(0x10c438, "skaterInit__10AttractPed", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t2 = 10
    };
    const uint32_t self = attractPed;
    call.leave(a2, 3);
    draf_attractpedSetUpdate(call, draf_attractpedSkaterUpdate, t2, a3);
    call.leave(a1, 7);
    call.leave(v0, 4);
    as<AttractPed>(self)->stateAnim[1] = 7;
    as<AttractPed>(self)->stateAnim[3] = 4;
    as<AttractPed>(self)->stateAnim[2] = 3;
    as<AttractPed>(self)->state = 0;
    as<AttractPed>(self)->stateAnim[0] = 3;
}

// void AttractPed::runnerInit(): the update member set (+0x88), the animation bytes of states 4, 1, 3, 0 and 2 (+0x84,
// +0x81, +0x83, +0x80, +0x82) set to 3, 1, 4, 3 and 4, the state (+0x28) cleared.
TMB_ROUTINE(0x10b710, "runnerInit__10AttractPed", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t2 = 10
    };
    const uint32_t self = attractPed;
    call.leave(a1, 3);
    draf_attractpedSetUpdate(call, draf_attractpedRunnerUpdate, t2, a3);
    call.leave(a2, 4);
    call.leave(v0, 1);
    as<AttractPed>(self)->stateAnim[4] = 3;
    as<AttractPed>(self)->stateAnim[1] = 1;
    as<AttractPed>(self)->stateAnim[3] = 4;
    as<AttractPed>(self)->state = 0;
    as<AttractPed>(self)->stateAnim[0] = 3;
    as<AttractPed>(self)->stateAnim[2] = 4;
}

TMB_WAITS(0x10b710);

// void AttractPed::guardInit(): the update member set (+0x88), the animation bytes of states 5, 2, 3, 4, 0 and 1
// (+0x85, +0x82, +0x83, +0x84, +0x80, +0x81) set to 3, 8, 6, 4, 3 and 6, the state (+0x28) and the words +0x18 and
// +0x1c cleared.
TMB_ROUTINE(0x10bd78, "guardInit__10AttractPed", leaf, none)
{
    const uint32_t attractPed = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t3 = 11
    };
    const uint32_t self = attractPed;
    call.leave(a2, 3);
    draf_attractpedSetUpdate(call, draf_attractpedGuardUpdate, t3, t0);
    call.leave(a3, 6);
    call.leave(v0, 8);
    call.leave(a1, 4);
    call.write<uint8_t>(self + 0x85, 3);
    as<AttractPed>(self)->stateAnim[2] = 8;
    as<AttractPed>(self)->stateAnim[3] = 6;
    as<AttractPed>(self)->stateAnim[4] = 4;
    as<AttractPed>(self)->state = 0;
    call.write<uint32_t>(self + 0x18, 0);
    call.write<uint32_t>(self + 0x1c, 0);
    as<AttractPed>(self)->stateAnim[0] = 3;
    as<AttractPed>(self)->stateAnim[1] = 6;
}

TMB_WAITS(0x10bd78);

// PedAttractPoint *AttractPed::getRandNeighbor(void): a neighbour of the ped's point (+0x74): its neighbour count is
// bits 3..5 of the point's doubleword at +0x10, the neighbours' indices the bytes from +0x18, each naming a point of
// the ped's group (+0x6c: group + 0x30 + index * 0x20). No neighbours: the ped regenerated (regenPed(true)) and its
// point returned; one: that one; more: from a random start (mathfRand(0, count - 1)) the neighbours taken in turn
// (index modulo the count, divu with its division-by-zero trap) and the one with the fewest peds (the low 3 bits of
// its word +0x10) returned, skipping the ped's next point (+0x78); none (all at 0xff or more) gives 0. s0 this, s1
// the fewest so far; a0 the group, a1 the candidate, a2 the turn, a3 the point, t0 the end, t1 the next point, t2 the
// best.
TMB_ROUTINE(0x10c8c8, "getRandNeighbor__10AttractPed", calls, none)
{
    uint64_t bits2;
    uint64_t hi;
    uint64_t neighbourEnd;
    uint64_t randomStart;
    uint64_t rand;
    uint32_t fewerPeds;
    uint32_t moreTurns;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t { kRand = 0x1dc248, kRegenPed = 0x10d2a0, kRandom = 0x10c908, kRegenerated = 0x10c954, kNext = 0x10c97c };
    const RegVar pointBits{call, v0}; // v0, role 8
    const RegVar neighbourTotal{call, v0}; // v0, role 9
    const RegVar groupBase{call, a0}; // a0, role 3
    const RegVar candidatePoint{call, a1}; // a1, role 5
    const RegVar turn{call, a2}; // a2, role 3
    const RegVar turnLimit{call, t0}; // t0, role 3
    const RegVar nextPointAt{call, t1}; // t1, role 3
    const RegVar thisPed{call, s0}; // s0, role 1
    const RegVar attractPoint{call, a3}; // a3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    // The neighbour count (bits 3..5 of a doubleword).
    const auto neighbours = [](uint64_t bits) {
        return static_cast<uint64_t>(static_cast<int64_t>(bits << 29) >> 32) & 7u;
    };
    // The point a neighbour index names in the group in `group` (v0 its address offset).
    const auto pointOf = [&](uint32_t group, uint32_t indexAt) {
        call.leave(v0, (static_cast<uint32_t>(call.read<uint8_t>(indexAt)) << 5) + 0x30);
        return group + call.reg(v0);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            {
                const uint64_t attractPed = call.reg64(a0);
                const uint32_t currentPoint = as<AttractPed>(static_cast<uint32_t>(attractPed))->currentPoint;
                const uint64_t selfIn = attractPed;
                self = static_cast<uint32_t>(selfIn);
                call.leave(v1, currentPoint);
                thisPed.setFull(selfIn);
            }
        }
        // type: v1 PedAttractPoint
        bits2 = neighbours(as<PedAttractPoint>(call.reg(v1))->bits);
        call.leave64(a1, bits2);
        call.leave(v0, 1);
        if (bits2 == 0)
        {
            if (call.callGuest(8, kRegenPed, kRegenerated, {argIn64(a0, thisPed.full()), argIn(a1, 1)}))
                return;
            goto regenerated;
        }
        const bool one = call.reg64(a1) == call.reg64(v0);
        call.leave(a1, call.reg(a1) - 1);
        if (one)
        {
            // type: v1 PedAttractPoint
            {
                const uint64_t neighbors = as<PedAttractPoint>(call.reg(v1))->neighbors[0];
                const uint32_t group2 = as<AttractPed>(self)->group;
                const uint32_t neighbourOffset = (static_cast<uint32_t>(neighbors) << 5) + 0x30;
                const uint32_t neighbourPoint = group2 + neighbourOffset;
                call.leave(v0, neighbourPoint);
                call.leave(v1, group2);
            }
            goto done;
        }
        if (call.callGuest(8, kRand, kRandom, {argIn(a0, 0)}))
            return;
    }
        [[fallthrough]];
    case kRandom:
        rand = call.reg64(v0);
        {
            const uint32_t pedAttractPoint = as<AttractPed>(self)->currentPoint;
            // type: pedAttractPoint PedAttractPoint
            randomStart = rand & 0xff;
            const uint64_t neighbourCount = (as<PedAttractPoint>(pedAttractPoint)->bits >> 3) & 7u;
            const uint32_t turnEnd = static_cast<uint32_t>(randomStart) + static_cast<uint32_t>(neighbourCount);
            neighbourEnd = wide(turnEnd) & 0xff;
            call.leave(v0, turnEnd);
            call.leave64(v1, neighbourCount);
            turn.setFull(randomStart);
            attractPoint = pedAttractPoint;
            turnLimit.setFull(neighbourEnd);
            call.leave(t2, 0);
            call.leave(s1, 0xff);
        }
        if (!(randomStart < neighbourEnd))
        {
            call.leave(v0, randomStart < neighbourEnd ? 1 : 0);
            goto best;
        }
        nextPointAt = as<AttractPed>(self)->nextPoint;
        groupBase = as<AttractPed>(self)->group;
        pointBits.setFull(as<PedAttractPoint>(attractPoint)->bits);
        break;
    case kNext:
        break;
    case kRegenerated:
        goto regenerated;
    default:
        return;
    }
    for (;;)
    {
        neighbourTotal.setFull(neighbours(pointBits.full()));
        bozo::divu(call.ctx->hi, call.ctx->lo, turn, neighbourTotal);
        if (neighbourTotal.full() == 0)
        {
            call.ctx->pc = 0x10c990u;
            bozo_break(call.ram, call.ctx, call.rt, 0x7u); // the original's division-by-zero trap
        }
        hi = call.ctx->hi;
        call.leave(v1, attractPoint + static_cast<uint32_t>(hi));
        candidatePoint = pointOf(groupBase, call.reg(v1) + 0x18);
        if (candidatePoint.full() != nextPointAt.full())
        {
            // type: a1 PedAttractPoint
            {
                const uint64_t candidatePeds = as<PedAttractPoint>(candidatePoint)->bitsLow & 7u;
                fewerPeds = candidatePeds < call.reg64(s1) ? 1 : 0;
                call.leave64(v0, candidatePeds);
                call.leave(v1, fewerPeds);
            }
            if (wide(fewerPeds) != 0)
            {
                call.move(t2, a1);
                call.move(s1, v0);
            }
        }
        {
            const uint32_t nextTurn = turn + 1;
            const uint64_t nextTurnByte = wide(nextTurn) & 0xff;
            moreTurns = nextTurnByte < turnLimit.full() ? 1 : 0;
            call.leave(v0, nextTurn);
            call.leave(v1, moreTurns);
            call.leave64(a2, nextTurnByte);
        }
        if (wide(moreTurns) == 0)
            break;
        call.leave64(v0, as<PedAttractPoint>(attractPoint)->bits);
        if (call.checkpoint(32, kNext))
            return;
    }
best:
    call.move(v0, t2);
    goto done;
regenerated:
    call.leave(v0, as<AttractPed>(self)->currentPoint);
done:
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10c8c8, 0x10c908u, 0x10c954u, 0x10c97cu);

TMB_WAITS(0x10c8c8);

// void PedWorldManager::managePedGroups(void): each of the manager's groups (their count the byte at this + 0; the
// groups 0x670 bytes each from this + 0x10) checked against the game's players (game + 0x150000 + 0x4b0 of them; a
// player's vehicle index the word at game + 0x1b0000 + 0x3dd4 + i * 4, the vehicle game + index * 0x2d00, its +0x2018
// record's position at +0x10): a group with a player inside (PedAttractGroup::isIn) is activated (activateGroup) when
// not active yet (isGroupActive), one with none deactivated (deactivateGroup) when active. s0 the group's index, s1
// the player, s2 the group, s3 this, s4 a player found, s5 the next index, s6 the next group, s7 the players, fp the
// vehicle size.
TMB_ROUTINE(0x10d6c8, "managePedGroups__15PedWorldManager", calls, none)
{
    uint64_t groupCountWide;
    uint32_t moreGroups;
    uint32_t viewVehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kIsIn = 0x10b120, kIsGroupActive = 0x10dd38, kActivateGroup = 0x10d800, kDeactivateGroup = 0x10db38,
        kGroup = 0x10d720, kPlayer = 0x10d730, kChecked = 0x10d768, kActiveAsked = 0x10d784, kActivated = 0x10d798,
        kInactiveAsked = 0x10d7a8, kDeactivated = 0x10d7b8
    };
    constexpr uint32_t kFrame = 0xa0;
    const RegVar vehicleOffset{call, v0}; // v0, role 4
    const RegVar isInside{call, v0}; // v0, role 5
    const RegVar groupActive{call, v0}; // v0, role 7
    const RegVar gameAddr{call, a1}; // a1, role 1
    const RegVar pedManager{call, s3}; // s3, role 1
    const RegVar groupNumber{call, s0}; // s0
    const RegVar playerIndex{call, s1}; // s1
    const RegVar currentGroup{call, s2}; // s2
    uint32_t groupIndex = groupNumber; // what s0 holds (a resume re-enters here)
    uint32_t groupCursor = currentGroup; // what s2 holds (a resume re-enters here)
    uint32_t index = playerIndex; // what s1 holds (a resume re-enters here)
    uint32_t vehicleSize = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60},
                             {s5, 0x50}, {s4, 0x40}, {s1, 0x10}});
        {
            {
                const uint64_t manager = call.reg64(a0);
                const uint32_t cameraHigh = sdata->game + 0x150000u;
                const uint32_t firstGroup = static_cast<uint32_t>(manager) + 0x10;
                const uint64_t groupCount = fieldAt<&PedWorldManager::groupCount>(static_cast<uint32_t>(manager));
                const uint32_t viewCount = fieldAt<&Camera::viewCount>(cameraHigh + 0x4b0);
                groupCountWide = groupCount;
                const uint64_t managerIn = manager;
                self = static_cast<uint32_t>(managerIn);
                call.leave(v0, cameraHigh);
                call.leave(v1, 0x150000);
                call.leave64(a0, groupCountWide);
                groupNumber = 0;
                groupIndex = groupNumber;
                currentGroup = firstGroup;
                groupCursor = currentGroup;
                pedManager.setFull(managerIn);
                call.leave(s7, viewCount);
            }
        }
        if (groupCountWide == 0)
            goto done;
        call.leave(fp, 0x2d00);
        vehicleSize = call.reg(fp);
        goto group;
    }
    case kGroup:
        goto group;
    case kPlayer:
        goto player;
    case kChecked:
        goto checked;
    case kActiveAsked:
        goto activeAsked;
    case kActivated:
        goto activated;
    case kInactiveAsked:
        goto inactiveAsked;
    case kDeactivated:
        goto deactivated;
    default:
        return;
    }
group:
    call.leave(s4, 0);
    playerIndex = 0;
    index = playerIndex;
    call.leave(s5, groupIndex + 1);
    call.leave(s6, groupCursor + 0x670);
player:
    {
        const bool more = static_cast<int64_t>(playerIndex.full()) < static_cast<int64_t>(call.reg64(s7));
        call.leave(v0, more ? 1 : 0);
        gameAddr = sdata->game;
        if (!more)
            goto decided;
        {
            const uint32_t viewWordOffset = index << 2;
            const uint64_t groupSaved = currentGroup.full();
            const uint32_t viewVehicleAt = gameAddr + 0x1b0000u + viewWordOffset;
            viewVehicle = element<&TheGame::viewVehicle>(viewVehicleAt + 0x3dd4);
            call.leave(v0, viewVehicleAt);
            call.leave(v1, viewVehicle);
            call.leave64(a0, groupSaved);
            call.leave(a2, viewWordOffset);
        }
        vehicleOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, viewVehicle, vehicleSize));
        {
            const uint32_t vehicle = vehicleOffset + gameAddr;
            const uint32_t point = as<Vehicle>(vehicle)->cs + 0x10;
            call.leave(v1, vehicle);
            call.leave(a1, point);
        }
        if (call.callGuest(8, kIsIn, kChecked))
            return;
    }
checked:
    if (isInside.full() == 0)
    {
        playerIndex = index + 1;
        index = playerIndex;
        if (call.checkpoint(32, kPlayer))
            return;
        goto player;
    }
    call.leave(s4, 1);
decided:
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.reg64(s4) == 0)
    {
        if (call.callGuest(8, kIsGroupActive, kInactiveAsked))
            return;
    }
    else
    {
        if (call.callGuest(8, kIsGroupActive, kActiveAsked))
            return;
    activeAsked:
        if (groupActive.full() == 0)
        {
            if (call.callGuest(8, kActivateGroup, kActivated, {argIn64(a1, groupNumber.full()), argIn64(a0, pedManager.full())}))
                return;
        }
    activated:
        goto next;
    }
inactiveAsked:
    {
        const bool active = call.reg64(v0) != 0;
        call.move(a1, s0);
        if (active)
        {
            if (call.callGuest(8, kDeactivateGroup, kDeactivated, {argIn64(a0, pedManager.full())}))
                return;
        }
    }
deactivated:
next:
    {
        const uint64_t groupCount2 = fieldAt<&PedWorldManager::groupCount>(self);
        const uint64_t nextGroupIndex = call.reg64(s5) & 0xff;
        moreGroups = nextGroupIndex < groupCount2 ? 1 : 0;
        const uint64_t nextGroup = call.reg64(s6);
        call.leave(v0, moreGroups);
        groupNumber.setFull(nextGroupIndex);
        groupIndex = groupNumber;
        currentGroup.setFull(nextGroup);
        groupCursor = currentGroup;
    }
    if (wide(moreGroups) != 0)
    {
        if (call.checkpoint(32, kGroup))
            return;
        goto group;
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d6c8, 0x10d720u, 0x10d730u, 0x10d768u, 0x10d784u, 0x10d798u, 0x10d7a8u, 0x10d7b8u);

TMB_WAITS(0x10d6c8);

// void PedWorldManager::activateGroup(unsigned char group): the group made active (its index appended to the active
// list, the bytes from this + 0xb938, its count +0xb934) and its peds spawned: for each of the group's spawns (their
// count the byte at group + 1, the group this + 0x10 + group * 0x670; the spawns 3 bytes each from group + 0x630:
// point, ped type, behaviour) a pedestrian of the type (PedPimp::allocPedType, else stolen from another group:
// stealPedFromOldGroup) gets the next free AttractPed (the free count the byte at this + 0xb730 when below 0x60, the
// free list's bytes from this + 0xb6d0 naming AttractPeds 0x90 bytes each from this + 0x80d0; none: 0), initialised
// (AttractPed::init(attract, ped, group, point, behaviour)) and kept at ped + 0x88; the ped's index
// (PedPimp::getPedIndex) appended to the group's ped list (count the byte at this + 0xb740 + group, ids from this +
// 0xb754 + group * 0x18). s0 the AttractPed, s1 the ped, s2 the spawn, s3 the spawns left, s4 the group's ped count's
// address, s5 this, s6 the group, s7 this + 0xb754, fp group * 0x18.
TMB_ROUTINE(0x10d800, "activateGroup__15PedWorldManagerUc", calls, none)
{
    uint32_t spawnsLeftNext;
    uint64_t freeCount;
    uint32_t attractPedsBase;
    uint64_t groupIndex;
    uint32_t managerHigh;
    uint64_t freeAttractPedCount;
    uint64_t freeAttractPeds;
    uint64_t spawnCount;
    uint32_t hasFree;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAllocPedType = 0x153568, kStealPed = 0x10d960, kAttractInit = 0x10b1b0, kGetPedIndex = 0x153650,
        kSpawn = 0x10d880, kAllocated = 0x10d888, kStolen = 0x10d8a0, kInitialised = 0x10d8fc, kIndexed = 0x10d908
    };
    constexpr uint32_t kFrame = 0xa0, kAttractPeds = 0x80d0;
    const RegVar groupNumber{call, a1}; // a1, role 1
    const RegVar pedOffset{call, v0}; // v0, role 10
    const RegVar pedIndex{call, v0}; // v0, role 12
    const RegVar groupCounts{call, v1}; // v1, role 2
    const RegVar groupRecordOffset{call, a0}; // a0, role 1
    const RegVar managerUpper{call, a2}; // a2, role 1
    const RegVar attractPed{call, s0}; // s0, role 1,2
    const RegVar groupCountAt{call, s4}; // s4, role 1
    const RegVar pedWorld{call, s5}; // s5, role 1
    const RegVar pedIdsBase{call, s7}; // s7, role 1
    const RegVar groupPedRow{call, fp}; // fp, role 1
    const RegVar spawnedPed{call, s1}; // s1
    const RegVar spawnCountLeft{call, s3}; // s3
    uint32_t groupPedCountAt = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t pedIdsAt = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t groupIdsOffset = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t ped = spawnedPed; // what s1 holds (a resume re-enters here)
    uint32_t spawnsLeft = spawnCountLeft; // what s3 holds (a resume re-enters here)
    uint32_t pedAttractSpawn = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s5, 0x50}, {s6, 0x60}, {s2, 0x20}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s4, 0x40},
                             {s3, 0x30}, {s1, 0x10}, {s0, 0}});
        // type: a0 PedWorldManager
        {
            {
                const uint64_t groupByte = call.reg64(a1) & 0xff;
                const uint64_t manager = call.reg64(a0);
                managerHigh = static_cast<uint32_t>(manager) + 0x8000;
                groupIndex = groupByte;
                const uint64_t managerIn = manager;
                self = static_cast<uint32_t>(managerIn);
                call.leave(v0, 0x8000);
                groupNumber.setFull(groupIndex);
                managerUpper = managerHigh;
                pedWorld.setFull(managerIn);
            }
        }
        groupRecordOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(groupIndex), 0x670));
        {
            {
                const uint32_t groupOffset = groupRecordOffset + 0x10;
                const uint32_t pedAttractGroup = self + groupOffset;
                // type: pedAttractGroup PedAttractGroup
                const uint32_t activeGroupCount = fieldAt<&PedWorldManager::activeGroupCount>(managerHigh + 0x3934);
                const uint32_t activeSlotBase = managerHigh + activeGroupCount;
                element<&PedWorldManager::activeGroups>(activeSlotBase + 0x3938) = static_cast<uint8_t>(static_cast<uint32_t>(groupIndex));
                const uint32_t activeCountNext = activeGroupCount + 1;
                fieldAt<&PedWorldManager::activeGroupCount>(managerHigh + 0x3934) = activeCountNext;
                spawnCount = fieldAt<&PedAttractGroup::spawnCount>(pedAttractGroup + 0x1);
                const uint32_t spawnsAt = pedAttractGroup + offsetof(PedAttractGroup, spawns[0]);
                pedAttractSpawn = spawnsAt;
                const uint64_t spawnCountSaved = spawnCount;
                call.leave(v0, activeCountNext);
                call.leave(v1, activeSlotBase);
                call.leave(a0, groupOffset);
                call.leave(s2, spawnsAt);
                spawnCountLeft.setFull(spawnCountSaved);
                spawnsLeft = spawnCountLeft;
                call.leave(s6, pedAttractGroup);
            }
        }
        if (spawnCount == 0)
            goto done;
        call.leave(v0, 0x18);
        groupCounts = managerUpper + 0x3740;
        groupPedRow.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, groupNumber, 0x18u));
        groupIdsOffset = groupPedRow;
        groupCountAt = groupCounts + groupNumber;
        groupPedCountAt = groupCountAt;
        pedIdsBase = managerUpper + 0x3754;
        pedIdsAt = pedIdsBase;
        goto spawn;
    }
    case kSpawn:
        goto spawn;
    case kAllocated:
        goto allocated;
    case kStolen:
        goto stolen;
    case kInitialised:
        goto initialised;
    case kIndexed:
        goto indexed;
    default:
        return;
    }
spawn:
    // type: s2 PedAttractSpawn
    if (call.callGuest(8, kAllocPedType, kAllocated, {argIn64(a0, as<PedAttractSpawn>(pedAttractSpawn)->pedType)}))
        return;
allocated:
    call.move(s1, v0);
    ped = spawnedPed;
    call.leave(v0, kAttractPeds);
    if (spawnedPed.full() == 0)
    {
        if (call.callGuest(8, kStealPed, kStolen, {argIn64(a1, as<PedAttractSpawn>(pedAttractSpawn)->pedType), argIn64(a0, pedWorld.full())}))
            return;
    stolen:
        call.move(s1, v0);
        ped = spawnedPed;
        call.leave(v0, kAttractPeds);
        if (spawnedPed.full() == 0)
            goto next;
    }
    {
        // The next free AttractPed (s0; 0 when the free count is 0x60 or more).
        {
            attractPedsBase = self + call.reg(v0);
            freeAttractPedCount = fieldAt<&PedWorldManager::freeAttractPedCount>(attractPedsBase + 0x3660);
            freeCount = freeAttractPedCount & 0xff;
            hasFree = freeCount < 0x60 ? 1 : 0;
            call.leave64(v1, freeAttractPedCount);
            call.leave64(a0, freeCount);
            call.leave(a1, attractPedsBase);
        }
        const bool free = wide(hasFree) != 0;
        call.leave(v0, static_cast<uint32_t>(freeAttractPedCount) + 1);
        if (free)
        {
            {
                const uint32_t pedWorldManager = attractPedsBase + static_cast<uint32_t>(freeCount);
                // type: pedWorldManager PedWorldManager 0x80d0
                fieldAt<&PedWorldManager::freeAttractPedCount>(attractPedsBase + 0x3660) = static_cast<uint8_t>(call.reg(v0));
                freeAttractPeds = as<PedWorldManager>(pedWorldManager - 0x80d0)->freeAttractPeds[0];
                call.leave(v0, 0x90);
                call.leave64(v1, freeAttractPeds);
                call.leave(a0, pedWorldManager);
            }
            pedOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(freeAttractPeds), 0x90u));
            attractPed = pedOffset + attractPedsBase;
        }
        else
            attractPed = 0;
        // type: s2 PedAttractSpawn
        if (call.callGuest(8, kAttractInit, kInitialised, {argIn64(a3, as<PedAttractSpawn>(pedAttractSpawn)->point), argIn64(a0, attractPed.full()), argIn64(t0, as<PedAttractSpawn>(pedAttractSpawn)->behavior), argIn64(a1, spawnedPed.full()), argIn64(a2, call.reg64(s6))}))
            return;
    }
initialised:
    as<PedPimp_s_ped>(ped + 0x88)->word = attractPed;
    if (call.callGuest(8, kGetPedIndex, kIndexed, {argIn64(a0, spawnedPed.full())}))
        return;
indexed:
    {
        const uint64_t groupPedCount = element<&PedWorldManager::groupPedCount>(groupPedCountAt);
        const uint64_t groupPedIndex = groupPedCount & 0xff;
        const uint32_t groupPedCount2 = static_cast<uint32_t>(groupPedCount) + 1;
        const uint32_t pedIdOffset = static_cast<uint32_t>(groupPedIndex) + groupIdsOffset;
        element<&PedWorldManager::groupPedCount>(groupPedCountAt) = static_cast<uint8_t>(groupPedCount2);
        const uint32_t pedIdAt = pedIdsAt + pedIdOffset;
        // type: pedIdAt PedWorldManager 0xb754
        element<&PedWorldManager::groupPedIds>(pedIdAt) = static_cast<uint8_t>(pedIndex);
        call.leave(v1, groupPedCount2);
        call.leave(a0, pedIdAt);
    }
next:
    {
        spawnsLeftNext = spawnsLeft - 1;
        const uint32_t nextSpawn = pedAttractSpawn + 3;
        pedAttractSpawn = nextSpawn;
        call.leave(s2, nextSpawn);
        spawnCountLeft = spawnsLeftNext;
        spawnsLeft = spawnCountLeft;
    }
    if (wide(spawnsLeftNext) != 0)
    {
        if (call.checkpoint(32, kSpawn))
            return;
        goto spawn;
    }
done:
    call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                          {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x10d800, 0x10d880u, 0x10d888u, 0x10d8a0u, 0x10d8fcu, 0x10d908u);

TMB_WAITS(0x10d800);

// void PedWorldManager::deactivateGroup(unsigned char group): the group taken off the active list (the bytes from
// this + 0xb938, its count +0xb934: with 2 or more, the group's entry found and the later ones moved down one; the
// count less one) and its peds freed: each of its ped ids (count the byte at this + 0xb740 + group, the ids from this
// + 0xb754 + group * 0x18) has its pedestrian (PedPimp::getPedPointer) shut down (AttractPed::shutdown on ped + 0x88),
// the AttractPed handed back to the free list (the free count at this + 0xb730 one less, the list's byte at
// this + 0xb6d0 + count set to (attract - (this + 0x80d0)) * 0x38e38e39 >> 4, the original's low-word product) and the
// pedestrian freed (PedPimp::freePed); the group's ped count cleared at the end. s0 the AttractPed, s1 the ped, s2
// this + 0x80d0, s3 the peds left, s4 the next id, s5 0x38e38e39, s6 this, s7 the group, fp this + 0xb6d0.
TMB_ROUTINE(0x10db38, "deactivateGroup__15PedWorldManagerUc", calls, none)
{
    uint64_t activeGroups;
    uint64_t activeGroups2;
    uint64_t groupPedCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetPedPointer = 0x153678, kShutdown = 0x10b388, kFreePed = 0x1535c8, kFind = 0x10dba0, kMove = 0x10dbe0,
        kPed = 0x10dc50, kPointed = 0x10dc5c, kShut = 0x10dc6c, kFreed = 0x10dc98
    };
    constexpr uint32_t kFrame = 0xa0;
    const RegVar groupCount{call, v1}; // v1, role 1
    const RegVar groupRowOffset{call, a0}; // a0, role 5
    const RegVar managerUpper{call, a2}; // a2, role 1
    const RegVar activeTotal{call, a3}; // a3, role 1
    const RegVar attractPed{call, s0}; // s0, role 1
    const RegVar attractOffset{call, s0}; // s0, role 2
    const RegVar attractProduct{call, s0}; // s0, role 3
    const RegVar attractPool{call, s2}; // s2, role 1
    const RegVar pedsLeft{call, s3}; // s3, role 1,2
    const RegVar reciprocalMagic{call, s5}; // s5, role 1
    const RegVar groupIndex{call, s7}; // s7, role 1
    const RegVar freeList{call, fp}; // fp, role 1
    const RegVar pedIdCursor{call, s4}; // s4
    uint32_t divideMagic = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t groupId = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t attractPedsBaseSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t freeListAtSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t nextId = pedIdCursor; // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s6); // what s6 holds (a resume re-enters here)
    const auto activeCount = [&](int base) { return fieldAt<&PedWorldManager::activeGroupCount>(call.reg(base) + 0x3934); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(kFrame, {{s6, 0x60}, {s7, 0x70}, {ra, 0x90}, {fp, 0x80}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                             {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        // type: a0 PedWorldManager
        {
            {
                const uint64_t manager = call.reg64(a0);
                const uint32_t managerHigh = static_cast<uint32_t>(manager) + 0x8000u;
                const uint64_t managerIn = manager;
                self = static_cast<uint32_t>(managerIn);
                call.leave(v0, 0x8000);
                managerUpper = managerHigh;
                call.leave64(s6, managerIn);
            }
        }
        groupCount = activeCount(a2);
        call.leave(v0, static_cast<int64_t>(groupCount.full()) < 2 ? 1 : 0);
        groupIndex.setFull(call.reg64(a1) & 0xff);
        groupId = groupIndex;
        if (call.reg64(v0) != 0)
            goto removed;
        call.leave(a0, 0);
        if (static_cast<int64_t>(groupCount.full()) <= 0)
            goto found;
        activeGroups = as<PedWorldManager>(managerUpper - 0x8000)->activeGroups[0];
        call.leave64(v0, activeGroups);
        call.leave(a1, managerUpper + 0x3938);
        if (activeGroups == groupIndex.full())
            goto found;
        activeTotal.setFull(call.reg64(v1));
        call.leave(a0, call.reg(a0) + 1);
        goto find;
    }
    case kFind:
        goto find;
    case kMove:
        goto move;
    case kPed:
        goto ped;
    case kPointed:
        goto pointed;
    case kShut:
        goto shut;
    case kFreed:
        goto freed;
    default:
        return;
    }
find:
    // The group's entry in the active list (a0 its index).
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(activeTotal.full()) ? 1 : 0);
    {
        const bool more = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a1) + call.reg(a0));
        if (more)
        {
            activeGroups2 = element<&PedWorldManager::activeGroups>(call.reg(v0));
            call.leave64(v1, activeGroups2);
            if (activeGroups2 != groupIndex.full())
            {
                call.leave(a0, call.reg(a0) + 1);
                if (call.checkpoint(32, kFind))
                    return;
                goto find;
            }
        }
    }
found:
    call.leave(v1, self + 0x8000);
    call.leave(v0, activeCount(v1) - 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    {
        const bool later = call.reg64(v0) != 0;
        call.leave(v0, 0xb938);
        if (!later)
            goto removed;
    }
    {
        const uint64_t managerHighSaved = call.reg64(v1);
        const uint32_t activeSlotOffset = call.reg(a0) + call.reg(v0);
        const uint32_t activeSlotAt = activeSlotOffset + self;
        call.leave(v1, activeSlotAt);
        call.leave64(a1, managerHighSaved);
    }
move:
    // The later entries moved down one.
    {
        const uint64_t nextActiveGroup = call.read<uint8_t>(call.reg(v1) + 1);
        const uint32_t nextActiveIndex = call.reg(a0) + 1;
        call.write<uint8_t>(call.reg(v1), static_cast<uint8_t>(static_cast<uint32_t>(nextActiveGroup)));
        call.leave64(v0, nextActiveGroup);
        call.leave(a0, nextActiveIndex);
    }
    call.leave(v0, activeCount(a1) - 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0);
    call.leave(v1, call.reg(v1) + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kMove))
            return;
        goto move;
    }
removed:
    call.leave(v1, self + 0x8000);
    groupRowOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, groupId, 0x18));
    call.leave(v0, activeCount(v1));
    {
        const uint32_t groupCountBase = call.reg(v1) + groupId;
        const uint32_t activeCountLess = call.reg(v0) - 1;
        fieldAt<&PedWorldManager::activeGroupCount>(call.reg(v1) + 0x3934) = activeCountLess;
        const uint32_t pedIdsOffset = groupRowOffset + 0xb754u;
        groupPedCount = element<&PedWorldManager::groupPedCount>(groupCountBase + 0x3740);
        const uint32_t pedIdsAt = self + pedIdsOffset;
        call.leave(v0, activeCountLess);
        call.leave(a0, pedIdsOffset);
        call.leave(a1, 0xb754);
        call.leave(a2, groupCountBase);
        pedsLeft.setFull(groupPedCount);
        pedIdCursor = pedIdsAt;
        nextId = pedIdCursor;
    }
    if (groupPedCount == 0)
        goto done;
    {
        const uint32_t attractPedsBase = self + 0x80d0u;
        const uint32_t freeListAt = attractPedsBase + 0x3600;
        const uint64_t groupPedIds = element<&PedWorldManager::groupPedIds>(nextId);
        call.leave(v0, 0x80d0);
        call.leave64(a0, groupPedIds);
        attractPool = attractPedsBase;
        attractPedsBaseSaved = attractPool;
        reciprocalMagic = 0x38e38e39;
        divideMagic = reciprocalMagic;
        freeList = freeListAt;
        freeListAtSaved = freeList;
    }
ped:
    pedsLeft = pedsLeft - 1;
    pedIdCursor = nextId + 1;
    nextId = pedIdCursor;
    if (call.callGuest(8, kGetPedPointer, kPointed))
        return;
pointed:
    {
        const uint64_t pedPimp_s_ped = call.reg64(v0);
        const uint32_t attractPedAddr = as<PedPimp_s_ped>(static_cast<uint32_t>(pedPimp_s_ped) + 0x88)->word;
        call.leave(a0, attractPedAddr);
        attractPed = attractPedAddr;
        call.leave64(s1, pedPimp_s_ped);
    }
    if (call.callGuest(8, kShutdown, kShut))
        return;
shut:
    attractOffset = attractPed - attractPedsBaseSaved;
    call.leave64(v0, fieldAt<&PedWorldManager::freeAttractPedCount>(attractPedsBaseSaved + 0x3660));
    attractProduct.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, attractOffset, divideMagic));
    {
        const uint64_t pedSaved = call.reg64(s1);
        const uint32_t freeCountLess = call.reg(v0) - 1;
        const uint64_t freeSlot = wide(freeCountLess) & 0xff;
        fieldAt<&PedWorldManager::freeAttractPedCount>(attractPedsBaseSaved + 0x3660) = static_cast<uint8_t>(freeCountLess);
        const uint32_t freeSlotAt = freeListAtSaved + static_cast<uint32_t>(freeSlot);
        // type: freeSlotAt PedWorldManager 0xb6d0
        const uint32_t freeAttractPeds = static_cast<uint32_t>(static_cast<int32_t>(attractProduct) >> 4);
        element<&PedWorldManager::freeAttractPeds>(freeSlotAt) = static_cast<uint8_t>(freeAttractPeds);
        call.leave(v0, freeCountLess);
        call.leave(v1, freeSlotAt);
        call.leave64(a0, pedSaved);
        call.leave(s0, freeAttractPeds);
    }
    if (call.callGuest(8, kFreePed, kFreed))
        return;
freed:
    if (pedsLeft.full() != 0)
    {
        call.leave64(a0, call.read<uint8_t>(nextId));
        if (call.checkpoint(32, kPed))
            return;
        goto ped;
    }
done:
    {
        const uint32_t count = self + 0xb740 + groupId;
        call.leave(v0, count);
        call.close64(kFrame, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                              {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint8_t>(count, 0);
    }
}
TMB_RESUMES(0x10db38, 0x10dba0u, 0x10dbe0u, 0x10dc50u, 0x10dc5cu, 0x10dc6cu, 0x10dc98u);

TMB_WAITS(0x10db38);

// Pedestrian *PedWorldManager::stealPedFromOldGroup(int type): a pedestrian of the type taken from another active
// group: each active group but the last (the active list's bytes from this + 0xb938, count +0xb934) has its peds (count
// the byte at this + 0xb740 + group, ids from this + 0xb754 + group * 0x18) looked up (PedPimp::getPedPointer); the
// first whose type ((Pedestrian::getDbId - 3000) >> 3) matches and whose node's byte +0xe (ped + 4) is clear is shut
// down (AttractPed::shutdown on ped + 0x88), its AttractPed handed back to the free list (as deactivateGroup does), its
// id removed from the group's list (the later ids moved down, the count one less) and the pedestrian returned. None:
// 0. The frame keeps the type (sp), this + 0x8000 (sp + 4), this + 0xb6d0 (sp + 8), this + 0xb740 (sp + 0xc, 0x10,
// 0x14). s0 the active index, then the AttractPed; s1 the id, s2 the ped's index, s3 this + 0x80d0, s4 the ped, s5
// the group's count's address, s6 0x38e38e39, s7 the group, fp this.
TMB_ROUTINE(0x10d960, "stealPedFromOldGroup__15PedWorldManageri", calls, none)
{
    uint32_t strategy;
    uint64_t freeAttractPedCount2;
    uint64_t groupPedCount;
    uint32_t moreIds;
    uint32_t morePeds;
    uint32_t idsAfter;
    uint64_t viewBits;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23,
        fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetPedPointer = 0x153678, kGetDbId = 0x10e0b8, kShutdown = 0x10b388, kGroup = 0x10d9c8, kPed = 0x10da20,
        kPointed = 0x10da28, kIdentified = 0x10da34, kShut = 0x10da64, kMove = 0x10dab0
    };
    constexpr uint32_t kFrame = 0xc0;
    const RegVar groupPedCounts{call, v0}; // v0, role 3
    const RegVar stolenDbId{call, v0}; // v0, role 8
    const RegVar dbIdOffset{call, v0}; // v0, role 9
    const RegVar pedKindId{call, v0}; // v0, role 10
    const RegVar moreGroups{call, v0}; // v0, role 22
    const RegVar managerUpper{call, v1}; // v1, role 1
    const RegVar groupRowOffset{call, v1}; // v1, role 4
    const RegVar groupIndex{call, s0}; // s0, role 1,6
    const RegVar attractPedAt{call, s0}; // s0, role 2
    const RegVar pedByteOffset{call, s0}; // s0, role 3
    const RegVar freedPedIndex{call, s0}; // s0, role 5
    const RegVar attractPedArray{call, s3}; // s3, role 1
    const RegVar stolenPed{call, s4}; // s4, role 1
    const RegVar groupCountAt{call, s5}; // s5, role 1
    const RegVar ninthMagic{call, s6}; // s6, role 1
    const RegVar pedIdCursor{call, s1}; // s1
    const RegVar pedSlot{call, s2}; // s2
    uint32_t pedIndex = pedSlot; // what s2 holds (a resume re-enters here)
    uint32_t pedCountAt = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t divideMagic = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t attractPedsBaseSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t pedestrian = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t activeIndex = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t id = pedIdCursor; // what s1 holds (a resume re-enters here)
    uint32_t activeGroupsSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t self = call.reg(fp); // what fp holds (a resume re-enters here)
    const auto local = [&](uint32_t offset) { return call.read<uint32_t>(call.sp() + offset); };
    const auto lastGroups = [&] { // the active count less one (v0)
        call.leave(v0, fieldAt<&PedWorldManager::activeGroupCount>(call.reg(v1) + 0x3934) - 1);
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{fp, 0xa0}, {s0, 0x20}, {ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60},
                             {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
        // type: a0 PedWorldManager
        {
            {
                const uint64_t manager = call.reg64(a0);
                const uint32_t managerBase8000 = static_cast<uint32_t>(manager) + 0x8000u;
                as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->pedType = call.reg(a1);
                const uint64_t managerIn = manager;
                self = static_cast<uint32_t>(managerIn);
                call.leave(v0, 0x8000);
                managerUpper = managerBase8000;
                call.leave64(fp, managerIn);
            }
        }
        lastGroups();
        groupIndex = 0;
        activeIndex = groupIndex;
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            goto none;
        as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->managerHigh = managerUpper;
        groupPedCounts = managerUpper + 0x3740;
        as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->groupPedCountsForGroup = groupPedCounts;
        as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->groupPedCountsBase = groupPedCounts;
        call.leave(v1, local(4));
        call.leave(a1, 0xb754);
        goto group;
    case kGroup:
        goto group;
    case kPed:
        goto ped;
    case kPointed:
        goto pointed;
    case kIdentified:
        goto identified;
    case kShut:
        goto shut;
    case kMove:
        goto move;
    default:
        return;
    }
group:
    call.leave(a0, local(0x14));
    {
        {
            const uint32_t activeSlotAt = call.reg(v1) + activeIndex;
            // type: activeSlotAt PedWorldManager 0x8000
            const uint64_t activeGroups = element<&PedWorldManager::activeGroups>(activeSlotAt + 0x3938);
            const uint64_t activeGroup = activeGroups;
            activeGroupsSaved = static_cast<uint32_t>(activeGroup);
            call.leave(v0, activeSlotAt);
            call.leave(v1, 0x18);
            pedSlot = 0;
            pedIndex = pedSlot;
            call.leave64(s7, activeGroup);
        }
    }
    groupRowOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, activeGroupsSaved, 0x18u));
    {
        const uint32_t groupPedCountAt = call.reg(a0) + activeGroupsSaved;
        // type: groupPedCountAt PedWorldManager 0xb740
        groupPedCount = element<&PedWorldManager::groupPedCount>(groupPedCountAt);
        const uint32_t pedIdsOffset = groupRowOffset + call.reg(a1);
        const uint32_t pedIdsAt = self + pedIdsOffset;
        call.leave(v0, groupPedCountAt);
        call.leave(v1, pedIdsOffset);
        call.leave64(a0, groupPedCount);
        pedIdCursor = pedIdsAt;
        id = pedIdCursor;
    }
    if (groupPedCount == 0)
        goto nextGroup;
    {
        const uint32_t groupPedCountsForMove = self + 0xb740;
        const uint32_t attractPedsBase = self + 0x80d0u;
        as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->groupPedCountsForMove = groupPedCountsForMove;
        const uint32_t freeListAt = attractPedsBase + 0x3600;
        call.leave(v0, freeListAt);
        call.leave(v1, groupPedCountsForMove);
        attractPedArray = attractPedsBase;
        attractPedsBaseSaved = attractPedArray;
    }
    call.leave(v1, local(0xc));
    ninthMagic = 0x38e38e39;
    divideMagic = ninthMagic;
    as<PedWorldManagerStealPedFromOldGroupFrame>(call.sp())->freeAttractPedsBase = call.reg(v0);
    groupCountAt = call.reg(v1) + activeGroupsSaved;
    pedCountAt = groupCountAt;
    // type: s5 PedWorldManager 0xb740
ped:
    if (call.callGuest(8, kGetPedPointer, kPointed, {argIn64(a0, call.read<uint8_t>(id))}))
        return;
pointed:
    stolenPed.setFull(call.reg64(v0));
    pedestrian = stolenPed;
    if (call.callGuest(8, kGetDbId, kIdentified, {argIn64(a0, stolenPed.full())}))
        return;
identified:
    dbIdOffset = stolenDbId + 0xfffff448u; // - 3000
    call.leave(a0, local(0));
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    if (pedKindId.full() != call.reg64(a0))
    {
        call.leave64(v0, element<&PedWorldManager::groupPedCount>(pedCountAt));
        goto nextPed;
    }
    {
        const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
        viewBits = as<HierCsPool>(cs)->viewBits;
        call.leave(v0, cs);
        call.leave64(v1, viewBits);
    }
    if (viewBits != 0)
    {
        call.leave64(v0, element<&PedWorldManager::groupPedCount>(pedCountAt));
        goto nextPed;
    }
    strategy = as<Pedestrian>(pedestrian)->strategy;
    attractPedAt = strategy;
    activeIndex = attractPedAt;
    if (call.callGuest(8, kShutdown, kShut, {argIn64(a0, attractPedAt.full())}))
        return;
shut:
    freeAttractPedCount2 = as<PedWorldManager>(attractPedsBaseSaved - 0x80d0)->freeAttractPedCount;
    call.leave64(v0, freeAttractPedCount2);
    pedByteOffset = activeIndex - attractPedsBaseSaved;
    activeIndex = pedByteOffset;
    call.leave64(s0, bozo::mult(call.ctx->hi, call.ctx->lo, activeIndex, divideMagic));
    activeIndex = call.reg(s0);
    {
        const uint32_t freeAttractPedCount = static_cast<uint32_t>(freeAttractPedCount2) - 1;
        as<PedWorldManager>(attractPedsBaseSaved - 0x80d0)->freeAttractPedCount = static_cast<uint8_t>(freeAttractPedCount);
        const uint64_t freeCountByte = wide(freeAttractPedCount) & 0xff;
        call.leave(v0, freeAttractPedCount);
        call.leave64(v1, freeCountByte);
    }
    call.leave(v0, local(8));
    {
        const uint32_t freeAttractPeds = static_cast<uint32_t>(static_cast<int32_t>(activeIndex) >> 4);
        const uint32_t freeSlotAt = call.reg(v0) + call.reg(v1);
        // type: freeSlotAt PedWorldManager 0xb6d0
        element<&PedWorldManager::freeAttractPeds>(freeSlotAt) = static_cast<uint8_t>(freeAttractPeds);
        const uint64_t groupPedCount2 = element<&PedWorldManager::groupPedCount>(pedCountAt);
        const uint32_t groupPedCount4 = static_cast<uint32_t>(groupPedCount2) - 1;
        const uint64_t pedCountByte = wide(groupPedCount4) & 0xff;
        idsAfter = static_cast<int64_t>(pedSlot.full()) < static_cast<int64_t>(pedCountByte) ? 1 : 0;
        element<&PedWorldManager::groupPedCount>(pedCountAt) = static_cast<uint8_t>(groupPedCount4);
        call.leave(v0, groupPedCount4);
        call.leave(v1, idsAfter);
        freedPedIndex = freeAttractPeds;
        activeIndex = freedPedIndex;
    }
    if (wide(idsAfter) == 0)
        goto found;
    call.leave(a0, local(0x10));
    call.leave(v1, call.reg(a0) + activeGroupsSaved);
    // type: v1 PedWorldManager 0xb740
move:
    // The later ids moved down one.
    {
        const uint64_t laterId = call.read<uint8_t>(id + 1);
        const uint32_t nextIdIndex = pedIndex + 1;
        call.write<uint8_t>(id, static_cast<uint8_t>(static_cast<uint32_t>(laterId)));
        const uint32_t nextIdAt = id + 1;
        const uint64_t groupPedCount3 = element<&PedWorldManager::groupPedCount>(call.reg(v1));
        moreIds = static_cast<int64_t>(wide(nextIdIndex)) < static_cast<int64_t>(groupPedCount3) ? 1 : 0;
        call.leave(v0, moreIds);
        pedIdCursor = nextIdAt;
        id = pedIdCursor;
        pedSlot = nextIdIndex;
        pedIndex = pedSlot;
    }
    if (wide(moreIds) != 0)
    {
        if (call.checkpoint(32, kMove))
            return;
        goto move;
    }
found:
    call.move(v0, s4);
    goto done;
nextPed:
    {
        const uint32_t nextPedIndex = pedIndex + 1;
        morePeds = static_cast<int64_t>(wide(nextPedIndex)) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0;
        const uint32_t nextPedIdAt = id + 1;
        call.leave(v0, morePeds);
        pedIdCursor = nextPedIdAt;
        id = pedIdCursor;
        pedSlot = nextPedIndex;
        pedIndex = pedSlot;
    }
    if (wide(morePeds) != 0)
    {
        if (call.checkpoint(32, kPed))
            return;
        goto ped;
    }
nextGroup:
    call.leave(v1, local(4));
    groupIndex = activeIndex + 1;
    activeIndex = groupIndex;
    lastGroups();
    moreGroups = static_cast<int64_t>(groupIndex.full()) < static_cast<int64_t>(call.reg64(v0)) ? 1 : 0;
    call.leave(a1, 0xb754);
    if (moreGroups.full() != 0)
    {
        if (call.checkpoint(32, kGroup))
            return;
        goto group;
    }
none:
    call.leave(v0, 0);
done:
    call.close64(kFrame, {{ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50},
                          {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x10d960, 0x10d9c8u, 0x10da20u, 0x10da28u, 0x10da34u, 0x10da64u, 0x10dab0u);

TMB_WAITS(0x10d960);
// void AttractPed::testBehaviorUpdate(): the test behaviour. The state's animation config (Pedestrian_s_animConfig +
// ((dbId - 3000) >> 3) * 0x78 + animation * 0xc, the animation the byte at this + 0x80 + state, the db id the
// Pedestrian's (+4; getDbId)). State 1 (+0x28): animationSetSpeed(the state's handle, config +8), jumped to. State 0:
// the squared distance from the node's position (node +0x10) to the current point (+0x74) kept (+0x7c); under 49.0f
// a random neighbour becomes the next point (getRandNeighbor, changePts). The node's heading (+0x68) then eases toward
// the point (getHeadingToTarget, getRelativeHeading; smoothEasyInAngleTC with 0.03f, 0.05f or 0.1f by how far off, the
// target the plain heading), the node's matrix (+0x20) rebuilt (mathfRotMatrixH), and the speed (+0x44) the config's
// +0 times its +4 (near: distance under 2500.0f, or off by 0.436332f or more) or its +8; updateTrans, jumped to. Other
// states do nothing. s0 the node (this + 0x80 at first), s1 the config, s2 this, s3 the node's position, f21 how far
// off the heading is.
TMB_ROUTINE(0x10b3c0, "testBehaviorUpdate__10AttractPed", calls, none)
{
    uint32_t rad20;
    uint32_t quarterPi;
    uint32_t pointDistSq;
    uint32_t c2500;
    uint32_t c0_436332;
    uint32_t speed;
    uint32_t state2;
    uint32_t stateAnim2;
    uint32_t pedKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kGetHeadingToTarget = 0x10cb70, kGetRelativeHeading = 0x10cbc8, kUpdateTrans = 0x10cbf0, kGetDbId = 0x10e0b8, kAnimationSetSpeed = 0x1be2e0, kMathfRotMatrixH = 0x1db120, kMathfDist2Squared = 0x1dbac0, kSmoothEasyInAngleTC = 0x1ee828, kGotId = 0x10b3fc, kMeasured = 0x10b488, kPicked = 0x10b4ac, kNextPoint = 0x10b4bc, kHeading = 0x10b4cc, kOffBy = 0x10b4e0, kTurned = 0x10b538, kRotated = 0x10b548
    };
    const RegVar dbId{call, v0}; // v0, role 2
    const RegVar kindConfigOffset{call, v0}; // v0, role 4
    const RegVar animSlotOffset{call, a1}; // a1, role 3
    const RegVar stateAnimTable{call, s0}; // s0, role 1
    const RegVar stateAnimId{call, s1}; // s1, role 1
    const RegVar stateAnimOffset{call, s1}; // s1, role 2
    const RegVar animConfigEntry{call, s1}; // s1, role 3
    const RegVar behaviorPed{call, s2}; // s2, role 1
    const RegVar pedPosition{call, s3}; // s3, role 2
    uint32_t config = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t attractPedSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointDistanceSq = f[0]; // f0, role 3
    uint32_t &headingToPoint = f[0]; // f0, role 6
    uint32_t &relHeading = f[0]; // f0, role 7
    uint32_t &easedYaw = f[0]; // f0, role 10
    uint32_t &baseMoveSpeed = f[1]; // f1, role 11
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &pointHeading = f[20]; // f20
    uint32_t &headingOff = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kGotId:
        goto gotId;
    case kMeasured:
        goto measured;
    case kPicked:
        goto picked;
    case kNextPoint:
        goto nextPoint;
    case kHeading:
        goto heading;
    case kOffBy:
        goto offBy;
    case kTurned:
        goto turned;
    case kRotated:
        goto rotated;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}});
    {
        const uint64_t attractPed = call.reg64(a0);
        const uint32_t stateAnimsAt = static_cast<uint32_t>(attractPed) + 0x80;
        as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF21 = f[21];
        as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF20 = f[20];
        const uint32_t state = as<AttractPed>(static_cast<uint32_t>(attractPed))->state;
        const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
        const uint32_t stateAnimAt = stateAnimsAt + state;
        const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt);
        call.leave(v0, stateAnimAt);
        call.leave(a0, pedestrian);
        stateAnimTable = stateAnimsAt;
        stateAnimId = stateAnim;
        config = stateAnimId;
        behaviorPed.setFull(attractPed);
        attractPedSaved = behaviorPed;
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    {
        state2 = as<AttractPed>(attractPedSaved)->state;
        const uint32_t dbIdLess3000 = dbId - 0xbb8;
        const uint32_t stateAnimAt2 = stateAnimTable + state2;
        pedKind = static_cast<uint32_t>(static_cast<int32_t>(dbIdLess3000) >> 3);
        stateAnim2 = element<&AttractPed::stateAnim>(stateAnimAt2);
        call.leave(v0, pedKind);
        call.leave(v1, 0x78);
        call.leave(a1, stateAnim2);
        call.leave(a2, 0xc);
        call.leave(a3, state2);
        call.leave(s0, stateAnimAt2);
    }
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, config, 0xcu));
    config = stateAnimOffset;
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKind, 0x78u));
    call.leave(a0, 0x240000);
    animSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim2, 0xcu));
    {
        const uint32_t animConfigTable = 0x240000u - 0x2d90;
        // Pedestrian_s_animConfig;
        const uint32_t pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
        // type: pedestrian2 Pedestrian
        const uint32_t animConfigOffset = config + animConfigTable;
        const uint32_t cs = as<Pedestrian>(pedestrian2)->cs;
        const uint32_t pedestrian_s_animConfig = kindConfigOffset + animConfigOffset;
        // type: pedestrian_s_animConfig Pedestrian_s_animConfig
        const uint32_t handleOffset = animSlotOffset + 0x10;
        const uint32_t animHandle = pedestrian2 + handleOffset;
        call.leave(v1, pedestrian2);
        call.leave(a0, animHandle);
        call.leave(a1, handleOffset);
        call.leave(s0, cs);
        animConfigEntry = pedestrian_s_animConfig;
        config = animConfigEntry;
    }
    if (wide(state2) != 0)
    {
        call.leave(v0, 1);
        call.leave64(ra, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedRa);
        if (wide(state2) != 1ull)
            goto done;
        f[12] = as<Pedestrian_s_animConfig>(config)->animSpeed;
        call.leave64(s3, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS3);
        call.leave64(s2, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS2);
        call.leave64(s1, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS1);
        call.leave64(s0, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS0);
        f[21] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x60);
        call.jumpGuest(kAnimationSetSpeed);
        return;
    }
    pedPosition = call.reg(s0) + 0x10;
    if (call.callGuest(8, kMathfDist2Squared, kMeasured, {argIn(a1, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a0, pedPosition.full())})) return;
measured:
    call.leave(at, 0x42440000); // 49.0f
    f[1] = 0x42440000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointDistanceSq, 0x42440000u));
    as<AttractPed>(attractPedSaved)->pointDistSq = pointDistanceSq;
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetRandNeighbor, kPicked, {argIn64(a0, call.reg64(s2))})) return;
    picked:
        if (call.callGuest(8, kChangePts, kNextPoint, {argIn(a2, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a1, call.reg64(v0)), argIn64(a0, call.reg64(s2))})) return;
    }
nextPoint:
    if (call.callGuest(8, kGetHeadingToTarget, kHeading, {argIn(a2, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a1, pedPosition.full()), argIn64(a0, call.reg64(s2))})) return;
heading:
    pointHeading = headingToPoint;
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x68);
    call.move(a0, s2);
    easeTarget = pointHeading;
    if (call.callGuest(8, kGetRelativeHeading, kOffBy)) return;
offBy:
    headingOff = relHeading & 0x7FFFFFFFu;
    rad20 = 0x3eb2b8c3u; // 0.349066f
    f[0] = rad20;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, rad20));
    easeTarget = pointHeading;
    if (bozo::fcond(ctx))
    {
        easeRate = 0x3cf5c28fu; // 0.03f
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x68);
    }
    else
    {
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[0] = quarterPi;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, quarterPi));
        f[12] = call.read<uint32_t>(call.reg(s0) + 0x68);
        if (bozo::fcond(ctx))
        {
            easeRate = 0x3d4ccccdu; // 0.05f
             goto turn;
        }
        easeTarget = pointHeading;
        easeRate = 0x3dcccccdu; // 0.1f
    }
turn:
    f[15] = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngleTC, kTurned)) return;
turned:
    call.write<uint32_t>(call.reg(s0) + 0x68, easedYaw);
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x68);
    if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, call.reg(s0) + 0x20)})) return;
rotated:
    pointDistSq = as<AttractPed>(attractPedSaved)->pointDistSq;
    c2500 = 0x451c4000u; // 2500.0f
    f[0] = c2500;
    bozo::fcompare(ctx, bozo::ps2f::lt(pointDistSq, c2500));
    // type: s1 Pedestrian_s_animConfig
    baseMoveSpeed = as<Pedestrian_s_animConfig>(config)->moveSpeed;
    if (!bozo::fcond(ctx))
    {
        c0_436332 = 0x3edf66f3u; // 0.436332f
        f[0] = c0_436332;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, c0_436332));
        if (!bozo::fcond(ctx))
            goto slow;
        f[0] = as<Pedestrian_s_animConfig>(config)->animSpeed;
        goto setSpeed;
    }
slow:
    // type: s1 Pedestrian_s_animConfig
    f[0] = as<Pedestrian_s_animConfig>(config)->turnScale;
setSpeed:
    speed = bozo::fmul(ctx, f[0], baseMoveSpeed);
    f[0] = speed;
    as<AttractPed>(attractPedSaved)->speed = speed;
    call.move(a0, s2);
    call.leave64(ra, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedRa);
    call.leave64(s3, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS0);
    f[21] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF21;
    f[20] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kUpdateTrans);
    return;
done:
    call.leave64(s3, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedS0);
    f[21] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF21;
    f[20] = as<AttractPedTestBehaviorUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x10b3c0, 0x10b3fcu, 0x10b488u, 0x10b4acu, 0x10b4bcu, 0x10b4ccu, 0x10b4e0u, 0x10b538u, 0x10b548u);
TMB_WAITS(0x10b3c0);

// void AttractPed::runnerUpdate(): runnerUpdateState first, then by state (+0x28; the jump table at 0x4e4b80, states
// 0..4): states 0 and 4 walk toward the current point (+0x74), the node's heading (+0x68) eased toward it as in
// testBehaviorUpdate (0.03f, 0.05f or 0.1f) and the matrix (+0x20) rebuilt, the speed (+0x44) eased (smoothEasyInTC)
// toward the config's +0 times +8 (rate 0.3f) when the heading is within 0.436332f, else times +4 (rate 0.01f);
// updateTrans, jumped to. State 1 at a turning point (the point's doubleword +0x10 masked with 0x8000007c0 equal to
// 0x80) for under 360 frames (+0x2c): the heading eased toward 0.7853f times the point's 3-bit direction (bits 32..34),
// the matrix rebuilt and the frame count up; otherwise a random neighbour becomes the next point (getRandNeighbor,
// changePts) and setState(0), jumped to. States 2 and 3 do nothing. s0 the state's animation config (as
// testBehaviorUpdate), s1 this, s2 the node, f20 the heading to the point, f21 how far off it is.
TMB_ROUTINE(0x10b750, "runnerUpdate__10AttractPed", calls, none)
{
    uint32_t c0_7853;
    uint32_t rad20;
    uint32_t quarterPi;
    uint32_t c0_436332;
    uint32_t moveSpeed;
    uint32_t animSpeed;
    uint32_t turnScale;
    uint32_t state2Below5;
    uint32_t runnerUpdateJumps;
    uint32_t underFrameLimit;
    uint64_t turnBits;
    uint64_t pointDirection;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRunnerUpdateState = 0x10b9e0, kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kSetState = 0x10caa0, kGetHeadingToTarget = 0x10cb70, kGetRelativeHeading = 0x10cbc8, kUpdateTrans = 0x10cbf0, kGetDbId = 0x10e0b8, kMathfRotMatrixH = 0x1db120, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kStateUpdated = 0x10b774, kGotId = 0x10b788, kFacing = 0x10b868, kFacingRotated = 0x10b878, kPicked = 0x10b890, kNextPoint = 0x10b8a0, kHeading = 0x10b8d8, kOffBy = 0x10b8ec, kTurned = 0x10b944, kRotated = 0x10b954, kSped = 0x10b998
    };
    const RegVar dbId{call, v0}; // v0, role 3
    const RegVar dbIdOffset{call, v0}; // v0, role 4
    const RegVar pedKindId{call, v0}; // v0, role 5
    const RegVar kindConfigOffset{call, v0}; // v0, role 6
    const RegVar pointBits{call, a1}; // a1, role 5
    const RegVar pedState{call, a2}; // a2, role 3
    const RegVar configOffset{call, s0}; // s0, role 2
    const RegVar thisPed{call, s1}; // s1
    const RegVar pedNode{call, s2}; // s2
    uint32_t self = thisPed; // what s1 holds (a resume re-enters here)
    uint32_t node = pedNode; // what s2 holds (a resume re-enters here)
    uint32_t pedestrian_s_animConfig = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &facingYaw = f[0]; // f0, role 7
    uint32_t &headingToPoint = f[0]; // f0, role 12
    uint32_t &relHeading = f[0]; // f0, role 13
    uint32_t &easedYaw = f[0]; // f0, role 16
    uint32_t &easedSpeed = f[0]; // f0, role 19
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &pointHeading = f[20]; // f20
    uint32_t &headingOff = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kStateUpdated:
        goto stateUpdated;
    case kGotId:
        goto gotId;
    case kFacing:
        goto facing;
    case kFacingRotated:
        goto facingRotated;
    case kPicked:
        goto picked;
    case kNextPoint:
        goto nextPoint;
    case kHeading:
        goto heading;
    case kOffBy:
        goto offBy;
    case kTurned:
        goto turned;
    case kRotated:
        goto rotated;
    case kSped:
        goto sped;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
    call.move(s1, a0);
    self = thisPed;
    as<AttractPedRunnerUpdateFrame>(call.sp())->savedF21 = f[21];
    as<AttractPedRunnerUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kRunnerUpdateState, kStateUpdated)) return;
stateUpdated:
    {
        {
            const uint32_t state = as<AttractPed>(self)->state;
            const uint32_t pedestrian = as<AttractPed>(self)->pedestrian;
            const uint32_t attractPed = self + state;
            const uint32_t stateAnim = as<AttractPed>(attractPed)->stateAnim[0];
            pedestrian_s_animConfig = stateAnim;
            call.leave(v0, attractPed);
            call.leave(a0, pedestrian);
            call.leave(s0, stateAnim);
        }
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    call.leave(a0, 0xc);
    dbIdOffset = dbId - 0xbb8;
    configOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedestrian_s_animConfig, 0xcu));
    pedestrian_s_animConfig = configOffset;
    call.leave(v1, 0x78);
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    call.leave(a0, 0x240000);
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKindId, 0x78u));
    {
        {
            const uint32_t state2 = as<AttractPed>(self)->state;
            const uint32_t animConfigTable = 0x240000u - 0x2d90;
            // Pedestrian_s_animConfig;
            const uint32_t pedestrian2 = as<AttractPed>(self)->pedestrian;
            const uint32_t animConfigOffset = pedestrian_s_animConfig + animConfigTable;
            state2Below5 = wide(state2) < 0x5ull;
            const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrian2 + 0x4)->word;
            const uint32_t animConfigAt = kindConfigOffset + animConfigOffset;
            const uint32_t stateInTable = state2Below5;
            pedestrian_s_animConfig = animConfigAt;
            call.leave(v1, pedestrian2);
            call.leave(a0, animConfigTable);
            call.leave(a1, stateInTable);
            pedState = state2;
            call.leave(s0, animConfigAt);
            pedNode = pedNodeAddr;
            node = pedNode;
        }
    }
    if (wide(state2Below5) == 0)
        goto done;
    {
        const uint32_t jumpOffset = pedState << 2;
        const uint32_t jumpAt = jumpOffset + 0x4e4b80u;
        runnerUpdateJumps = element<&GameConst::runnerUpdateJumps>(jumpAt);
        call.leave(v0, 0x4e4b80u);
        call.leave(v1, jumpAt);
        call.leave(a0, runnerUpdateJumps);
    }
    {
        const uint32_t target = runnerUpdateJumps;
        switch (target) { case 0x10b8c8: goto walk; case 0x10b7e0: goto atTurn; case 0x10b9c0: goto done; default: break; }
        call.jumpGuest(target);
        return;
    }
atTurn:
    {
        const uint32_t currentPoint = as<AttractPed>(self)->currentPoint;
        const uint64_t bit35High = 8ull << 32;
        const uint64_t turnMask = bit35High | 0x7c0ull;
        const uint64_t bits = fieldAt<&PedAttractPoint::bits>(currentPoint + 0x10);
        turnBits = bits & turnMask;
        call.leave(v0, currentPoint);
        call.leave64(v1, turnBits);
        call.leave(a0, 0x80);
        pointBits.setFull(bits);
    }
    if (turnBits != 0x80ull)
        goto leavePoint;
    {
        const uint32_t stateFrames = as<AttractPed>(self)->stateFrames;
        underFrameLimit = static_cast<int64_t>(wide(stateFrames)) < 360;
        call.leave(v0, underFrameLimit);
    }
    if (wide(underFrameLimit) == 0)
        goto leavePoint;
    {
        const uint64_t pointHigh = static_cast<uint64_t>(static_cast<int64_t>(pointBits.full()) >> 32);
        pointDirection = pointHigh & 0x7ull;
        const uint64_t directionLow = pointHigh & 0x1ull;
        call.leave64(v0, directionLow);
        call.leave64(v1, pointDirection);
    }
    if (static_cast<int64_t>(pointDirection) >= 0)
    {
        f[0] = static_cast<uint32_t>(pointDirection);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto face;
    }
    {
        const uint32_t directionHalf = call.reg(v1) >> 1;
        const uint64_t directionRounded = call.reg64(v0) | wide(directionHalf);
        {
            const uint32_t directionHalfInt = static_cast<uint32_t>(directionRounded);
            const uint32_t directionHalfF = bozo::ps2f::fromInt(directionHalfInt);
            const uint32_t directionF = bozo::fadd(ctx, directionHalfF, directionHalfF);
            f[0] = directionF;
        }
        call.leave64(v0, directionRounded);
        call.leave(v1, directionHalf);
    }
face:
    c0_7853 = 0x3f49096cu; // 0.7853f
    f[12] = as<HierCsPool>(node)->yaw;
    easeRate = 0x3cf5c28fu; // 0.03f
    easeEpsilon = 0x38d1b717u; // 0.0001f
    easeTarget = bozo::fmul(ctx, f[0], c0_7853);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kFacing)) return;
facing:
    call.leave(a0, node + 0x20);
    f[12] = facingYaw;
    as<HierCsPool>(node)->yaw = facingYaw;
    if (call.callGuest(8, kMathfRotMatrixH, kFacingRotated)) return;
facingRotated:
    {
        const uint32_t stateFrames2 = as<AttractPed>(self)->stateFrames;
        const uint32_t stateFrames3 = stateFrames2 + 1;
        as<AttractPed>(self)->stateFrames = stateFrames3;
        call.leave(v0, stateFrames3);
    }
    goto done;
leavePoint:
    if (call.callGuest(8, kGetRandNeighbor, kPicked, {argIn64(a0, thisPed.full())})) return;
picked:
    if (call.callGuest(8, kChangePts, kNextPoint, {argIn(a2, as<AttractPed>(self)->currentPoint), argIn64(a0, thisPed.full()), argIn64(a1, call.reg64(v0))})) return;
nextPoint:
    {
        const uint64_t selfSaved = thisPed.full();
        const uint64_t savedRa = as<AttractPedRunnerUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS2 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS0);
        f[21] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved);
        call.leave(a1, 0);
        call.leave64(s0, savedS0);
        thisPed.setFull(savedS1);
        self = thisPed;
        pedNode.setFull(savedS2);
        node = pedNode;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kSetState);
    return;
walk:
    if (call.callGuest(8, kGetHeadingToTarget, kHeading, {argIn(a2, as<AttractPed>(self)->currentPoint), argIn64(a0, thisPed.full()), argIn(a1, node + 0x10)})) return;
heading:
    pointHeading = headingToPoint;
    f[12] = as<HierCsPool>(node)->yaw;
    call.move(a0, s1);
    easeTarget = pointHeading;
    if (call.callGuest(8, kGetRelativeHeading, kOffBy)) return;
offBy:
    headingOff = relHeading & 0x7FFFFFFFu;
    rad20 = 0x3eb2b8c3u; // 0.349066f
    f[0] = rad20;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, rad20));
    easeTarget = pointHeading;
    if (bozo::fcond(ctx))
    {
        easeRate = 0x3cf5c28fu; // 0.03f
        f[12] = as<HierCsPool>(node)->yaw;
    }
    else
    {
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[0] = quarterPi;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, quarterPi));
        f[12] = as<HierCsPool>(node)->yaw;
        if (bozo::fcond(ctx))
        {
            easeRate = 0x3d4ccccdu; // 0.05f
             goto turn;
        }
        easeTarget = pointHeading;
        easeRate = 0x3dcccccdu; // 0.1f
    }
turn:
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngleTC, kTurned)) return;
turned:
    as<HierCsPool>(node)->yaw = easedYaw;
    f[12] = as<HierCsPool>(node)->yaw;
    if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, node + 0x20)})) return;
rotated:
    c0_436332 = 0x3edf66f3u; // 0.436332f
    bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, c0_436332));
    // type: s0 Pedestrian_s_animConfig
    moveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
    f[0] = moveSpeed;
    if (bozo::fcond(ctx))
    {
        animSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
        f[12] = as<AttractPed>(self)->speed;
        easeRate = 0x3e99999au; // 0.3f
        easeTarget = bozo::fmul(ctx, animSpeed, moveSpeed);
    }
    else
    {
        turnScale = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->turnScale;
        f[12] = as<AttractPed>(self)->speed;
        easeTarget = bozo::fmul(ctx, turnScale, moveSpeed);
        easeRate = 0x3c23d70au; // 0.01f
    }
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInTC, kSped)) return;
sped:
    {
        as<AttractPed>(self)->speed = easedSpeed;
        const uint64_t selfSaved2 = thisPed.full();
        const uint64_t savedRa2 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS22 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS02);
        f[21] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved2);
        call.leave64(s0, savedS02);
        thisPed.setFull(savedS12);
        self = thisPed;
        pedNode.setFull(savedS22);
        node = pedNode;
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kUpdateTrans);
    return;
done:
    {
        const uint64_t savedRa3 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS23 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS13 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS03 = as<AttractPedRunnerUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS03);
        f[21] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedRunnerUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS03);
        thisPed.setFull(savedS13);
        self = thisPed;
        pedNode.setFull(savedS23);
        node = pedNode;
        call.leave64(ra, savedRa3);
    }
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10b750, 0x10b774u, 0x10b788u, 0x10b868u, 0x10b878u, 0x10b890u, 0x10b8a0u, 0x10b8d8u, 0x10b8ecu, 0x10b944u, 0x10b954u, 0x10b998u);
TMB_WAITS(0x10b750);

// void AttractPed::runnerUpdateState(): the runner's state machine. The closest vehicle (getClosestVehicle, its squared
// distance at sp) and its position (+0x1d0). A vehicle in view (isTargetInFOV, 2.79253f) makes a state-4 runner stand
// (setState 0). Near (under 2025.0f) and in view: states 0/1 start running (setState 2, the animation looped) and leave
// the next point (+0x78) for the current one (changePts), state 2 goes on (4 once its animation, the byte at +0x82, has
// run: animationIsRunning). Within the vehicle's reach (its +0x2c4 * 6400.0f + 1225.0f), in view, and the ped in the
// view of the vehicle's (+0x2018): a standing runner (0) goes to its next point, a running one (1) to a random
// neighbour (changePts), then setState(4). Otherwise states 2 and up stand (setState 0) once over 5625.0f away. Last
// the squared distance to the current point (mathfDist2Squared, kept at +0x7c): under 49.0f in states 0 or 4, a turning
// point (doubleword +0x10, bits 6..10 = 2) without bit 35 and direction 1 sets state 1 (frame count +0x2c cleared) and
// a random neighbour is taken; a kind-1 point with bit 40 set goes to the neighbour the byte +0x14 names (group +0x6c,
// + 0x30 + n * 0x20) when its count (bits 0..2) is 0, else a random one. s0 this, s1 the node (then its position), s2
// the vehicle, s3 its position, f20 the field of view.
TMB_ROUTINE(0x10b9e0, "runnerUpdateState__10AttractPed", calls, none)
{
    uint32_t c2025;
    uint32_t closestDistance2;
    uint32_t speed;
    uint32_t c2_79253;
    uint32_t c5625;
    uint32_t pointDistSq;
    uint32_t state3;
    uint32_t stateAnim2;
    uint32_t pedestrian3;
    uint32_t state4;
    uint32_t nextPoint2;
    uint32_t state5;
    uint32_t pedestrian2;
    uint32_t stateAnim;
    uint64_t closestVehicle;
    uint32_t stateBelow2;
    uint64_t turnFlags;
    uint64_t forcedFlag;
    uint64_t pointKind;
    uint64_t forcedPeds;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kSetState = 0x10caa0, kIsTargetInFOV = 0x10caf8, kGetClosestVehicle = 0x10cde8, kAnimationLoop = 0x1be2c0, kAnimationIsRunning = 0x1be660, kMathfDist2Squared = 0x1dbac0, kClosest = 0x10ba10, kSeen = 0x10ba30, kStood = 0x10ba4c, kSeenNear = 0x10ba78, kRunning = 0x10ba98, kLooped = 0x10bac0, kLeftPoint = 0x10baec, kRunCheck = 0x10bb18, kFleeing = 0x10bb2c, kInReach = 0x10bb78, kSeenByVehicle = 0x10bb94, kPickedFlee = 0x10bbcc, kFleePoint = 0x10bbdc, kFled = 0x10bbe8, kCalmed = 0x10bc28, kMeasured = 0x10bc40, kTurning = 0x10bcbc, kToNeighbour = 0x10bd10, kPickedNext = 0x10bd20, kNextPoint = 0x10bd30, kPickedLast = 0x10bd44, kArrived = 0x10bd54
    };
    const RegVar inView{call, v0}; // v0, role 3
    const RegVar nearInView{call, v0}; // v0, role 6
    const RegVar animRunning{call, v0}; // v0, role 14
    const RegVar reachable{call, v0}; // v0, role 16
    const RegVar vehicleSeesPed{call, v0}; // v0, role 17
    const RegVar calmFlag{call, v0}; // v0, role 24
    const RegVar pedState{call, v1}; // v1, role 16
    const RegVar stateAnimOffset{call, a0}; // a0, role 10,15
    const RegVar pointBits{call, a0}; // a0, role 27
    const RegVar nextPointAt{call, a1}; // a1, role 10
    const RegVar stateNow{call, a1}; // a1, role 31
    const RegVar thisPed{call, s0}; // s0, role 1
    const RegVar pedNode{call, s1}; // s1, role 1
    const RegVar nodePosition{call, s1}; // s1, role 8
    const RegVar nearVehicle{call, s2}; // s2, role 1
    const RegVar vehiclePosition{call, s3}; // s3, role 1
    uint32_t vehicle = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t attractPedSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &measuredDistSq = f[0]; // f0, role 19
    uint32_t &vehicleDistSq = f[1]; // f1, role 4,17
    uint32_t &fov = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kClosest:
        goto closest;
    case kSeen:
        goto seen;
    case kStood:
        goto stood;
    case kSeenNear:
        goto seenNear;
    case kRunning:
        goto running;
    case kLooped:
        goto looped;
    case kLeftPoint:
        goto leftPoint;
    case kRunCheck:
        goto runCheck;
    case kFleeing:
        goto fleeing;
    case kInReach:
        goto inReach;
    case kSeenByVehicle:
        goto seenByVehicle;
    case kPickedFlee:
        goto pickedFlee;
    case kFleePoint:
        goto fleePoint;
    case kFled:
        goto fled;
    case kCalmed:
        goto calmed;
    case kMeasured:
        goto measured;
    case kTurning:
        goto turning;
    case kToNeighbour:
        goto toNeighbour;
    case kPickedNext:
        goto pickedNext;
    case kNextPoint:
        goto nextPoint;
    case kPickedLast:
        goto pickedLast;
    case kArrived:
        goto arrived;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x30}, {s0, 0x10}, {ra, 0x50}, {s3, 0x40}, {s1, 0x20}});
    {
        const uint64_t distance = call.reg64(sp);
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedF20 = f[20];
        const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
        const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrian + 0x4)->word;
        call.leave(v0, pedestrian);
        call.leave64(a1, distance);
        thisPed.setFull(attractPed);
        attractPedSaved = thisPed;
        pedNode = pedNodeAddr;
    }
    if (call.callGuest(8, kGetClosestVehicle, kClosest)) return;
closest:
    {
        closestVehicle = call.reg64(v0);
        const uint32_t vehiclePositionAt = static_cast<uint32_t>(closestVehicle) + 0x1d0;
        nearVehicle.setFull(closestVehicle);
        vehicle = nearVehicle;
        vehiclePosition = vehiclePositionAt;
    }
    if (closestVehicle == 0)
        goto noVehicle;
    fov = 0x4032b8c3u; // 2.79253f
    if (call.callGuest(8, kIsTargetInFOV, kSeen, {argIn64(a0, thisPed.full()), argIn64(a1, pedNode.full()), argIn64(a2, vehiclePosition.full())})) return;
seen:
    {
        const bool c = inView.full() != 0;
        call.leave(v0, 4);
        if (!c)
        {
            state3 = as<AttractPed>(attractPedSaved)->state;
            call.leave(v1, state3);
            call.move(a0, s0);
            if (wide(state3) != 4ull)
                goto stood;
            if (call.callGuest(8, kSetState, kStood, {argIn(a1, 0)})) return;
        }
    }
stood:
    vehicleDistSq = as<AttractPedRunnerUpdateStateFrame>(call.sp())->closestDistance2;
    if (nearVehicle.full() == 0)
        goto noVehicle;
    c2025 = 0x44fd2000u; // 2025.0f
    f[0] = c2025;
    bozo::fcompare(ctx, bozo::ps2f::lt(vehicleDistSq, c2025));
    call.move(a0, s0);
    if (!bozo::fcond(ctx))
        goto notNear;
    fov = 0x4032b8c3u; // 2.79253f
    if (call.callGuest(8, kIsTargetInFOV, kSeenNear, {argIn64(a1, pedNode.full()), argIn64(a2, vehiclePosition.full())})) return;
seenNear:
    if (nearInView.full() == 0)
        goto notNear;
    {
        const uint32_t state = as<AttractPed>(attractPedSaved)->state;
        stateBelow2 = wide(state) < 0x2ull;
        const uint64_t selfSaved = thisPed.full();
        call.leave(v0, stateBelow2);
        call.leave(v1, state);
        call.leave64(a0, selfSaved);
    }
    if (wide(stateBelow2) != 0)
    {
        if (call.callGuest(8, kSetState, kRunning, {argIn(a1, 2)})) return;
    running:
        {
            const uint32_t state2 = as<AttractPed>(attractPedSaved)->state;
            pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
            const uint32_t attractPedSavedPlusState2 = attractPedSaved + state2;
            stateAnim = element<&AttractPed::stateAnim>(attractPedSavedPlusState2 + 0x80);
            call.leave(v0, attractPedSavedPlusState2);
            call.leave(v1, 0xc);
            call.leave(a0, stateAnim);
            call.leave(a1, 0);
            call.leave(a2, pedestrian2);
        }
        stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim, 0xcu));
        {
            const uint32_t handleOffset = stateAnimOffset + 0x10;
            const uint32_t animHandle = pedestrian2 + handleOffset;
            if (call.callGuest(8, kAnimationLoop, kLooped, {argIn(a0, animHandle)})) return;
        }
    looped:
        call.leave(a1, as<AttractPed>(attractPedSaved)->nextPoint);
    }
    else
    {
        {
            const bool c = call.reg64(v1) != 4ull;
            call.leave(v0, 2);
            if (c)
                goto notRunning;
        }
        nextPointAt = as<AttractPed>(attractPedSaved)->nextPoint;
    }
    call.move(a0, s0);
    if (nextPointAt.full() == 0)
        goto measureNext;
    call.leave(a2, as<AttractPed>(attractPedSaved)->currentPoint);
    call.leave(s1, pedNode + 0x10);
    if (call.callGuest(8, kChangePts, kLeftPoint)) return;
leftPoint:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
    goto measureTo;
notRunning:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s1, call.reg(s1) + 0x10);
        goto measure;
    }
    stateAnim2 = as<AttractPed>(attractPedSaved)->stateAnim[2];
    call.leave(a0, stateAnim2);
    call.leave(v0, 0xc);
    pedestrian3 = as<AttractPed>(attractPedSaved)->pedestrian;
    call.leave(v1, pedestrian3);
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim2, 0xcu));
    {
        const uint32_t handleOffset2 = stateAnimOffset + 0x10;
        const uint32_t animHandle2 = pedestrian3 + handleOffset2;
        if (call.callGuest(8, kAnimationIsRunning, kRunCheck, {argIn(a0, animHandle2)})) return;
    }
runCheck:
    if (animRunning.full() != 0)
    {
        call.leave(s1, call.reg(s1) + 0x10);
        goto measure;
    }
    if (call.callGuest(8, kSetState, kFleeing, {argIn64(a0, thisPed.full()), argIn(a1, 4)})) return;
fleeing:
    call.leave(s1, call.reg(s1) + 0x10);
    goto measure;
notNear:
    closestDistance2 = as<AttractPedRunnerUpdateStateFrame>(call.sp())->closestDistance2;
    f[2] = closestDistance2;
    if (nearVehicle.full() != 0)
    {
        speed = as<Vehicle>(vehicle)->speed;
        call.leave(at, 0x45c80000); // 6400.0f
        {
            const uint32_t c1225 = 0x44992000u; // 1225.0f
            const uint32_t speedReach = bozo::fmul(ctx, speed, 0x45c80000u);
            const uint32_t reachSq = bozo::fadd(ctx, speedReach, c1225);
            bozo::fcompare(ctx, bozo::ps2f::lt(closestDistance2, reachSq));
            f[0] = reachSq;
            f[1] = 0x45c80000u;
            f[3] = c1225;
        }
        call.move(a2, s3);
        if (!bozo::fcond(ctx))
            goto noVehicle;
        c2_79253 = 0x4032b8c3u; // 2.79253f
        f[20] = c2_79253;
        call.move(a0, s0);
        call.move(a1, s1);
        fov = c2_79253;
        if (call.callGuest(8, kIsTargetInFOV, kInReach)) return;
    inReach:
        fov = f[20];
        if (reachable.full() == 0)
            goto noVehicle;
        call.leave(s1, call.reg(s1) + 0x10);
        if (call.callGuest(8, kIsTargetInFOV, kSeenByVehicle, {argIn(a1, as<Vehicle>(vehicle)->cs), argIn64(a0, thisPed.full()), argIn64(a2, call.reg64(s1))})) return;
    seenByVehicle:
        if (vehicleSeesPed.full() == 0)
        {
            call.leave(v0, as<AttractPed>(attractPedSaved)->state);
            goto calm;
        }
        state4 = as<AttractPed>(attractPedSaved)->state;
        pedState = state4;
        call.leave(v0, 1);
        if (wide(state4) == 0)
        {
            nextPoint2 = as<AttractPed>(attractPedSaved)->nextPoint;
            call.leave(a1, nextPoint2);
            if (wide(nextPoint2) == 0)
            {
                call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
                goto measureTo;
            }
            call.leave(a2, as<AttractPed>(attractPedSaved)->currentPoint);
        }
        else
        {
            if (pedState.full() != call.reg64(v0))
            {
                call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
                goto measureTo;
            }
            if (call.callGuest(8, kGetRandNeighbor, kPickedFlee, {argIn64(a0, thisPed.full())})) return;
        pickedFlee:
            call.leave(a2, as<AttractPed>(attractPedSaved)->currentPoint);
            call.move(a1, v0);
        }
        if (call.callGuest(8, kChangePts, kFleePoint, {argIn64(a0, thisPed.full())})) return;
    fleePoint:
        if (call.callGuest(8, kSetState, kFled, {argIn64(a0, thisPed.full()), argIn(a1, 4)})) return;
    fled:
        call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
        goto measureTo;
    }
noVehicle:
    call.leave(s1, call.reg(s1) + 0x10);
    call.leave(v0, as<AttractPed>(attractPedSaved)->state);
calm:
    calmFlag = call.reg64(v0) < 0x2ull;
    if (calmFlag.full() != 0)
    {
        call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
        goto measureTo;
    }
    vehicleDistSq = as<AttractPedRunnerUpdateStateFrame>(call.sp())->closestDistance2;
    if (nearVehicle.full() == 0)
        goto measure;
    c5625 = 0x45afc800u; // 5625.0f
    f[0] = c5625;
    bozo::fcompare(ctx, bozo::ps2f::lt(c5625, vehicleDistSq));
    call.move(a0, s0);
    if (!bozo::fcond(ctx))
        goto measure;
    if (call.callGuest(8, kSetState, kCalmed, {argIn(a1, 0)})) return;
calmed:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
    goto measureTo;
measureNext:
    nodePosition = call.reg(s1) + 0x10;
measure:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
measureTo:
    if (call.callGuest(8, kMathfDist2Squared, kMeasured, {argIn64(a0, nodePosition.full())})) return;
measured:
    pointDistSq = measuredDistSq;
    f[1] = pointDistSq;
    state5 = as<AttractPed>(attractPedSaved)->state;
    stateNow = state5;
    as<AttractPed>(attractPedSaved)->pointDistSq = pointDistSq;
    if (wide(state5) != 0)
    {
        call.leave(v0, 4);
        call.leave64(ra, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedRa);
        if (wide(state5) != 4ull)
            goto done;
    }
    call.leave(at, 0x42440000); // 49.0f
    f[0] = 0x42440000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42440000u));
    call.leave(v0, 0x80);
    if (!bozo::fcond(ctx))
        goto arrived;
    {
        const uint32_t pedAttractPoint = as<AttractPed>(attractPedSaved)->currentPoint;
        // type: pedAttractPoint PedAttractPoint
        const uint64_t bits = as<PedAttractPoint>(pedAttractPoint)->bits;
        pointKind = bits & 0x7c0ull;
        call.leave64(v1, pointKind);
        pointBits.setFull(bits);
        call.leave(a2, pedAttractPoint);
        call.leave(a3, 1);
    }
    if (pointKind == call.reg64(v0))
    {
        call.leave(v0, 4);
        call.leave(v1, 1);
        if (stateNow.full() == 4ull)
            goto maybeRandom;
        {
            const uint64_t bit35High = 8ull << 32;
            const uint64_t turnMask = bit35High | 0x7ull;
            turnFlags = pointBits.full() & turnMask;
            call.leave64(v0, turnFlags);
        }
        if (turnFlags != call.reg64(v1))
            goto maybeRandom;
        if (call.callGuest(8, kSetState, kTurning, {argIn64(a0, thisPed.full()), argIn(a1, 1)})) return;
    turning:
        as<AttractPed>(attractPedSaved)->stateFrames = 0;
    }
    else
    {
        call.leave(v0, 0x40);
        if (call.reg64(v1) != 0x40ull)
            goto maybeRandom;
        {
            const uint64_t forcedMask = 0x8000ull << 25;
            forcedFlag = call.reg64(a0) & forcedMask;
            call.leave64(v0, forcedFlag);
        }
        if (forcedFlag == 0)
            goto maybeRandom;
        {
            const uint32_t forcedNext = as<PedAttractPoint>(call.reg(a2))->forcedNext;
            const uint32_t group = as<AttractPed>(attractPedSaved)->group;
            const uint32_t forcedOffset = forcedNext << 5;
            const uint32_t forcedPointOffset = forcedOffset + 0x30;
            const uint32_t pedAttractPoint2 = group + forcedPointOffset;
            const uint64_t bits2 = as<PedAttractPoint>(pedAttractPoint2)->bits;
            forcedPeds = bits2 & 0x7ull;
            call.leave(v0, forcedPointOffset);
            call.leave64(v1, forcedPeds);
            call.leave(a0, group);
            call.leave(a1, pedAttractPoint2);
        }
        if (forcedPeds == 0)
        {
            if (call.callGuest(8, kChangePts, kToNeighbour, {argIn64(a0, thisPed.full())})) return;
        toNeighbour:
            call.leave(a3, 0);
            goto maybeRandom;
        }
        if (call.callGuest(8, kGetRandNeighbor, kPickedNext, {argIn64(a0, thisPed.full())})) return;
    pickedNext:
        if (call.callGuest(8, kChangePts, kNextPoint, {argIn(a2, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a1, call.reg64(v0)), argIn64(a0, thisPed.full())})) return;
    }
nextPoint:
    call.leave(a3, 0);
maybeRandom:
    call.leave64(ra, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(a3) == 0)
        goto done;
    if (call.callGuest(8, kGetRandNeighbor, kPickedLast, {argIn64(a0, thisPed.full())})) return;
pickedLast:
    {
        const uint64_t attractPed2 = thisPed.full();
        const uint64_t current = call.reg64(v0);
        const uint32_t currentPoint = as<AttractPed>(static_cast<uint32_t>(attractPed2))->currentPoint;
        if (call.callGuest(8, kChangePts, kArrived, {argIn64(a0, attractPed2), argIn64(a1, current), argIn(a2, currentPoint)})) return;
    }
arrived:
    call.leave64(ra, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedS0);
    f[20] = as<AttractPedRunnerUpdateStateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x10b9e0, 0x10ba10u, 0x10ba30u, 0x10ba4cu, 0x10ba78u, 0x10ba98u, 0x10bac0u, 0x10baecu, 0x10bb18u, 0x10bb2cu, 0x10bb78u, 0x10bb94u, 0x10bbccu, 0x10bbdcu, 0x10bbe8u, 0x10bc28u, 0x10bc40u, 0x10bcbcu, 0x10bd10u, 0x10bd20u, 0x10bd30u, 0x10bd44u, 0x10bd54u);
TMB_WAITS(0x10b9e0);

// void AttractPed::guardUpdate(): guardUpdateState first, then by state (+0x28; the jump table at 0x4e4ba0, states
// 0..5): states 0 and 5 walk toward the current point (+0x74), the node's heading (+0x68) eased toward it as in
// runnerUpdate and the speed (+0x44) eased toward the config's +0 times +8 (rate 0.002f) or times +4 (rate 0.01f);
// updateTrans, jumped to. State 1 at a turning point (doubleword +0x10 masked with 0x8000007c0 equal to 0x80) for under
// 360 frames (+0x2c) faces 0.7853f times the point's direction (bits 32..34), else a random neighbour and setState(0),
// jumped to. States 2..4 do nothing. s0 the state's animation config, s1 this, s2 the node, f20 the heading to the
// point, f21 how far off it is.
TMB_ROUTINE(0x10bdc8, "guardUpdate__10AttractPed", calls, none)
{
    uint32_t c0_7853;
    uint32_t rad20;
    uint32_t quarterPi;
    uint32_t c0_436332;
    uint32_t moveSpeed;
    uint32_t animSpeed;
    uint32_t turnScale;
    uint32_t state2Below6;
    uint32_t guardUpdateJumps;
    uint32_t underFrameLimit;
    uint64_t turnBits;
    uint64_t pointDirection;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGuardUpdateState = 0x10c058, kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kSetState = 0x10caa0, kGetHeadingToTarget = 0x10cb70, kGetRelativeHeading = 0x10cbc8, kUpdateTrans = 0x10cbf0, kGetDbId = 0x10e0b8, kMathfRotMatrixH = 0x1db120, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kStateUpdated = 0x10bdec, kGotId = 0x10be00, kFacing = 0x10bee0, kFacingRotated = 0x10bef0, kPicked = 0x10bf08, kNextPoint = 0x10bf18, kHeading = 0x10bf50, kOffBy = 0x10bf64, kTurned = 0x10bfbc, kRotated = 0x10bfcc, kSped = 0x10c010
    };
    const RegVar dbId{call, v0}; // v0, role 3
    const RegVar dbIdOffset{call, v0}; // v0, role 4
    const RegVar pedKindId{call, v0}; // v0, role 5
    const RegVar kindConfigOffset{call, v0}; // v0, role 6
    const RegVar pointBits{call, a1}; // a1, role 5
    const RegVar pedState{call, a2}; // a2, role 3
    const RegVar animRowOffset{call, s0}; // s0, role 2
    const RegVar thisPed{call, s1}; // s1
    const RegVar pedNode{call, s2}; // s2
    uint32_t self = thisPed; // what s1 holds (a resume re-enters here)
    uint32_t node = pedNode; // what s2 holds (a resume re-enters here)
    uint32_t pedestrian_s_animConfig = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &facingYaw = f[0]; // f0, role 7
    uint32_t &headingToPoint = f[0]; // f0, role 12
    uint32_t &relHeading = f[0]; // f0, role 13
    uint32_t &easedYaw = f[0]; // f0, role 16
    uint32_t &easedSpeed = f[0]; // f0, role 19
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &pointHeading = f[20]; // f20
    uint32_t &headingOff = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kStateUpdated:
        goto stateUpdated;
    case kGotId:
        goto gotId;
    case kFacing:
        goto facing;
    case kFacingRotated:
        goto facingRotated;
    case kPicked:
        goto picked;
    case kNextPoint:
        goto nextPoint;
    case kHeading:
        goto heading;
    case kOffBy:
        goto offBy;
    case kTurned:
        goto turned;
    case kRotated:
        goto rotated;
    case kSped:
        goto sped;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
    call.move(s1, a0);
    self = thisPed;
    as<AttractPedGuardUpdateFrame>(call.sp())->savedF21 = f[21];
    as<AttractPedGuardUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kGuardUpdateState, kStateUpdated)) return;
stateUpdated:
    {
        {
            const uint32_t state = as<AttractPed>(self)->state;
            const uint32_t pedestrian = as<AttractPed>(self)->pedestrian;
            const uint32_t stateAnimAt = self + state;
            const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt + 0x80);
            pedestrian_s_animConfig = stateAnim;
            call.leave(v0, stateAnimAt);
            call.leave(a0, pedestrian);
            call.leave(s0, stateAnim);
        }
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    call.leave(a0, 0xc);
    dbIdOffset = dbId - 0xbb8;
    animRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedestrian_s_animConfig, 0xcu));
    pedestrian_s_animConfig = animRowOffset;
    call.leave(v1, 0x78);
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    call.leave(a0, 0x240000);
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKindId, 0x78u));
    {
        {
            const uint32_t state2 = as<AttractPed>(self)->state;
            const uint32_t animConfigTable = 0x240000u - 0x2d90;
            // Pedestrian_s_animConfig;
            const uint32_t pedestrian2 = as<AttractPed>(self)->pedestrian;
            // type: pedestrian2 Pedestrian
            const uint32_t animConfigOffset = pedestrian_s_animConfig + animConfigTable;
            state2Below6 = wide(state2) < 0x6ull;
            const uint32_t hierCsPool = as<Pedestrian>(pedestrian2)->cs;
            // type: hierCsPool HierCsPool
            const uint32_t animConfigAt = kindConfigOffset + animConfigOffset;
            const uint32_t stateInTable = state2Below6;
            pedestrian_s_animConfig = animConfigAt;
            call.leave(v1, pedestrian2);
            call.leave(a0, animConfigTable);
            call.leave(a1, stateInTable);
            pedState = state2;
            call.leave(s0, animConfigAt);
            pedNode = hierCsPool;
            node = pedNode;
        }
    }
    if (wide(state2Below6) == 0)
        goto done;
    {
        const uint32_t jumpOffset = pedState << 2;
        const uint32_t jumpAt = jumpOffset + 0x4e4ba0u;
        guardUpdateJumps = element<&GameConst::guardUpdateJumps>(jumpAt);
        call.leave(v0, 0x4e4ba0u);
        call.leave(v1, jumpAt);
        call.leave(a0, guardUpdateJumps);
    }
    {
        const uint32_t target = guardUpdateJumps;
        switch (target) { case 0x10bf40: goto walk; case 0x10be58: goto atTurn; case 0x10c038: goto done; default: break; }
        call.jumpGuest(target);
        return;
    }
atTurn:
    {
        const uint32_t pedAttractPoint = as<AttractPed>(self)->currentPoint;
        // type: pedAttractPoint PedAttractPoint
        const uint64_t bit35High = 8ull << 32;
        const uint64_t turnMask = bit35High | 0x7c0ull;
        const uint64_t bits = as<PedAttractPoint>(pedAttractPoint)->bits;
        turnBits = bits & turnMask;
        call.leave(v0, pedAttractPoint);
        call.leave64(v1, turnBits);
        call.leave(a0, 0x80);
        pointBits.setFull(bits);
    }
    if (turnBits != 0x80ull)
        goto leavePoint;
    {
        const uint32_t stateFrames = as<AttractPed>(self)->stateFrames;
        underFrameLimit = static_cast<int64_t>(wide(stateFrames)) < 360;
        call.leave(v0, underFrameLimit);
    }
    if (wide(underFrameLimit) == 0)
        goto leavePoint;
    {
        const uint64_t pointHigh = static_cast<uint64_t>(static_cast<int64_t>(pointBits.full()) >> 32);
        pointDirection = pointHigh & 0x7ull;
        const uint64_t directionLow = pointHigh & 0x1ull;
        call.leave64(v0, directionLow);
        call.leave64(v1, pointDirection);
    }
    if (static_cast<int64_t>(pointDirection) >= 0)
    {
        f[0] = static_cast<uint32_t>(pointDirection);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto face;
    }
    {
        const uint32_t directionHalf = call.reg(v1) >> 1;
        const uint64_t directionRounded = call.reg64(v0) | wide(directionHalf);
        {
            const uint32_t directionHalfInt = static_cast<uint32_t>(directionRounded);
            const uint32_t directionHalfF = bozo::ps2f::fromInt(directionHalfInt);
            const uint32_t directionF = bozo::fadd(ctx, directionHalfF, directionHalfF);
            f[0] = directionF;
        }
        call.leave64(v0, directionRounded);
        call.leave(v1, directionHalf);
    }
face:
    // type: s2 HierCsPool
    c0_7853 = 0x3f49096cu; // 0.7853f
    f[12] = as<HierCsPool>(node)->yaw;
    easeRate = 0x3cf5c28fu; // 0.03f
    easeEpsilon = 0x38d1b717u; // 0.0001f
    easeTarget = bozo::fmul(ctx, f[0], c0_7853);
    if (call.callGuest(8, kSmoothEasyInAngleTC, kFacing)) return;
facing:
    call.leave(a0, node + 0x20);
    f[12] = facingYaw;
    as<HierCsPool>(node)->yaw = facingYaw;
    if (call.callGuest(8, kMathfRotMatrixH, kFacingRotated)) return;
facingRotated:
    {
        const uint32_t stateFrames2 = as<AttractPed>(self)->stateFrames;
        const uint32_t stateFrames3 = stateFrames2 + 1;
        as<AttractPed>(self)->stateFrames = stateFrames3;
        call.leave(v0, stateFrames3);
    }
    goto done;
leavePoint:
    if (call.callGuest(8, kGetRandNeighbor, kPicked, {argIn64(a0, thisPed.full())})) return;
picked:
    if (call.callGuest(8, kChangePts, kNextPoint, {argIn(a2, as<AttractPed>(self)->currentPoint), argIn64(a0, thisPed.full()), argIn64(a1, call.reg64(v0))})) return;
nextPoint:
    {
        const uint64_t selfSaved = thisPed.full();
        const uint64_t savedRa = as<AttractPedGuardUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS2 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS0);
        f[21] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved);
        call.leave(a1, 0);
        call.leave64(s0, savedS0);
        thisPed.setFull(savedS1);
        self = thisPed;
        pedNode.setFull(savedS2);
        node = pedNode;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kSetState);
    return;
walk:
    if (call.callGuest(8, kGetHeadingToTarget, kHeading, {argIn(a2, as<AttractPed>(self)->currentPoint), argIn64(a0, thisPed.full()), argIn(a1, node + 0x10)})) return;
heading:
    pointHeading = headingToPoint;
    f[12] = call.read<uint32_t>(node + 0x68);
    call.move(a0, s1);
    easeTarget = pointHeading;
    if (call.callGuest(8, kGetRelativeHeading, kOffBy)) return;
offBy:
    headingOff = relHeading & 0x7FFFFFFFu;
    rad20 = 0x3eb2b8c3u; // 0.349066f
    f[0] = rad20;
    bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, rad20));
    easeTarget = pointHeading;
    if (bozo::fcond(ctx))
    {
        easeRate = 0x3cf5c28fu; // 0.03f
        f[12] = call.read<uint32_t>(node + 0x68);
    }
    else
    {
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[0] = quarterPi;
        bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, quarterPi));
        f[12] = call.read<uint32_t>(node + 0x68);
        if (bozo::fcond(ctx))
        {
            easeRate = 0x3d4ccccdu; // 0.05f
             goto turn;
        }
        easeTarget = pointHeading;
        easeRate = 0x3dcccccdu; // 0.1f
    }
turn:
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInAngleTC, kTurned)) return;
turned:
    call.write<uint32_t>(node + 0x68, easedYaw);
    f[12] = call.read<uint32_t>(node + 0x68);
    if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, node + 0x20)})) return;
rotated:
    c0_436332 = 0x3edf66f3u; // 0.436332f
    bozo::fcompare(ctx, bozo::ps2f::lt(headingOff, c0_436332));
    // type: s0 Pedestrian_s_animConfig
    moveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
    f[0] = moveSpeed;
    if (bozo::fcond(ctx))
    {
        animSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
        f[12] = as<AttractPed>(self)->speed;
        easeRate = 0x3b03126fu; // 0.002f
        easeTarget = bozo::fmul(ctx, animSpeed, moveSpeed);
    }
    else
    {
        // type: s0 Pedestrian_s_animConfig
        turnScale = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->turnScale;
        f[12] = as<AttractPed>(self)->speed;
        easeTarget = bozo::fmul(ctx, turnScale, moveSpeed);
        easeRate = 0x3c23d70au; // 0.01f
    }
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInTC, kSped)) return;
sped:
    {
        as<AttractPed>(self)->speed = easedSpeed;
        const uint64_t selfSaved2 = thisPed.full();
        const uint64_t savedRa2 = as<AttractPedGuardUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS22 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS02);
        f[21] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved2);
        call.leave64(s0, savedS02);
        thisPed.setFull(savedS12);
        self = thisPed;
        pedNode.setFull(savedS22);
        node = pedNode;
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kUpdateTrans);
    return;
done:
    {
        const uint64_t savedRa3 = as<AttractPedGuardUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS23 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS13 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS1;
        const uint64_t savedS03 = as<AttractPedGuardUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS03);
        f[21] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedGuardUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS03);
        thisPed.setFull(savedS13);
        self = thisPed;
        pedNode.setFull(savedS23);
        node = pedNode;
        call.leave64(ra, savedRa3);
    }
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10bdc8, 0x10bdecu, 0x10be00u, 0x10bee0u, 0x10bef0u, 0x10bf08u, 0x10bf18u, 0x10bf50u, 0x10bf64u, 0x10bfbcu, 0x10bfccu, 0x10c010u);
TMB_WAITS(0x10bdc8);

// void AttractPed::guardUpdateState(): the guard's state machine. The closest vehicle (getClosestVehicle, the squared
// distance at sp). Near (under 2025.0f) and in view (isTargetInFOV, 2.79253f): a guard in states 0/1 draws (mathfRand
// 0..1: setState 3 or 2, the animation looped) and leaves the next point (+0x78) for the current one (changePts); in
// states 2/3 it goes to state 5 once its animation has run (animationIsRunning). Within the vehicle's reach (+0x2c4 *
// 6400.0f + 1225.0f), in view and in the vehicle's view (+0x2018): states 0/1 leave for the next point and draw
// (setState 2 or 3 by mathfRand, the animation looped), states 2/3 to state 5 when the animation is done. Otherwise
// states 2 and up stand (setState 0). Last the squared distance to the current point (kept at +0x7c): under 49.0f in
// states 0 or 5 the point is handled as runnerUpdateState does (turning point: state 1; kind 1 with bit 40: the named
// or a random neighbour). s0 this, s1 the vehicle, s2 the node (then its position), f20 the field of view.
TMB_ROUTINE(0x10c058, "guardUpdateState__10AttractPed", calls, none)
{
    uint32_t c2025;
    uint32_t c2_79253;
    uint32_t pointDistSq;
    uint32_t pedestrian5;
    uint32_t stateAnim4;
    uint32_t nextPoint2;
    uint32_t pedestrian6;
    uint32_t stateAnim5;
    uint32_t state6;
    uint32_t pedestrian2;
    uint32_t pedestrian3;
    uint32_t pedestrian4;
    uint32_t state4;
    uint32_t stateAnim;
    uint32_t stateAnim2;
    uint32_t stateAnim3;
    uint32_t stateBelow2;
    uint64_t turnFlags;
    uint64_t forcedFlag;
    uint32_t drawingState;
    uint32_t state4Below2;
    uint64_t pointKind;
    uint64_t forcedPeds;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kSetState = 0x10caa0, kIsTargetInFOV = 0x10caf8, kGetClosestVehicle = 0x10cde8, kAnimationLoop = 0x1be2c0, kAnimationIsRunning = 0x1be660, kMathfDist2Squared = 0x1dbac0, kMathfRand = 0x1dc248, kClosest = 0x10c084, kSeenNear = 0x10c0b4, kDrawn = 0x10c0d4, kAiming = 0x10c0e4, kAimLooped = 0x10c10c, kStanding = 0x10c11c, kStandLooped = 0x10c144, kLeftPoint = 0x10c15c, kAnimCheck = 0x10c190, kAlert = 0x10c1a4, kInReach = 0x10c1f0, kSeenByVehicle = 0x10c20c, kLeftForNext = 0x10c23c, kDrawnAgain = 0x10c248, kDrew = 0x10c25c, kDrewLooped = 0x10c284, kAnimCheck2 = 0x10c2b4, kAlert2 = 0x10c2c8, kCalmed = 0x10c2f0, kMeasured = 0x10c308, kTurning = 0x10c384, kToNeighbour = 0x10c3d8, kPickedNext = 0x10c3e8, kNextPoint = 0x10c3f8, kPickedLast = 0x10c40c, kArrived = 0x10c41c
    };
    const RegVar nearInView{call, v0}; // v0, role 3
    const RegVar coinFlip{call, v0}; // v0, role 5,21
    const RegVar animRunning{call, v0}; // v0, role 14,27
    const RegVar reachable{call, v0}; // v0, role 16
    const RegVar vehicleSeesPed{call, v0}; // v0, role 17
    const RegVar calmFlag{call, v0}; // v0, role 30
    const RegVar stateAnimOffset{call, a0}; // a0, role 9,13,18,30,33
    const RegVar pointBits{call, a0}; // a0, role 38
    const RegVar nextPointAt{call, a1}; // a1, role 12
    const RegVar stateNow{call, a1}; // a1, role 40
    const RegVar guard{call, s0}; // s0, role 1
    const RegVar closestVehicle{call, s1}; // s1, role 1
    const RegVar guardNode{call, s2}; // s2, role 1
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t attractPedSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &reachScale = f[0]; // f0, role 12
    uint32_t &measuredDistSq = f[0]; // f0, role 23
    uint32_t &vehicleDistSq = f[1]; // f1, role 2
    uint32_t &closestDistSq = f[2]; // f2, role 11
    uint32_t &fov = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kClosest:
        goto closest;
    case kSeenNear:
        goto seenNear;
    case kDrawn:
        goto drawn;
    case kAiming:
        goto aiming;
    case kAimLooped:
        goto aimLooped;
    case kStanding:
        goto standing;
    case kStandLooped:
        goto standLooped;
    case kLeftPoint:
        goto leftPoint;
    case kAnimCheck:
        goto animCheck;
    case kAlert:
        goto alert;
    case kInReach:
        goto inReach;
    case kSeenByVehicle:
        goto seenByVehicle;
    case kLeftForNext:
        goto leftForNext;
    case kDrawnAgain:
        goto drawnAgain;
    case kDrew:
        goto drew;
    case kDrewLooped:
        goto drewLooped;
    case kAnimCheck2:
        goto animCheck2;
    case kAlert2:
        goto alert2;
    case kCalmed:
        goto calmed;
    case kMeasured:
        goto measured;
    case kTurning:
        goto turning;
    case kToNeighbour:
        goto toNeighbour;
    case kPickedNext:
        goto pickedNext;
    case kNextPoint:
        goto nextPoint;
    case kPickedLast:
        goto pickedLast;
    case kArrived:
        goto arrived;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x20}, {s0, 0x10}, {ra, 0x40}, {s2, 0x30}});
    {
        const uint64_t distance = call.reg64(sp);
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPedGuardUpdateStateFrame>(call.sp())->savedF20 = f[20];
        const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
        // type: pedestrian Pedestrian
        const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
        call.leave(v0, pedestrian);
        call.leave64(a1, distance);
        guard.setFull(attractPed);
        attractPedSaved = guard;
        guardNode = cs;
    }
    if (call.callGuest(8, kGetClosestVehicle, kClosest)) return;
closest:
    closestVehicle.setFull(call.reg64(v0));
    vehicle = closestVehicle;
    vehicleDistSq = as<AttractPedGuardUpdateStateFrame>(call.sp())->closestDistance2;
    if (closestVehicle.full() == 0)
        goto noVehicle;
    c2025 = 0x44fd2000u; // 2025.0f
    f[0] = c2025;
    bozo::fcompare(ctx, bozo::ps2f::lt(vehicleDistSq, c2025));
    call.move(a0, s0);
    if (bozo::fcond(ctx))
    {
        fov = 0x4032b8c3u; // 2.79253f
        if (call.callGuest(8, kIsTargetInFOV, kSeenNear, {argIn64(a1, guardNode.full()), argIn(a2, vehicle + 0x1d0)})) return;
    seenNear:
        if (nearInView.full() == 0)
            goto notNear;
        {
            const uint32_t state = as<AttractPed>(attractPedSaved)->state;
            stateBelow2 = wide(state) < 0x2ull;
            call.leave(v0, stateBelow2);
            call.leave(v1, state);
            call.leave(a0, 0);
        }
        if (wide(stateBelow2) != 0)
        {
            if (call.callGuest(8, kMathfRand, kDrawn, {argIn(a1, 1)})) return;
        drawn:
            call.move(a0, s0);
            if (coinFlip.full() == 0)
            {
                if (call.callGuest(8, kSetState, kAiming, {argIn(a1, 3)})) return;
            aiming:
                {
                    const uint32_t state2 = as<AttractPed>(attractPedSaved)->state;
                    pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
                    const uint32_t attractPedSavedPlusState2 = attractPedSaved + state2;
                    stateAnim = element<&AttractPed::stateAnim>(attractPedSavedPlusState2 + 0x80);
                    call.leave(v0, attractPedSavedPlusState2);
                    call.leave(v1, 0xc);
                    call.leave(a0, stateAnim);
                    call.leave(a1, 0);
                    call.leave(a2, pedestrian2);
                }
                stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim, 0xcu));
                {
                    const uint32_t handleOffset = stateAnimOffset + 0x10;
                    const uint32_t animHandle2 = pedestrian2 + handleOffset;
                    if (call.callGuest(8, kAnimationLoop, kAimLooped, {argIn(a0, animHandle2)})) return;
                }
            aimLooped:
                call.leave(a1, as<AttractPed>(attractPedSaved)->nextPoint);
            }
            else
            {
                if (call.callGuest(8, kSetState, kStanding, {argIn(a1, 2)})) return;
            standing:
                {
                    const uint32_t state3 = as<AttractPed>(attractPedSaved)->state;
                    pedestrian3 = as<AttractPed>(attractPedSaved)->pedestrian;
                    const uint32_t attractPedSavedPlusState3 = attractPedSaved + state3;
                    stateAnim2 = element<&AttractPed::stateAnim>(attractPedSavedPlusState3 + 0x80);
                    call.leave(v0, attractPedSavedPlusState3);
                    call.leave(v1, 0xc);
                    call.leave(a0, stateAnim2);
                    call.leave(a1, 0);
                    call.leave(a2, pedestrian3);
                }
                stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim2, 0xcu));
                {
                    const uint32_t handleOffset2 = stateAnimOffset + 0x10;
                    const uint32_t animHandle3 = pedestrian3 + handleOffset2;
                    if (call.callGuest(8, kAnimationLoop, kStandLooped, {argIn(a0, animHandle3)})) return;
                }
            standLooped:
                nextPointAt = as<AttractPed>(attractPedSaved)->nextPoint;
            }
            call.move(a0, s0);
            if (nextPointAt.full() == 0)
                goto measureNext;
            call.leave(a2, as<AttractPed>(attractPedSaved)->currentPoint);
            call.leave(s2, guardNode + 0x10);
            if (call.callGuest(8, kChangePts, kLeftPoint)) return;
        leftPoint:
            call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
            goto measureTo;
        }
        {
            const uint32_t stateLess2 = call.reg(v1) - 0x2;
            drawingState = wide(stateLess2) < 0x2ull;
        }
        {
            const bool c = wide(drawingState) == 0;
            call.leave(v0, attractPedSaved + call.reg(v1));
            if (c)
                goto measureNext;
        }
        pedestrian5 = as<AttractPed>(attractPedSaved)->pedestrian;
        call.leave(a1, pedestrian5);
        stateAnim4 = element<&AttractPed::stateAnim>(call.reg(v0) + 0x80);
        call.leave(a0, stateAnim4);
        call.leave(v1, 0xc);
        stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim4, 0xcu));
        {
            const uint32_t handleOffset3 = stateAnimOffset + 0x10;
            const uint32_t animHandle4 = pedestrian5 + handleOffset3;
            if (call.callGuest(8, kAnimationIsRunning, kAnimCheck, {argIn(a0, animHandle4)})) return;
        }
    animCheck:
        if (animRunning.full() != 0)
        {
            call.leave(s2, call.reg(s2) + 0x10);
            goto measure;
        }
        if (call.callGuest(8, kSetState, kAlert, {argIn64(a0, guard.full()), argIn(a1, 5)})) return;
    alert:
        call.leave(s2, call.reg(s2) + 0x10);
        goto measure;
    }
notNear:
    closestDistSq = as<AttractPedGuardUpdateStateFrame>(call.sp())->closestDistance2;
    if (closestVehicle.full() == 0)
        goto noVehicle;
    reachScale = call.read<uint32_t>(vehicle + 0x2c4);
    call.leave(at, 0x45c80000); // 6400.0f
    {
        const uint32_t c1225 = 0x44992000u; // 1225.0f
        const uint32_t speedReach = bozo::fmul(ctx, reachScale, 0x45c80000u);
        const uint32_t reachSq = bozo::fadd(ctx, speedReach, c1225);
        bozo::fcompare(ctx, bozo::ps2f::lt(closestDistSq, reachSq));
        f[0] = reachSq;
        f[1] = 0x45c80000u;
        f[3] = c1225;
    }
    call.move(a0, s0);
    if (!bozo::fcond(ctx))
        goto noVehicle;
    c2_79253 = 0x4032b8c3u; // 2.79253f
    f[20] = c2_79253;
    call.move(a1, s2);
    call.leave(a2, vehicle + 0x1d0);
    fov = c2_79253;
    if (call.callGuest(8, kIsTargetInFOV, kInReach)) return;
inReach:
    fov = f[20];
    if (reachable.full() == 0)
        goto noVehicle;
    call.leave(s2, call.reg(s2) + 0x10);
    if (call.callGuest(8, kIsTargetInFOV, kSeenByVehicle, {argIn(a1, call.read<uint32_t>(vehicle + 0x2018)), argIn64(a0, guard.full()), argIn64(a2, call.reg64(s2))})) return;
seenByVehicle:
    if (vehicleSeesPed.full() == 0)
    {
        call.leave(v0, as<AttractPed>(attractPedSaved)->state);
        goto calm;
    }
    {
        state4 = as<AttractPed>(attractPedSaved)->state;
        state4Below2 = wide(state4) < 0x2ull;
        call.leave(v1, state4);
    }
    {
        const bool c = wide(state4Below2) == 0;
        call.leave(v0, state4 - 0x2);
        if (c)
            goto notStarting2;
    }
    nextPoint2 = as<AttractPed>(attractPedSaved)->nextPoint;
    call.leave(a1, nextPoint2);
    call.leave(a0, 0);
    if (wide(nextPoint2) != 0)
    {
        if (call.callGuest(8, kChangePts, kLeftForNext, {argIn(a2, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a0, guard.full())})) return;
    leftForNext:
        call.leave(a0, 0);
    }
    if (call.callGuest(8, kMathfRand, kDrawnAgain, {argIn(a1, 1)})) return;
drawnAgain:
    call.leave(v1, 2);
    call.leave(a1, 3);
    if (coinFlip.full() == 0)
        call.leave64(a1, 2ull);
    if (call.callGuest(8, kSetState, kDrew, {argIn64(a0, guard.full())})) return;
drew:
    {
        const uint32_t state5 = as<AttractPed>(attractPedSaved)->state;
        pedestrian4 = as<AttractPed>(attractPedSaved)->pedestrian;
        const uint32_t attractPedSavedPlusState5 = attractPedSaved + state5;
        stateAnim3 = element<&AttractPed::stateAnim>(attractPedSavedPlusState5 + 0x80);
        call.leave(v0, attractPedSavedPlusState5);
        call.leave(v1, 0xc);
        call.leave(a0, stateAnim3);
        call.leave(a1, 0);
        call.leave(a2, pedestrian4);
    }
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim3, 0xcu));
    {
        const uint32_t handleOffset4 = stateAnimOffset + 0x10;
        const uint32_t animHandle5 = pedestrian4 + handleOffset4;
        if (call.callGuest(8, kAnimationLoop, kDrewLooped, {argIn(a0, animHandle5)})) return;
    }
drewLooped:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
    goto measureTo;
notStarting2:
    call.leave(v0, call.reg64(v0) < 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, attractPedSaved + call.reg(v1));
        if (c)
            goto measure;
    }
    pedestrian6 = as<AttractPed>(attractPedSaved)->pedestrian;
    call.leave(a1, pedestrian6);
    stateAnim5 = element<&AttractPed::stateAnim>(call.reg(v0) + 0x80);
    call.leave(a0, stateAnim5);
    call.leave(v1, 0xc);
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim5, 0xcu));
    {
        const uint32_t handleOffset5 = stateAnimOffset + 0x10;
        const uint32_t animHandle = pedestrian6 + handleOffset5;
        if (call.callGuest(8, kAnimationIsRunning, kAnimCheck2, {argIn(a0, animHandle)})) return;
    }
animCheck2:
    if (animRunning.full() != 0)
    {
        call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
        goto measureTo;
    }
    if (call.callGuest(8, kSetState, kAlert2, {argIn64(a0, guard.full()), argIn(a1, 5)})) return;
alert2:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
    goto measureTo;
noVehicle:
    call.leave(s2, call.reg(s2) + 0x10);
    call.leave(v0, as<AttractPed>(attractPedSaved)->state);
calm:
    calmFlag = call.reg64(v0) < 0x2ull;
    if (calmFlag.full() != 0)
    {
        call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
        goto measureTo;
    }
    if (call.callGuest(8, kSetState, kCalmed, {argIn64(a0, guard.full()), argIn(a1, 0)})) return;
calmed:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
    goto measureTo;
measureNext:
    call.leave(s2, call.reg(s2) + 0x10);
measure:
    call.leave(a1, as<AttractPed>(attractPedSaved)->currentPoint);
measureTo:
    if (call.callGuest(8, kMathfDist2Squared, kMeasured, {argIn64(a0, call.reg64(s2))})) return;
measured:
    pointDistSq = measuredDistSq;
    f[1] = pointDistSq;
    state6 = as<AttractPed>(attractPedSaved)->state;
    stateNow = state6;
    as<AttractPed>(attractPedSaved)->pointDistSq = pointDistSq;
    if (wide(state6) != 0)
    {
        call.leave(v0, 5);
        call.leave64(ra, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedRa);
        if (wide(state6) != 5ull)
            goto done;
    }
    call.leave(at, 0x42440000); // 49.0f
    f[0] = 0x42440000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42440000u));
    call.leave(v0, 0x80);
    if (!bozo::fcond(ctx))
        goto arrived;
    {
        const uint32_t pedAttractPoint = as<AttractPed>(attractPedSaved)->currentPoint;
        // type: pedAttractPoint PedAttractPoint
        const uint64_t bits = as<PedAttractPoint>(pedAttractPoint)->bits;
        pointKind = bits & 0x7c0ull;
        call.leave64(v1, pointKind);
        pointBits.setFull(bits);
        call.leave(a2, pedAttractPoint);
        call.leave(a3, 1);
    }
    if (pointKind == call.reg64(v0))
    {
        call.leave(v0, 5);
        call.leave(v1, 1);
        if (stateNow.full() == 5ull)
            goto maybeRandom;
        {
            const uint64_t bit35High = 8ull << 32;
            const uint64_t turnMask = bit35High | 0x7ull;
            turnFlags = pointBits.full() & turnMask;
            call.leave64(v0, turnFlags);
        }
        if (turnFlags != call.reg64(v1))
            goto maybeRandom;
        if (call.callGuest(8, kSetState, kTurning, {argIn64(a0, guard.full()), argIn(a1, 1)})) return;
    turning:
        as<AttractPed>(attractPedSaved)->stateFrames = 0;
    }
    else
    {
        call.leave(v0, 0x40);
        if (call.reg64(v1) != 0x40ull)
            goto maybeRandom;
        {
            const uint64_t forcedMask = 0x8000ull << 25;
            forcedFlag = call.reg64(a0) & forcedMask;
            call.leave64(v0, forcedFlag);
        }
        if (forcedFlag == 0)
            goto maybeRandom;
        {
            const uint32_t forcedNext = as<PedAttractPoint>(call.reg(a2))->forcedNext;
            const uint32_t group = as<AttractPed>(attractPedSaved)->group;
            const uint32_t forcedOffset = forcedNext << 5;
            const uint32_t forcedPointOffset = forcedOffset + 0x30;
            const uint32_t pedAttractPoint2 = group + forcedPointOffset;
            const uint64_t bits2 = as<PedAttractPoint>(pedAttractPoint2)->bits;
            forcedPeds = bits2 & 0x7ull;
            call.leave(v0, forcedPointOffset);
            call.leave64(v1, forcedPeds);
            call.leave(a0, group);
            call.leave(a1, pedAttractPoint2);
        }
        if (forcedPeds == 0)
        {
            if (call.callGuest(8, kChangePts, kToNeighbour, {argIn64(a0, guard.full())})) return;
        toNeighbour:
            call.leave(a3, 0);
            goto maybeRandom;
        }
        if (call.callGuest(8, kGetRandNeighbor, kPickedNext, {argIn64(a0, guard.full())})) return;
    pickedNext:
        if (call.callGuest(8, kChangePts, kNextPoint, {argIn(a2, as<AttractPed>(attractPedSaved)->currentPoint), argIn64(a1, call.reg64(v0)), argIn64(a0, guard.full())})) return;
    }
nextPoint:
    call.leave(a3, 0);
maybeRandom:
    call.leave64(ra, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedRa);
    if (call.reg64(a3) == 0)
        goto done;
    if (call.callGuest(8, kGetRandNeighbor, kPickedLast, {argIn64(a0, guard.full())})) return;
pickedLast:
    {
        const uint64_t attractPed2 = guard.full();
        const uint64_t current = call.reg64(v0);
        const uint32_t currentPoint = as<AttractPed>(static_cast<uint32_t>(attractPed2))->currentPoint;
        if (call.callGuest(8, kChangePts, kArrived, {argIn64(a0, attractPed2), argIn64(a1, current), argIn(a2, currentPoint)})) return;
    }
arrived:
    call.leave64(ra, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedGuardUpdateStateFrame>(call.sp())->savedS0);
    f[20] = as<AttractPedGuardUpdateStateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x10c058, 0x10c084u, 0x10c0b4u, 0x10c0d4u, 0x10c0e4u, 0x10c10cu, 0x10c11cu, 0x10c144u, 0x10c15cu, 0x10c190u, 0x10c1a4u, 0x10c1f0u, 0x10c20cu, 0x10c23cu, 0x10c248u, 0x10c25cu, 0x10c284u, 0x10c2b4u, 0x10c2c8u, 0x10c2f0u, 0x10c308u, 0x10c384u, 0x10c3d8u, 0x10c3e8u, 0x10c3f8u, 0x10c40cu, 0x10c41cu);
TMB_WAITS(0x10c058);

// void AttractPed::skaterUpdate(): skaterUpdateState first; then the heading to the current point (+0x74;
// getHeadingToTarget, getRelativeHeading). States 0..2 (+0x28): the node's heading (+0x68) eased toward it (rate 0.03f)
// and the matrix (+0x20) rebuilt, the speed (+0x44) eased toward the config's +0 times +8 (rate 0.01f); updateTrans,
// jumped to. State 3: the heading eased only when off by more than 0.436332f, then the speed toward +0 times +8 (rate
// 0.01f) when the point is under 2500.0f away (+0x7c), else +0 times +4 (rate 0.006f); updateTrans, jumped to. Other
// states do nothing. s0 the state's animation config, s1 this, s2 the node, f20 0.0001f, f21 the heading.
TMB_ROUTINE(0x10c478, "skaterUpdate__10AttractPed", calls, none)
{
    uint32_t c0_0001;
    uint32_t c0_436332;
    uint32_t c2500;
    uint32_t moveSpeed2;
    uint32_t animSpeed2;
    uint32_t turnScale;
    uint32_t pedestrian2;
    uint32_t state2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSkaterUpdateState = 0x10c660, kGetHeadingToTarget = 0x10cb70, kGetRelativeHeading = 0x10cbc8, kUpdateTrans = 0x10cbf0, kGetDbId = 0x10e0b8, kMathfRotMatrixH = 0x1db120, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kStateUpdated = 0x10c49c, kGotId = 0x10c4b0, kHeading = 0x10c4f0, kOffBy = 0x10c504, kTurned = 0x10c544, kRotated = 0x10c554, kSped = 0x10c570, kTurned3 = 0x10c5c0, kRotated3 = 0x10c5d0, kSped3 = 0x10c618
    };
    const RegVar dbId{call, v0}; // v0, role 3
    const RegVar dbIdOffset{call, v0}; // v0, role 4
    const RegVar pedKindId{call, v0}; // v0, role 5
    const RegVar kindConfigOffset{call, v0}; // v0, role 6
    const RegVar stateBelow3{call, v0}; // v0, role 9
    const RegVar pedState{call, v1}; // v1, role 7
    const RegVar configOffset{call, s0}; // s0, role 2
    const RegVar thisPed{call, s1}; // s1, role 1
    const RegVar pedNode{call, s2}; // s2
    uint32_t pedestrian_s_animConfig = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &headingToPoint = f[0]; // f0, role 3
    uint32_t &relHeading = f[0]; // f0, role 4
    uint32_t &easedYaw = f[0]; // f0, role 5,11
    uint32_t &easedSpeed = f[0]; // f0, role 8,14
    uint32_t &distToPointSq = f[1]; // f1, role 13
    uint32_t &easeTarget = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &pointHeading = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kStateUpdated:
        goto stateUpdated;
    case kGotId:
        goto gotId;
    case kHeading:
        goto heading;
    case kOffBy:
        goto offBy;
    case kTurned:
        goto turned;
    case kRotated:
        goto rotated;
    case kSped:
        goto sped;
    case kTurned3:
        goto turned3;
    case kRotated3:
        goto rotated3;
    case kSped3:
        goto sped3;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
    thisPed.setFull(call.reg64(a0));
    self = thisPed;
    as<AttractPedSkaterUpdateFrame>(call.sp())->savedF21 = f[21];
    as<AttractPedSkaterUpdateFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kSkaterUpdateState, kStateUpdated)) return;
stateUpdated:
    {
        {
            const uint32_t state = as<AttractPed>(self)->state;
            const uint32_t pedestrian = as<AttractPed>(self)->pedestrian;
            const uint32_t stateAnimAt = self + state;
            const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt + 0x80);
            pedestrian_s_animConfig = stateAnim;
            call.leave(v0, stateAnimAt);
            call.leave(a0, pedestrian);
            call.leave(s0, stateAnim);
        }
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    dbIdOffset = dbId - 0xbb8;
    call.leave(a0, 0xc);
    configOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedestrian_s_animConfig, 0xcu));
    pedestrian_s_animConfig = configOffset;
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    call.leave(v1, 0x78);
    pedestrian2 = as<AttractPed>(self)->pedestrian;
    call.leave(a1, pedestrian2);
    // type: a1 Pedestrian
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKindId, 0x78u));
    {
        {
            const uint32_t currentPoint = as<AttractPed>(self)->currentPoint;
            const uint32_t hierCsPool = as<Pedestrian>(pedestrian2)->cs;
            // type: hierCsPool HierCsPool
            // Pedestrian_s_animConfig;
            const uint64_t selfSaved = thisPed.full();
            const uint32_t animConfigOffset = pedestrian_s_animConfig + sym::Pedestrian_s_animConfig.address;
            const uint32_t positionAt = hierCsPool + offsetof(HierCsPool, position);
            const uint32_t animConfigAt = kindConfigOffset + animConfigOffset;
            const uint64_t selfArg = selfSaved;
            pedestrian_s_animConfig = animConfigAt;
            call.leave(v1, sym::Pedestrian_s_animConfig.address);
            call.leave64(a0, selfArg);
            call.leave(a1, positionAt);
            call.leave(a2, currentPoint);
            call.leave(s0, animConfigAt);
            pedNode = hierCsPool;
        }
    }
    // type: s0 Pedestrian_s_animConfig
    if (call.callGuest(8, kGetHeadingToTarget, kHeading)) return;
heading:
    pointHeading = headingToPoint;
    f[12] = as<HierCsPool>(pedNode)->yaw;
    call.move(a0, s1);
    easeTarget = pointHeading;
    if (call.callGuest(8, kGetRelativeHeading, kOffBy)) return;
offBy:
    state2 = as<AttractPed>(self)->state;
    pedState = state2;
    f[1] = relHeading & 0x7FFFFFFFu;
    if (static_cast<int64_t>(wide(state2)) < 0)
        goto done;
    stateBelow3 = static_cast<int64_t>(pedState.full()) < 3;
    if (stateBelow3.full() != 0)
    {
        easeTarget = pointHeading;
    }
    else
    {
        call.leave(v0, 3);
        call.leave64(ra, as<AttractPedSkaterUpdateFrame>(call.sp())->savedRa);
        if (pedState.full() == 3ull)
            goto stateThree;
        pedNode.setFull(as<AttractPedSkaterUpdateFrame>(call.sp())->savedS2);
        goto restore;
    }
    // type: s2 HierCsPool
    c0_0001 = 0x38d1b717u; // 0.0001f
    f[20] = c0_0001;
    f[12] = as<HierCsPool>(pedNode)->yaw;
    easeRate = 0x3cf5c28fu; // 0.03f
    easeEpsilon = c0_0001;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kTurned)) return;
turned:
    call.leave(a0, pedNode + 0x20);
    as<HierCsPool>(pedNode)->yaw = easedYaw;
    f[12] = easedYaw;
    if (call.callGuest(8, kMathfRotMatrixH, kRotated)) return;
rotated:
    {
        const uint32_t moveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
        const uint32_t smallEpsilon = f[20];
        const uint32_t animSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
        const uint32_t speed = as<AttractPed>(self)->speed;
        const uint32_t c0_01 = 0x3c23d70au; // 0.01f
        const uint32_t targetSpeed = bozo::fmul(ctx, animSpeed, moveSpeed);
        f[0] = moveSpeed;
        f[12] = speed;
        easeTarget = targetSpeed;
        easeRate = c0_01;
        easeEpsilon = smallEpsilon;
    }
    if (call.callGuest(8, kSmoothEasyInTC, kSped)) return;
sped:
    {
        as<AttractPed>(self)->speed = easedSpeed;
        const uint64_t selfSaved2 = thisPed.full();
        const uint64_t savedRa = as<AttractPedSkaterUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS2 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS0);
        f[21] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved2);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        pedNode.setFull(savedS2);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kUpdateTrans);
    return;
stateThree:
    // type: s1 AttractPed
    // type: s2 HierCsPool
    c0_436332 = 0x3edf66f3u; // 0.436332f
    f[0] = c0_436332;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_436332, f[1]));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<AttractPed>(self)->pointDistSq;
    }
    else
    {
        f[12] = as<HierCsPool>(pedNode)->yaw;
        easeRate = 0x3cf5c28fu; // 0.03f
        easeEpsilon = 0x38d1b717u; // 0.0001f
        easeTarget = pointHeading;
        if (call.callGuest(8, kSmoothEasyInAngleTC, kTurned3)) return;
    turned3:
        call.leave(a0, pedNode + 0x20);
        f[12] = easedYaw;
        as<HierCsPool>(pedNode)->yaw = easedYaw;
        if (call.callGuest(8, kMathfRotMatrixH, kRotated3)) return;
    rotated3:
        distToPointSq = as<AttractPed>(self)->pointDistSq;
    }
    c2500 = 0x451c4000u; // 2500.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(distToPointSq, c2500));
    // type: s0 Pedestrian_s_animConfig
    moveSpeed2 = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
    f[0] = moveSpeed2;
    if (bozo::fcond(ctx))
    {
        animSpeed2 = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
        f[12] = as<AttractPed>(self)->speed;
        easeRate = 0x3c23d70au; // 0.01f
        easeTarget = bozo::fmul(ctx, animSpeed2, moveSpeed2);
    }
    else
    {
        // type: s0 Pedestrian_s_animConfig
        turnScale = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->turnScale;
        f[12] = as<AttractPed>(self)->speed;
        easeTarget = bozo::fmul(ctx, turnScale, moveSpeed2);
        easeRate = 0x3bc49ba6u; // 0.006f
    }
    easeEpsilon = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInTC, kSped3)) return;
sped3:
    {
        as<AttractPed>(self)->speed = easedSpeed;
        const uint64_t selfSaved3 = call.reg64(s1);
        const uint64_t savedRa2 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedS22 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS12);
        const uint64_t savedS02 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS02);
        f[21] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF20;
        call.leave64(a0, selfSaved3);
        call.leave64(s0, savedS02);
        call.leave64(s1, savedS12);
        pedNode.setFull(savedS22);
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kUpdateTrans);
    return;
done:
    call.leave64(ra, as<AttractPedSkaterUpdateFrame>(call.sp())->savedRa);
    pedNode.setFull(as<AttractPedSkaterUpdateFrame>(call.sp())->savedS2);
restore:
    {
        const uint64_t savedS13 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS1;
        self = static_cast<uint32_t>(savedS13);
        const uint64_t savedS03 = as<AttractPedSkaterUpdateFrame>(call.sp())->savedS0;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS03);
        f[21] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF21;
        f[20] = as<AttractPedSkaterUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS03);
        call.leave64(s1, savedS13);
    }
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10c478, 0x10c49cu, 0x10c4b0u, 0x10c4f0u, 0x10c504u, 0x10c544u, 0x10c554u, 0x10c570u, 0x10c5c0u, 0x10c5d0u, 0x10c618u);
TMB_WAITS(0x10c478);

// void AttractPed::skaterUpdateState(): the skater's state machine. The state's animation config (as getAnimConfigFor
// State) and the closest vehicle (getClosestVehicle). Near (under 2025.0f) and in view (isTargetInFOV, 2.79253f), or in
// the vehicle's reach (+0x2c4 * 6400.0f + 1225.0f) and in view both ways (+0x2018): states 0/1 leave for the next point
// (+0x78; changePts) and set state 2. Otherwise states 2/3 go back to 0. Then state 1 stops (setState 0) when the
// speed (+0x44) is at most the config's +0 times +8, state 0 starts (setState 1) when it is at least +0 times +4. Last
// the squared distance to the current point (kept at +0x7c): under 49.0f a random neighbour (getRandNeighbor,
// changePts). s0 the vehicle, s1 this, s2 the node (then its position), s3 the config, f20 the field of view.
TMB_ROUTINE(0x10c660, "skaterUpdateState__10AttractPed", calls, none)
{
    uint32_t c2025;
    uint32_t c2_79253;
    uint32_t nextPoint;
    uint32_t nextPoint2;
    uint32_t state2Below2;
    uint32_t runningState;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetRandNeighbor = 0x10c8c8, kChangePts = 0x10ca00, kSetState = 0x10caa0, kIsTargetInFOV = 0x10caf8, kGetClosestVehicle = 0x10cde8, kGetDbId = 0x10e0b8, kMathfDist2Squared = 0x1dbac0, kGotId = 0x10c698, kClosest = 0x10c6cc, kSeenNear = 0x10c6fc, kInReach = 0x10c770, kSeenByVehicle = 0x10c78c, kLeftPoint = 0x10c7b8, kFleeing = 0x10c7c4, kCalmed = 0x10c7ec, kStopped = 0x10c82c, kStarted = 0x10c864, kMeasured = 0x10c870, kPicked = 0x10c894, kArrived = 0x10c8a4
    };
    const RegVar dbId{call, v0}; // v0, role 2
    const RegVar dbIdOffset{call, v0}; // v0, role 3
    const RegVar pedKindId{call, v0}; // v0, role 4
    const RegVar kindConfigOffset{call, v0}; // v0, role 5
    const RegVar nearInView{call, v0}; // v0, role 7
    const RegVar reachable{call, v0}; // v0, role 9
    const RegVar vehicleSeesPed{call, v0}; // v0, role 10
    const RegVar stateBelow2{call, v0}; // v0, role 11
    const RegVar pedState{call, v1}; // v1, role 10,14
    const RegVar stateAnimId{call, s0}; // s0, role 1
    const RegVar stateAnimOffset{call, s0}; // s0, role 2
    const RegVar configRowBase{call, s0}; // s0, role 3
    const RegVar closestVehicle{call, s0}; // s0, role 4
    const RegVar pedCoordSys{call, s2}; // s2, role 1
    const RegVar thisPed{call, s1}; // s1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = thisPed; // what s1 holds (a resume re-enters here)
    uint32_t pedestrian_s_animConfig = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &reachScale = f[0]; // f0, role 5
    uint32_t &measuredDistSq = f[0]; // f0, role 16
    uint32_t &vehicleDistSq = f[1]; // f1, role 3
    uint32_t &closestDistSq = f[2]; // f2, role 4
    uint32_t &fov = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kGotId:
        goto gotId;
    case kClosest:
        goto closest;
    case kSeenNear:
        goto seenNear;
    case kInReach:
        goto inReach;
    case kSeenByVehicle:
        goto seenByVehicle;
    case kLeftPoint:
        goto leftPoint;
    case kFleeing:
        goto fleeing;
    case kCalmed:
        goto calmed;
    case kStopped:
        goto stopped;
    case kStarted:
        goto started;
    case kMeasured:
        goto measured;
    case kPicked:
        goto picked;
    case kArrived:
        goto arrived;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s1, 0x20}, {ra, 0x50}, {s2, 0x30}, {s0, 0x10}});
    {
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedF20 = f[20];
        const uint32_t state = as<AttractPed>(static_cast<uint32_t>(attractPed))->state;
        const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
        const uint32_t attractPedPlusState = static_cast<uint32_t>(attractPed) + state;
        const uint32_t stateAnim = element<&AttractPed::stateAnim>(attractPedPlusState + 0x80);
        const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
        call.leave(v0, attractPedPlusState);
        call.leave(a0, pedestrian);
        stateAnimId = stateAnim;
        vehicle = stateAnimId;
        thisPed.setFull(attractPed);
        self = thisPed;
        pedCoordSys = cs;
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    dbIdOffset = dbId - 0xbb8;
    call.leave(v1, 0xc);
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, vehicle, 0xcu));
    vehicle = stateAnimOffset;
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    call.leave(a0, 0x78);
    call.leave(v1, 0x240000);
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKindId, 0x78u));
    {
        {
            const uint32_t animConfigTable = 0x240000u - 0x2d90;
            // Pedestrian_s_animConfig;
            const uint64_t selfSaved = thisPed.full();
            const uint64_t distanceSlot = call.reg64(sp);
            const uint32_t animConfigOffset = vehicle + animConfigTable;
            const uint32_t animConfigAt = kindConfigOffset + animConfigOffset;
            const uint64_t selfArg = selfSaved;
            const uint64_t distance = distanceSlot;
            pedestrian_s_animConfig = animConfigAt;
            call.leave(v1, animConfigTable);
            call.leave64(a0, selfArg);
            call.leave64(a1, distance);
            configRowBase = animConfigOffset;
            vehicle = configRowBase;
            call.leave(s3, animConfigAt);
        }
    }
    // type: s3 Pedestrian_s_animConfig
    if (call.callGuest(8, kGetClosestVehicle, kClosest)) return;
closest:
    closestVehicle.setFull(call.reg64(v0));
    vehicle = closestVehicle;
    vehicleDistSq = as<AttractPedSkaterUpdateStateFrame>(call.sp())->closestDistance2;
    if (closestVehicle.full() == 0)
        goto noVehicle;
    c2025 = 0x44fd2000u; // 2025.0f
    f[0] = c2025;
    bozo::fcompare(ctx, bozo::ps2f::lt(vehicleDistSq, c2025));
    call.move(a0, s1);
    if (bozo::fcond(ctx))
    {
        fov = 0x4032b8c3u; // 2.79253f
        if (call.callGuest(8, kIsTargetInFOV, kSeenNear, {argIn64(a1, pedCoordSys.full()), argIn(a2, vehicle + 0x1d0)})) return;
    seenNear:
        if (nearInView.full() != 0)
        {
            {
                const uint32_t state2 = as<AttractPed>(self)->state;
                state2Below2 = wide(state2) < 0x2ull;
                call.leave(v0, state2Below2);
                call.leave(v1, state2);
            }
            if (wide(state2Below2) == 0)
            {
                call.leave(s2, pedCoordSys + 0x10);
                goto paceOne;
            }
            nextPoint = as<AttractPed>(self)->nextPoint;
            call.leave(a1, nextPoint);
            call.move(a0, s1);
            if (wide(nextPoint) == 0)
                goto measureNext;
            call.leave(a2, as<AttractPed>(self)->currentPoint);
            call.leave(s2, call.reg(s2) + 0x10);
            goto flee;
        }
    }
    closestDistSq = as<AttractPedSkaterUpdateStateFrame>(call.sp())->closestDistance2;
    if (closestVehicle.full() == 0)
        goto noVehicle;
    reachScale = call.read<uint32_t>(vehicle + 0x2c4);
    call.leave(at, 0x45c80000); // 6400.0f
    {
        const uint32_t c1225 = 0x44992000u; // 1225.0f
        const uint32_t speedReach = bozo::fmul(ctx, reachScale, 0x45c80000u);
        const uint32_t reachSq = bozo::fadd(ctx, speedReach, c1225);
        bozo::fcompare(ctx, bozo::ps2f::lt(closestDistSq, reachSq));
        f[0] = reachSq;
        f[1] = 0x45c80000u;
        f[3] = c1225;
    }
    call.move(a0, s1);
    if (!bozo::fcond(ctx))
        goto noVehicle;
    c2_79253 = 0x4032b8c3u; // 2.79253f
    f[20] = c2_79253;
    call.move(a1, s2);
    call.leave(a2, vehicle + 0x1d0);
    fov = c2_79253;
    if (call.callGuest(8, kIsTargetInFOV, kInReach)) return;
inReach:
    fov = f[20];
    if (reachable.full() == 0)
        goto noVehicle;
    call.leave(s2, call.reg(s2) + 0x10);
    if (call.callGuest(8, kIsTargetInFOV, kSeenByVehicle, {argIn(a1, call.read<uint32_t>(vehicle + 0x2018)), argIn64(a0, thisPed.full()), argIn64(a2, call.reg64(s2))})) return;
seenByVehicle:
    pedState = as<AttractPed>(self)->state;
    if (vehicleSeesPed.full() == 0)
        goto calm;
    stateBelow2 = pedState.full() < 0x2ull;
    {
        const bool c = stateBelow2.full() == 0;
        call.leave(v0, 1);
        if (c)
            goto pace;
    }
    nextPoint2 = as<AttractPed>(self)->nextPoint;
    call.leave(a1, nextPoint2);
    call.move(a0, s1);
    if (wide(nextPoint2) == 0)
        goto pace;
    call.leave(a2, as<AttractPed>(self)->currentPoint);
flee:
     if (call.callGuest(8, kChangePts, kLeftPoint)) return;
leftPoint:
    if (call.callGuest(8, kSetState, kFleeing, {argIn64(a0, thisPed.full()), argIn(a1, 2)})) return;
fleeing:
    call.leave(v1, as<AttractPed>(self)->state);
    goto paceOne;
noVehicle:
    call.leave(s2, call.reg(s2) + 0x10);
    pedState = as<AttractPed>(self)->state;
calm:
    {
        const uint32_t stateLess2 = pedState - 0x2;
        runningState = wide(stateLess2) < 0x2ull;
        const uint64_t selfSaved2 = thisPed.full();
        call.leave(v0, runningState);
        call.leave64(a0, selfSaved2);
    }
    if (wide(runningState) == 0)
        goto paceOne;
    if (call.callGuest(8, kSetState, kCalmed, {argIn(a1, 0)})) return;
calmed:
    call.leave(v1, as<AttractPed>(self)->state);
    goto paceOne;
measureNext:
    call.leave(s2, call.reg(s2) + 0x10);
paceOne:
    call.leave(v0, 1);
pace:
    if (call.reg64(v1) == call.reg64(v0))
    {
        {
            const uint32_t moveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
            const uint32_t animSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->animSpeed;
            const uint32_t speed = as<AttractPed>(self)->speed;
            const uint32_t stopSpeed = bozo::fmul(ctx, animSpeed, moveSpeed);
            bozo::fcompare(ctx, bozo::ps2f::le(speed, stopSpeed));
            f[0] = moveSpeed;
            f[1] = stopSpeed;
            f[2] = speed;
        }
        call.move(a0, s1);
        if (!bozo::fcond(ctx))
            goto started;
        if (call.callGuest(8, kSetState, kStopped, {argIn(a1, 0)})) return;
    stopped:
        call.leave(a1, as<AttractPed>(self)->currentPoint);
        goto measure;
    }
    if (call.reg64(v1) != 0)
    {
        call.leave(a1, as<AttractPed>(self)->currentPoint);
        goto measure;
    }
    {
        const uint32_t moveSpeed2 = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
        const uint32_t turnScale = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->turnScale;
        const uint32_t speed2 = as<AttractPed>(self)->speed;
        const uint32_t startSpeed = bozo::fmul(ctx, turnScale, moveSpeed2);
        bozo::fcompare(ctx, bozo::ps2f::le(startSpeed, speed2));
        f[0] = moveSpeed2;
        f[1] = startSpeed;
        f[2] = speed2;
    }
    call.move(a0, s1);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kSetState, kStarted, {argIn(a1, 1)})) return;
    }
started:
    call.leave(a1, as<AttractPed>(self)->currentPoint);
measure:
    if (call.callGuest(8, kMathfDist2Squared, kMeasured, {argIn64(a0, call.reg64(s2))})) return;
measured:
    call.leave(at, 0x42440000); // 49.0f
    f[1] = 0x42440000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(measuredDistSq, 0x42440000u));
    as<AttractPed>(self)->pointDistSq = measuredDistSq;
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetRandNeighbor, kPicked, {argIn64(a0, thisPed.full())})) return;
    picked:
        {
            const uint64_t attractPed2 = thisPed.full();
            const uint64_t current = call.reg64(v0);
            const uint32_t currentPoint = as<AttractPed>(static_cast<uint32_t>(attractPed2))->currentPoint;
            if (call.callGuest(8, kChangePts, kArrived, {argIn64(a0, attractPed2), argIn64(a1, current), argIn(a2, currentPoint)})) return;
        }
    }
arrived:
    {
        const uint64_t savedRa = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedRa;
        const uint64_t savedS3 = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedS3;
        pedestrian_s_animConfig = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedS0;
        f[20] = as<AttractPedSkaterUpdateStateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        vehicle = call.reg(s0);
        thisPed.setFull(savedS1);
        self = thisPed;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x10c660, 0x10c698u, 0x10c6ccu, 0x10c6fcu, 0x10c770u, 0x10c78cu, 0x10c7b8u, 0x10c7c4u, 0x10c7ecu, 0x10c82cu, 0x10c864u, 0x10c870u, 0x10c894u, 0x10c8a4u);
TMB_WAITS(0x10c660);

// void AttractPed::updateTrans(): the ped moved one update (60 / timerGetUpdateRate frames, as a float in f21; the
// divide traps on a zero rate). When the node's byte +0xe is set: the velocity +0x40 scaled by the frames into sp
// (mathfScaleVector), turned by the node's matrix (+0x20; the routine at 0x1da298) into sp + 0x10 and added to the
// position (+0x10); the ground found 5.0f above (hdHatTest, y +0x18 raised then restored). With +0x60 set the ped
// falls: below the ground (positive height) +0x48 drops by 0.015f per frame and is added to y, else +0x48 = 0 and y
// eases to the ground (smoothEasyInTC 0.1f, 0.001f); without it y is put on the ground. Then the animation runs at the
// speed over the config's +0 (animationSetSpeed) and +0x60 is set. When the byte is clear the velocity +0x50 times the
// frames moves the node (mathfScaleVector, mathfAddVector) and +0x60 is cleared. Last hdReparentCsGrid(node). s0 sp +
// 0x10 then the config, s1 the position, s2 this, s3 the node, f20 5.0f, f21 the frames.
TMB_ROUTINE(0x10cbf0, "updateTrans__10AttractPed", calls, none)
{
    uint32_t positionZ3;
    uint32_t positionZ4;
    uint32_t positionZ5;
    uint32_t viewBits;
    uint64_t lo;
    uint32_t groundTracked;
    uint32_t pedestrian3;
    uint32_t stateAnim2;
    uint32_t pedKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetDbId = 0x10e0b8, kAnimationSetSpeed = 0x1be2e0, kHdReparentCsGrid = 0x1c89e8, kHdHatTest = 0x1cec90, kTransformVector = 0x1da298, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kSmoothEasyInTC = 0x1ee778, kTimerGetUpdateRate = 0x1f6a40, kRate = 0x10cc20, kScaled = 0x10cc60, kTransformed = 0x10cc7c, kMoved = 0x10cc8c, kGround = 0x10cca8, kLanded = 0x10cd0c, kGotId = 0x10cd34, kAnimated = 0x10cd88, kDriftScaled = 0x10cda4, kDrifted = 0x10cdb4, kReparented = 0x10cdc0
    };
    const RegVar updateRate{call, v0}; // v0, role 2
    const RegVar dbId{call, v0}; // v0, role 11
    const RegVar kindConfigOffset{call, v0}; // v0, role 13
    const RegVar stateAnimOffset{call, a0}; // a0, role 14
    const RegVar turnedVelocity{call, s0}; // s0, role 1
    const RegVar pedPosition{call, s1}; // s1, role 1
    const RegVar stateAnimBase{call, s1}; // s1, role 2
    const RegVar stateAnimSlot{call, s1}; // s1, role 3
    const RegVar ped{call, s2}; // s2, role 1
    const RegVar pedNode{call, s3}; // s3, role 1
    uint32_t position = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t attractPedSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t wordSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 6
    uint32_t &pedSpeed = f[0]; // f0, role 13
    uint32_t &groundGap = f[1]; // f1, role 6
    uint32_t &configMoveSpeed = f[12]; // f12, role 11
    uint32_t &probeHeight = f[20]; // f20
    uint32_t &frames = f[21]; // f21
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kRate:
        goto rate;
    case kScaled:
        goto scaled;
    case kTransformed:
        goto transformed;
    case kMoved:
        goto moved;
    case kGround:
        goto ground;
    case kLanded:
        goto landed;
    case kGotId:
        goto gotId;
    case kAnimated:
        goto animated;
    case kDriftScaled:
        goto driftScaled;
    case kDrifted:
        goto drifted;
    case kReparented:
        goto reparented;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x40}, {ra, 0x60}, {s3, 0x50}, {s1, 0x30}, {s0, 0x20}});
    {
        as<AttractPedUpdateTransFrame>(call.sp())->savedF21 = f[21];
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPedUpdateTransFrame>(call.sp())->savedF20 = f[20];
        const uint32_t pedestrian = as<AttractPed>(static_cast<uint32_t>(attractPed))->pedestrian;
        const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrian + 0x4)->word;
        call.leave(v0, pedestrian);
        ped.setFull(attractPed);
        attractPedSaved = ped;
        pedNode = pedNodeAddr;
        wordSaved = pedNode;
    }
    if (call.callGuest(8, kTimerGetUpdateRate, kRate)) return;
rate:
    call.leave(v1, 0x3c);
    if (updateRate.full() == 0)
    {
        ctx->pc = 0x10cc28;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, 0x3cu, updateRate);
    viewBits = as<HierCsPool>(wordSaved)->viewBits;
    call.leave(v0, viewBits);
    lo = ctx->lo;
    call.leave64(v1, lo);
    frames = static_cast<uint32_t>(lo);
    frames = bozo::ps2f::fromInt(frames);
    if (wide(viewBits) == 0)
    {
        f[12] = as<AttractPed>(attractPedSaved)->speed;
        goto drift;
    }
    call.move(a0, sp);
    call.leave(a1, attractPedSaved + 0x40);
    f[12] = frames;
    pedPosition = wordSaved + 0x10;
    position = pedPosition;
    if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
scaled:
    {
        probeHeight = 0x40a00000u;
        const uint32_t out = call.sp() + offsetof(AttractPedUpdateTransFrame, worldStep);
        const uint32_t wordSavedPlus32 = wordSaved + 0x20;
        const uint64_t vector = call.reg64(sp);
        call.leave(at, 0x40a00000);
        call.leave(a0, wordSavedPlus32);
        call.leave64(a1, vector);
        call.leave(a2, out);
        turnedVelocity = out;
    }
    if (call.callGuest(8, kTransformVector, kTransformed)) return;
transformed:
    if (call.callGuest(8, kMathfAddVector, kMoved, {argIn64(a0, pedPosition.full()), argIn64(a1, pedPosition.full()), argIn64(a2, turnedVelocity.full())})) return;
moved:
    positionZ3 = as<HierCsPool>(wordSaved)->positionZ;
    call.move(a0, s1);
    call.move(a1, s0);
    call.leave(a2, 0);
    positionZ4 = bozo::fadd(ctx, positionZ3, probeHeight);
    f[0] = positionZ4;
    as<HierCsPool>(wordSaved)->positionZ = positionZ4;
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    groundGap = bozo::fsub(ctx, hatHeight, probeHeight);
    groundTracked = as<AttractPed>(attractPedSaved)->groundTracked;
    call.leave(v0, groundTracked);
    {
        const uint32_t positionZ = as<HierCsPool>(wordSaved)->positionZ;
        const uint32_t restoredZ = bozo::fsub(ctx, positionZ, probeHeight);
        as<HierCsPool>(wordSaved)->positionZ = restoredZ;
        f[0] = restoredZ;
    }
    if (wide(groundTracked) != 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, groundGap));
        if (!bozo::fcond(ctx))
        {
            as<AttractPed>(attractPedSaved)->fallSpeed = 0u;
        }
        else
        {
            {
                const uint32_t c0_015 = 0x3c75c28fu; // 0.015f
                const uint32_t fallSpeed = as<AttractPed>(attractPedSaved)->fallSpeed;
                const uint32_t fallStep = bozo::fmul(ctx, frames, c0_015);
                const uint32_t newFallSpeed = bozo::fsub(ctx, fallSpeed, fallStep);
                as<AttractPed>(attractPedSaved)->fallSpeed = newFallSpeed;
                const uint32_t positionZ2 = as<HierCsPool>(wordSaved)->positionZ;
                const uint32_t fallenZ = bozo::fadd(ctx, positionZ2, newFallSpeed);
                f[0] = fallenZ;
                f[1] = newFallSpeed;
            }
            goto setHeight;
        }
        f[14] = 0x3dcccccdu; // 0.1f
        positionZ5 = as<HierCsPool>(wordSaved)->positionZ;
        f[12] = positionZ5;
        f[15] = 0x3a83126fu; // 0.001f
        f[13] = bozo::fsub(ctx, positionZ5, f[1]);
        if (call.callGuest(8, kSmoothEasyInTC, kLanded)) return;
    landed:
        as<HierCsPool>(wordSaved)->positionZ = f[0];
        goto animate;
    }
    f[0] = bozo::fsub(ctx, f[0], f[1]);
setHeight:
    as<HierCsPool>(wordSaved)->positionZ = f[0];
animate:
    {
        const uint32_t state = as<AttractPed>(attractPedSaved)->state;
        const uint32_t stateAnimsAt = attractPedSaved + 0x80;
        const uint32_t pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
        const uint32_t stateAnimAt = stateAnimsAt + state;
        const uint32_t stateAnim = element<&AttractPed::stateAnim>(stateAnimAt);
        call.leave(v0, stateAnimAt);
        call.leave(a0, pedestrian2);
        call.leave(s0, stateAnim);
        stateAnimBase = stateAnimsAt;
        position = stateAnimBase;
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    {
        const uint32_t dbIdLess3000 = dbId - 0xbb8;
        pedKind = static_cast<uint32_t>(static_cast<int32_t>(dbIdLess3000) >> 3);
        call.leave(v0, pedKind);
        call.leave(a1, 0xc);
    }
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), 0xcu));
    call.leave(a0, 0x78);
    call.leave(v1, 0x240000);
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKind, 0x78u));
    {
        const uint32_t animConfigTable = 0x240000u - 0x2d90;
        // Pedestrian_s_animConfig;
        const uint32_t state2 = as<AttractPed>(attractPedSaved)->state;
        const uint32_t animEntryAt = call.reg(s0) + animConfigTable;
        pedSpeed = as<AttractPed>(attractPedSaved)->speed;
        const uint32_t positionPlusState2 = position + state2;
        pedestrian3 = as<AttractPed>(attractPedSaved)->pedestrian;
        const uint32_t pedestrian_s_animConfig = kindConfigOffset + animEntryAt;
        // type: pedestrian_s_animConfig Pedestrian_s_animConfig
        stateAnim2 = element<&AttractPed::stateAnim>(positionPlusState2);
        configMoveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
        call.leave(v0, pedestrian_s_animConfig);
        call.leave(v1, pedestrian3);
        call.leave(a0, stateAnim2);
        call.leave(s0, animEntryAt);
        stateAnimSlot = positionPlusState2;
        position = stateAnimSlot;
    }
    stateAnimOffset.setFull(bozo::mult(ctx->hi, ctx->lo, stateAnim2, 0xcu));
    {
        f[12] = bozo::fdiv(ctx, pedSpeed, configMoveSpeed);
        const uint32_t handleOffset = stateAnimOffset + 0x10;
        const uint32_t handle = pedestrian3 + handleOffset;
        if (call.callGuest(8, kAnimationSetSpeed, kAnimated, {argIn(a0, handle)})) return;
    }
animated:
    call.leave(v0, 1);
    as<AttractPed>(attractPedSaved)->groundTracked = 1u;
    goto reparent;
drift:
    call.move(a0, sp);
    call.leave(a1, attractPedSaved + 0x50);
    f[12] = bozo::fmul(ctx, f[12], frames);
    if (call.callGuest(8, kMathfScaleVector, kDriftScaled)) return;
driftScaled:
    call.leave(a0, wordSaved + 0x10);
    call.move(a2, sp);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kDrifted)) return;
drifted:
    as<AttractPed>(attractPedSaved)->groundTracked = 0;
reparent:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn64(a0, pedNode.full())})) return;
reparented:
    call.leave64(ra, as<AttractPedUpdateTransFrame>(call.sp())->savedRa);
    call.leave64(s3, as<AttractPedUpdateTransFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedUpdateTransFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedUpdateTransFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedUpdateTransFrame>(call.sp())->savedS0);
    f[21] = as<AttractPedUpdateTransFrame>(call.sp())->savedF21;
    f[20] = as<AttractPedUpdateTransFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x10cbf0, 0x10cc20u, 0x10cc60u, 0x10cc7cu, 0x10cc8cu, 0x10cca8u, 0x10cd0cu, 0x10cd34u, 0x10cd88u, 0x10cda4u, 0x10cdb4u, 0x10cdc0u);
TMB_WAITS(0x10cbf0);

// void AttractPed::takeHit(_fvector *from, int damage, int who): unless dead already (+0x20), the ped dies: +0x24 = 300
// frames, +0x20 = 1. By the game's mode (game + 0x150560, +0x10): mode 1 and mode 2, when the hitter is a player's
// vehicle (isInteractiveAVehicle, its index at sp + 0x10; the vehicle the game's + index * 0x2d00) of kind 0x180 or
// 0x1e0 (+0x20a8) in mode 1 or any in mode 2, and the game's +0x1a8000 + 0x2ce0 clear: the ped is killed (killPed) and
// burns (TheGame::spawnBurningPed at the node's position). Otherwise the corpse takes the hit
// (CorpseStrategy::takeHit, the push 5.0f up from sp) and a 60-frame effect (particleCreateFx 0.6f) is kept (+0x10).
// Modes 3..5, 6, 7, 0xb..0xd, 0xf..0x12, 0x14, 0x15, 0x17, 0x18 and 0x1a: a player's hit kills the ped into debris
// (blowDebris, the debris type at game + 0x199c20 + 0x8000 + 0x2fa0, 0.1f, 0.01f, 0.02f, 360). Anything else:
// CorpseStrategy::takeHit. s0 this, s1 the vehicle, s2 who, s3 from, s4 damage, f20 0.
TMB_ROUTINE(0x10ced0, "takeHit__10AttractPedP8_fvectorii", calls, none)
{
    uint32_t game4;
    uint32_t game5;
    uint32_t active;
    uint32_t active2;
    uint32_t down;
    uint32_t hitInfoWeaponKind;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kKillPed = 0x10d220, kBlowDebris = 0x10de38, kIsInteractiveAVehicle = 0x133e00, kSpawnBurningPed = 0x134c50, kCorpseTakeHit = 0x152ee8, kMathfSetFVector = 0x1dc018, kParticleCreateFx = 0x1e67d0, kModeOne = 0x10cf40, kModeTwo = 0x10cfa4, kKilled = 0x10cfd8, kBurning = 0x10cff0, kPush = 0x10d018, kHit = 0x10d02c, kEffect = 0x10d058, kDebrisCheck = 0x10d0f8, kKilledDebris = 0x10d108, kBlown = 0x10d150, kHitPlain = 0x10d168, kDone = 0x10d180
    };
    const RegVar isVehicle{call, v0}; // v0, role 3,9,34
    const RegVar shooterSlot{call, v0}; // v0, role 4
    const RegVar shooterOffset{call, v0}; // v0, role 5
    const RegVar shooterNumber{call, v1}; // v1, role 8
    const RegVar shooterVehOffset{call, v1}; // v1, role 9
    const RegVar hitInfoBase{call, a1}; // a1, role 1
    const RegVar thisPed{call, s0}; // s0, role 1
    const RegVar shooter{call, s2}; // s2, role 1
    const RegVar hitFrom{call, s3}; // s3, role 1
    const RegVar hitDamage{call, s4}; // s4, role 1
    uint32_t attractPedSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kModeOne:
        goto modeOne;
    case kModeTwo:
        goto modeTwo;
    case kKilled:
        goto killed;
    case kBurning:
        goto burning;
    case kPush:
        goto push;
    case kHit:
        goto hit;
    case kEffect:
        goto effect;
    case kDebrisCheck:
        goto debrisCheck;
    case kKilledDebris:
        goto killedDebris;
    case kBlown:
        goto blown;
    case kHitPlain:
        goto hitPlain;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x20}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0x70}, {s1, 0x30}});
    {
        const uint64_t attractPed = call.reg64(a0);
        const uint64_t damage = call.reg64(a2);
        const uint64_t from = call.reg64(a1);
        const uint64_t who = call.reg64(a3);
        as<AttractPedTakeHitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t game = sdata->game;
        down = as<AttractPed>(static_cast<uint32_t>(attractPed))->down;
        const uint32_t hitInfoAt = game + 0x150560u;
        call.leave64(v0, 0x150560ull);
        call.leave(v1, down);
        call.leave(a0, game);
        hitInfoBase = hitInfoAt;
        thisPed.setFull(attractPed);
        attractPedSaved = thisPed;
        shooter.setFull(who);
        hitFrom.setFull(from);
        hitDamage.setFull(damage);
    }
    if (wide(down) != 0)
        goto done;
    {
        as<AttractPed>(attractPedSaved)->deathTimer = std::bit_cast<int32_t>(static_cast<uint32_t>(0x12cu));
        as<AttractPed>(attractPedSaved)->down = 1u;
        hitInfoWeaponKind = fieldAt<&TheGame::hitInfoWeaponKind>(hitInfoBase + 0x10);
        call.leave(v0, 0x12c);
        call.leave(a1, hitInfoWeaponKind);
    }
    {
        const bool c = wide(hitInfoWeaponKind) != 1ull;
        call.leave(v1, 4);
        if (c)
            goto notModeOne;
    }
    if (call.callGuest(8, kIsInteractiveAVehicle, kModeOne, {argIn64(a1, shooter.full()), argIn(a2, call.sp() + offsetof(AttractPedTakeHitFrame, shooterIndex))})) return;
modeOne:
    {
        const bool c = isVehicle.full() == 0;
        shooterSlot = as<AttractPedTakeHitFrame>(call.sp())->shooterIndex;
        if (c)
            goto done;
    }
    call.leave(v1, 0x2d00);
    game4 = sdata->game;
    call.leave(a1, game4);
    call.leave(a0, 0x180);
    shooterOffset.setFull(bozo::mult(ctx->hi, ctx->lo, shooterSlot, 0x2d00u));
    {
        const uint32_t vehicle = game4 + shooterOffset;
        vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
        call.leave(v0, 0x1e0);
        call.leave(v1, vehicleKind);
        call.leave(s1, vehicle);
    }
    if (wide(vehicleKind) != 0x180ull)
    {
        call.move(a0, s0);
        if (wide(vehicleKind) != 0x1e0ull)
            goto plainHit;
    }
    {
        const uint32_t burnManBase = call.reg(a1) + 0x1a8000u;
        active = fieldAt<&BurnMan::active>(burnManBase + 0x2ce0);
        call.leave(v0, burnManBase);
        call.leave(v1, active);
    }
    if (wide(active) == 0)
        goto burn;
     goto toHit;
notModeOne:
    call.leave(v0, call.reg(a1) - 0x2);
    if (call.reg64(a1) != call.reg64(v1))
        goto otherModes;
    if (call.callGuest(8, kIsInteractiveAVehicle, kModeTwo, {argIn64(a1, shooter.full()), argIn(a2, call.sp() + offsetof(AttractPedTakeHitFrame, shooterIndex))})) return;
modeTwo:
    shooterNumber = as<AttractPedTakeHitFrame>(call.sp())->shooterIndex;
    if (isVehicle.full() == 0)
        goto toHit;
    call.leave(a0, 0x2d00);
    game5 = sdata->game;
    call.leave(a1, game5);
    call.leave(v0, 0x1a0000);
    shooterVehOffset.setFull(bozo::mult(ctx->hi, ctx->lo, shooterNumber, 0x2d00u));
    {
        const uint32_t burnManBase2 = game5 + 0x1a8000u;
        active2 = fieldAt<&BurnMan::active>(burnManBase2 + 0x2ce0);
        const uint32_t shooterVehicle = game5 + shooterVehOffset;
        call.leave(v0, burnManBase2);
        call.leave(a0, active2);
        call.leave(s1, shooterVehicle);
    }
    if (wide(active2) != 0)
        goto toHit;
burn:
    if (call.callGuest(8, kKillPed, kKilled, {argIn64(a0, thisPed.full())})) return;
killed:
    {
        const uint32_t pedestrian = as<AttractPed>(attractPedSaved)->pedestrian;
        // type: pedestrian Pedestrian
        const uint64_t vehicle2 = call.reg64(s1);
        const uint32_t game2 = sdata->game;
        const uint32_t cs = as<Pedestrian>(pedestrian)->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v0, pedestrian);
        if (call.callGuest(8, kSpawnBurningPed, kBurning, {argIn(a0, game2), argIn64(a1, vehicle2), argIn(a2, csPlus16)})) return;
    }
burning:
    call.leave64(ra, as<AttractPedTakeHitFrame>(call.sp())->savedRa);
    goto restore;
toHit:
    {
        f[20] = 0;
        const uint64_t vector = call.reg64(sp);
        f[14] = 0x40a00000u;
        f[12] = 0u;
        f[13] = 0u;
        f[15] = 0u;
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfSetFVector, kPush, {argIn64(a0, vector)})) return;
    }
push:
    if (call.callGuest(8, kCorpseTakeHit, kHit, {argIn64(a1, hitFrom.full()), argIn64(a2, hitDamage.full()), argIn64(a3, shooter.full()), argIn64(a0, thisPed.full())})) return;
hit:
    {
        const uint32_t pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
        // type: pedestrian2 Pedestrian
        f[13] = f[20];
        f[12] = 0x3f19999au; // 0.6f
        const uint32_t cs2 = as<Pedestrian>(pedestrian2)->cs;
        const uint64_t offset = call.reg64(sp);
        const uint32_t cs2Plus32 = cs2 + 0x20;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, pedestrian2);
        if (call.callGuest(8, kParticleCreateFx, kEffect, {argIn(a0, cs2Plus16), argIn(a1, cs2Plus32), argIn(a2, 0x3c), argIn64(a3, offset), argIn(t0, 0), argIn(t1, 0)})) return;
    }
effect:
    call.write<uint32_t>(attractPedSaved + 0x10, call.reg(v0));
    goto done;
otherModes:
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.leave(a0, sdata->game);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 6);
        if (call.reg64(a1) == 6ull)
        {
            call.move(a1, s2);
            goto debrisAskWho;
        }
        call.leave(v0, 7);
        if (call.reg64(a1) == call.reg64(v1))
            goto debrisAsk;
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0xb);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0xc);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0xd);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0xf);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x10);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x11);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x12);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x14);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x15);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x17);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x18);
            if (c)
                goto debrisAsk;
        }
        {
            const bool c = call.reg64(a1) == call.reg64(v0);
            call.leave(v0, 0x1a);
            if (c)
                goto debrisAsk;
        }
        call.move(a0, s0);
        if (call.reg64(a1) != call.reg64(v0))
            goto otherHit;
        call.leave(a0, sdata->game);
    }
debrisAsk:
    call.move(a1, s2);
debrisAskWho:
    if (call.callGuest(8, kIsInteractiveAVehicle, kDebrisCheck, {argIn(a2, call.sp() + offsetof(AttractPedTakeHitFrame, shooterIndex))})) return;
debrisCheck:
    call.move(a0, s0);
    if (isVehicle.full() != 0)
    {
        if (call.callGuest(8, kKillPed, kKilledDebris, {argIn64(a0, thisPed.full())})) return;
    killedDebris:
        {
            const uint32_t pedestrian3 = as<AttractPed>(attractPedSaved)->pedestrian;
            // type: pedestrian3 Pedestrian
            const uint32_t game3 = sdata->game;
            const uint32_t cs3 = as<Pedestrian>(pedestrian3)->cs;
            const uint32_t debrisBase = game3 + 0x190c20u;
            f[12] = 0;
            const uint32_t debrisBaseHigh = debrisBase + 0x8000u;
            const uint32_t rotation = cs3 + 0x60;
            const uint32_t halDebrisNode = fieldAt<&TheGame::halDebrisNode>(debrisBaseHigh + 0x2fa0);
            const uint32_t cs3Plus16 = cs3 + 0x10;
            f[13] = 0x3dcccccdu; // 0.1f
            f[14] = 0x3c23d70au; // 0.01f
            f[15] = 0x3ca3d70au; // 0.02f
            call.leave(v0, debrisBaseHigh);
            call.leave64(v1, 0x8000ull);
            if (call.callGuest(8, kBlowDebris, kBlown, {argIn(a0, game3), argIn(a1, halDebrisNode), argIn(a2, cs3Plus16), argIn(a3, rotation), argIn(t0, 0), argIn(t1, 0x168)})) return;
        }
    blown:
        call.leave64(ra, as<AttractPedTakeHitFrame>(call.sp())->savedRa);
        goto restore;
    }
plainHit:
    if (call.callGuest(8, kCorpseTakeHit, kHitPlain, {argIn64(a1, hitFrom.full()), argIn64(a2, hitDamage.full()), argIn64(a3, shooter.full())})) return;
hitPlain:
    call.leave64(ra, as<AttractPedTakeHitFrame>(call.sp())->savedRa);
    goto restore;
otherHit:
    if (call.callGuest(8, kCorpseTakeHit, kDone, {argIn64(a1, hitFrom.full()), argIn64(a2, hitDamage.full()), argIn64(a3, shooter.full())})) return;
done:
    call.leave64(ra, as<AttractPedTakeHitFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<AttractPedTakeHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<AttractPedTakeHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedTakeHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedTakeHitFrame>(call.sp())->savedS0);
    f[20] = as<AttractPedTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x10ced0, 0x10cf40u, 0x10cfa4u, 0x10cfd8u, 0x10cff0u, 0x10d018u, 0x10d02cu, 0x10d058u, 0x10d0f8u, 0x10d108u, 0x10d150u, 0x10d168u, 0x10d180u);
TMB_WAITS(0x10ced0);

// void AttractPed::regenPed(bool checkVehicles): the ped back at a point: its own (+0x70), else a random one of its
// group's (+0x6c; count byte +1, mathfRandf; the points from +0x30, 0x20 each). Not at a point of kind 2 with bit 35
// (doubleword +0x10 masked 0x8000007c0). With checkVehicles each of the game's vehicles (game + 0x14c0d0: the count at
// +0x43e0, the list at +0x42a0) closer than 90000.0f (squared) or seeing the point (isTargetInFOV 1.01229f) cancels
// it. Otherwise: the point taken (+0x74, its count bits 0..2 one up), next cleared (+0x78), +0x50 = (0, 1, 0), +0x20,
// +0x24, +0x2c cleared, the corpse's byte +8 and the node's bytes +0xc, +0xd set, setState(0); the velocity +0x40 =
// (0, config +0 * +4, 0), the node's +0x60 and this +0x30 zeroed, the node's matrix (+0x20) from its heading (+0x68),
// its position (+0x10) the point's (mathfCopyVector), Pedestrian::snapToGround, then hdReparentCsGrid(node), jumped to.
// s0 checkVehicles then the vehicle, s1 the index then the node, s2 this, s3 the point, s4 0x14c0d0, f20 the limit
// then 0.
TMB_ROUTINE(0x10d2a0, "regenPed__10AttractPedb", calls, none)
{
    uint32_t rolledIndex;
    uint64_t blockedKindBits;
    uint32_t homePoint;
    uint32_t nextVehicleIndex;
    uint32_t moreVehicles;
    uint64_t pointKindBits;
    uint32_t viewCount;
    uint32_t corpseSwitch;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetState = 0x10caa0, kIsTargetInFOV = 0x10caf8, kGetDbId = 0x10e0b8, kSnapToGround = 0x1524e0, kHdReparentCsGrid = 0x1c89e8, kMathfCopyVector = 0x1daf88, kMathfRotMatrixH = 0x1db120, kMathfDist2Squared = 0x1dbac0, kSetVector = 0x1dc008, kSetVectorW = 0x1dc018, kMathfRandf = 0x1dc1d0, kPicked = 0x10d2f0, kMeasured = 0x10d37c, kSeen = 0x10d39c, kUp = 0x10d40c, kStood = 0x10d448, kGotId = 0x10d45c, kVelocity = 0x10d4a0, kNodeCleared = 0x10d4b4, kCleared = 0x10d4c8, kRotated = 0x10d4d4, kPlaced = 0x10d4e0, kSnapped = 0x10d4e8, kVehicle = 0x10d368
    };
    const RegVar targetInView{call, v0}; // v0, role 7
    const RegVar pedestrianAt{call, v0}; // v0, role 13
    const RegVar dbId{call, v0}; // v0, role 16
    const RegVar dbIdOffset{call, v0}; // v0, role 17
    const RegVar pedKindId{call, v0}; // v0, role 18
    const RegVar kindConfigOffset{call, v0}; // v0, role 19
    const RegVar gameAddr{call, a0}; // a0, role 3
    const RegVar wantVehicleCheck{call, s0}; // s0, role 1
    const RegVar vehicleCs{call, s0}; // s0, role 2
    const RegVar pedStateAnim{call, s0}; // s0, role 3
    const RegVar animRowOffset{call, s0}; // s0, role 4
    const RegVar vehicleIndex{call, s1}; // s1, role 1,2
    const RegVar pedNode{call, s1}; // s1, role 3
    const RegVar thisPed{call, s2}; // s2, role 1
    const RegVar vehicleListOffset{call, s4}; // s4, role 1
    const RegVar targetPoint{call, s3}; // s3
    uint32_t cameraOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t hierCsPool = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t point = targetPoint; // what s3 holds (a resume re-enters here)
    uint32_t attractPedSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointRoll = f[0]; // f0, role 1
    uint32_t &vehicleDistSq = f[0]; // f0, role 2
    uint32_t &regenRangeSq = f[20]; // f20, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kPicked:
        goto picked;
    case kVehicle:
        goto vehicle;
    case kMeasured:
        goto measured;
    case kSeen:
        goto seen;
    case kUp:
        goto up;
    case kStood:
        goto stood;
    case kGotId:
        goto gotId;
    case kVelocity:
        goto velocity;
    case kNodeCleared:
        goto nodeCleared;
    case kCleared:
        goto cleared;
    case kRotated:
        goto rotated;
    case kPlaced:
        goto placed;
    case kSnapped:
        goto snapped;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s1, 0x10}, {s3, 0x30}});
    {
        const uint64_t attractPed = call.reg64(a0);
        as<AttractPedRegenPedFrame>(call.sp())->savedF20 = f[20];
        homePoint = as<AttractPed>(static_cast<uint32_t>(attractPed))->homePoint;
        const uint64_t checkVehicles = call.reg64(a1);
        wantVehicleCheck.setFull(checkVehicles);
        thisPed.setFull(attractPed);
        attractPedSaved = thisPed;
        targetPoint = homePoint;
        point = targetPoint;
    }
    if (wide(homePoint) == 0)
    {
        {
            const uint32_t pedAttractGroup = as<AttractPed>(attractPedSaved)->group;
            f[12] = 0;
            // type: pedAttractGroup PedAttractGroup
            const uint32_t spawnCount = as<PedAttractGroup>(pedAttractGroup)->spawnCount;
            f[13] = bozo::ps2f::fromInt(spawnCount);
            call.leave(v0, spawnCount);
            call.leave(v1, pedAttractGroup);
        }
         if (call.callGuest(8, kMathfRandf, kPicked)) return;
    picked:
        {
            rolledIndex = bozo::ps2f::toInt(pointRoll);
            f[1] = rolledIndex;
            const uint32_t randomIndex = rolledIndex;
            const uint32_t group = as<AttractPed>(attractPedSaved)->group;
            const uint32_t pointIndexOffset = randomIndex << 5;
            const uint32_t pointOffset = pointIndexOffset + 0x30;
            const uint32_t randomPoint = group + pointOffset;
            targetPoint = randomPoint;
            point = targetPoint;
        }
    }
    {
        const uint64_t pointBits = call.read<uint64_t>(point + 0x10);
        const uint64_t bit35High = 8ull << 32;
        const uint64_t kindMask = bit35High | 0x7c0ull;
        const uint64_t bit35High2 = 8ull << 32;
        blockedKindBits = bit35High2 | 0x80ull;
        pointKindBits = pointBits & kindMask;
        const uint64_t savedRa = as<AttractPedRegenPedFrame>(call.sp())->savedRa;
        call.leave64(v0, pointKindBits);
        call.leave64(v1, kindMask);
        call.leave64(a0, blockedKindBits);
        call.leave64(ra, savedRa);
    }
    if (pointKindBits == blockedKindBits)
        goto restore;
    gameAddr = sdata->game;
    if (wantVehicleCheck.full() == 0)
        goto regen;
    {
        const uint32_t cameraBase = gameAddr + 0x14c0d0u;
        viewCount = fieldAt<&Camera::viewCount>(cameraBase + 0x43e0);
        call.leave(v0, cameraBase);
        call.leave(v1, viewCount);
        vehicleIndex = 0;
        hierCsPool = vehicleIndex;
    }
    if (static_cast<int64_t>(wide(viewCount)) <= 0)
        goto regen;
    {
        regenRangeSq = 0x47afc800u; // 90000.0f
        const uint32_t cameraBase2 = gameAddr + 0x14c0d0u;
        const uint32_t vehicleWordOffset = hierCsPool << 2;
        call.leave(v0, vehicleWordOffset);
        call.leave(v1, cameraBase2);
        vehicleListOffset.setFull(0x14c0d0ull);
        cameraOffset = vehicleListOffset;
    }
vehicle:
    {
        const uint32_t vehicleSlotAt = call.reg(v1) + call.reg(v0);
        const uint64_t pointB = targetPoint.full();
        const uint32_t cs = element<&Camera::cs>(vehicleSlotAt + 0x42a0);
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v1, vehicleSlotAt);
        call.leave(a0, csPlus16);
        call.leave64(a1, pointB);
        vehicleCs = cs;
    }
    if (call.callGuest(8, kMathfDist2Squared, kMeasured)) return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(vehicleDistSq, regenRangeSq));
    call.move(a1, s0);
    if (bozo::fcond(ctx))
        goto cancelled;
    f[12] = 0x3f8192c0u; // 1.01229f
    if (call.callGuest(8, kIsTargetInFOV, kSeen, {argIn64(a0, thisPed.full()), argIn64(a2, targetPoint.full())})) return;
seen:
    {
        const bool c = targetInView.full() != 0;
        call.leave(v0, sdata->game);
        if (c)
            goto cancelled;
    }
    {
        nextVehicleIndex = hierCsPool + 1;
        const uint64_t gameSaved = call.reg64(v0);
        const uint32_t cameraBase3 = static_cast<uint32_t>(gameSaved) + cameraOffset;
        const uint32_t viewCount2 = fieldAt<&Camera::viewCount>(cameraBase3 + 0x43e0);
        moreVehicles = static_cast<int64_t>(wide(nextVehicleIndex)) < static_cast<int64_t>(wide(viewCount2));
        call.leave(v1, cameraBase3);
        call.leave64(a0, gameSaved);
        vehicleIndex = nextVehicleIndex;
        hierCsPool = vehicleIndex;
    }
    {
        const bool c = wide(moreVehicles) != 0;
        call.leave(v0, nextVehicleIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kVehicle)) return;
            goto vehicle;
        }
    }
regen:
    {
        as<AttractPed>(attractPedSaved)->currentPoint = point;
        f[20] = 0;
        const uint32_t vector = attractPedSaved + 0x50;
        const uint32_t pointWord = call.read<uint32_t>(point + 0x10);
        const uint64_t pointBits2 = call.read<uint64_t>(point + 0x10);
        f[12] = 0u;
        const uint64_t pointPedCount = wide(pointWord) & 0x7ull;
        f[13] = 0x3f800000u;
        const uint32_t pedCountUp = static_cast<uint32_t>(pointPedCount) + 1;
        const uint64_t pointBitsCleared = pointBits2 & 0xfffffffffffffff8ull;
        const uint64_t newPedCount = wide(pedCountUp) & 0x7ull;
        f[14] = 0u;
        const uint64_t newPointBits = pointBitsCleared | newPedCount;
        f[15] = 0u;
        call.write<uint64_t>(point + 0x10, newPointBits);
        as<AttractPed>(attractPedSaved)->nextPoint = 0;
        call.leave(at, 0x3f800000);
        call.leave(v0, 0xfffffff8u);
        call.leave64(v1, newPedCount);
        if (call.callGuest(8, kSetVectorW, kUp, {argIn(a0, vector), argIn64(a1, newPointBits)})) return;
    }
up:
    {
        const uint32_t pedestrian = as<AttractPed>(attractPedSaved)->pedestrian;
        as<AttractPed>(attractPedSaved)->down = 0;
        corpseSwitch = as<PedPimp_s_ped>(pedestrian + 0x8)->word;
        as<AttractPed>(attractPedSaved)->deathTimer = std::bit_cast<int32_t>(static_cast<uint32_t>(0));
        as<AttractPed>(attractPedSaved)->stateFrames = 0;
        call.leave(v0, pedestrian);
        call.leave(v1, corpseSwitch);
        call.leave(a2, 1);
    }
    if (wide(corpseSwitch) != 0)
    {
        as<hierswitch>(corpseSwitch)->selected = 1u;
        pedestrianAt = as<AttractPed>(attractPedSaved)->pedestrian;
    }
    {
        const uint32_t pedNodeAddr = as<PedPimp_s_ped>(pedestrianAt + 0x4)->word;
        const uint64_t selfSaved = thisPed.full();
        as<HierCsPool>(pedNodeAddr)->collideMe = 1u;
        as<HierCsPool>(pedNodeAddr)->drawMe = 1u;
        call.leave64(a0, selfSaved);
        call.leave(a1, 0);
        pedNode = pedNodeAddr;
        hierCsPool = pedNode;
    }
    if (call.callGuest(8, kSetState, kStood)) return;
stood:
    {
        const uint32_t state = as<AttractPed>(attractPedSaved)->state;
        const uint32_t pedestrian2 = as<AttractPed>(attractPedSaved)->pedestrian;
        const uint32_t attractPed2 = attractPedSaved + state;
        const uint32_t stateAnim = as<AttractPed>(attractPed2)->stateAnim[0];
        call.leave(v0, attractPed2);
        call.leave(a0, pedestrian2);
        pedStateAnim = stateAnim;
    }
    if (call.callGuest(8, kGetDbId, kGotId)) return;
gotId:
    dbIdOffset = dbId - 0xbb8;
    call.leave(v1, 0xc);
    animRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedStateAnim, 0xcu));
    pedKindId = static_cast<uint32_t>(static_cast<int32_t>(dbIdOffset) >> 3);
    call.leave(a0, 0x78);
    call.leave(v1, 0x240000);
    kindConfigOffset.setFull(bozo::mult(ctx->hi, ctx->lo, pedKindId, 0x78u));
    {
        const uint32_t animConfigTable = 0x240000u - 0x2d90;
        // Pedestrian_s_animConfig;
        const uint32_t attractPedSavedPlus64 = attractPedSaved + 0x40;
        f[12] = f[20];
        const uint32_t animEntryAt = animRowOffset + animConfigTable;
        f[14] = f[20];
        const uint32_t pedestrian_s_animConfig = kindConfigOffset + animEntryAt;
        {
             // type: pedestrian_s_animConfig Pedestrian_s_animConfig
            const uint32_t moveSpeed = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->moveSpeed;
            const uint32_t turnScale = as<Pedestrian_s_animConfig>(pedestrian_s_animConfig)->turnScale;
            const uint32_t startSpeed = bozo::fmul(ctx, turnScale, moveSpeed);
            f[0] = moveSpeed;
            f[13] = startSpeed;
        }
        call.leave(v0, pedestrian_s_animConfig);
        call.leave(v1, animConfigTable);
        call.leave(a0, attractPedSavedPlus64);
        call.leave(s0, animEntryAt);
    }
    if (call.callGuest(8, kSetVector, kVelocity)) return;
velocity:
    call.leave(a0, hierCsPool + 0x60);
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kSetVector, kNodeCleared)) return;
nodeCleared:
    f[12] = f[20];
    call.leave(a0, attractPedSaved + 0x30);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kSetVector, kCleared)) return;
cleared:
    f[12] = as<HierCsPool>(hierCsPool)->yaw;
    if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, hierCsPool + 0x20)})) return;
rotated:
    if (call.callGuest(8, kMathfCopyVector, kPlaced, {argIn(a1, as<AttractPed>(attractPedSaved)->currentPoint), argIn(a0, hierCsPool + 0x10)})) return;
placed:
    if (call.callGuest(8, kSnapToGround, kSnapped, {argIn(a0, as<AttractPed>(attractPedSaved)->pedestrian)})) return;
snapped:
    call.move(a0, s1);
    call.leave64(ra, as<AttractPedRegenPedFrame>(call.sp())->savedRa);
    call.leave64(s4, as<AttractPedRegenPedFrame>(call.sp())->savedS4);
    targetPoint.setFull(as<AttractPedRegenPedFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedRegenPedFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedRegenPedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedRegenPedFrame>(call.sp())->savedS0);
    f[20] = as<AttractPedRegenPedFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kHdReparentCsGrid);
    return;
cancelled:
    call.leave64(ra, as<AttractPedRegenPedFrame>(call.sp())->savedRa);
restore:
    call.leave64(s4, as<AttractPedRegenPedFrame>(call.sp())->savedS4);
    targetPoint.setFull(as<AttractPedRegenPedFrame>(call.sp())->savedS3);
    call.leave64(s2, as<AttractPedRegenPedFrame>(call.sp())->savedS2);
    call.leave64(s1, as<AttractPedRegenPedFrame>(call.sp())->savedS1);
    call.leave64(s0, as<AttractPedRegenPedFrame>(call.sp())->savedS0);
    f[20] = as<AttractPedRegenPedFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x10d2a0, 0x10d2f0u, 0x10d368u, 0x10d37cu, 0x10d39cu, 0x10d40cu, 0x10d448u, 0x10d45cu, 0x10d4a0u, 0x10d4b4u, 0x10d4c8u, 0x10d4d4u, 0x10d4e0u, 0x10d4e8u);
TMB_WAITS(0x10d2a0);
