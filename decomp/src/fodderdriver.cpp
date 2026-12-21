// TMB decompilation: fodderdriver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "records/TheGame.h"
#include "records/AttractorPoints.h"
#include "frames/fodderdriver.h"
#include "records/Vehicle.h"
#include "records/HierCsPool.h"
#include "records/FodderDriver.h"
#include "records/AttractPoint.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using tmb::decomp::fieldAt;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::AttractorPoints;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FodderDriver;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

// int FodderDriver::forceFullCollis(void)
TMB_ROUTINE(0x12ccf8, "forceFullCollis__12FodderDriver", leaf, v0)
{
    const uint32_t fodderDriver = call.arg(0);
    const int32_t fodderVehicle = std::bit_cast<int32_t>(as<FodderDriver>(fodderDriver)->vehicle);
    // type: value Vehicle
    as<Vehicle>(fodderVehicle)->recentHit = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    as<Vehicle>(fodderVehicle)->framesSinceHit_17c0 = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, fodderVehicle); // v1
}

// float FodderDriver::vectorCrossUp(_fvector *result, _fvector *vector)
// vectorCrossUp__12FodderDriverP8_fvectorT1
TMB_ROUTINE(0x12cd10, "vectorCrossUp__12FodderDriverP8_fvectorT1", leaf, f0)
{
    const uint32_t fvector = call.arg(2);
    const float vectorY = as<FVector>(fvector)->y;
    as<FVector>(call.arg(1))->x = vectorY;
    const float vectorX = as<FVector>(fvector)->x;
    as<FVector>(call.arg(1))->z = std::bit_cast<float>(static_cast<int32_t>(0));
    const float f0 = ps2::neg(vectorX);
    as<FVector>(call.arg(1))->y = f0;
    call.retFloat(f0);

    // The registers the original leaves.
    call.leaveF(1, vectorY);
}

// float FodderDriver::getHalfLaneWidth(AttractPoint *attractPoint)
// getHalfLaneWidth__12FodderDriverP12AttractPoint
TMB_ROUTINE(0x12cd30, "getHalfLaneWidth__12FodderDriverP12AttractPoint", leaf, v0)
{
    const uint32_t attractPoint = call.arg(1);
    const uint64_t arg64_1 = call.arg64(1);
    const int32_t game = std::bit_cast<int32_t>(sdata->game);
    // type: game TheGame
    const int32_t levelIndex = std::bit_cast<int32_t>(fieldAt<&TheGame::level>(game + 0x1b3db0));
    const int8_t value2 = as<AttractPoint>(attractPoint)->width;
    if (static_cast<int32_t>(levelIndex) != 6)
    {
        const float widthScale = call.read<float>(0x4f7e94u);
        const float f0 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))));
        const float f0_2 = ps2::mul(f0, widthScale);
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (game + 0x1b0000u)); // v1
        call.leave(4, 0x1b0000u); // a0
        call.leave(5, 6u); // a1
        call.leave64(6, arg64_1); // a2
        call.leaveF(0, f0_2);
        call.leaveF(1, widthScale);
    }
    else
    {
        const float widthScale = call.read<float>(0x4f7e90u);
        const float f0 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))));
        const float f0_2 = ps2::mul(f0, widthScale);
        call.ret(static_cast<uint32_t>(static_cast<int32_t>(value2)));
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leave(3, (game + 0x1b0000u)); // v1
        call.leave(4, 0x1b0000u); // a0
        call.leave(5, 6u); // a1
        call.leave64(6, arg64_1); // a2
        call.leaveF(0, f0_2);
        call.leaveF(1, widthScale);
    }
}

// ---- Drafts for decomp/src/fodderdriver.cpp (append; needs #include "bozo/recomp.h", see NOTES.txt) ----

namespace
{
    namespace drs_fodderdriver
    {
        // The register numbers the routines below name.
        enum Reg
        {
            at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
            s5 = 21, sp = 29, ra = 31
        };
        // The routines they call.
        enum : uint32_t
        {
            kGameCheckStartPoint = 0x1342a0,  // TheGame::gameCheckStartPoint(int *, bool)
            kMathfRand = 0x1dc248,            // mathfRand(int, int)
            kAddOccupant = 0x108af8,          // AttractPoint::addOccupant(Vehicle *)
            kRemoveOccupant = 0x108b08,       // AttractPoint::removeOccupant(Vehicle *)
            kMathfSubVector = 0x1daf28,       // mathfSubVector(_fvector *, _fvector *, _fvector *)
            kMathfAddVector = 0x1daef0,       // mathfAddVector(_fvector *, _fvector *, _fvector *)
            kMathfScaleVector = 0x1daf60,     // mathfScaleVector(_fvector *, _fvector *, float)
            kMathfCopyVector = 0x1daf88,      // mathfCopyVector(_fvector *, _fvector *)
            kMathfNormalize = 0x1da778,       // mathfNormalize(_fvector *, _fvector *)
            kMathfDotProduct = 0x1da710,      // mathfDotProduct(_fvector *, _fvector *)
            kMathfDist3Squared = 0x1dbae8,    // mathfDist3Squared(_fvector *, _fvector *)
            kMathfHeadingFromVector = 0x1dbe58,
            kVehicleSetToPosition = 0x1a3c68, // Vehicle::vehicleSetToPosition(_fvector *, float)
            kUpdateSteering = 0x12c180,       // FodderDriver::updateSteering()
            kUpdatePosition = 0x12bfc0,       // FodderDriver::updatePosition(bool)
            kReattach = 0x12c540,             // FodderDriver::reattach(AttractPoint *)
            kGetRandomNextPoint = 0x12c600,   // FodderDriver::getRandomNextPoint()
            kClosestCarInPathAt = 0x12c7f8,   // FodderDriver::getClosestCarInPath(float *, AttractPoint *)
            kIsIntersectionClear = 0x12cb70,  // FodderDriver::isIntersectionClear(AttractPoint *)
            kComputeLane = 0x12cc08,          // FodderDriver::computeLane()
            kForceFullCollis = 0x12ccf8,      // FodderDriver::forceFullCollis()
            kVectorCrossUp = 0x12cd10,        // FodderDriver::vectorCrossUp(_fvector *, _fvector *)
            kGetHalfLaneWidth = 0x12cd30,     // FodderDriver::getHalfLaneWidth(AttractPoint *)
        };
        // Constants in the ELF's small data (gp-relative in the original).
        constexpr uint32_t kFarAway = 0x4f7e84;  // 999999.0f: no car found yet
        constexpr uint32_t kFive = 0x40a00000;   // 5.0f (lui at)
        constexpr uint32_t kNear = 0x43c80000;   // 400.0f (lui at)
        constexpr uint32_t kFifteen = 0x41700000; // 15.0f (lui at)
    }
}

// void FodderDriver::init(AttractorPoints *points): the attractor points all fodder drivers follow (s_points).
TMB_ROUTINE(0x12bde0, "init__12FodderDriverP15AttractorPoints", leaf, none)
{
    const uint32_t fodderDriver = call.arg(0);
    sdata->FodderDriver_s_points = fodderDriver;
}
TMB_WAITS(0x12bde0);

// void FodderDriver::setupCheapDriving(void): nothing.
TMB_ROUTINE(0x12bf78, "setupCheapDriving__12FodderDriver", leaf, none)
{
}
TMB_WAITS(0x12bf78);

// void FodderDriver::restoreNormalDriving(void): puts the vehicle (+0) back at its cs's position (+4: +0x10) and
// heading (+0x68): a tail jump to Vehicle::vehicleSetToPosition.
TMB_ROUTINE(0x12c168, "restoreNormalDriving__12FodderDriver", calls, none)
{
    const uint32_t fodderDriver = call.arg(0);
    using namespace drs_fodderdriver;
    const uint32_t driver = fodderDriver;
    const uint32_t cs = as<FodderDriver>(driver)->cs;
    // type: cs HierCsPool
    call.leave(a1, cs);
    call.leave(a0, as<FodderDriver>(driver)->vehicle);
    call.ctx->fu[12] = as<HierCsPool>(cs)->yaw;
    call.jumpGuest(kVehicleSetToPosition, {argIn(a1, cs + 0x10)});
}
TMB_WAITS(0x12c168);

// bool FodderDriver::isFourWayIntersectionClear(void): isIntersectionClear(+0x14, the next point).
TMB_ROUTINE(0x12cb50, "isFourWayIntersectionClear__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    constexpr uint32_t kAsked = 0x12cb60;
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kIsIntersectionClear, kAsked, {argIn(a1, as<FodderDriver>(call.reg(a0))->nextPoint)}))
            return;
        break;
    case kAsked:
        break;
    default:
        return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x12cb50, 0x12cb60u);

// void FodderDriver::disable(void): leaves its point (+0xc; removeOccupant of the vehicle +0), +8 cleared. s0 this.
TMB_ROUTINE(0x12bf48, "disable__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    constexpr uint32_t kRemoved = 0x12bf64;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t fodderDriver = call.reg64(a0);
                const uint32_t attachedPoint = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->attachedPoint;
                const uint32_t vehicle = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->vehicle;
                const uint64_t driverArg = fodderDriver;
                self = static_cast<uint32_t>(driverArg);
                call.leave(a0, attachedPoint);
                call.leave(a1, vehicle);
                call.leave64(s0, driverArg);
            }
        }
        if (call.callGuest(8, kRemoveOccupant, kRemoved))
            return;
        break;
    case kRemoved:
        break;
    default:
        return;
    }
    as<FodderDriver>(self)->active = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12bf48, 0x12bf64u);
TMB_WAITS(0x12bf48);

// void FodderDriver::updateCheapDriving(void): updateSteering, updatePosition(false), then the vehicle's (+0) frame
// counter +0x17c8 counts one more. s0 this.
TMB_ROUTINE(0x12bf80, "updateCheapDriving__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kSteered = 0x12bf94, kMoved = 0x12bfa0
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        if (call.callGuest(8, kUpdateSteering, kSteered))
            return;
        [[fallthrough]];
    case kSteered:
        if (call.callGuest(8, kUpdatePosition, kMoved, {argIn64(a0, thisDriver.full()), argIn64(a1, 0)}))
            return;
        break;
    case kMoved:
        break;
    default:
        return;
    }
    const uint32_t vehicle = as<FodderDriver>(self)->vehicle;
    const uint32_t count = as<Vehicle>(vehicle)->framesSinceCarHit + 1;
    call.leave(v1, vehicle);
    call.leave(v0, count);
    as<Vehicle>(vehicle)->framesSinceCarHit = count;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12bf80, 0x12bf94u, 0x12bfa0u);
TMB_WAITS(0x12bf80);

// float FodderDriver::getDistFromPrev(_fvector *point): how far p is along the lane, in f0: p less the lane's start
// (+0x20; mathfSubVector into the stack), its first two components times the direction's (+0x40, +0x44), summed. s0
// this.
TMB_ROUTINE(0x12cd80, "getDistFromPrev__12FodderDriverP8_fvector", calls, none)
{
    using namespace drs_fodderdriver;
    constexpr uint32_t kSubtracted = 0x12cd9c;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            {
                const uint64_t driverParam = call.reg64(a0);
                const uint32_t laneStartAt = static_cast<uint32_t>(driverParam) + 0x20;
                const uint64_t offsetAt = call.reg64(sp);
                const uint64_t offsetAt2 = offsetAt;
                const uint64_t driverArg = driverParam;
                self = static_cast<uint32_t>(driverArg);
                call.leave64(a0, offsetAt2);
                call.leave(a2, laneStartAt);
                call.leave64(s0, driverArg);
            }
        }
        if (call.callGuest(8, kMathfSubVector, kSubtracted))
            return;
        break;
    case kSubtracted:
        break;
    default:
        return;
    }
    const uint32_t driver = self, d = call.sp();
    {
         // type: driver FodderDriver
        const uint32_t laneDirY = as<FodderDriver>(driver)->laneDirY;
        const uint32_t laneDirX = as<FodderDriver>(driver)->laneDirX;
        const uint32_t offsetX = as<FodderDriverGetDistFromPrevFrame>(d)->offsetX;
        const uint32_t offsetY = as<FodderDriverGetDistFromPrevFrame>(d)->offsetY;
        const uint32_t alongPartX = bozo::fmul(ctx, laneDirX, offsetX);
        const uint32_t alongPartY = bozo::fmul(ctx, laneDirY, offsetY);
        const uint32_t alongDist = bozo::fadd(ctx, alongPartX, alongPartY);
        f[0] = alongDist;
        f[1] = alongPartY;
        f[2] = offsetX;
        f[3] = offsetY;
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x12cd80, 0x12cd9cu);

// void FodderDriver::reattach(AttractPoint *point): unless already at `point` (+0xc), leaves the old one
// (removeOccupant of the vehicle +0), takes `point` and joins it (a tail jump to addOccupant). s0 this, s1 point.
TMB_ROUTINE(0x12c540, "reattach__12FodderDriverP12AttractPoint", calls, none)
{
    uint64_t pointParam;
    uint32_t attachedPoint;
    using namespace drs_fodderdriver;
    constexpr uint32_t kRemoved = 0x12c56c;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t attractPoint = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                pointParam = call.reg64(a1);
                const uint64_t fodderDriver = call.reg64(a0);
                attachedPoint = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->attachedPoint;
                const uint32_t oldPoint = attachedPoint;
                const uint64_t driverArg = fodderDriver;
                self = static_cast<uint32_t>(driverArg);
                const uint64_t pointArg = pointParam;
                attractPoint = static_cast<uint32_t>(pointArg);
                call.leave(a0, oldPoint);
                call.leave64(s0, driverArg);
                call.leave64(s1, pointArg);
            }
        }
        if (wide(attachedPoint) == pointParam)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        if (call.callGuest(8, kRemoveOccupant, kRemoved, {argIn(a1, as<FodderDriver>(self)->vehicle)}))
            return;
        break;
    case kRemoved:
        break;
    default:
        return;
    }
    as<FodderDriver>(self)->attachedPoint = attractPoint;
    call.move(a0, s1);
    call.leave(a1, as<FodderDriver>(self)->vehicle);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kAddOccupant);
}
TMB_RESUMES(0x12c540, 0x12c56cu);

// Vehicle *FodderDriver::getClosestCarInPath(float *distance): the closest car in the path at the current point
// (+0x10), else at the next (+0x14), else at the one after (+0x18) (getClosestCarInPath(distance, point)); v0.
// s0 this, s1 distance.
TMB_ROUTINE(0x12c790, "getClosestCarInPath__12FodderDriverPf", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kAtCurrent = 0x12c7b0, kAtNext = 0x12c7c8, kAtAfter = 0x12c7e0
    };
    const RegVar carInPath{call, v0}; // v0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto ask = [&](uint32_t point, uint32_t back) {
        return call.callGuest(8, kClosestCarInPathAt, back, {argIn(a2, call.read<uint32_t>(self + point)), argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s1))});
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t distanceArg = call.reg64(a1);
            const uint64_t driverArg = call.reg64(a0);
            self = static_cast<uint32_t>(driverArg);
            call.leave64(s0, driverArg);
            call.leave64(s1, distanceArg);
        }
        if (ask(0x10, kAtCurrent))
            return;
        [[fallthrough]];
    case kAtCurrent:
        if (carInPath.full() != 0)
            break;
        if (ask(0x14, kAtNext))
            return;
        [[fallthrough]];
    case kAtNext:
        if (carInPath.full() != 0)
            break;
        if (ask(0x18, kAtAfter))
            return;
        break;
    case kAtAfter:
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12c790, 0x12c7b0u, 0x12c7c8u, 0x12c7e0u);

// void FodderDriver::nextSegment(void): moves one point on: the current point (+0x10) becomes the next (+0x14) and
// the next the one after (+0x18); the direction +0x60 copied to +0x50 and the lane point +0x30 to +0x20; then a new
// point after (getRandomNextPoint), the lane (computeLane) and reattach(+0x10) (a tail jump). s0 this.
TMB_ROUTINE(0x12c5a0, "nextSegment__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kDirectionCopied = 0x12c5cc, kLaneCopied = 0x12c5d8, kPicked = 0x12c5e0, kLaned = 0x12c5e8
    };
    const RegVar thisDriver{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                const uint64_t driverParam = call.reg64(a0);
                const uint32_t driver = static_cast<uint32_t>(driverParam);
                const uint32_t nextDirXAt = driver + offsetof(FodderDriver, nextDirX);
                const uint32_t afterDirXAt = driver + offsetof(FodderDriver, afterDirX);
                const uint32_t next = as<FodderDriver>(driver)->nextPoint, after = as<FodderDriver>(driver)->afterPoint;
                const uint32_t afterPointCopy = after;
                as<FodderDriver>(driver)->currentPoint = next;
                as<FodderDriver>(driver)->nextPoint = after;
                const uint64_t driverArg = driverParam;
                self = static_cast<uint32_t>(driverArg);
                call.leave(v0, afterPointCopy);
                call.leave(v1, next);
                call.leave(a0, nextDirXAt);
                call.leave(a1, afterDirXAt);
                thisDriver.setFull(driverArg);
            }
        }
        if (call.callGuest(8, kMathfCopyVector, kDirectionCopied))
            return;
        [[fallthrough]];
    }
    case kDirectionCopied:
        if (call.callGuest(8, kMathfCopyVector, kLaneCopied, {argIn(a0, self + 0x20), argIn(a1, self + 0x30)}))
            return;
        [[fallthrough]];
    case kLaneCopied:
        if (call.callGuest(8, kGetRandomNextPoint, kPicked, {argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kPicked:
        if (call.callGuest(8, kComputeLane, kLaned, {argIn64(a0, thisDriver.full())}))
            return;
        break;
    case kLaned:
        break;
    default:
        return;
    }
    {
        const uint64_t fodderDriver = thisDriver.full();
        const uint32_t currentPoint = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->currentPoint;
        call.leave64(a0, fodderDriver);
        call.leave(a1, currentPoint);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kReattach);
}
TMB_RESUMES(0x12c5a0, 0x12c5ccu, 0x12c5d8u, 0x12c5e0u, 0x12c5e8u);

// bool FodderDriver::isIntersectionClear(AttractPoint *point): false (v0 0) when one of the point's occupants (+0xc,
// each next at +0x2014) has its cs (+0x2018, the position at +0x10) closer to the point (mathfDist3Squared) than
// (5 * getHalfLaneWidth(point))^2; true (1) otherwise. s0 this then the occupant, s1 point, f20 the limit.
TMB_ROUTINE(0x12cb70, "isIntersectionClear__12FodderDriverP12AttractPoint", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kWidth1 = 0x12cb90, kWidth2 = 0x12cba0, kLoop = 0x12cbc0, kMeasured = 0x12cbcc
    };
    constexpr uint32_t kF20 = 0x30;
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar occupantCar{call, s0}; // s0, role 2,3
    const RegVar intersectionPoint{call, s1}; // s1, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t attractPoint = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &halfLaneWidth = f[0]; // f0, role 1,2
    uint32_t &occupantDistSq = f[0]; // f0, role 4
    uint32_t &laneFactor = f[1]; // f1
    uint32_t &clearLimit = f[20]; // f20
    bool done = false, measured = false;
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t point = call.reg64(a1);
                attractPoint = static_cast<uint32_t>(point);
                call.write<uint32_t>(call.sp() + kF20, clearLimit);
                const uint64_t driverParam = call.reg64(a0);
                const uint64_t driverArg = driverParam;
                vehicle = static_cast<uint32_t>(driverArg);
                const uint64_t pointArg = point;
                thisDriver.setFull(driverArg);
                intersectionPoint.setFull(pointArg);
            }
        }
        if (call.callGuest(8, kGetHalfLaneWidth, kWidth1))
            return;
        [[fallthrough]];
    case kWidth1:
        clearLimit = halfLaneWidth;
        if (call.callGuest(8, kGetHalfLaneWidth, kWidth2, {argIn64(a0, thisDriver.full()), argIn64(a1, intersectionPoint.full())}))
            return;
        [[fallthrough]];
    case kWidth2:
    {
        call.leave(at, kFive);
        laneFactor = kFive;
        const uint32_t occupant = std::bit_cast<uint32_t>(as<FVector>(attractPoint)->w);
        // type: occupant Vehicle
        occupantCar = occupant;
        {
            vehicle = occupantCar;
             // type: s0 Vehicle
            const uint32_t scaledHalfWidth = bozo::fmul(ctx, halfLaneWidth, laneFactor);
            const uint32_t scaledLimit = bozo::fmul(ctx, clearLimit, laneFactor);
            const uint32_t newClearLimit = bozo::fmul(ctx, scaledLimit, scaledHalfWidth); // (5 * width1) * (5 * width2)
            f[0] = scaledHalfWidth;
            clearLimit = newClearLimit;
        }
        if (occupant == 0)
        {
            call.leave(v0, 1);
            done = true;
            break;
        }
        call.leave(a1, as<Vehicle>(occupant)->cs);
        break;
    }
    case kLoop:
        break;
    case kMeasured:
        measured = true;
        break;
    default:
        return;
    }
    while (!done)
    {
        // a1: the occupant's cs.
        if (!measured)
        {
            if (call.callGuest(8, kMathfDist3Squared, kMeasured, {argIn64(a0, intersectionPoint.full()), argIn(a1, call.reg(a1) + 0x10)}))
                return;
        }
        measured = false;
        bozo::fcompare(ctx, bozo::ps2f::lt(occupantDistSq, clearLimit));
        call.leave64(v0, 0);
        if (bozo::fcond(ctx))
            break;
        const uint32_t occupant = as<Vehicle>(vehicle)->nextAtPoint;
        occupantCar = occupant;
        vehicle = occupantCar;
        // type: s0 Vehicle
        if (occupant == 0)
        {
            call.leave(v0, 1);
            break;
        }
        call.leave(a1, as<Vehicle>(occupant)->cs);
        if (call.checkpoint(32, kLoop))
            return;
    }
    clearLimit = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12cb70, 0x12cb90u, 0x12cba0u, 0x12cbc0u, 0x12cbccu);

// float FodderDriver::getDistFromLane(_fvector *p): p's offset across the lane, in f0. The across direction (sp,
// vectorCrossUp of the direction +0x40); p less the lane's start (+0x20) at sp + 0x10, less its part along the
// direction (dot product, mathfScaleVector); the first two components of what is left times the across direction's,
// summed. s0 this, s1 sp + 0x10, s2 this + 0x40, s3 p.
TMB_ROUTINE(0x12cdc8, "getDistFromLane__12FodderDriverP8_fvector", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kCrossed = 0x12cdf8, kOffset = 0x12ce0c, kDotted = 0x12ce18, kScaled = 0x12ce28, kAcross = 0x12ce38
    };
    const RegVar residual{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &alongDot = f[0]; // f0, role 3
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s0, 0x20}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x60}});
        {
            {
                const uint64_t driverParam = call.reg64(a0);
                const uint64_t pointParam = call.reg64(a1);
                const uint32_t directionAt = static_cast<uint32_t>(driverParam) + 0x40;
                const uint64_t acrossAt = call.reg64(sp);
                const uint64_t acrossAt2 = acrossAt;
                const uint64_t driverArg = driverParam;
                self = static_cast<uint32_t>(driverArg);
                const uint64_t pointArg = pointParam;
                call.leave64(a1, acrossAt2);
                call.leave(a2, directionAt);
                call.leave64(s0, driverArg);
                call.leave(s2, directionAt);
                call.leave64(s3, pointArg);
            }
        }
        if (call.callGuest(8, kVectorCrossUp, kCrossed))
            return;
        [[fallthrough]];
    case kCrossed:
        residual = call.sp() + offsetof(FodderDriverGetDistFromLaneFrame, residualX);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn(a2, self + 0x20), argIn64(a0, residual.full()), argIn64(a1, call.reg64(s3))}))
            return;
        [[fallthrough]];
    case kOffset:
        if (call.callGuest(8, kMathfDotProduct, kDotted, {argIn64(a0, call.reg64(s2)), argIn64(a1, residual.full())}))
            return;
        [[fallthrough]];
    case kDotted:
        call.move(a1, s2);
        call.move(a0, s1);
        f[12] = alongDot;
        if (call.callGuest(8, kMathfScaleVector, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.move(a0, s1);
        call.move(a1, s3);
        call.move(a2, a0);
        if (call.callGuest(8, kMathfSubVector, kAcross))
            return;
        break;
    case kAcross:
        break;
    default:
        return;
    }
    const uint32_t frame = call.sp();
    {
        const uint32_t acrossX = as<FodderDriverGetDistFromLaneFrame>(frame)->acrossX;
        const uint32_t residualX2 = as<FodderDriverGetDistFromLaneFrame>(frame)->residualX;
        const uint32_t acrossY = as<FodderDriverGetDistFromLaneFrame>(frame)->acrossY;
        const uint32_t residualY = as<FodderDriverGetDistFromLaneFrame>(frame)->residualY;
        const uint32_t acrossPartX = bozo::fmul(ctx, acrossX, residualX2);
        const uint32_t acrossPartY = bozo::fmul(ctx, acrossY, residualY);
        const uint32_t laneDist = bozo::fadd(ctx, acrossPartX, acrossPartY);
        f[0] = laneDist;
        f[1] = acrossPartX;
        f[2] = residualY;
        f[3] = residualX2;
    }
    call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x12cdc8, 0x12cdf8u, 0x12ce0cu, 0x12ce18u, 0x12ce28u, 0x12ce38u);

// void FodderDriver::computeLane(void): the lane's start (+0x30) and direction (+0x40). The across directions of the
// direction to the next point (+0x50; at sp) and of the one after it (+0x60; at sp + 0x10); sp scaled by the half
// lane width of the next point (+0x14; getHalfLaneWidth); +0x30 = +0x50 scaled by (+0x50 dot sp + 0x10) * width, plus
// sp, plus the next point; +0x40 = normalized (+0x30 - +0x20), its length at +0x4c. s0 this, s1 this + 0x30, s2 this
// + 0x50, s3 sp + 0x10, s4 this + 0x40, f20 the width.
TMB_ROUTINE(0x12cc08, "computeLane__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kCrossed = 0x12cc44, kCrossedAfter = 0x12cc58, kWidth = 0x12cc64, kScaled = 0x12cc78, kDotted = 0x12cc84,
        kAlong = 0x12cc94, kAdded = 0x12cca4, kStart = 0x12ccb4, kDirection = 0x12ccc4, kNormalized = 0x12ccd0
    };
    constexpr uint32_t kF20 = 0x80;
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar laneEnd{call, s1}; // s1, role 1
    const RegVar nextDir{call, s2}; // s2, role 1
    const RegVar afterNextDir{call, s3}; // s3, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &laneHalfWidth = f[0]; // f0, role 3
    uint32_t &turnDot = f[0]; // f0, role 5
    uint32_t &laneLen = f[0]; // f0, role 10
    uint32_t &halfWidth = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(0x90, {{s0, 0x20}, {s2, 0x40}, {s4, 0x60}, {s3, 0x50}, {s1, 0x30}, {ra, 0x70}});
        {
            {
                const uint64_t acrossAt = call.reg64(sp);
                const uint64_t driverParam = call.reg64(a0);
                const uint32_t nextDirAt = static_cast<uint32_t>(driverParam) + 0x50;
                call.write<uint32_t>(call.sp() + kF20, halfWidth);
                const uint32_t laneStartAt = static_cast<uint32_t>(driverParam) + 0x30;
                const uint32_t laneDirAt = static_cast<uint32_t>(driverParam) + 0x40;
                const uint64_t acrossAt2 = acrossAt;
                const uint64_t driverArg = driverParam;
                self = static_cast<uint32_t>(driverArg);
                call.leave64(a1, acrossAt2);
                call.leave(a2, nextDirAt);
                thisDriver.setFull(driverArg);
                laneEnd = laneStartAt;
                nextDir = nextDirAt;
                call.leave(s4, laneDirAt);
            }
        }
        if (call.callGuest(8, kVectorCrossUp, kCrossed))
            return;
        [[fallthrough]];
    case kCrossed:
        afterNextDir = call.sp() + 0x10;
        if (call.callGuest(8, kVectorCrossUp, kCrossedAfter, {argIn64(a0, thisDriver.full()), argIn64(a1, afterNextDir.full()), argIn(a2, self + 0x60)}))
            return;
        [[fallthrough]];
    case kCrossedAfter:
        if (call.callGuest(8, kGetHalfLaneWidth, kWidth, {argIn(a1, as<FodderDriver>(self)->nextPoint), argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kWidth:
        halfWidth = laneHalfWidth;
        call.move(a0, sp);
        f[12] = halfWidth;
        if (call.callGuest(8, kMathfScaleVector, kScaled, {argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kMathfDotProduct, kDotted, {argIn64(a1, afterNextDir.full()), argIn64(a0, nextDir.full())}))
            return;
        [[fallthrough]];
    case kDotted:
        f[12] = bozo::fmul(ctx, turnDot, halfWidth);
        if (call.callGuest(8, kMathfScaleVector, kAlong, {argIn64(a1, nextDir.full()), argIn64(a0, laneEnd.full())}))
            return;
        [[fallthrough]];
    case kAlong:
        if (call.callGuest(8, kMathfAddVector, kAdded, {argIn64(a0, laneEnd.full()), argIn64(a1, laneEnd.full()), argIn64(a2, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kAdded:
        if (call.callGuest(8, kMathfAddVector, kStart, {argIn(a2, as<FodderDriver>(self)->nextPoint), argIn64(a0, laneEnd.full()), argIn64(a1, laneEnd.full())}))
            return;
        [[fallthrough]];
    case kStart:
        if (call.callGuest(8, kMathfSubVector, kDirection, {argIn64(a1, laneEnd.full()), argIn64(a0, call.reg64(s4)), argIn(a2, self + 0x20)}))
            return;
        [[fallthrough]];
    case kDirection:
        call.move(a0, s4);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kNormalized))
            return;
        break;
    case kNormalized:
        break;
    default:
        return;
    }
    as<FodderDriver>(self)->laneLength = laneLen;
    halfWidth = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x90, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x12cc08, 0x12cc44u, 0x12cc58u, 0x12cc64u, 0x12cc78u, 0x12cc84u, 0x12cc94u, 0x12cca4u, 0x12ccb4u, 0x12ccc4u, 0x12ccd0u);

// Vehicle *FodderDriver::getClosestCarInPath(float *distance, AttractPoint *point): of the point's occupants (+0xc,
// each next at +0x2014) other than this driver's vehicle (+0), the closest (squared distance between their cs
// positions, +0x2018 + 0x10 and this cs (+4) + 0x10) that is ahead (dot with the cs's +0x30 over 0) and within 15 to
// the side (dot with +0x20, in size); 0 if none. Occupants within 20 (400 squared) force full collisions
// (forceFullCollis). *distance = the closest squared distance (999999 if none); the car in v0. s0 the occupant, s1
// this, s2 the closest, s3 distance; f20 the dot ahead, f21 the squared distance, f22 the closest, f23 15, f24 0,
// f25 400.
TMB_ROUTINE(0x12c7f8, "getClosestCarInPath__12FodderDriverPfP12AttractPoint", calls, none)
{
    uint32_t nextAtPoint;
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kLoop = 0x12c858, kSubtracted = 0x12c874, kForced = 0x12c8ac, kAhead = 0x12c8bc, kSide = 0x12c8d0
    };
    constexpr uint32_t kF20 = 0x60, kF21 = 0x68, kF22 = 0x70, kF23 = 0x78, kF24 = 0x80, kF25 = 0x88;
    const RegVar pathPoint{call, a2}; // a2, role 0
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar pathOccupant{call, s0}; // s0
    uint32_t occupantCar = pathOccupant; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t floatCell = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &dotAhead = f[0]; // f0, role 4
    uint32_t &absSideDot = f[0]; // f0, role 6
    uint32_t &aheadDot = f[20]; // f20
    uint32_t &distanceSq = f[21]; // f21
    uint32_t &closestDistSq = f[22]; // f22
    uint32_t &sideLimit = f[23]; // f23
    uint32_t &zero = f[24]; // f24
    uint32_t &nearLimitSq = f[25]; // f25
    // The stages of one occupant's test, where the routine runs on.
    enum Stage
    {
        kTest, kAfterSub, kAfterForce, kAfterAhead, kAfterSide, kDone
    };
    Stage stage = kTest;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x90, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s0, 0x10}});
        const uint32_t frame = call.sp();
        {
            const uint64_t distance = call.reg64(a1);
            floatCell = static_cast<uint32_t>(distance);
            call.write<uint32_t>(frame + kF22, closestDistSq);
            call.write<uint32_t>(frame + kF25, nearLimitSq);
            call.write<uint32_t>(frame + kF24, zero);
            call.write<uint32_t>(frame + kF23, sideLimit);
            call.write<uint32_t>(frame + kF21, distanceSq);
            call.write<uint32_t>(frame + kF20, aheadDot);
            call.leave64(s2, 0ull);
            call.leave64(s3, distance);
        }
        const uint32_t occupant = as<AttractPoint>(pathPoint)->occupants;
        {
            // type: occupant Vehicle
            closestDistSq = call.read<uint32_t>(kFarAway);
            const uint64_t driverArg = call.reg64(a0);
            self = static_cast<uint32_t>(driverArg);
            pathOccupant = occupant;
            occupantCar = pathOccupant;
            thisDriver.setFull(driverArg);
        }
        if (occupant == 0)
        {
            stage = kDone;
            break;
        }
        {
            const uint32_t nearLimit = kNear;
            nearLimitSq = kNear;
            zero = 0;
            const uint32_t farLimit = kFifteen;
            sideLimit = kFifteen;
            const uint32_t vehicle2 = as<FodderDriver>(self)->vehicle;
            call.leave(at, farLimit);
            call.leave(v0, vehicle2);
        }
        break;
    }
    case kLoop:
        break;
    case kSubtracted:
        stage = kAfterSub;
        break;
    case kForced:
        stage = kAfterForce;
        break;
    case kAhead:
        stage = kAfterAhead;
        break;
    case kSide:
        stage = kAfterSide;
        break;
    default:
        return;
    }
    while (stage != kDone)
    {
        switch (stage)
        {
        case kTest:
            // v0: this driver's vehicle, skipped.
            call.move(a0, sp);
            if (pathOccupant.full() == call.reg64(v0))
                break;
            if (call.callGuest(8, kMathfSubVector, kSubtracted, {argIn(a1, as<Vehicle>(occupantCar)->cs + 0x10), argIn(a2, as<FodderDriver>(self)->cs + 0x10)}))
                return;
            [[fallthrough]];
        case kAfterSub:
        {
            const uint32_t d = call.sp();
            {
                const uint32_t deltaX = as<FodderDriverGetClosestCarInPathFrame>(d)->deltaX;
                const uint32_t deltaY = as<FodderDriverGetClosestCarInPathFrame>(d)->deltaY;
                const uint32_t deltaXSq = bozo::fmul(ctx, deltaX, deltaX);
                const uint32_t deltaZ = as<FodderDriverGetClosestCarInPathFrame>(d)->deltaZ;
                const uint32_t deltaYSq = bozo::fmul(ctx, deltaY, deltaY);
                const uint32_t deltaZSq = bozo::fmul(ctx, deltaZ, deltaZ);
                const uint32_t flatDistSq = bozo::fadd(ctx, deltaXSq, deltaYSq);
                const uint32_t newDistanceSq = bozo::fadd(ctx, flatDistSq, deltaZSq);
                bozo::fcompare(ctx, bozo::ps2f::lt(newDistanceSq, nearLimitSq));
                f[0] = deltaZSq;
                f[1] = flatDistSq;
                f[2] = deltaYSq;
                distanceSq = newDistanceSq;
            }
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kForceFullCollis, kForced, {argIn64(a0, thisDriver.full())}))
                    return;
            }
            [[fallthrough]];
        }
        case kAfterForce:
            {
                const uint32_t cs = as<FodderDriver>(self)->cs;
                const uint64_t offsetAt = call.reg64(sp);
                const uint32_t csPlus48 = cs + 0x30;
                call.leave64(a0, offsetAt);
                call.leave(a1, csPlus48);
            }
            if (call.callGuest(8, kMathfDotProduct, kAhead))
                return;
            [[fallthrough]];
        case kAfterAhead:
            {
                const uint32_t cs2 = as<FodderDriver>(self)->cs;
                aheadDot = dotAhead;
                const uint64_t offsetAt2 = call.reg64(sp);
                const uint32_t cs2Plus32 = cs2 + 0x20;
                call.leave64(a0, offsetAt2);
                call.leave(a1, cs2Plus32);
            }
            if (call.callGuest(8, kMathfDotProduct, kSide))
                return;
            [[fallthrough]];
        case kAfterSide:
        {
            // f0: the dot to the side. Ahead, within 15 to the side, and closer: the closest so far.
            bool closer = false;
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, aheadDot));
            if (bozo::fcond(ctx))
            {
                absSideDot &= 0x7fffffffu;
                bozo::fcompare(ctx, bozo::ps2f::lt(absSideDot, sideLimit));
                if (bozo::fcond(ctx))
                {
                    bozo::fcompare(ctx, bozo::ps2f::lt(distanceSq, closestDistSq));
                    closer = bozo::fcond(ctx);
                }
            }
            if (closer)
            {
                closestDistSq = distanceSq;
                call.move(s2, s0);
            }
            break;
        }
        default:
            break;
        }
        nextAtPoint = as<Vehicle>(occupantCar)->nextAtPoint;
        pathOccupant = nextAtPoint;
        occupantCar = pathOccupant;
        // type: s0 Vehicle
        if (wide(nextAtPoint) == 0)
            break;
        call.leave(v0, as<FodderDriver>(self)->vehicle);
        if (call.checkpoint(32, kLoop))
            return;
        stage = kTest;
    }
    const uint32_t frame = call.sp();
    as<FloatCell>(floatCell)->value = closestDistSq;
    call.move(v0, s2);
    nearLimitSq = call.read<uint32_t>(frame + kF25);
    zero = call.read<uint32_t>(frame + kF24);
    sideLimit = call.read<uint32_t>(frame + kF23);
    closestDistSq = call.read<uint32_t>(frame + kF22);
    distanceSq = call.read<uint32_t>(frame + kF21);
    aheadDot = call.read<uint32_t>(frame + kF20);
    call.close64(0x90, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x12c7f8, 0x12c858u, 0x12c874u, 0x12c8acu, 0x12c8bcu, 0x12c8d0u);

// void FodderDriver::initToPoint(Vehicle *vehicle, int point): starts the driver on `point`. +0 the vehicle, +4 its cs
// (+0x2018), +8 1; the start point checked by TheGame::gameCheckStartPoint(&point, true) (point at sp + 0x10); the
// current point +0x10 = the point's record (s_points' array, 32 bytes each); the next point +0x14 one of its links
// (+0x10, a short each; the link count a byte at +0x1e; mathfRand) and the driver an occupant of +0x10
// (addOccupant); the direction +0x60 to it normalized (the result at +0x5c); a next point after
// (getRandomNextPoint); the lane start +0x20 = +0x10 plus the across direction (vectorCrossUp of +0x40, at sp) times
// the half lane width; computeLane; the vehicle set there (vehicleSetToPosition) with the heading of +0x40
// (mathfHeadingFromVector). s0 the record, s1 this, s2 vehicle, s3 this + 0x20, s4 this + 0x50, s5 this + 0x40.
TMB_ROUTINE(0x12bde8, "initToPoint__12FodderDriverP7Vehiclei", calls, none)
{
    uint32_t mathfRand;
    uint64_t pointParam;
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kChecked = 0x12be44, kRolled = 0x12be6c, kOccupied = 0x12bea0, kSubtracted = 0x12beb0,
        kNormalized = 0x12bebc, kPicked = 0x12bec8, kCrossed = 0x12bed8, kWidth = 0x12bee4, kScaled = 0x12bef4,
        kAdded = 0x12bf04, kLaned = 0x12bf0c, kHeading = 0x12bf14, kPlaced = 0x12bf24
    };
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar laneStart{call, s3}; // s3, role 1
    const RegVar laneDir{call, s5}; // s5, role 1
    uint32_t attractPoint = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &dirLength = f[0]; // f0, role 5
    uint32_t &halfLaneWidth = f[0]; // f0, role 8
    uint32_t &laneHeading = f[0]; // f0, role 12
    switch (call.from)
    {
    case 0:
    {
        const uint32_t point = call.reg(a2);
        call.leave(v1, 1);
        call.open64(0x90, {{s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x80}});
        {
            pointParam = call.reg64(a1);
            const uint64_t driverArg = call.reg64(a0);
            self = static_cast<uint32_t>(driverArg);
            thisDriver.setFull(driverArg);
            call.leave64(s2, pointParam);
        }
        const uint32_t driver = self, vehicle = static_cast<uint32_t>(pointParam);
        // type: driver FodderDriver
        call.leave(a1, call.sp() + offsetof(FodderDriverInitToPointFrame, startPoint));
        call.leave(a0, sdata->game);
        call.leave(s4, driver + 0x50);
        const uint32_t cs = call.read<uint32_t>(vehicle + 0x2018);
        call.leave(v0, cs);
        laneDir = driver + 0x40;
        as<FodderDriverInitToPointFrame>(call.sp())->startPoint = point;
        laneStart = driver + 0x20;
        as<FodderDriver>(driver)->vehicle = vehicle;
        call.leave(a2, 1);
        as<FodderDriver>(driver)->cs = cs;
        as<FodderDriver>(driver)->active = 1;
        if (call.callGuest(8, kGameCheckStartPoint, kChecked))
            return;
        [[fallthrough]];
    }
    case kChecked:
    {
        const uint32_t points = sdata->FodderDriver_s_points;
        {
            // type: points AttractorPoints
            const uint32_t offset = as<FodderDriverInitToPointFrame>(call.sp())->startPoint << 5;
            const uint32_t record = as<AttractorPoints>(points)->points + offset;
            // type: record AttractPoint
            attractPoint = record;
            as<FodderDriver>(self)->currentPoint = record;
            const uint32_t lastLink = static_cast<uint32_t>(static_cast<int32_t>(as<AttractPoint>(record)->linkCount)) - 1;
            call.leave(v0, offset);
            call.leave(v1, points);
            call.leave64(a0, 0ull);
            call.leave(a1, lastLink);
            call.leave(s0, record);
        }
        if (call.callGuest(8, kMathfRand, kRolled))
            return;
        [[fallthrough]];
    }
    case kRolled:
        mathfRand = call.reg(v0);
    {
        {
            {
                const uint32_t driver = self;
                const uint32_t linkOffset = mathfRand << 1;
                const uint32_t points = sdata->FodderDriver_s_points;
                // type: points AttractorPoints
                // type: s0 AttractPoint
                const uint32_t linkAt = attractPoint + linkOffset;
                const uint32_t current = as<FodderDriver>(driver)->currentPoint;
                const uint32_t link = static_cast<uint32_t>(static_cast<int32_t>(element<&AttractPoint::links>(linkAt + 0x10))) << 5;
                const uint64_t startPointSaved = call.reg64(s2);
                as<FodderDriver>(driver)->attachedPoint = current;
                const uint32_t next = as<AttractorPoints>(points)->points + link;
                as<FodderDriver>(driver)->nextPoint = next;
                const uint64_t startPointArg = startPointSaved;
                attractPoint = linkAt;
                call.leave(v0, next);
                call.leave(v1, link);
                call.leave(a0, current);
                call.leave64(a1, startPointArg);
                call.leave(a2, current);
                call.leave(s0, linkAt);
            }
        }
        if (call.callGuest(8, kAddOccupant, kOccupied))
            return;
        [[fallthrough]];
    }
    case kOccupied:
        if (call.callGuest(8, kMathfSubVector, kSubtracted, {argIn(a1, as<FodderDriver>(self)->nextPoint), argIn64(a0, call.reg64(s4)), argIn(a2, as<FodderDriver>(self)->currentPoint)}))
            return;
        [[fallthrough]];
    case kSubtracted:
        call.move(a0, s4);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kNormalized))
            return;
        [[fallthrough]];
    case kNormalized:
        as<FodderDriver>(self)->nextDirLength = dirLength;
        if (call.callGuest(8, kGetRandomNextPoint, kPicked, {argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kPicked:
        if (call.callGuest(8, kVectorCrossUp, kCrossed, {argIn64(a0, thisDriver.full()), argIn64(a2, laneDir.full()), argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kCrossed:
        if (call.callGuest(8, kGetHalfLaneWidth, kWidth, {argIn(a1, as<FodderDriver>(self)->currentPoint), argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kWidth:
        call.move(a0, s3);
        f[12] = halfLaneWidth;
        if (call.callGuest(8, kMathfScaleVector, kScaled, {argIn64(a1, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kMathfAddVector, kAdded, {argIn(a2, as<FodderDriver>(self)->currentPoint), argIn64(a0, laneStart.full()), argIn64(a1, laneStart.full())}))
            return;
        [[fallthrough]];
    case kAdded:
        if (call.callGuest(8, kComputeLane, kLaned, {argIn64(a0, thisDriver.full())}))
            return;
        [[fallthrough]];
    case kLaned:
        if (call.callGuest(8, kMathfHeadingFromVector, kHeading, {argIn64(a0, laneDir.full())}))
            return;
        [[fallthrough]];
    case kHeading:
        call.leave(a0, as<FodderDriver>(self)->vehicle);
        call.move(a1, s3);
        f[12] = laneHeading;
        if (call.callGuest(8, kVehicleSetToPosition, kPlaced))
            return;
        break;
    case kPlaced:
        break;
    default:
        return;
    }
    call.close64(0x90, {{ra, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x12bde8, 0x12be44u, 0x12be6cu, 0x12bea0u, 0x12beb0u, 0x12bebcu, 0x12bec8u, 0x12bed8u, 0x12bee4u, 0x12bef4u, 0x12bf04u, 0x12bf0cu, 0x12bf14u, 0x12bf24u);
TMB_WAITS(0x12bde8);

// void FodderDriver::getRandomNextPoint(void): picks the point after the next (+0x18). With fewer than 2 links at the
// next point (+0x14; the count a byte at +0x1e), its first link (+0x10) is taken first and the direction +0x60 set to
// it (mathfSubVector, mathfNormalize; the length at +0x6c). Then from a random link (mathfRand) on, going down and
// wrapping, the first one that is not the current point (+0x10), has no occupant (+0xc) and whose normalized
// direction (+0x60) has a positive dot with +0x50 is taken (+0x18); after a full turn the last free one is taken (0
// if none) and the direction recomputed. s0 this, s1 the link, s2 = s4 = this + 0x60, s3 the links left, s5 the
// candidate, f20 0.
TMB_ROUTINE(0x12c600, "getRandomNextPoint__12FodderDriver", calls, none)
{
    using namespace drs_fodderdriver;
    enum : uint32_t
    {
        kFirstSubtracted = 0x12c664, kFirstNormalized = 0x12c670, kRolled = 0x12c694, kLoop = 0x12c6b0,
        kSubtracted = 0x12c6f8, kNormalized = 0x12c704, kDotted = 0x12c714, kLastSubtracted = 0x12c758,
        kLastNormalized = 0x12c764
    };
    constexpr uint32_t kF20 = 0x70;
    const RegVar linkSlot{call, v1}; // v1, role 5
    const RegVar thisDriver{call, s0}; // s0, role 1
    const RegVar candidateDirAt{call, s2}; // s2, role 1
    const RegVar linksLeft{call, s3}; // s3, role 1,2
    const RegVar nextDirAt{call, s4}; // s4, role 1
    const RegVar tryLink{call, s1}; // s1
    const RegVar candidateAt{call, s5}; // s5
    uint32_t linkIndex = tryLink; // what s1 holds (a resume re-enters here)
    uint32_t candidatePoint = candidateAt; // what s5 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &dirLength = f[0]; // f0, role 2,5,8
    uint32_t &candidateDot = f[0]; // f0, role 6
    uint32_t &zero = f[20]; // f20
    const auto linkCount = [&](uint32_t next) {
        return static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(next + 0x1e)));
    };
    // The stages, where the routine runs on.
    enum Stage
    {
        kRoll, kAfterRoll, kTry, kAfterSub, kAfterNormalize, kAfterDot, kLast, kAfterLastSub, kAfterLastNormalize,
        kExit
    };
    Stage stage = kRoll;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s0, 0}, {ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}});
        thisDriver.setFull(call.reg64(a0));
        self = thisDriver;
        call.write<uint32_t>(call.sp() + kF20, zero);
        const uint32_t driver = self;
        const uint32_t next = as<FodderDriver>(driver)->nextPoint;
        call.leave(a3, next);
        const bool few = static_cast<int32_t>(linkCount(next)) < 2;
        call.leave(v0, few);
        const uint32_t points = sdata->FodderDriver_s_points;
        // type: points AttractorPoints
        call.leave(a0, points);
        nextDirAt = driver + 0x60;
        if (!few)
            break;
        const uint32_t link = static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(next + 0x10))) << 5;
        call.leave(v1, link);
        call.move(a2, a3);
        const uint32_t after = as<AttractorPoints>(points)->points + link;
        call.move(a0, s4);
        call.leave(v0, after);
        call.move(a1, v0);
        as<FodderDriver>(driver)->afterPoint = after;
        if (call.callGuest(8, kMathfSubVector, kFirstSubtracted))
            return;
        [[fallthrough]];
    }
    case kFirstSubtracted:
        if (call.callGuest(8, kMathfNormalize, kFirstNormalized, {argIn64(a0, nextDirAt.full()), argIn64(a1, nextDirAt.full())}))
            return;
        [[fallthrough]];
    case kFirstNormalized:
        as<FodderDriver>(self)->afterDirLength = dirLength;
        call.leave(a3, as<FodderDriver>(self)->nextPoint);
        break;
    case kRolled:
        stage = kAfterRoll;
        break;
    case kLoop:
        stage = kTry;
        call.leave(a3, as<FodderDriver>(self)->nextPoint);
        break;
    case kSubtracted:
        stage = kAfterSub;
        break;
    case kNormalized:
        stage = kAfterNormalize;
        break;
    case kDotted:
        stage = kAfterDot;
        break;
    case kLastSubtracted:
        stage = kAfterLastSub;
        break;
    case kLastNormalized:
        stage = kAfterLastNormalize;
        break;
    default:
        return;
    }
    while (stage != kExit)
    {
        switch (stage)
        {
        case kRoll:
            // a3: the next point.
            call.leave(a1, linkCount(call.reg(a3)) - 1);
            call.leave64(a0, 0);
            candidateAt.setFull(0);
            candidatePoint = candidateAt;
            if (call.callGuest(8, kMathfRand, kRolled))
                return;
            [[fallthrough]];
        case kAfterRoll:
        {
            const uint32_t next = as<FodderDriver>(self)->nextPoint;
            call.leave(a3, next);
            linksLeft = linkCount(next);
            call.move(s1, v0);
            linkIndex = tryLink;
            if (linksLeft.full() == 0)
            {
                stage = kLast;
                continue;
            }
            zero = 0;
            candidateDirAt.setFull(nextDirAt.full());
            [[fallthrough]];
        }
        case kTry:
        {
            // a3: the next point; s1 the link to try.
            const uint32_t driver = self, next = call.reg(a3);
            // type: driver FodderDriver
            linkSlot = next + (linkIndex << 1);
            const uint32_t points = sdata->FodderDriver_s_points;
            // type: points AttractorPoints
            call.leave(a1, points);
            const uint32_t current = as<FodderDriver>(driver)->currentPoint;
            call.leave(a2, current);
            const uint32_t link =
                static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(linkSlot + 0x10))) << 5;
            const uint32_t candidate = as<AttractorPoints>(points)->points + link;
            // type: candidate AttractPoint
            call.leave(v0, link);
            call.leave(a0, candidate);
            if (candidate == current)
                break;
            call.move(s5, a0);
            candidatePoint = candidateAt;
            const uint32_t occupant = as<AttractPoint>(candidate)->occupants;
            call.leave(v0, occupant);
            call.move(a2, a3);
            if (occupant != 0)
                break;
            if (call.callGuest(8, kMathfSubVector, kSubtracted, {argIn64(a0, candidateDirAt.full()), argIn64(a1, candidateAt.full())}))
                return;
            [[fallthrough]];
        }
        case kAfterSub:
            if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, candidateDirAt.full()), argIn64(a1, candidateDirAt.full())}))
                return;
            [[fallthrough]];
        case kAfterNormalize:
            as<FodderDriver>(self)->afterDirLength = dirLength;
            if (call.callGuest(8, kMathfDotProduct, kDotted, {argIn64(a0, candidateDirAt.full()), argIn(a1, self + 0x50)}))
                return;
            [[fallthrough]];
        case kAfterDot:
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, candidateDot));
            if (bozo::fcond(ctx))
            {
                as<FodderDriver>(self)->afterPoint = candidatePoint;
                stage = kExit;
                continue;
            }
            break;
        case kLast:
            as<FodderDriver>(self)->afterPoint = candidatePoint;
            if (call.callGuest(8, kMathfSubVector, kLastSubtracted, {argIn64(a1, candidateAt.full()), argIn(a2, as<FodderDriver>(self)->nextPoint), argIn64(a0, nextDirAt.full())}))
                return;
            [[fallthrough]];
        case kAfterLastSub:
            call.move(a0, s4);
            call.move(a1, a0);
            if (call.callGuest(8, kMathfNormalize, kLastNormalized))
                return;
            [[fallthrough]];
        case kAfterLastNormalize:
            as<FodderDriver>(self)->afterDirLength = dirLength;
            stage = kExit;
            continue;
        default:
            break;
        }
        // The link before (wrapping to the last), one link fewer left.
        const int64_t link = static_cast<int64_t>(tryLink.full());
        call.leave(v0, linkIndex - 1);
        if (link <= 0)
        {
            const uint32_t next = as<FodderDriver>(self)->nextPoint;
            call.leave(v0, next);
            const uint32_t count = linkCount(next);
            call.leave(v1, count);
            call.leave(v0, count - 1);
        }
        linksLeft = linksLeft - 1;
        call.move(s1, v0);
        linkIndex = tryLink;
        if (linksLeft.full() == 0)
        {
            stage = kLast;
            continue;
        }
        if (call.checkpoint(32, kLoop))
            return;
        call.leave(a3, as<FodderDriver>(self)->nextPoint);
        stage = kTry;
    }
    zero = call.read<uint32_t>(call.sp() + kF20);
    call.close64(0x80, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12c600, 0x12c664u, 0x12c670u, 0x12c694u, 0x12c6b0u, 0x12c6f8u, 0x12c704u, 0x12c714u, 0x12c758u, 0x12c764u);
// void FodderDriver::updatePosition(bool): moves a fodder car by its controls. The driver (a0): +0 the car (its
// control bytes at +0x584, its tuning at +0x300), +4 the model (+0x10 the position, +0x30 the heading row, +0x68 the
// yaw), +0x28 the path height, +0x48 the slope. The frame scale f20 is 60 / timerGetUpdateRate(). A steer byte (+9
// left, +0xa right) sets the turn rate +0x1f8 (car +0x10 + 0x1e8) to the tuning's +0x3c times -0.45 (left) or 0.45
// (right) and turns the yaw by it * scale (boundFAngle, mathfRotMatrixH on the model's +0x20); neither sets it to 0.
// The speed +0x2c4 (kept in +0x2c8 first) eases by smoothEasyInTC(speed, f13, f14, 0.001) toward the tuning's +0 with
// +0x14 under gas (+4, not braking +8), else toward +0x28 with 0. A speed not 0 moves the model by heading * speed *
// scale (mathfScaleVector into sp, mathfAddVector), sets its height +0x18 to +0x28 + getDistFromPrev * +0x48 less the
// tuning's +0x94, copies the position into the car's +0x1d0 and hdReparentCsGrid(model).
// s1 the driver, s0 the car + 0x10, s2 the car's tuning (+0x300), s3 the controls, f20 the frame scale.
TMB_ROUTINE(0x12bfc0, "updatePosition__12FodderDriverb", calls, none)
{
    uint32_t angularStepWord8;
    uint32_t angularStepWord82;
    uint32_t yawStep;
    uint32_t yaw;
    uint32_t yaw2;
    uint32_t speed2;
    uint32_t laneDirZ;
    uint32_t laneStartZ;
    uint32_t heightAlongLane;
    uint32_t bottomZ;
    uint32_t laneHeight;
    uint32_t modelHeight;
    uint32_t padDriveByte5;
    uint64_t lo;
    uint32_t padDriveByte6;
    uint32_t padDriveByte4;
    uint32_t padDriveByte;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetDistFromPrev = 0x12cd80, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfRotMatrixH = 0x1db120, kSmoothEasyInTC = 0x1ee778, kTimerGetUpdateRate = 0x1f6a40, kRated = 0x12bff4, kYawBounded = 0x12c064, kRotated = 0x12c074, kEased = 0x12c0bc, kScaled = 0x12c0f0, kMoved = 0x12c104, kMeasured = 0x12c114, kCopied = 0x12c140, kReparented = 0x12c148
    };
    const RegVar updateRate{call, v0}; // v0, role 2
    const RegVar carModel{call, s0}; // s0, role 1
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar tuning{call, s2}; // s2, role 1
    const RegVar controlBlock{call, s3}; // s3, role 1
    uint32_t tuningAtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehiclePlus = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t controls = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fodderDriverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &steerYawRate = f[0]; // f0, role 3
    uint32_t &easedSpeed = f[0]; // f0, role 7
    uint32_t &prevDistance = f[0]; // f0, role 11
    uint32_t &currentSpeed = f[12]; // f12, role 6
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
    case kMeasured:
        goto measured;
    case kCopied:
        goto copied;
    case kReparented:
        goto reparented;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x50}});
    {
        const uint64_t fodderDriver = call.reg64(a0);
        as<FodderDriverUpdatePositionFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vehicle = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->vehicle;
        const uint32_t controlsAt = vehicle + 0x584;
        const uint32_t vehiclePlus16 = vehicle + 0x10;
        const uint32_t tuningAt = vehicle + 0x300;
        call.leave(v0, vehicle);
        carModel = vehiclePlus16;
        vehiclePlus = carModel;
        thisDriver.setFull(fodderDriver);
        fodderDriverSaved = thisDriver;
        tuning = tuningAt;
        tuningAtSaved = tuning;
        controlBlock = controlsAt;
        controls = controlBlock;
    }
    if (call.callGuest(8, kTimerGetUpdateRate, kRated)) return;
rated:
    call.leave(v1, 0x3c);
    if (updateRate.full() == 0)
    {
        ctx->pc = 0x12bffc;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    bozo::div(ctx->hi, ctx->lo, 0x3cu, updateRate);
    padDriveByte5 = as<Vehicle>(controls - 0x584)->padDriveByte5;
    call.leave(v0, padDriveByte5);
    lo = ctx->lo;
    call.leave64(v1, lo);
    frameScale = static_cast<uint32_t>(lo);
    frameScale = bozo::ps2f::fromInt(frameScale);
    if (wide(padDriveByte5) != 0)
    {
        f[0] = as<Vehicle>(tuningAtSaved - 0x300)->yawRate;
    }
    else
    {
        padDriveByte6 = as<Vehicle>(controls - 0x584)->padDriveByte6;
        call.leave(v0, padDriveByte6);
        if (wide(padDriveByte6) == 0)
        {
            as<Vehicle>(vehiclePlus - 0x10)->angularStepWord8 = 0;
            goto straight;
        }
        f[1] = 0x3ee66666u; // 0.45f
        steerYawRate = as<Vehicle>(tuningAtSaved - 0x300)->yawRate;
        goto turn;
    }
    f[1] = 0xbee66666u; // -0.45f
turn:
    {
        angularStepWord8 = bozo::fmul(ctx, steerYawRate, f[1]);
        as<Vehicle>(vehiclePlus - 0x10)->angularStepWord8 = angularStepWord8;
        angularStepWord82 = as<Vehicle>(vehiclePlus - 0x10)->angularStepWord8;
        const uint32_t hierCsPool = as<FodderDriver>(fodderDriverSaved)->cs;
        // type: hierCsPool HierCsPool
        yawStep = bozo::fmul(ctx, angularStepWord82, frameScale);
        f[1] = yawStep;
        yaw = as<HierCsPool>(hierCsPool)->yaw;
        const uint32_t angle = hierCsPool + 0x68;
        yaw2 = bozo::fadd(ctx, yaw, yawStep);
        f[0] = yaw2;
        as<HierCsPool>(hierCsPool)->yaw = yaw2;
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kYawBounded, {argIn(a0, angle)})) return;
    }
yawBounded:
    {
        const uint32_t hierCsPool2 = as<FodderDriver>(fodderDriverSaved)->cs;
        // type: hierCsPool2 HierCsPool
        f[12] = as<HierCsPool>(hierCsPool2)->yaw;
        const uint32_t matrixRow0At = hierCsPool2 + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixH, kRotated, {argIn(a0, matrixRow0At)})) return;
    }
rotated:
    f[12] = as<Vehicle>(vehiclePlus - 0x10)->speed;
    goto speed;
straight:
    currentSpeed = as<Vehicle>(vehiclePlus - 0x10)->speed;
speed:
    as<Vehicle>(vehiclePlus - 0x10)->lastSpeed = currentSpeed;
    padDriveByte4 = as<Vehicle>(controls - 0x584)->padDriveByte4;
    call.leave(v0, padDriveByte4);
    if (wide(padDriveByte4) == 0)
    {
        padDriveByte = as<Vehicle>(controls - 0x584)->padDriveByte;
        call.leave(v0, padDriveByte);
        if (wide(padDriveByte) == 0)
            goto coast;
        f[13] = as<Vehicle>(tuningAtSaved - 0x300)->topSpeed;
        f[14] = as<Vehicle>(tuningAtSaved - 0x300)->accelBase;
        goto ease;
    }
coast:
    f[13] = 0;
    f[14] = as<Vehicle>(tuningAtSaved - 0x300)->brakeBase;
ease:
    f[15] = 0x3a83126fu; // 0.001f
     if (call.callGuest(8, kSmoothEasyInTC, kEased)) return;
eased:
    as<Vehicle>(vehiclePlus - 0x10)->speed = easedSpeed;
    speed2 = as<Vehicle>(vehiclePlus - 0x10)->speed;
    f[12] = speed2;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(speed2, 0u));
    call.leave64(ra, as<FodderDriverUpdatePositionFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t cs = as<FodderDriver>(fodderDriverSaved)->cs;
            f[12] = bozo::fmul(ctx, speed2, frameScale);
            const uint64_t out = call.reg64(sp);
            const uint32_t csPlus48 = cs + 0x30;
            if (call.callGuest(8, kMathfScaleVector, kScaled, {argIn64(a0, out), argIn(a1, csPlus48)})) return;
        }
    scaled:
        {
            const uint32_t cs2 = as<FodderDriver>(fodderDriverSaved)->cs;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kMathfAddVector, kMoved, {argIn(a0, cs2Plus16), argIn(a1, cs2Plus16), argIn64(a2, rhs)})) return;
        }
    moved:
        {
            const uint32_t cs3 = as<FodderDriver>(fodderDriverSaved)->cs;
            const uint64_t driverSaved = thisDriver.full();
            const uint32_t cs3Plus16 = cs3 + 0x10;
            if (call.callGuest(8, kGetDistFromPrev, kMeasured, {argIn64(a0, driverSaved), argIn(a1, cs3Plus16)})) return;
        }
    measured:
        {
            laneDirZ = as<FodderDriver>(fodderDriverSaved)->laneDirZ;
            f[2] = laneDirZ;
            const uint32_t destination = vehiclePlus + 0x1c0;
            laneStartZ = as<FodderDriver>(fodderDriverSaved)->laneStartZ;
            heightAlongLane = bozo::fmul(ctx, prevDistance, laneDirZ);
            f[0] = heightAlongLane;
            bottomZ = as<Vehicle>(tuningAtSaved - 0x300)->bottomZ;
            f[3] = bottomZ;
            const uint32_t cs4 = as<FodderDriver>(fodderDriverSaved)->cs;
            laneHeight = bozo::fadd(ctx, laneStartZ, heightAlongLane);
            const uint32_t cs4Plus16 = cs4 + 0x10;
            modelHeight = bozo::fsub(ctx, laneHeight, bottomZ);
            f[1] = modelHeight;
            as<FVector>(cs4 + 0x10)->z = std::bit_cast<float>(static_cast<uint32_t>(modelHeight));
            call.leave(v0, cs4);
            if (call.callGuest(8, kMathfCopyVector, kCopied, {argIn(a0, destination), argIn(a1, cs4Plus16)})) return;
        }
    copied:
        if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<FodderDriver>(fodderDriverSaved)->cs)})) return;
    reparented:
        call.leave64(ra, as<FodderDriverUpdatePositionFrame>(call.sp())->savedRa);
    }
    call.leave64(s3, as<FodderDriverUpdatePositionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FodderDriverUpdatePositionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FodderDriverUpdatePositionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FodderDriverUpdatePositionFrame>(call.sp())->savedS0);
    f[20] = as<FodderDriverUpdatePositionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x12bfc0, 0x12bff4u, 0x12c064u, 0x12c074u, 0x12c0bcu, 0x12c0f0u, 0x12c104u, 0x12c114u, 0x12c140u, 0x12c148u);
TMB_WAITS(0x12bfc0);

// void FodderDriver::updateSteering(void): steers a fodder car along its path segment. The driver (a0): +0 the car
// (+0x2c4 speed, +0x314 top speed, +0x17c8 a count, controls +0x584: +4 gas, +6, +8 brake, +9 left, +0xa right), +4
// the model (+0x10 position, +0x20 side, +0x30 heading), +0xc/+0x10 the segment's ends, +0x14 the next intersection
// (+0x1e its link count), +0x20 the segment start, +0x40 its direction, +0x48 the lateral offset, +0x4c its length,
// +0x50/+0x60 the next direction vectors. The look-ahead f21 = getDistFromPrev + 10 + speed * 42; past the segment's
// end, nextSegment and done. Else the point that far along (start + direction * f21) less the position, normalized,
// is the aim; a car whose +0x17c8 is under 180 only brakes. Its side component f22 (mathfDotProduct with +0x20)
// over 0.075 steers right, under -0.075 left. A car within speed^2 * 10000 + 2500 (getClosestCarInPath) brakes,
// unless both are stopped and face each other (heading dot under -0.7): then right and +6. A segment ending at an
// intersection (+0xc == +0x10) of 3 or 4 links (+0x1e): the turn f20 (vectorCrossUp dot +0x50), near the end (+0x4c
// under f21 + halfLane * (f20 + 3) + speed * 20) and, at 3 links, |f20| over 0.3: a speed of 0.5 (0.25 at 4 links)
// of the top speed or more brakes, else the intersection is checked (isThreeWayIntersectionClear(f20 > 0) /
// isFourWayIntersectionClear): clear reattaches to it (and brakes), else brake. Last the gas: on unless the speed is
// over top * s_speedFactor * (1 - |f22|) * (1 - |+0x48|), then the brake.
// s1 the driver, s2 the controls, s0 the closest car (later sp + 0x10), f21 the look-ahead, f22 the side, f20 the turn.
TMB_ROUTINE(0x12c180, "updateSteering__12FodderDriver", calls, none)
{
    uint32_t c0_075;
    uint32_t cminus0_075;
    uint32_t closestDist2;
    uint32_t speed4;
    uint32_t speed5;
    uint32_t cminus0_7;
    uint32_t turnPlus3;
    uint32_t speed6;
    uint32_t c0_3;
    uint32_t topSpeed2;
    uint32_t topSpeed3;
    uint32_t laneLength;
    uint32_t vehicle4;
    uint32_t vehicle5;
    uint32_t currentPoint;
    uint64_t linkCount2;
    uint32_t recentlyHit;
    uint32_t fewerThan3Links;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReattach = 0x12c540, kNextSegment = 0x12c5a0, kGetClosestCarInPath = 0x12c790, kIsThreeWayIntersectionClear = 0x12c958, kIsFourWayIntersectionClear = 0x12cb50, kVectorCrossUp = 0x12cd10, kGetHalfLaneWidth = 0x12cd30, kGetDistFromPrev = 0x12cd80, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMeasured = 0x12c1b0, kNextSegmentTaken = 0x12c1f4, kScaled = 0x12c208, kAhead = 0x12c218, kAimed = 0x12c22c, kNormalized = 0x12c238, kSide = 0x12c25c, kClosest = 0x12c2a0, kFacing = 0x12c2ec, kCrossed = 0x12c378, kTurn = 0x12c384, kHalfLane = 0x12c394, kThreeWay = 0x12c444, kReattachedThree = 0x12c454, kFourWay = 0x12c4ac, kReattachedFour = 0x12c4bc
    };
    const RegVar threeWayClear{call, v0}; // v0, role 22
    const RegVar fourWayClear{call, v0}; // v0, role 27
    const RegVar closestCar{call, s0}; // s0, role 1
    const RegVar sideVectorAt{call, s0}; // s0, role 2
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar padControls{call, s2}; // s2, role 1
    uint32_t controls = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fodderDriverSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &distFromPrev = f[0]; // f0, role 1
    uint32_t &halfLaneWidth = f[0]; // f0, role 19
    uint32_t &turnMagnitude = f[1]; // f1, role 17
    uint32_t &facingDot = f[2]; // f2, role 12
    uint32_t &sideMagnitude = f[3]; // f3, role 17,21,24
    uint32_t &turnDot = f[20]; // f20
    uint32_t &lookAhead = f[21]; // f21
    uint32_t &sideDot = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kMeasured:
        goto measured;
    case kNextSegmentTaken:
        goto nextSegmentTaken;
    case kScaled:
        goto scaled;
    case kAhead:
        goto ahead;
    case kAimed:
        goto aimed;
    case kNormalized:
        goto normalized;
    case kSide:
        goto side;
    case kClosest:
        goto closest;
    case kFacing:
        goto facing;
    case kCrossed:
        goto crossed;
    case kTurn:
        goto turn;
    case kHalfLane:
        goto halfLane;
    case kThreeWay:
        goto threeWay;
    case kReattachedThree:
        goto reattachedThree;
    case kFourWay:
        goto fourWay;
    case kReattachedFour:
        goto reattachedFour;
    default:
        return;
    }
    call.open64(0x90, {{s1, 0x40}, {ra, 0x60}, {s2, 0x50}, {s0, 0x30}});
    {
        as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF21 = f[21];
        const uint64_t fodderDriver = call.reg64(a0);
        as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF22 = f[22];
        as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF20 = f[20];
        const uint32_t cs = as<FodderDriver>(static_cast<uint32_t>(fodderDriver))->cs;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(a1, csPlus16);
        thisDriver.setFull(fodderDriver);
        fodderDriverSaved = thisDriver;
    }
    if (call.callGuest(8, kGetDistFromPrev, kMeasured)) return;
measured:
    {
        const uint32_t vehicle = as<FodderDriver>(fodderDriverSaved)->vehicle;
        {
             // type: vehicle Vehicle
            const uint32_t speed = as<Vehicle>(vehicle)->speed;
            const uint32_t distPlus10 = bozo::fadd(ctx, distFromPrev, 0x41200000u);
            laneLength = as<FodderDriver>(fodderDriverSaved)->laneLength;
            const uint32_t speedLead = bozo::fmul(ctx, speed, 0x42280000u);
            const uint32_t newLookAhead = bozo::fadd(ctx, distPlus10, speedLead);
            f[0] = distPlus10;
            f[1] = speedLead;
            f[2] = 0x41200000u;
            f[3] = 0x42280000u;
            f[4] = laneLength;
            lookAhead = newLookAhead;
        }
        call.leave(at, 0x42280000);
        call.leave(v0, vehicle);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(laneLength, lookAhead));
    call.move(a0, sp);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kNextSegment, kNextSegmentTaken, {argIn64(a0, thisDriver.full())})) return;
    nextSegmentTaken:
        call.leave64(ra, as<FodderDriverUpdateSteeringFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave(a1, fodderDriverSaved + 0x40);
    f[12] = lookAhead;
    if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
scaled:
    if (call.callGuest(8, kMathfAddVector, kAhead, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp)), argIn(a2, fodderDriverSaved + 0x20)})) return;
ahead:
    {
        const uint32_t cs2 = as<FodderDriver>(fodderDriverSaved)->cs;
        const uint64_t aimOut = call.reg64(sp);
        const uint64_t lhs = call.reg64(sp);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        if (call.callGuest(8, kMathfSubVector, kAimed, {argIn64(a0, aimOut), argIn64(a1, lhs), argIn(a2, cs2Plus16)})) return;
    }
aimed:
    if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
normalized:
    {
        const uint32_t vehicle2 = as<FodderDriver>(fodderDriverSaved)->vehicle;
        // type: vehicle2 Vehicle
        const uint32_t framesSinceCarHit = as<Vehicle>(vehicle2)->framesSinceCarHit;
        recentlyHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 180;
        const uint32_t padMask8At = vehicle2 + offsetof(Vehicle, padMask8);
        call.leave(v0, recentlyHit);
        call.leave(v1, vehicle2);
        padControls = padMask8At;
        controls = padControls;
    }
    // type: s2 Vehicle 0x584
    if (wide(recentlyHit) != 0)
        goto brakeOn;
    {
        const uint32_t cs3 = as<FodderDriver>(fodderDriverSaved)->cs;
        const uint64_t lhs2 = call.reg64(sp);
        const uint32_t cs3Plus32 = cs3 + 0x20;
        if (call.callGuest(8, kMathfDotProduct, kSide, {argIn64(a0, lhs2), argIn(a1, cs3Plus32)})) return;
    }
side:
    // type: s2 Vehicle 0x584
    sideDot = f[0];
    c0_075 = 0x3d99999au; // 0.075f
    f[0] = c0_075;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_075, sideDot));
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(controls - 0x584)->padDriveByte6 = 1u;
    }
    else
    {
        // type: s2 Vehicle 0x584
        cminus0_075 = 0xbd99999au; // -0.075f
        f[0] = cminus0_075;
        bozo::fcompare(ctx, bozo::ps2f::lt(sideDot, cminus0_075));
        call.move(a0, s1);
        if (!bozo::fcond(ctx))
            goto findClosest;
        as<Vehicle>(controls - 0x584)->padDriveByte5 = call.reg(v0);
    }
    call.move(a0, s1);
findClosest:
    if (call.callGuest(8, kGetClosestCarInPath, kClosest, {argIn(a1, call.sp() + offsetof(FodderDriverUpdateSteeringFrame, closestDist))})) return;
closest:
    closestCar.setFull(call.reg64(v0));
    // type: s0 Vehicle
    closestDist2 = as<FodderDriverUpdateSteeringFrame>(call.sp())->closestDist;
    f[1] = closestDist2;
    if (closestCar.full() != 0)
    {
        vehicle4 = as<FodderDriver>(fodderDriverSaved)->vehicle;
        call.leave(a0, vehicle4);
        {
             // type: a0 Vehicle
            const uint32_t c10000 = 0x461c4000u; // 10000.0f
            const uint32_t speed2 = as<Vehicle>(vehicle4)->speed;
            const uint32_t c2500 = 0x451c4000u; // 2500.0f
            const uint32_t speedSq = bozo::fmul(ctx, speed2, speed2);
            const uint32_t speedSqScaled = bozo::fmul(ctx, speedSq, c10000);
            const uint32_t nearLimitSq = bozo::fadd(ctx, speedSqScaled, c2500);
            bozo::fcompare(ctx, bozo::ps2f::lt(closestDist2, nearLimitSq));
            f[0] = nearLimitSq;
            f[2] = c2500;
            f[3] = c10000;
        }
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<FodderDriver>(fodderDriverSaved)->attachedPoint);
            goto segmentEnd;
        }
        {
            const uint32_t cs4 = as<FodderDriver>(fodderDriverSaved)->cs;
            const uint32_t cs5 = as<Vehicle>(closestCar)->cs;
            const uint32_t cs4Plus48 = cs4 + 0x30;
            const uint32_t cs5Plus48 = cs5 + 0x30;
            if (call.callGuest(8, kMathfDotProduct, kFacing, {argIn(a0, cs4Plus48), argIn(a1, cs5Plus48)})) return;
        }
    facing:
        // type: s0 Vehicle
        // type: s2 Vehicle 0x584
        vehicle5 = as<FodderDriver>(fodderDriverSaved)->vehicle;
        call.leave(v0, vehicle5);
        // type: v0 Vehicle
        facingDot = f[0];
        f[1] = 0;
        speed4 = as<Vehicle>(vehicle5)->speed;
        f[0] = speed4;
        bozo::fcompare(ctx, bozo::ps2f::le(speed4, 0u));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto setBrake;
        speed5 = as<Vehicle>(closestCar)->speed;
        f[0] = speed5;
        bozo::fcompare(ctx, bozo::ps2f::le(speed5, f[1]));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
            goto restore;
        }
        cminus0_7 = 0xbf333333u; // -0.7f
        f[0] = cminus0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(facingDot, cminus0_7));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
            goto restore;
        }
        as<Vehicle>(controls - 0x584)->padDriveByte6 = call.reg(v0);
        as<Vehicle>(controls - 0x584)->padDriveByte2 = call.reg(v0);
        goto restore;
    }
    call.leave(v1, as<FodderDriver>(fodderDriverSaved)->attachedPoint);
segmentEnd:
    currentPoint = as<FodderDriver>(fodderDriverSaved)->currentPoint;
    call.leave(v0, currentPoint);
    if (call.reg64(v1) != wide(currentPoint))
    {
        call.leave(a0, as<FodderDriver>(fodderDriverSaved)->vehicle);
    }
    else
    {
        {
            const uint32_t attractPoint = as<FodderDriver>(fodderDriverSaved)->nextPoint;
            // type: attractPoint AttractPoint
            const uint64_t linkCount = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint)->linkCount)));
            fewerThan3Links = static_cast<int64_t>(linkCount) < 3;
            call.leave(v0, fewerThan3Links);
            call.leave(v1, attractPoint);
        }
        if (wide(fewerThan3Links) != 0)
        {
            call.leave(a0, as<FodderDriver>(fodderDriverSaved)->vehicle);
            goto gasSide;
        }
        sideVectorAt = call.sp() + offsetof(FodderDriverUpdateSteeringFrame, sideVector);
        if (call.callGuest(8, kVectorCrossUp, kCrossed, {argIn64(a0, thisDriver.full()), argIn64(a1, sideVectorAt.full()), argIn(a2, fodderDriverSaved + 0x60)})) return;
    crossed:
        if (call.callGuest(8, kMathfDotProduct, kTurn, {argIn64(a0, sideVectorAt.full()), argIn(a1, fodderDriverSaved + 0x50)})) return;
    turn:
        call.leave(a1, as<FodderDriver>(fodderDriverSaved)->nextPoint);
        turnDot = f[0];
        if (call.callGuest(8, kGetHalfLaneWidth, kHalfLane, {argIn64(a0, thisDriver.full())})) return;
    halfLane:
        {
            const uint32_t vehicle3 = as<FodderDriver>(fodderDriverSaved)->vehicle;
            // type: vehicle3 Vehicle
            turnPlus3 = bozo::fadd(ctx, turnDot, 0x40400000u);
            f[2] = turnPlus3;
            speed6 = as<Vehicle>(vehicle3)->speed;
            f[3] = speed6;
            const uint32_t attractPoint2 = as<FodderDriver>(fodderDriverSaved)->nextPoint;
            {
                 // type: attractPoint2 AttractPoint
                const uint32_t turnLaneSpan = bozo::fmul(ctx, halfLaneWidth, turnPlus3);
                const uint32_t speedSpan = bozo::fmul(ctx, speed6, 0x41a00000u);
                linkCount2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint2)->linkCount)));
                const uint32_t turnReach = bozo::fadd(ctx, turnLaneSpan, speedSpan);
                f[0] = turnLaneSpan;
                f[1] = speedSpan;
                f[12] = turnReach;
            }
            call.leave(at, 0x41a00000);
            call.leave(v0, attractPoint2);
            call.leave(v1, 3);
            call.leave(a0, vehicle3);
            call.leave64(a1, linkCount2);
        }
        if (linkCount2 == 3ull)
        {
            turnMagnitude = turnDot & 0x7FFFFFFFu;
            c0_3 = 0x3e99999au; // 0.3f
            f[0] = c0_3;
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_3, turnMagnitude));
            if (!bozo::fcond(ctx))
            {
                f[3] = sideDot & 0x7FFFFFFFu;
                goto gas;
            }
            {
                const uint32_t turnReachEnd = bozo::fadd(ctx, lookAhead, f[12]);
                const uint32_t laneLength2 = as<FodderDriver>(fodderDriverSaved)->laneLength;
                bozo::fcompare(ctx, bozo::ps2f::lt(laneLength2, turnReachEnd));
                f[0] = laneLength2;
                f[1] = turnReachEnd;
            }
            if (!bozo::fcond(ctx))
            {
                sideMagnitude = sideDot & 0x7FFFFFFFu;
                goto gas;
            }
            topSpeed2 = as<Vehicle>(call.reg(a0))->topSpeed;
            call.leave(at, 0x3f000000); // 0.5f
            {
                const uint32_t halfTopSpeed = bozo::fmul(ctx, topSpeed2, 0x3f000000u);
                bozo::fcompare(ctx, bozo::ps2f::lt(sideMagnitude, halfTopSpeed));
                f[0] = halfTopSpeed;
                f[1] = 0x3f000000u;
            }
            call.leave(v0, 1);
            if (!bozo::fcond(ctx))
                goto setBrake;
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, turnDot));
            call.leave(a1, 1);
            if (!bozo::fcond(ctx))
            {
                call.leave(a1, 0);
            }
            if (call.callGuest(8, kIsThreeWayIntersectionClear, kThreeWay, {argIn64(a0, thisDriver.full())})) return;
        threeWay:
            call.move(a0, s1);
            if (threeWayClear.full() == 0)
                goto brakeOn;
            if (call.callGuest(8, kReattach, kReattachedThree, {argIn(a1, as<FodderDriver>(call.reg(a0))->nextPoint)})) return;
        reattachedThree:
            call.leave(v0, 1);
            goto setBrake;
        }
        call.leave(v0, 4);
        if (call.reg64(a1) != 4ull)
        {
            f[3] = sideDot & 0x7FFFFFFFu;
            goto gas;
        }
        {
            const uint32_t turnReachEnd2 = bozo::fadd(ctx, lookAhead, f[12]);
            const uint32_t laneLength3 = as<FodderDriver>(fodderDriverSaved)->laneLength;
            bozo::fcompare(ctx, bozo::ps2f::lt(laneLength3, turnReachEnd2));
            f[0] = laneLength3;
            f[1] = turnReachEnd2;
        }
        if (!bozo::fcond(ctx))
        {
            sideMagnitude = sideDot & 0x7FFFFFFFu;
            goto gas;
        }
        // type: a0 Vehicle
        topSpeed3 = as<Vehicle>(call.reg(a0))->topSpeed;
        call.leave(at, 0x3e800000); // 0.25f
        {
            const uint32_t quarterTopSpeed = bozo::fmul(ctx, topSpeed3, 0x3e800000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(sideMagnitude, quarterTopSpeed));
            f[0] = quarterTopSpeed;
            f[1] = 0x3e800000u;
        }
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto setBrake;
        if (call.callGuest(8, kIsFourWayIntersectionClear, kFourWay, {argIn64(a0, thisDriver.full())})) return;
    fourWay:
        call.move(a0, s1);
        if (fourWayClear.full() == 0)
            goto brakeOn;
        if (call.callGuest(8, kReattach, kReattachedFour, {argIn(a1, as<FodderDriver>(call.reg(a0))->nextPoint)})) return;
    reattachedFour:
        call.leave(v0, 1);
        goto setBrake;
    }
gasSide:
    sideMagnitude = sideDot & 0x7FFFFFFFu;
gas:
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t laneDirZ = as<FodderDriver>(fodderDriverSaved)->laneDirZ;
         // type: a0 Vehicle
        const uint32_t topSpeed = as<Vehicle>(call.reg(a0))->topSpeed;
        const uint32_t fodderDriver_s_speedFactor = sdata->FodderDriver_s_speedFactor;
        const uint32_t sideFactor = bozo::fsub(ctx, 0x3f800000u, sideMagnitude);
        const uint32_t absLateralOffset = laneDirZ & 0x7FFFFFFFu;
        const uint32_t speed3 = as<Vehicle>(call.reg(a0))->speed;
        const uint32_t scaledTopSpeed = bozo::fmul(ctx, topSpeed, fodderDriver_s_speedFactor);
        const uint32_t offsetFactor = bozo::fsub(ctx, 0x3f800000u, absLateralOffset);
        const uint32_t sideCappedSpeed = bozo::fmul(ctx, scaledTopSpeed, sideFactor);
        const uint32_t maxSpeed = bozo::fmul(ctx, sideCappedSpeed, offsetFactor);
        bozo::fcompare(ctx, bozo::ps2f::lt(maxSpeed, speed3));
        f[0] = maxSpeed;
        f[1] = offsetFactor;
        f[2] = absLateralOffset;
        f[3] = sideFactor;
        f[4] = fodderDriver_s_speedFactor;
        f[5] = speed3;
    }
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto setGas;
brakeOn:
    call.leave(v0, 1);
setBrake:
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte4 = call.reg(v0);
    goto restore;
setGas:
    // type: s2 Vehicle 0x584
    as<Vehicle>(controls - 0x584)->padDriveByte = call.reg(v0);
restore:
    call.leave64(ra, as<FodderDriverUpdateSteeringFrame>(call.sp())->savedRa);
done:
    call.leave64(s2, as<FodderDriverUpdateSteeringFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FodderDriverUpdateSteeringFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FodderDriverUpdateSteeringFrame>(call.sp())->savedS0);
    f[22] = as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF22;
    f[21] = as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF21;
    f[20] = as<FodderDriverUpdateSteeringFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x12c180, 0x12c1b0u, 0x12c1f4u, 0x12c208u, 0x12c218u, 0x12c22cu, 0x12c238u, 0x12c25cu, 0x12c2a0u, 0x12c2ecu, 0x12c378u, 0x12c384u, 0x12c394u, 0x12c444u, 0x12c454u, 0x12c4acu, 0x12c4bcu);

// bool FodderDriver::isThreeWayIntersectionClear(bool right): before turning at a three-way intersection (+0x14: +0x1e
// the link count, +0x10 the links (halfwords, into the 32-byte s_points records)), each link's point other than the
// driver's own segment end (+0x10) and the intersection itself is scanned for cars (its +0xc list, through +0x2014)
// headed at this intersection (their driver +0x2010's +0x14) and moving (+0x2c4 at least 0.2): with the offset of the
// car (+0x2018 +0x10) from ours (mathfSubVector) along our model's +0x20 (f21), turning right (a1) any car within
// (5 * halfLane)^2 + speed * 80 blocks; turning left one coming from ahead (f21 between -that and 0) whose heading
// against ours (+0x30) is under 0.7 in size blocks: 0. Else isIntersectionClear(this, intersection).
// s1 the driver, s3 right, s2 the link, s0 the car, f22 the base distance, f20 the distance, f24 0.2, f23 80.
TMB_ROUTINE(0x12c958, "isThreeWayIntersectionClear__12FodderDriverb", calls, none)
{
    uint32_t speed2;
    uint32_t c0_7;
    uint32_t sideDistance;
    uint32_t occupants;
    uint32_t nextPoint4;
    uint32_t linkPoint;
    uint32_t currentPoint;
    uint64_t linkCount;
    uint32_t moreLinks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsIntersectionClear = 0x12cb70, kGetHalfLaneWidth = 0x12cd30, kMathfDotProduct = 0x1da710, kMathfSubVector = 0x1daf28, kHalfLane1 = 0x12c998, kHalfLane2 = 0x12c9a8, kOffset = 0x12ca54, kAcross = 0x12ca68, kFacing = 0x12caa0, kChecked = 0x12cb1c, kCar = 0x12ca18, kLink = 0x12c9d0
    };
    const RegVar linkAttractPoint{call, a0}; // a0, role 3
    const RegVar thisDriver{call, s1}; // s1, role 1
    const RegVar occupantCar{call, s0}; // s0
    const RegVar linkIndex{call, s2}; // s2
    uint32_t carAtPoint = occupantCar; // what s0 holds (a resume re-enters here)
    uint32_t index = linkIndex; // what s2 holds (a resume re-enters here)
    uint32_t fodderDriver2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &halfLaneWidth = f[0]; // f0, role 2
    uint32_t &acrossMagnitude = f[0]; // f0, role 8
    uint32_t &negBlockLimit = f[0]; // f0, role 10
    uint32_t &facingDot = f[1]; // f1, role 7
    uint32_t &facingMagnitude = f[1]; // f1, role 8
    uint32_t &blockLimit = f[20]; // f20
    uint32_t &sideOffset = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kHalfLane1:
        goto halfLane1;
    case kHalfLane2:
        goto halfLane2;
    case kLink:
        goto link;
    case kCar:
        goto car;
    case kOffset:
        goto offset;
    case kAcross:
        goto across;
    case kFacing:
        goto facing;
    case kChecked:
        goto checked;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s0, 0x10}});
    {
        const uint64_t right = call.reg64(a1);
        as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF22 = f[22];
        const uint64_t fodderDriver2 = call.reg64(a0);
        as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF20 = f[20];
        as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF24 = f[24];
        as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF23 = f[23];
        as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF21 = f[21];
        const uint32_t nextPoint = as<FodderDriver>(static_cast<uint32_t>(fodderDriver2))->nextPoint;
        call.leave(a1, nextPoint);
        thisDriver.setFull(fodderDriver2);
        fodderDriver2Saved = thisDriver;
        linkIndex = 0;
        index = linkIndex;
        call.leave64(s3, right);
    }
    if (call.callGuest(8, kGetHalfLaneWidth, kHalfLane1)) return;
halfLane1:
    call.leave(a1, as<FodderDriver>(fodderDriver2Saved)->nextPoint);
    blockLimit = f[0];
    if (call.callGuest(8, kGetHalfLaneWidth, kHalfLane2, {argIn64(a0, thisDriver.full())})) return;
halfLane2:
    {
        f[1] = 0x40a00000u;
        const uint32_t nextPoint2 = as<FodderDriver>(fodderDriver2Saved)->nextPoint;
        {
            const uint32_t fiveHalfLane = bozo::fmul(ctx, halfLaneWidth, 0x40a00000u);
            const uint32_t fiveBlockLimit = bozo::fmul(ctx, blockLimit, 0x40a00000u);
             // type: nextPoint2 AttractPoint
            linkCount = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(nextPoint2)->linkCount)));
            const uint32_t baseLimit = bozo::fmul(ctx, fiveBlockLimit, fiveHalfLane);
            f[0] = fiveHalfLane;
            blockLimit = fiveBlockLimit;
            f[22] = baseLimit;
        }
        call.leave(at, 0x40a00000);
        call.leave64(v0, linkCount);
        call.leave(a3, nextPoint2);
        call.leave(t0, nextPoint2);
    }
    if (static_cast<int64_t>(linkCount) <= 0)
        goto intersection;
    call.leave(v1, index << 1);
link:
    // type: t0 AttractPoint
    {
        const uint32_t attractorPoints = sdata->FodderDriver_s_points;
        // type: attractorPoints AttractorPoints
        const uint32_t linkEntryAt = call.reg(t0) + call.reg(v1);
        currentPoint = as<FodderDriver>(fodderDriver2Saved)->currentPoint;
        const uint64_t links = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&AttractPoint::links>(linkEntryAt + 0x10))));
        const uint32_t points = as<AttractorPoints>(attractorPoints)->points;
        const uint32_t linkPointOffset = static_cast<uint32_t>(links) << 5;
        linkPoint = points + linkPointOffset;
        call.leave(v0, linkPointOffset);
        call.leave(v1, linkEntryAt);
        linkAttractPoint = linkPoint;
        call.leave(a1, attractorPoints);
        call.leave(a2, currentPoint);
    }
    // type: a0 AttractPoint
    if (wide(linkPoint) == wide(currentPoint))
    {
        call.move(t0, a3);
        goto nextLink;
    }
    {
        const bool c = linkAttractPoint.full() == call.reg64(t0);
        call.move(t0, a3);
        if (c)
            goto nextLink;
    }
    occupants = as<AttractPoint>(linkAttractPoint)->occupants;
    occupantCar = occupants;
    carAtPoint = occupantCar;
    // type: s0 Vehicle
    if (wide(occupants) == 0)
    {
        linkIndex = index + 1;
        index = linkIndex;
        goto linkCounted;
    }
    {
        f[24] = 0x3e4ccccdu; // 0.2f
        f[23] = 0x42a00000u;
        const uint32_t fodderDriver = as<Vehicle>(carAtPoint)->fodderDriver;
        call.leave(at, 0x42a00000);
        call.leave(v0, fodderDriver);
    }
    // type: v0 FodderDriver
car:
    // type: s0 Vehicle
    // type: v0 FodderDriver
    nextPoint4 = as<FodderDriver>(call.reg(v0))->nextPoint;
    call.leave(v1, nextPoint4);
    if (wide(nextPoint4) != call.reg64(a3))
    {
        occupantCar = as<Vehicle>(carAtPoint)->nextAtPoint;
        carAtPoint = occupantCar;
        // type: s0 Vehicle
        goto nextCar;
    }
    speed2 = as<Vehicle>(carAtPoint)->speed;
    f[0] = speed2;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed2, f[24]));
    if (bozo::fcond(ctx))
    {
        occupantCar = as<Vehicle>(carAtPoint)->nextAtPoint;
        carAtPoint = occupantCar;
        // type: s0 Vehicle
        goto nextCar;
    }
    {
        const uint32_t vehicle = as<FodderDriver>(fodderDriver2Saved)->vehicle;
        // type: vehicle Vehicle
        const uint64_t offsetOut = call.reg64(sp);
        const uint32_t cs = as<Vehicle>(carAtPoint)->cs;
        const uint32_t cs2 = as<Vehicle>(vehicle)->cs;
        const uint32_t csPlus16 = cs + 0x10;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, vehicle);
        if (call.callGuest(8, kMathfSubVector, kOffset, {argIn64(a0, offsetOut), argIn(a1, csPlus16), argIn(a2, cs2Plus16)})) return;
    }
offset:
    {
        const uint32_t vehicle2 = as<FodderDriver>(fodderDriver2Saved)->vehicle;
        // type: vehicle2 Vehicle
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs3 = as<Vehicle>(vehicle2)->cs;
        const uint32_t cs3Plus32 = cs3 + 0x20;
        call.leave(v0, vehicle2);
        if (call.callGuest(8, kMathfDotProduct, kAcross, {argIn(a0, cs3Plus32), argIn64(a1, rhs)})) return;
    }
across:
    {
         // type: s0 Vehicle
        sideDistance = f[0];
        const uint32_t speed = as<Vehicle>(carAtPoint)->speed;
        const uint32_t speedReach = bozo::fmul(ctx, speed, f[23]);
        const uint32_t newBlockLimit = bozo::fadd(ctx, f[22], speedReach);
        f[0] = speedReach;
        blockLimit = newBlockLimit;
        sideOffset = sideDistance;
    }
    if (call.reg64(s3) != 0)
    {
        acrossMagnitude = sideDistance & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(acrossMagnitude, blockLimit));
         goto blocked;
    }
    // type: s0 Vehicle
    {
        const uint32_t cs4 = as<FodderDriver>(fodderDriver2Saved)->cs;
        const uint32_t cs5 = as<Vehicle>(carAtPoint)->cs;
        const uint32_t cs4Plus48 = cs4 + 0x30;
        const uint32_t cs5Plus48 = cs5 + 0x30;
        if (call.callGuest(8, kMathfDotProduct, kFacing, {argIn(a0, cs4Plus48), argIn(a1, cs5Plus48)})) return;
    }
facing:
    facingDot = f[0];
    negBlockLimit = blockLimit ^ 0x80000000;
    bozo::fcompare(ctx, bozo::ps2f::lt(negBlockLimit, sideOffset));
    if (!bozo::fcond(ctx))
    {
        call.leave(a3, as<FodderDriver>(fodderDriver2Saved)->nextPoint);
        goto nextCarCounted;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(sideOffset, 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(a3, as<FodderDriver>(fodderDriver2Saved)->nextPoint);
        goto nextCarCounted;
    }
    facingMagnitude = facingDot & 0x7FFFFFFFu;
    c0_7 = 0x3f333333u; // 0.7f
    f[0] = c0_7;
    bozo::fcompare(ctx, bozo::ps2f::lt(facingMagnitude, c0_7));
blocked:
    call.leave(v0, 0);
    if (bozo::fcond(ctx))
        goto checked;
    call.leave(a3, as<FodderDriver>(fodderDriver2Saved)->nextPoint);
nextCarCounted:
    // type: s0 Vehicle
    occupantCar = as<Vehicle>(carAtPoint)->nextAtPoint;
    carAtPoint = occupantCar;
    // type: s0 Vehicle
nextCar:
    // type: s0 Vehicle
    if (occupantCar.full() != 0)
    {
        call.leave(v0, as<Vehicle>(carAtPoint)->fodderDriver);
        // type: v0 FodderDriver
        if (call.checkpoint(32, kCar)) return;
        goto car;
    }
    call.move(t0, a3);
    // type: t0 AttractPoint
nextLink:
    linkIndex = index + 1;
    index = linkIndex;
linkCounted:
    // type: t0 AttractPoint
    {
        const uint64_t linkCount2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(call.reg(t0))->linkCount)));
        moreLinks = static_cast<int64_t>(linkIndex.full()) < static_cast<int64_t>(linkCount2);
        const uint32_t linkOffset = index << 1;
        call.leave(v0, moreLinks);
        call.leave(v1, linkOffset);
    }
    if (wide(moreLinks) != 0)
    {
        if (call.checkpoint(32, kLink)) return;
        goto link;
    }
intersection:
    {
        const uint64_t fodderDriver3 = thisDriver.full();
        const uint32_t nextPoint3 = as<FodderDriver>(static_cast<uint32_t>(fodderDriver3))->nextPoint;
        if (call.callGuest(8, kIsIntersectionClear, kChecked, {argIn64(a0, fodderDriver3), argIn(a1, nextPoint3)})) return;
    }
checked:
    call.leave64(ra, as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedRa);
    call.leave64(s3, as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedS3);
    linkIndex.setFull(as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedS1);
    occupantCar.setFull(as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedS0);
    f[24] = as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF24;
    f[23] = as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF23;
    f[22] = as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF22;
    f[21] = as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF21;
    f[20] = as<FodderDriverIsThreeWayIntersectionClearFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x12c958, 0x12c998u, 0x12c9a8u, 0x12c9d0u, 0x12ca18u, 0x12ca54u, 0x12ca68u, 0x12caa0u, 0x12cb1cu);
