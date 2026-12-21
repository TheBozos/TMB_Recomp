// TMB decompilation: tire, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Combo.h"
using tmb::decomp::records::Combo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::element;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "frames/tire.h"
#include "records/Tire.h"
#include "records/Matrix4.h"
#include "records/HitResult.h"
#include "records/HierCsPool.h"
#include "records/TireDat.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Tire;
using tmb::decomp::records::Matrix4;
using tmb::decomp::records::HitResult;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::TireDat;
using tmb::decomp::records::FVector;

// int Vehicle::tireInitializeFreeFall(_tireDat *tire)
// tireInitializeFreeFall__7VehicleP8_tireDat
TMB_ROUTINE(0x18ace0, "tireInitializeFreeFall__7VehicleP8_tireDat", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    const uint32_t tireDat = call.arg(1);
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t inAirNow = std::bit_cast<int32_t>(as<TireDat>(tireDat)->inAir);
    const float fallDropInit = call.read<float>(0x4f944cu);
    const int32_t wallReactFrames = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->framesSinceWallReact);
    as<TireDat>(tireDat)->wasInAir = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(inAirNow)));
    as<TireDat>(tireDat)->inAir = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(wallReactFrames)) < 7;
    as<TireDat>(tireDat)->fallDrop = std::bit_cast<uint32_t>(static_cast<float>(fallDropInit));
    as<TireDat>(tireDat)->fallTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        as<TireDat>(tireDat)->deltaZ = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        as<TireDat>(tireDat)->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(static_cast<uint32_t>(isLess));
        call.retFloat(fallDropInit);

        // The registers the original leaves.
        call.leave(3, inAirNow); // v1
        call.leave(4, 1u); // a0
        call.leave64(6, arg64_0); // a2
        call.leaveF(0, fallDropInit);
    }
    else
    {
        // type: a1 TireDat
        // type: a0 Vehicle
        const int8_t value4 = std::bit_cast<int8_t>(as<Vehicle>(call.arg(0))->rolledOver);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) == 0)
        {
            const float value5 = std::bit_cast<float>(as<Vehicle>(call.arg(0))->velocityZ);
            const float value6 = std::bit_cast<float>(as<Vehicle>(call.arg(0))->smoothVelZ);
            const bool isSet = ps2::less(value5, value6);
            if (!isSet)
            {
                as<TireDat>(call.arg(1))->deltaZ = std::bit_cast<uint32_t>(static_cast<float>(value6));
                as<TireDat>(call.arg(1))->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, inAirNow); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
            else
            {
                // type: a1 TireDat
                as<TireDat>(call.arg(1))->deltaZ = std::bit_cast<uint32_t>(static_cast<float>(value5));
                as<TireDat>(call.arg(1))->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, inAirNow); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            // type: a0 Vehicle
            const float value5 = std::bit_cast<float>(as<Vehicle>(call.arg(0))->absSpeed);
            const float value6 = call.read<float>(0x4f9450u);
            const bool isSet = ps2::less(value5, value6);
            if (!isSet)
            {
                const float vehicleVelZ = std::bit_cast<float>(as<Vehicle>(call.arg(0))->velocityZ);
                const float smoothedVelZ = std::bit_cast<float>(as<Vehicle>(call.arg(0))->smoothVelZ);
                const bool isSet2 = ps2::less(vehicleVelZ, smoothedVelZ);
                if (!isSet2)
                {
                    // type: a1 TireDat
                    as<TireDat>(call.arg(1))->deltaZ = std::bit_cast<uint32_t>(static_cast<float>(smoothedVelZ));
                    as<TireDat>(call.arg(1))->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                    call.retFloat(smoothedVelZ);

                    // The registers the original leaves.
                    call.leave(3, inAirNow); // v1
                    call.leave(4, 1u); // a0
                    call.leave64(6, arg64_0); // a2
                    call.leaveF(0, smoothedVelZ);
                    call.leaveF(1, vehicleVelZ);
                    call.leaveCondition(isSet2);
                }
                else
                {
                    // type: a1 TireDat
                    as<TireDat>(call.arg(1))->deltaZ = std::bit_cast<uint32_t>(static_cast<float>(vehicleVelZ));
                    as<TireDat>(call.arg(1))->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                    call.retFloat(smoothedVelZ);

                    // The registers the original leaves.
                    call.leave(3, inAirNow); // v1
                    call.leave(4, 1u); // a0
                    call.leave64(6, arg64_0); // a2
                    call.leaveF(0, smoothedVelZ);
                    call.leaveF(1, vehicleVelZ);
                    call.leaveCondition(isSet2);
                }
            }
            else
            {
                // type: a1 TireDat
                as<TireDat>(call.arg(1))->deltaZ = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                as<TireDat>(call.arg(1))->groundedTime = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, inAirNow); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
        }
    }
}

// bool Vehicle::tireIsDrivableSlope(_fvector *normal): true when the normal (copied to sp by mathfCopyVector) points
// up at least as far as the constant at 0x4f9488. Otherwise false; on the way it checks the vehicle's up vector
// (+0x1e0, all zero skips) and the value at +0x2c4 (below 0 skips), and takes mathfDotProduct of the up vector and the
// normal, whose result the compiled code drops. s0 this, s1 the answer, s2 the normal.
TMB_ROUTINE(0x18b6b8, "tireIsDrivableSlope__7VehicleP8_fvector", calls, v0)
{
    uint32_t normalZ;
    uint32_t steepest;
    uint32_t speed;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kDotProduct = 0x1da710, kCopied = 0x18b6e0, kDot = 0x18b764
    };
    constexpr uint32_t kFrame = 0x50, kSteepest = 0x3f34fdf4 /* 0.707f */;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.move(v0, s1);
        call.close64(kFrame, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s2, 0x30}, {s0, 0x10}, {s1, 0x20}, {ra, 0x40}});
        {
            const uint64_t normal = call.reg64(a1);
            const uint64_t selfArg = call.reg64(a0);
            self = static_cast<uint32_t>(selfArg);
            const uint32_t destination = call.sp();
            call.leave(a0, destination);
            call.leave64(s0, selfArg);
            call.leave(s1, 1);
            call.leave64(s2, normal);
        }
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
    {
        const uint32_t vehicle = self;
        normalZ = as<VehicleTireIsDrivableSlopeFrame>(call.sp())->normalZ;
        f[1] = normalZ;
        steepest = kSteepest;
        f[0] = steepest;
        bozo::fcompare(ctx, bozo::ps2f::lt(normalZ, steepest));
        if (!bozo::fcond(ctx))
            return finish();
        f[1] = 0;
        bool flat = true;
        for (uint32_t axis = 0; axis < 3 && flat; ++axis)
        {
            f[0] = call.read<uint32_t>(vehicle + 0x1e0 + axis * 4);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            flat = bozo::fcond(ctx);
        }
        call.leave(s1, 0);
        if (flat)
            return finish();
        speed = as<Vehicle>(vehicle)->speed;
        f[1] = speed;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed, 0u));
        if (bozo::fcond(ctx))
            return finish();
        if (call.callGuest(8, kDotProduct, kDot, {argIn(a0, vehicle + 0x1e0), argIn64(a1, call.reg64(s2))}))
            return;
        break;
    }
    default:
        break;
    }
    finish();
}
TMB_RESUMES(0x18b6b8, 0x18b6e0u, 0x18b764u);

// void Vehicle::tireInitJump(int tire, float height): tire `tire` (its _tireDat, 0xf0 bytes each at this + 0x1a90)
// starts a fall (Vehicle::tireInitializeFreeFall), then takes height at +0x64 and +0x68 and 1 at +0xc4; the vehicle's
// byte +0x47e is 1. s0 the tire, s1 this, f20 height (saved at sp + 0x30).
TMB_ROUTINE(0x18ad58, "tireInitJump__7Vehicleif", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kInitializeFreeFall = 0x18ace0, kFalling = 0x18ad8c
    };
    constexpr uint32_t kTireSize = 0xf0;
    const RegVar tireIndex{call, a1}; // a1, role 0
    const RegVar tireOffset{call, s0}; // s0, role 1
    const RegVar jumpTire{call, s0}; // s0, role 2
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &jumpHeight = f[20]; // f20
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(v0, kTireSize);
        tireOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, tireIndex, kTireSize));
        {
            {
                const uint64_t vehicle = call.reg64(a0);
                as<VehicleTireInitJumpFrame>(call.sp())->savedF20 = f[20];
                jumpHeight = f[12];
                const uint32_t tire2 = static_cast<uint32_t>(vehicle) + tireOffset + 0x1a90;
                const uint64_t vehicleArg = vehicle;
                vehicleSaved = static_cast<uint32_t>(vehicleArg);
                call.leave(a1, tire2);
                jumpTire = tire2;
                call.leave64(s1, vehicleArg);
            }
        }
        if (call.callGuest(8, kInitializeFreeFall, kFalling))
            return;
    }
    else if (call.from != kFalling)
        return;
    const uint32_t tire = jumpTire;
    call.leave(v0, 1);
    // type: tire TireDat
    as<TireDat>(tire)->fallDrop = jumpHeight;
    as<TireDat>(tire)->deltaZ = jumpHeight;
    as<TireDat>(tire)->jumping = 1;
    as<Vehicle>(vehicleSaved)->flags478Byte6 = 1;
    f[20] = as<VehicleTireInitJumpFrame>(call.sp())->savedF20;
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18ad58, 0x18ad8cu);

// void Vehicle::tireFixDrivableSlope(_fvector *normal): a normal whose z (+8) is over 0 but, as a double (fptodp),
// under the double at 0x4eadc8 (dpcmp) has its z zeroed and is normalized again (mathfNormalize(normal, normal),
// jumped to). s0 normal, f20 0 (saved at sp + 0x20).
TMB_ROUTINE(0x18b788, "tireFixDrivableSlope__7VehicleP8_fvector", calls, none)
{
    uint64_t dpCmp;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFpToDp = 0x219b38, kDpCmp = 0x218540, kNormalize = 0x1da778, kWidened = 0x18b7bc, kCompared = 0x18b7cc,
        kEnd = 0x18b7f0
    };
    constexpr uint32_t kSteepest = 0x4eadc8;
    const RegVar slopeNormal{call, s0}; // s0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &normalZ = f[12]; // f12, role 1
    const auto finish = [&] {
        f[20] = as<VehicleTireFixDrivableSlopeFrame>(call.sp())->savedF20;
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        as<VehicleTireFixDrivableSlopeFrame>(call.sp())->savedF20 = f[20];
        slopeNormal.setFull(call.reg64(a1));
        f[20] = 0;
        normalZ = std::bit_cast<uint32_t>(as<FVector>(slopeNormal)->z);
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, normalZ));
        if (!bozo::fcond(ctx))
            return finish();
        if (call.callGuest(8, kFpToDp, kWidened))
            return;
        [[fallthrough]];
    }
    case kWidened:
        call.leave(at, 0x4f0000);
        if (call.callGuest(8, kDpCmp, kCompared, {argIn64(a1, call.read<uint64_t>(kSteepest)), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kCompared:
        dpCmp = call.reg64(v0);
        if (static_cast<int64_t>(dpCmp) >= 0)
            return finish();
        call.move(a0, s0);
        as<FVector>(slopeNormal)->z = std::bit_cast<float>(static_cast<uint32_t>(f[20]));
        call.move(a1, a0);
        finish();
        call.jumpGuest(kNormalize);
        break;
    case kEnd:
        finish();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x18b788, 0x18b7bcu, 0x18b7ccu, 0x18b7f0u);

// void Vehicle::tireCheckFallTimeAndDeltaZ(int tire, int other): the tire records are 0xf0 bytes from +0x1a90. When
// the other's float +0x60 is at most this one's, this one's becomes the other's minus mathfRandf(base - base * |+0x1a0|,
// that * 1.5), base 0.2 (0x4f948c), or 0.1 (0x4f9490) for a vehicle of kind 0x140 (+0x20a8). Then this one's +0x68 is
// raised to the other's when lower. s0 this tire's record, s1 the other's (mult1 makes the other's offset).
TMB_ROUTINE(0x18b960, "tireCheckFallTimeAndDeltaZ__7Vehicleii", calls, none)
{
    uint32_t newFallTime;
    uint32_t deltaZ2;
    uint32_t deltaZ3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRandf = 0x1dc1d0, kRandom = 0x18b9d4, kTireSize = 0xf0, kKind140 = 0x140, kBase = 0x3e4ccccd /* 0.2f */,
        kBase140 = 0x3dcccccd /* 0.1f */, kOneAndHalf = 0x3fc00000
    };
    const RegVar tireIndex{call, a1}; // a1, role 0
    const RegVar tireRecordOffset{call, a1}; // a1, role 1
    const RegVar otherIndex{call, a2}; // a2, role 0
    const RegVar otherRecordOffset{call, a2}; // a2, role 1
    const RegVar thisTire{call, s0}; // s0, role 1
    const RegVar otherTire{call, s1}; // s1, role 1
    uint32_t thisTireSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t otherTireSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    R5900Context *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &randomValue = f[0]; // f0, role 5
    uint32_t &randMin = f[12]; // f12
    uint32_t &randMax = f[13]; // f13
    if (call.from == 0)
    {
        call.leave(v0, kTireSize);
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t self = call.reg(a0);
        tireRecordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, tireIndex, kTireSize));
        otherRecordOffset.setFull(bozo::mult(ctx->hi1, ctx->lo1, otherIndex, kTireSize));
        {
            const uint32_t tireOffsetA = tireRecordOffset + 0x1a90;
            const uint32_t tireOffsetB = otherRecordOffset + 0x1a90;
            const uint32_t otherTireAt = self + tireOffsetB;
            const uint32_t thisTireAt = self + tireOffsetA;
            f[1] = element<&Vehicle::tires>(thisTireAt).fallTime;
            f[0] = element<&Vehicle::tires>(otherTireAt).fallTime;
            call.leave(a1, tireOffsetA);
            call.leave(a2, tireOffsetB);
            thisTire = thisTireAt;
            thisTireSaved = thisTire;
            otherTire = otherTireAt;
            otherTireSaved = otherTire;
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
        call.leave(v0, kKind140);
        if (!bozo::fcond(ctx))
            goto deltaZ;
        const uint32_t kind = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, kind);
        randMin = kBase;
        f[0] = as<Vehicle>(self)->driveForwardWord;
        if (kind == kKind140)
            randMin = kBase140;
        call.leave(at, kOneAndHalf);
        randMax = kOneAndHalf;
        f[0] &= 0x7fffffffu;
        {
            const uint32_t randSpread = bozo::fmul(ctx, randMin, f[0]);
            const uint32_t randLow = bozo::fsub(ctx, randMin, randSpread);
            const uint32_t randHigh = bozo::fmul(ctx, randLow, randMax);
            f[0] = randSpread;
            randMin = randLow;
            randMax = randHigh;
        }
        if (call.callGuest(8, kRandf, kRandom))
            return;
    }
    else if (call.from != kRandom)
        return;
    newFallTime = bozo::fsub(ctx, element<&Vehicle::tires>(otherTireSaved).fallTime, randomValue);
    f[1] = newFallTime;
    element<&Vehicle::tires>(thisTireSaved).fallTime = newFallTime;
deltaZ:
    deltaZ2 = element<&Vehicle::tires>(otherTireSaved).deltaZ;
    f[1] = deltaZ2;
    deltaZ3 = element<&Vehicle::tires>(thisTireSaved).deltaZ;
    f[0] = deltaZ3;
    bozo::fcompare(ctx, bozo::ps2f::lt(deltaZ3, deltaZ2));
    if (bozo::fcond(ctx))
        element<&Vehicle::tires>(thisTireSaved).deltaZ = deltaZ2;
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18b960, 0x18b9d4u);
// void Vehicle::tireGetPivotPointTire(void): picks the tire the car pivots on, into +0x1ee4 (-1 when the byte +0x490
// is 0). The tires are 0xf0 bytes from +0x1a90; a tire counts when its +0xb8 word is 0 (tire 0 +0x1b48, 1 +0x1c38, 2
// +0x1d28, 3 +0x1e18). With x = +0x1f0 and y = +0x1f4: when |y| < |x| the order tried is 2, 3, 0, 1 for x > 0 and 0,
// 1, 2, 3 for x < 0; otherwise 1, 2, 0, 3 for y > 0 and 0, 3, 1, 2 for y < 0. The first tire that counts is stored;
// when none does (or the deciding angle is 0) the old +0x1ee4 is stored back. Leaf; a1 the result.
TMB_ROUTINE(0x18b800, "tireGetPivotPointTire__7Vehicle", leaf, none)
{
    uint32_t angularStepWord;
    uint32_t angularStepWord4;
    uint64_t rolledOver;
    uint32_t inAir;
    uint32_t inAir2;
    uint32_t inAir3;
    uint32_t inAir4;
    uint32_t inAir5;
    uint32_t inAir6;
    uint32_t inAir7;
    uint32_t inAir8;
    uint32_t inAir9;
    uint32_t inAir10;
    const uint32_t vehicle = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    const RegVar tire0InAir{call, v0}; // v0, role 10
    const RegVar tire1InAir{call, v0}; // v0, role 14
    const RegVar tire3InAir{call, v1}; // v1, role 3
    const RegVar tire2InAir{call, v1}; // v1, role 4
    const RegVar thisVehicle{call, a0}; // a0
    const RegVar pivotChoice{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &angularY = f[2]; // f2
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->rolledOver));
    call.leave64(v0, rolledOver);
    pivotChoice = as<Vehicle>(vehicle)->pivotTire;
    if (rolledOver == 0)
    {
        pivotChoice = 0xffffffff;
        as<Vehicle>(thisVehicle)->pivotTire = 0xffffffffu;
        return;
    }
    angularStepWord = as<Vehicle>(vehicle)->angularStepWord;
    f[3] = angularStepWord;
    angularStepWord4 = as<Vehicle>(vehicle)->angularStepWord4;
    angularY = angularStepWord4;
    f[1] = angularStepWord & 0x7FFFFFFFu;
    f[0] = angularStepWord4 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, angularStepWord));
        if (bozo::fcond(ctx))
        {
            inAir = as<Vehicle>(vehicle)->tires[2].inAir;
            call.leave(v0, inAir);
            if (wide(inAir) == 0)
            {
                pivotChoice = 2;
                as<Vehicle>(thisVehicle)->pivotTire = 2u;
                return;
            }
            inAir2 = as<Vehicle>(vehicle)->tires[3].inAir;
            call.leave(v0, inAir2);
            if (wide(inAir2) == 0)
            {
                pivotChoice = 3;
                as<Vehicle>(thisVehicle)->pivotTire = 3u;
                return;
            }
            inAir3 = as<Vehicle>(vehicle)->tires[0].inAir;
            {
                const bool c = wide(inAir3) == 0;
                call.leave(v0, 1);
                if (c)
                    goto pickTire0;
            }
            inAir4 = as<Vehicle>(vehicle)->tires[1].inAir;
            call.leave(v1, inAir4);
            if (wide(inAir4) == 0)
                pivotChoice.setFull(call.reg64(v0));
            as<Vehicle>(thisVehicle)->pivotTire = pivotChoice;
            return;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(thisVehicle)->pivotTire = pivotChoice;
            return;
        }
        inAir5 = as<Vehicle>(thisVehicle)->tires[0].inAir;
        call.leave(v0, inAir5);
        if (wide(inAir5) == 0)
        {
            pivotChoice = 0;
            as<Vehicle>(thisVehicle)->pivotTire = 0u;
            return;
        }
        inAir6 = as<Vehicle>(thisVehicle)->tires[1].inAir;
        call.leave(v0, inAir6);
        if (wide(inAir6) == 0)
        {
            pivotChoice = 1;
            as<Vehicle>(thisVehicle)->pivotTire = 1u;
            return;
        }
        inAir7 = as<Vehicle>(thisVehicle)->tires[2].inAir;
        call.leave(v0, inAir7);
        if (wide(inAir7) == 0)
        {
            pivotChoice = 2;
            as<Vehicle>(thisVehicle)->pivotTire = 2u;
            return;
        }
        call.leave(v1, as<Vehicle>(thisVehicle)->tires[3].inAir);
    }
    else
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, angularY));
        if (!bozo::fcond(ctx))
            goto yNegative;
        inAir8 = as<Vehicle>(thisVehicle)->tires[1].inAir;
        call.leave(v0, inAir8);
        if (wide(inAir8) == 0)
        {
            pivotChoice = 1;
            as<Vehicle>(thisVehicle)->pivotTire = 1u;
            return;
        }
        inAir9 = as<Vehicle>(thisVehicle)->tires[2].inAir;
        call.leave(v0, inAir9);
        if (wide(inAir9) != 0)
        {
            tire0InAir = as<Vehicle>(thisVehicle)->tires[0].inAir;
        }
        else
        {
            pivotChoice = 2;
            as<Vehicle>(thisVehicle)->pivotTire = 2u;
            return;
        }
        if (tire0InAir.full() == 0)
        {
            pivotChoice = 0;
            as<Vehicle>(thisVehicle)->pivotTire = 0u;
            return;
        }
        tire3InAir = as<Vehicle>(thisVehicle)->tires[3].inAir;
    }
    call.leave(v0, 3);
    if (tire3InAir.full() == 0)
        pivotChoice.setFull(3ull);
    as<Vehicle>(thisVehicle)->pivotTire = pivotChoice;
    return;
yNegative:
    bozo::fcompare(ctx, bozo::ps2f::lt(angularY, f[0]));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(thisVehicle)->pivotTire = pivotChoice;
        return;
    }
    inAir10 = as<Vehicle>(thisVehicle)->tires[0].inAir;
    call.leave(v0, inAir10);
    if (wide(inAir10) != 0)
    {
        call.leave(v0, as<Vehicle>(thisVehicle)->tires[3].inAir);
        goto yNegativeTire3;
    }
pickTire0:
    pivotChoice = 0;
    as<Vehicle>(thisVehicle)->pivotTire = 0u;
    return;
yNegativeTire3:
    if (call.reg64(v0) != 0)
    {
        tire1InAir = as<Vehicle>(thisVehicle)->tires[1].inAir;
    }
    else
    {
        pivotChoice = 3;
        as<Vehicle>(thisVehicle)->pivotTire = 3u;
        return;
    }
    if (tire1InAir.full() != 0)
    {
        tire2InAir = as<Vehicle>(thisVehicle)->tires[2].inAir;
    }
    else
    {
        pivotChoice = 1;
        as<Vehicle>(thisVehicle)->pivotTire = 1u;
        return;
    }
    call.leave(v0, 2);
    if (tire2InAir.full() == 0)
        pivotChoice.setFull(2ull);
    as<Vehicle>(thisVehicle)->pivotTire = pivotChoice;
    return;
    pivotChoice = 0xffffffff;
    as<Vehicle>(thisVehicle)->pivotTire = 0xffffffffu;
    return;
}

// void Vehicle::tirePlaneNormRotation(fvector *rot, fvector *normal): rot = mathfRotationFromVector(normal), then
// rot.x -= pi/2 and boundFAngle(&rot.x); a = boundFAngle(the hierarchy's (+0x2018) +0x68 angle - rot.z) (kept at
// sp+0); rot.x *= cosf(a) is stored, rot.y = rot.x * sinf(a), rot.z = the hierarchy's +0x68. s1 this, s0 rot.
TMB_ROUTINE(0x18ba10, "tirePlaneNormRotation__7VehicleP8_fvectorT1", calls, none)
{
    uint32_t cs;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfRotationFromVector = 0x1dbd98, kCosf = 0x2138b0, kSinf = 0x213aa0, kRotationMade = 0x18ba34, kXBounded = 0x18ba4c, kAngleBounded = 0x18ba68, kCosine = 0x18ba70, kSine = 0x18ba84
    };
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &cosAngle = f[0]; // f0, role 7
    uint32_t &sinAngle = f[0]; // f0, role 8
    const auto finish = [&] { call.close64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRotationMade:
        goto rotationMade;
    case kXBounded:
        goto xBounded;
    case kAngleBounded:
        goto angleBounded;
    case kCosine:
        goto cosine;
    case kSine:
        goto sine;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        const uint64_t selfArg = call.reg64(a0);
        self = static_cast<uint32_t>(selfArg);
        const uint64_t angles = call.reg64(a1);
        fvector = static_cast<uint32_t>(angles);
        const uint64_t direction = call.reg64(a2);
        call.leave64(a0, angles);
        call.leave64(a1, direction);
        call.leave64(s0, angles);
        call.leave64(s1, selfArg);
    }
    if (call.callGuest(8, kMathfRotationFromVector, kRotationMade)) return;
rotationMade:
    f[0] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    call.move(a0, s0);
    {
        const uint32_t halfPi = 0x3fc90fdbu; // 1.5708f
        const uint32_t tiltedX = bozo::fsub(ctx, f[0], halfPi);
        as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(tiltedX));
        f[0] = tiltedX;
        f[1] = halfPi;
    }
    if (call.callGuest(8, kBoundFAngle, kXBounded)) return;
xBounded:
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t angle = call.reg64(sp);
        {
            const uint32_t rotZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t yawDelta = bozo::fsub(ctx, yaw, rotZ);
            as<VehicleTirePlaneNormRotationFrame>(call.sp())->angle = yawDelta;
            f[0] = yawDelta;
            f[1] = rotZ;
        }
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kAngleBounded, {argIn64(a0, angle)})) return;
    }
angleBounded:
    f[12] = as<VehicleTirePlaneNormRotationFrame>(call.sp())->angle;
    if (call.callGuest(8, kCosf, kCosine)) return;
cosine:
    {
        const uint32_t unscaledRotX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
        const uint32_t angle2 = as<VehicleTirePlaneNormRotationFrame>(call.sp())->angle;
        const uint32_t rotX = bozo::fmul(ctx, unscaledRotX, cosAngle);
        as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(rotX));
        f[1] = rotX;
        f[12] = angle2;
    }
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    cs = as<Vehicle>(self)->cs;
    call.leave(v0, cs);
    {
         // type: v0 HierCsPool
        const uint32_t rotY = bozo::fmul(ctx, f[1], sinAngle);
        as<FVector>(fvector)->y = std::bit_cast<float>(static_cast<uint32_t>(rotY));
        const uint32_t yaw2 = as<HierCsPool>(cs)->yaw;
        as<FVector>(fvector)->z = std::bit_cast<float>(static_cast<uint32_t>(yaw2));
        f[0] = yaw2;
        f[1] = rotY;
    }
    return finish();
}
TMB_RESUMES(0x18ba10, 0x18ba34u, 0x18ba4cu, 0x18ba68u, 0x18ba70u, 0x18ba84u);

// void Vehicle::tireCheckInitialDeltaZ(void): over the four tires (0xf0 bytes from +0x1a90): if any has +0xb8 0 (not
// falling) it prints "Car %d tireCheckInitialDeltaZ: error not all tires falling at %f %f %f" (kind +0x20a8, the
// position +0x1d0..+0x1d8 via __fptodp) and returns. Otherwise lo/hi = the lowest and highest +0x68 (from 1000 /
// -1000), lo += (hi - lo) * 0.4, hi -= (hi - lo) * 0.6, and each tire's +0x68 is clamped into [lo, hi]. s2 this,
// s1/s0 the converted x/y, f3 lo, f4 hi, v1/a0 the tire, a1 the count.
TMB_ROUTINE(0x18bab0, "tireCheckInitialDeltaZ__7Vehicle", calls, none)
{
    uint32_t deltaZRange;
    uint32_t c0_4;
    uint32_t c0_6;
    uint32_t deltaZ;
    uint32_t inAir;
    uint32_t moreTires;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kXConverted = 0x18bafc, kYConverted = 0x18bb08, kZConverted = 0x18bb14, kReported = 0x18bb2c, kRangeTire = 0x18bae8, kClampTire = 0x18bb90
    };
    const RegVar clampCursor{call, a0}; // a0, role 6
    const RegVar tiresLeft{call, a1}; // a1, role 8,9
    const RegVar thisVehicle{call, s2}; // s2, role 1
    const RegVar messageHigh{call, s3}; // s3, role 1
    const RegVar tireCursor{call, v1}; // v1
    uint32_t messagePage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lowDeltaZ = f[3]; // f3
    uint32_t &highDeltaZ = f[4]; // f4
    switch (call.from)
    {
    case 0:
        break;
    case kRangeTire:
        goto rangeTire;
    case kXConverted:
        goto xConverted;
    case kYConverted:
        goto yConverted;
    case kZConverted:
        goto zConverted;
    case kReported:
        goto reported;
    case kClampTire:
        goto clampTire;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {ra, 0x40}, {s1, 0x10}, {s0, 0}});
    {
        lowDeltaZ = 0x447a0000u;
        const uint64_t selfArg = call.reg64(a0);
        const uint32_t tiresAt = static_cast<uint32_t>(selfArg) + 0x1a90;
        highDeltaZ = 0xc47a0000u;
        call.leave(at, 0xc47a0000u);
        tireCursor = tiresAt;
        call.leave(a1, 0);
        thisVehicle.setFull(selfArg);
        self = thisVehicle;
        messageHigh = 0x4f0000;
        messagePage = messageHigh;
    }
    while (true)
    {
rangeTire:
        inAir = element<&Vehicle::tires>(tireCursor).inAir;
        call.leave(v0, inAir);
        if (wide(inAir) != 0)
        {
            f[0] = element<&Vehicle::tires>(tireCursor).deltaZ;
        }
        else
        {
            f[12] = as<Vehicle>(self)->positionWord;
            if (call.callGuest(8, kFptodp, kXConverted)) return;
        xConverted:
            f[12] = as<Vehicle>(self)->positionWord4;
            call.move(s1, v0);
            if (call.callGuest(8, kFptodp, kYConverted)) return;
        yConverted:
            f[12] = as<Vehicle>(self)->positionWord8;
            call.move(s0, v0);
            if (call.callGuest(8, kFptodp, kZConverted)) return;
        zConverted:
            call.leave(a1, as<Vehicle>(self)->vehicleKind);
            call.leave(a0, messagePage - 0x5230); // "Car %d tireCheckInitialDeltaZ: error not all tires falling ..."
            if (call.callGuest(8, kPrintf, kReported, {argIn64(a2, call.reg64(s1)), argIn64(a3, call.reg64(s0)), argIn64(t0, call.reg64(v0))})) return;
        reported:
            call.leave64(ra, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedRa);
            goto done;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], lowDeltaZ));
        if (bozo::fcond(ctx))
        {
            lowDeltaZ = f[0];
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(highDeltaZ, f[0]));
        if (bozo::fcond(ctx))
        {
            highDeltaZ = f[0];
        }
        {
            const uint32_t nextTire = call.reg(a1) + 1;
            moreTires = static_cast<int64_t>(wide(nextTire)) < 4;
            const uint32_t nextTireAt = tireCursor + 0xf0;
            call.leave(v0, moreTires);
            tireCursor = nextTireAt;
            call.leave(a1, nextTire);
        }
        if (wide(moreTires) == 0)
            break;
        if (call.checkpoint(32, kRangeTire)) return;
    }
    deltaZRange = bozo::fsub(ctx, highDeltaZ, lowDeltaZ);
    c0_4 = 0x3ecccccdu; // 0.4f
    c0_6 = 0x3f19999au; // 0.6f
    f[2] = c0_6;
    clampCursor = self + 0x1a90;
    tiresLeft = 3;
    {
        const uint32_t lowRaise = bozo::fmul(ctx, deltaZRange, c0_4);
        const uint32_t raisedLow = bozo::fadd(ctx, lowDeltaZ, lowRaise);
        const uint32_t narrowedRange = bozo::fsub(ctx, highDeltaZ, raisedLow);
        const uint32_t highDrop = bozo::fmul(ctx, narrowedRange, c0_6);
        const uint32_t loweredHigh = bozo::fsub(ctx, highDeltaZ, highDrop);
        f[0] = highDrop;
        f[1] = lowRaise;
        lowDeltaZ = raisedLow;
        highDeltaZ = loweredHigh;
    }
    while (true)
    {
clampTire:
        deltaZ = element<&Vehicle::tires>(clampCursor).deltaZ;
        f[0] = deltaZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(deltaZ, lowDeltaZ));
        if (bozo::fcond(ctx))
        {
            element<&Vehicle::tires>(clampCursor).deltaZ = lowDeltaZ;
            f[0] = lowDeltaZ;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(highDeltaZ, f[0]));
        if (bozo::fcond(ctx))
        {
            element<&Vehicle::tires>(clampCursor).deltaZ = highDeltaZ;
        }
        tiresLeft = tiresLeft - 0x1;
        call.leave(a0, clampCursor + 0xf0);
        if (static_cast<int64_t>(tiresLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClampTire)) return;
    }
    call.leave64(ra, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTireCheckInitialDeltaZFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x18bab0, 0x18bae8u, 0x18bafcu, 0x18bb08u, 0x18bb14u, 0x18bb2cu, 0x18bb90u);

// void Vehicle::tireCalcLastRotChange(bool start): with start set: a player car (+0x580 1) whose +0x1790 is 2 gets
// the byte +0x490 cleared; otherwise when +0x2d4 > 0.672222 vehicleInitRollOver(this, this + 0x1a0). With start
// clear: the rotation from the matrix at +0x10 to the one at +0xd0 (mathfMatricesToRotAxis into sp+0x50,
// mathfRotAxisToMatrix into sp+0, mathfRPHFromMatrix into sp+0x40), then +0x200 = mulVec(+0xd0, sp+0x40) and
// +0x210 = +0x200 (mathfCopyVector). s3 this, s0 the axis/RPH, s1 this + 0xd0, s2 this + 0x200.
TMB_ROUTINE(0x18bbe8, "tireCalcLastRotChange__7Vehicleb", calls, none)
{
    uint32_t c0_672222;
    uint32_t state;
    uint32_t contactMode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleInitRollOver = 0x1ac7e8, kMulVec = 0x1da1e8, kMathfRotAxisToMatrix = 0x1daa30, kMathfMatricesToRotAxis = 0x1dab78, kMathfCopyVector = 0x1daf88, kMathfRPHFromMatrix = 0x1dbc60, kRolledOver = 0x18bc4c, kAxisFound = 0x18bc70, kMatrixBuilt = 0x18bc7c, kRphFound = 0x18bc8c, kRotated = 0x18bc9c, kCopied = 0x18bca8
    };
    const RegVar isStart{call, a1}; // a1, role 0
    const RegVar rotAxisAt{call, s0}; // s0, role 1
    const RegVar rphAt{call, s0}; // s0, role 2
    const RegVar rotChangeAt{call, s2}; // s2, role 1
    const RegVar thisVehicle{call, s3}; // s3, role 1
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carAbsSpeed = f[1]; // f1
    switch (call.from)
    {
    case 0:
        break;
    case kRolledOver:
        goto rolledOver;
    case kAxisFound:
        goto axisFound;
    case kMatrixBuilt:
        goto matrixBuilt;
    case kRphFound:
        goto rphFound;
    case kRotated:
        goto rotated;
    case kCopied:
        goto copied;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x90}, {ra, 0xa0}, {s2, 0x80}, {s1, 0x70}});
    thisVehicle.setFull(call.reg64(a0));
    self = thisVehicle;
    as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (isStart.full() == 0)
        goto measure;
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) != 1ull)
    {
        carAbsSpeed = as<Vehicle>(self)->absSpeed;
    }
    else
    {
        contactMode = as<Vehicle>(self)->contactMode;
        call.leave(v1, contactMode);
        call.leave(v0, 2);
        if (wide(contactMode) != 2ull)
        {
            carAbsSpeed = as<Vehicle>(self)->absSpeed;
            goto checkRoll;
        }
        as<Vehicle>(self)->rolledOver = 0;
        goto copied;
    }
checkRoll:
    c0_672222 = 0x3f2c16c1u; // 0.672222f
    f[0] = c0_672222;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_672222, carAbsSpeed));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto copied;
    if (call.callGuest(8, kVehicleInitRollOver, kRolledOver, {argIn(a1, call.reg(a0) + 0x1a0)})) return;
rolledOver:
    call.leave64(ra, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedRa);
    goto done;
measure:
    rotAxisAt = call.sp() + offsetof(VehicleTireCalcLastRotChangeFrame, rotAxis);
    call.leave(s1, self + 0xd0);
    call.move(a0, s0);
    call.leave(a1, self + 0x10);
    call.move(a2, s1);
    rotChangeAt = self + 0x200;
    if (call.callGuest(8, kMathfMatricesToRotAxis, kAxisFound)) return;
axisFound:
    if (call.callGuest(8, kMathfRotAxisToMatrix, kMatrixBuilt, {argIn64(a1, rotAxisAt.full()), argIn64(a0, call.reg64(sp))})) return;
matrixBuilt:
    rphAt = call.sp() + offsetof(VehicleTireCalcLastRotChangeFrame, rph);
    if (call.callGuest(8, kMathfRPHFromMatrix, kRphFound, {argIn64(a0, call.reg64(sp)), argIn64(a1, rphAt.full())})) return;
rphFound:
    if (call.callGuest(8, kMulVec, kRotated, {argIn64(a0, call.reg64(s1)), argIn64(a1, rphAt.full()), argIn64(a2, rotChangeAt.full())})) return;
rotated:
    if (call.callGuest(8, kMathfCopyVector, kCopied, {argIn(a0, self + 0x210), argIn64(a1, rotChangeAt.full())})) return;
copied:
    call.leave64(ra, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTireCalcLastRotChangeFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x18bbe8, 0x18bc4cu, 0x18bc70u, 0x18bc7cu, 0x18bc8cu, 0x18bc9cu, 0x18bca8u);

// void Vehicle::tireUpdateCarHeight(void): tireGetPivotPointTire, then the tire (0xf0 bytes from +0x1a90) with the
// lowest +0x38 (tire 0 by default). v = -(its +0x20..+0x28) is turned by mulTransVec(+0xd0) into sp+0x10; the
// position +0x1d0 = +0x240 - v (sp+0), + sp+0x10, + the tire's +0x30, - v again; the hierarchy's (+0x2018) +0x10 =
// +0x1d0. Then +0x1ed0 eases toward +0x1e8 with smoothEasyIn(0.15, 0.01) when below it, else +0x1ed0 = max(+0x1e8,
// -3). s1 this, s0 the tire, s2 this + 0x1d0, s3 sp+0x10, s4 this + 0x240.
TMB_ROUTINE(0x18b420, "tireUpdateCarHeight__7Vehicle", calls, none)
{
    uint32_t positionZ;
    uint32_t positionZ2;
    uint32_t offsetX;
    uint32_t negOffsetX;
    uint32_t offsetY;
    uint32_t negOffsetY;
    uint32_t offsetZ;
    uint32_t negOffsetZ;
    uint32_t velocityZ;
    uint32_t smoothVelZ;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireGetPivotPointTire = 0x18b800, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSmoothEasyIn = 0x1ee1c8, kPivotPicked = 0x18b450, kOffsetTurned = 0x18b4c0, kFromCentre = 0x18b4d0, kAddedTire = 0x18b4e0, kPositionSet = 0x18b4f0, kHierarchyMoved = 0x18b500, kEased = 0x18b528, kTire = 0x18b468
    };
    const RegVar tireCursor{call, v0}; // v0, role 2
    const RegVar tiresLeft{call, a1}; // a1, role 2,3
    const RegVar carPosition{call, s2}; // s2, role 1
    const RegVar lowTire{call, s0}; // s0
    uint32_t lowestTire = lowTire; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedVelZ = f[0]; // f0, role 9
    uint32_t &velZ = f[13]; // f13
    const auto finish = [&] { call.close64(0x80, {{s1, 0x30}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPivotPicked:
        goto pivotPicked;
    case kTire:
        goto tire;
    case kOffsetTurned:
        goto offsetTurned;
    case kFromCentre:
        goto fromCentre;
    case kAddedTire:
        goto addedTire;
    case kPositionSet:
        goto positionSet;
    case kHierarchyMoved:
        goto hierarchyMoved;
    case kEased:
        goto eased;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x30}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}});
    {
        {
            const uint64_t selfArg = call.reg64(a0);
            const uint32_t refPositionAt = static_cast<uint32_t>(selfArg) + 0x240;
            const uint32_t positionAt = static_cast<uint32_t>(selfArg) + 0x1d0;
            const uint32_t tiresAt = static_cast<uint32_t>(selfArg) + 0x1a90;
            const uint64_t selfSaved = selfArg;
            self = static_cast<uint32_t>(selfSaved);
            lowTire = tiresAt;
            lowestTire = lowTire;
            call.leave64(s1, selfSaved);
            carPosition = positionAt;
            call.leave(s4, refPositionAt);
        }
    }
    if (call.callGuest(8, kTireGetPivotPointTire, kPivotPicked)) return;
pivotPicked:
    call.leave(a0, self + 0xd0);
    call.leave(s3, call.sp() + offsetof(VehicleTireUpdateCarHeightFrame, turnedOffset));
    call.leave(v1, self + 0x1b80);
    tireCursor = self + 0x1bb8;
    tiresLeft = 2;
    while (true)
    {
tire:
        positionZ = as<Vehicle>(tireCursor - 0x1bb8)->tires[1].positionZ;
        f[1] = positionZ;
        positionZ2 = element<&Vehicle::tires>(lowestTire).positionZ;
        f[0] = positionZ2;
        bozo::fcompare(ctx, bozo::ps2f::lt(positionZ, positionZ2));
        if (bozo::fcond(ctx))
        {
            call.move(s0, v1);
            lowestTire = lowTire;
        }
        call.leave(v1, call.reg(v1) + 0xf0);
        tiresLeft = tiresLeft - 0x1;
        call.leave(v0, tireCursor + 0xf0);
        if (static_cast<int64_t>(tiresLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kTire)) return;
    }
    offsetX = element<&Vehicle::tires>(lowestTire).offsetX;
    call.move(a1, sp);
    call.move(a2, s3);
    negOffsetX = offsetX ^ 0x80000000;
    as<VehicleTireUpdateCarHeightFrame>(call.sp())->negOffsetX = negOffsetX;
    offsetY = element<&Vehicle::tires>(lowestTire).offsetY;
    negOffsetY = offsetY ^ 0x80000000;
    f[0] = negOffsetY;
    as<VehicleTireUpdateCarHeightFrame>(call.sp())->negOffsetY = negOffsetY;
    offsetZ = element<&Vehicle::tires>(lowestTire).offsetZ;
    negOffsetZ = offsetZ ^ 0x80000000;
    f[1] = negOffsetZ;
    as<VehicleTireUpdateCarHeightFrame>(call.sp())->negOffsetZ = negOffsetZ;
    if (call.callGuest(8, kMulTransVec, kOffsetTurned)) return;
offsetTurned:
    if (call.callGuest(8, kMathfSubVector, kFromCentre, {argIn64(a1, call.reg64(s4)), argIn64(a0, call.reg64(sp)), argIn64(a2, carPosition.full())})) return;
fromCentre:
    if (call.callGuest(8, kMathfAddVector, kAddedTire, {argIn64(a1, call.reg64(s3)), argIn(a2, lowestTire + 0x30), argIn64(a0, carPosition.full())})) return;
addedTire:
    if (call.callGuest(8, kMathfSubVector, kPositionSet, {argIn64(a0, carPosition.full()), argIn64(a1, carPosition.full()), argIn64(a2, call.reg64(sp))})) return;
positionSet:
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        const uint64_t source = carPosition.full();
        const uint32_t csPlus16 = cs + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kHierarchyMoved, {argIn(a0, csPlus16), argIn64(a1, source)})) return;
    }
hierarchyMoved:
    velocityZ = as<Vehicle>(self)->velocityZ;
    velZ = velocityZ;
    smoothVelZ = as<Vehicle>(self)->smoothVelZ;
    f[12] = smoothVelZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(smoothVelZ, velocityZ));
    if (bozo::fcond(ctx))
    {
        f[14] = 0x3e19999au; // 0.15f
        f[15] = 0x3c23d70au; // 0.01f
         if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
    eased:
        as<Vehicle>(self)->smoothVelZ = easedVelZ;
    }
    else
    {
        call.leave(at, 0xc0400000); // -3.0f
        f[0] = 0xc0400000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0xc0400000u, velZ));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(self)->smoothVelZ = 0xc0400000u;
            goto done;
        }
        as<Vehicle>(self)->smoothVelZ = velZ;
    }
done:
    return finish();
}
TMB_RESUMES(0x18b420, 0x18b450u, 0x18b468u, 0x18b4c0u, 0x18b4d0u, 0x18b4e0u, 0x18b4f0u, 0x18b500u, 0x18b528u);

// void Vehicle::tireUpdateRotationFromPlane(float (*m)[3], fvector *normal): rebuilds the matrix m so its third
// row (+0x20) is normal: row 2 = normal, row 0 = row 1 x row 2. When |row 0| summed over x, y, z is under 0.96 row 1
// is rebuilt from the hierarchy's (+0x2018) +0x40 vector instead: row 1 = normalize(row 1 x that), row 0's z =
// (row 1 x row 2).z, row 0 normalized, row 1 = normalize(row 2 x row 0). Otherwise row 0 normalized, row 1's z =
// (row 2 x row 0).z, row 1 normalized, row 0 = normalize(row 1 x row 2). s0 m, s1 row 1, s2 row 2, s3 this.
TMB_ROUTINE(0x18b570, "tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector", calls, none)
{
    uint32_t crossZ;
    uint32_t crossZ2;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfCopyVector = 0x1daf88, kNormalSet = 0x18b5a4, kFirstCross = 0x18b5b4, kUpCross = 0x18b5f8, kUpNormalized = 0x18b604, kRow0Z = 0x18b614, kRow0Normalized = 0x18b628, kRow1Rebuilt = 0x18b638, kRow1Normalized = 0x18b644, kRow0Kept = 0x18b658, kRow1Z = 0x18b668, kRow1Kept = 0x18b67c, kRow0Rebuilt = 0x18b68c, kRow0Final = 0x18b698
    };
    const RegVar matrixRow0{call, s0}; // s0, role 1
    const RegVar matrixRow1{call, s1}; // s1, role 1
    const RegVar matrixRow2{call, s2}; // s2, role 1
    uint32_t matrix = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNormalSet:
        goto normalSet;
    case kFirstCross:
        goto firstCross;
    case kUpCross:
        goto upCross;
    case kUpNormalized:
        goto upNormalized;
    case kRow0Z:
        goto row0Z;
    case kRow0Normalized:
        goto row0Normalized;
    case kRow1Rebuilt:
        goto row1Rebuilt;
    case kRow1Normalized:
        goto row1Normalized;
    case kRow0Kept:
        goto row0Kept;
    case kRow1Z:
        goto row1Z;
    case kRow1Kept:
        goto row1Kept;
    case kRow0Rebuilt:
        goto row0Rebuilt;
    case kRow0Final:
        goto row0Final;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x10}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}});
    {
        const uint64_t matrix4 = call.reg64(a1);
        // type: matrix4 Matrix4
        const uint64_t destArg = call.reg64(a0);
        const uint32_t matrix4Plus32 = static_cast<uint32_t>(matrix4) + 0x20;
        const uint64_t source = call.reg64(a2);
        const uint32_t matrix4Plus16 = static_cast<uint32_t>(matrix4) + 0x10;
        call.leave(a0, matrix4Plus32);
        call.leave64(a1, source);
        matrixRow0.setFull(matrix4);
        matrix = matrixRow0;
        matrixRow1 = matrix4Plus16;
        matrixRow2 = matrix4Plus32;
        call.leave64(s3, destArg);
        self = call.reg(s3);
    }
    if (call.callGuest(8, kMathfCopyVector, kNormalSet)) return;
normalSet:
    if (call.callGuest(8, kMathfCrossProduct, kFirstCross, {argIn64(a0, matrixRow0.full()), argIn64(a1, matrixRow1.full()), argIn64(a2, matrixRow2.full())})) return;
firstCross:
    {
        const uint32_t row0X = std::bit_cast<uint32_t>(as<Matrix4>(matrix)->m00);
        const uint32_t row0Y = std::bit_cast<uint32_t>(as<Matrix4>(matrix)->m01);
        const uint32_t absRow0X = row0X & 0x7FFFFFFFu;
        const uint32_t row0ZSigned = std::bit_cast<uint32_t>(as<Matrix4>(matrix)->m02);
        const uint32_t absRow0Y = row0Y & 0x7FFFFFFFu;
        const uint32_t c0_96 = 0x3f75c28fu; // 0.96f
        const uint32_t absRow0Z = row0ZSigned & 0x7FFFFFFFu;
        const uint32_t absXYSum = bozo::fadd(ctx, absRow0X, absRow0Y);
        const uint32_t row0AbsSum = bozo::fadd(ctx, absXYSum, absRow0Z);
        bozo::fcompare(ctx, bozo::ps2f::lt(row0AbsSum, c0_96));
        f[0] = row0AbsSum;
        f[1] = absRow0Z;
        f[2] = absRow0Y;
        f[3] = c0_96;
    }
    call.move(a2, s0);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t cs = as<Vehicle>(self)->cs;
            const uint64_t crossDest = matrixRow1.full();
            const uint32_t csPlus64 = cs + 0x40;
            if (call.callGuest(8, kMathfCrossProduct, kUpCross, {argIn64(a0, crossDest), argIn(a1, csPlus64)})) return;
        }
    upCross:
        if (call.callGuest(8, kMathfNormalize, kUpNormalized, {argIn64(a0, matrixRow1.full()), argIn64(a1, matrixRow1.full())})) return;
    upNormalized:
        if (call.callGuest(8, kMathfCrossProduct, kRow0Z, {argIn64(a0, call.reg64(sp)), argIn64(a1, matrixRow1.full()), argIn64(a2, matrixRow2.full())})) return;
    row0Z:
        crossZ = as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->crossZ;
        f[0] = crossZ;
        call.move(a0, s0);
        call.move(a1, s0);
        as<Matrix4>(matrix)->m02 = std::bit_cast<float>(static_cast<uint32_t>(crossZ));
        if (call.callGuest(8, kMathfNormalize, kRow0Normalized)) return;
    row0Normalized:
        if (call.callGuest(8, kMathfCrossProduct, kRow1Rebuilt, {argIn64(a1, matrixRow2.full()), argIn64(a2, matrixRow0.full()), argIn64(a0, matrixRow1.full())})) return;
    row1Rebuilt:
        call.move(a0, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kRow1Normalized)) return;
    row1Normalized:
        call.leave64(ra, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedRa);
    }
    else
    {
        if (call.callGuest(8, kMathfNormalize, kRow0Kept, {argIn64(a0, matrixRow0.full()), argIn64(a1, matrixRow0.full())})) return;
    row0Kept:
        if (call.callGuest(8, kMathfCrossProduct, kRow1Z, {argIn64(a0, call.reg64(sp)), argIn64(a1, matrixRow2.full()), argIn64(a2, matrixRow0.full())})) return;
    row1Z:
        crossZ2 = as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->crossZ;
        f[0] = crossZ2;
        call.move(a0, s1);
        call.move(a1, s1);
        as<Matrix4>(matrix)->m12 = std::bit_cast<float>(static_cast<uint32_t>(crossZ2));
        if (call.callGuest(8, kMathfNormalize, kRow1Kept)) return;
    row1Kept:
        if (call.callGuest(8, kMathfCrossProduct, kRow0Rebuilt, {argIn64(a1, matrixRow1.full()), argIn64(a2, matrixRow2.full()), argIn64(a0, matrixRow0.full())})) return;
    row0Rebuilt:
        call.move(a0, s0);
        call.move(a1, a0);
        if (call.callGuest(8, kMathfNormalize, kRow0Final)) return;
    row0Final:
        call.leave64(ra, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedRa);
    }
    call.leave64(s3, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTireUpdateRotationFromPlaneFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x18b570, 0x18b5a4u, 0x18b5b4u, 0x18b5f8u, 0x18b604u, 0x18b614u, 0x18b628u, 0x18b638u, 0x18b644u, 0x18b658u, 0x18b668u, 0x18b67cu, 0x18b68cu, 0x18b698u);

// void Vehicle::tireUpdateCarRotation(void): turns the car to fit its tires. When the tire state +0x1790 changed
// from +0x1798 and is under 3, tireCalcLastRotChange(this, 0). The matrix +0x10 = +0xd0. With the byte +0x490 set
// and +0x1790 3, 6, 7 or 8 (sp+0x90 = 1): +0x1f0/+0x1f4 = +0x210/+0x214; unless +0x1ef8 is set and while +0x438
// (as float) exceeds 60 (180 for +0x580 2) +0x1f18 = 1, and with |+0x214| under 1.5 degrees +0x1f4 becomes +-1.5
// degrees and mathfRotMatrixRPH(+0x110, +0x1f0), then +0x1f0 = 0. Flagged with +0x1f18: the tires (0xf0 from +0x1a90)
// with +0xb8 set get the average +0x60 and +0x68 of them, +0x1f18 = 0, +0xd0 = +0x110 * +0xd0 (mathfMulMatrix via
// sp+0, mathfCopyMatrix). Otherwise the rows: +0xd0 = the average of (tire 3 +0x1bb0 - tire 1 +0x1ac0) and (+0x1ca0 -
// +0x1d90) (z eased to 0 with smoothEasyIn(0.1, 0.01) when +0x3e0 is 0 and +0x1ef8 set), adjusted for states 3..6
// by +0x1e58 / +0x1e68 offsets (mathfScaleVector or mathfSetFVector + mulTransVec, mathfAddVector), normalized; +0xe0
// the same for the other diagonal; +0xf0 = +0xd0 x +0xe0, +0xd0 = +0xe0 x +0xf0 (normalized). For +0x1790 3 and
// up a fixed RPH (pi, pi/2, -pi/2 by state 4..8; others print "Car %d has tirePtsUsed of %d") is applied:
// the hierarchy's (+0x2018) +0x20 matrix = sp * +0xd0, and with sp+0x90 set +0xd0 = sp * +0x110 and +0x1f14 = 1;
// else +0x1f14 cleared. Player cars (+0x580 1) with a pad (+0x2000's +0x7b4 >= 0) then call 0x1d9370 with
// (+0xd8 * -180, wrapped by 2pi) * +0x2cc as an int. s2 this, s3/fp this + 0xd0, s4 +0xe0, s5/s6 the diagonal ends,
// s7 +0xf0, sp+0x94/0x98 +0x1ca0/+0x1d90, sp+0x9c sp+0x60.
TMB_ROUTINE(0x18adb8, "tireUpdateCarRotation__7Vehicle", calls, none)
{
    uint32_t rollRateX;
    uint32_t rollRateY;
    uint32_t angularStepWord4;
    uint32_t angularStepWord42;
    uint32_t tireDiagonal03Z;
    uint32_t diagonalX3;
    uint32_t diagonalY2;
    uint32_t fixedRoll;
    uint32_t fixedRoll2;
    uint32_t fixedRoll3;
    uint32_t fixedPitch2;
    uint32_t fixedPitch3;
    uint32_t orientationRightWord82;
    uint32_t twoPi;
    uint32_t rollFeedback;
    uint32_t rollFeedbackInt;
    uint32_t diagonalZ;
    uint32_t orientationRightWord8;
    uint64_t rolledOver;
    uint32_t contactMode4;
    uint32_t airborne;
    uint32_t keepLastRot2;
    uint32_t rotationSettle;
    uint32_t inAir;
    uint32_t inAir2;
    uint32_t airborne2;
    uint32_t contactMode5;
    uint32_t contactMode6;
    uint32_t keepLastRot3;
    uint32_t fixedRotation2;
    uint32_t controller;
    uint32_t padPort;
    uint32_t contactMode;
    uint32_t keepLastRot;
    uint32_t prevContactMode;
    uint32_t state;
    uint32_t contactBelow3;
    uint32_t contactBelow3b;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTireCalcLastRotChange = 0x18bbe8, kPadRollFeedback = 0x1d9370, kMulTransVec = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kPrintf = 0x21d1c8, kLastChange = 0x18ae08, kMatrixSaved = 0x18ae1c, kTiltBuilt = 0x18aef4, kTilted = 0x18afc4, kTiltStored = 0x18afd0, kFirstDiagonal = 0x18afe8, kSecondDiagonal = 0x18b000, kForwardFlattened = 0x18b078, kForwardNormalized = 0x18b088, kFrontScaled = 0x18b0d0, kFrontOffsetSet = 0x18b0f8, kFrontOffsetTurned = 0x18b10c, kFrontMoved = 0x18b120, kRearScaled = 0x18b164, kRearOffsetSet = 0x18b188, kRearOffsetTurned = 0x18b19c, kRearMoved = 0x18b1b0, kSideFirst = 0x18b1c4, kSideSecond = 0x18b1d4, kSideNormalized = 0x18b228, kUpCrossed = 0x18b238, kUpNormalized = 0x18b244, kForwardCrossed = 0x18b254, kForwardRenormalized = 0x18b260, kRphCleared = 0x18b288, kRphChosen = 0x18b308, kFixedRotation = 0x18b314, kHierarchyTurned = 0x18b328, kHierarchyStored = 0x18b338, kTiltApplied = 0x18b350, kTiltCopied = 0x18b35c, kFeedbackSent = 0x18b3f0, kAverageTire = 0x18af48, kSetTire = 0x18af98
    };
    const RegVar contactState{call, a2}; // a2, role 29
    const RegVar modeBelow3{call, v0}; // v0, role 1
    const RegVar tireCursor{call, v1}; // v1, role 7,9
    const RegVar tiresLeft{call, a0}; // a0, role 5,6,7,8
    const RegVar controllerAt{call, a0}; // a0, role 45
    const RegVar frontEndAt{call, s0}; // s0, role 1,3
    const RegVar fixedPitchAt{call, s0}; // s0, role 2,5,7
    const RegVar rearEndAt{call, s0}; // s0, role 4,6
    const RegVar endOffsetAt{call, s1}; // s1, role 1,2,3,4
    const RegVar thisVehicle{call, s2}; // s2, role 1
    const RegVar forwardVector{call, s4}; // s4, role 1
    const RegVar tire0Point{call, s5}; // s5, role 1
    const RegVar tire1Point{call, s6}; // s6, role 1
    const RegVar upVector{call, s7}; // s7, role 1
    const RegVar carMatrix{call, fp}; // fp, role 1
    const RegVar forwardRow{call, s3}; // s3
    uint32_t forwardAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fVector = forwardRow; // what s3 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &diagonal12Z = f[12]; // f12, role 19
    uint32_t &absRollRate = f[0]; // f0, role 5
    uint32_t &flattenedZ = f[0]; // f0, role 16
    uint32_t &tireCount = f[2]; // f2, role 7,8
    uint32_t &deltaZSum = f[3]; // f3, role 4,5
    uint32_t &averageDeltaZ = f[3]; // f3, role 6
    uint32_t &fallTimeSum = f[4]; // f4, role 4,5
    uint32_t &averageFallTime = f[4]; // f4, role 6
    switch (call.from)
    {
    case 0:
        break;
    case kLastChange:
        goto lastChange;
    case kMatrixSaved:
        goto matrixSaved;
    case kTiltBuilt:
        goto tiltBuilt;
    case kAverageTire:
        goto averageTire;
    case kSetTire:
        goto setTire;
    case kTilted:
        goto tilted;
    case kTiltStored:
        goto tiltStored;
    case kFirstDiagonal:
        goto firstDiagonal;
    case kSecondDiagonal:
        goto secondDiagonal;
    case kForwardFlattened:
        goto forwardFlattened;
    case kForwardNormalized:
        goto forwardNormalized;
    case kFrontScaled:
        goto frontScaled;
    case kFrontOffsetSet:
        goto frontOffsetSet;
    case kFrontOffsetTurned:
        goto frontOffsetTurned;
    case kFrontMoved:
        goto frontMoved;
    case kRearScaled:
        goto rearScaled;
    case kRearOffsetSet:
        goto rearOffsetSet;
    case kRearOffsetTurned:
        goto rearOffsetTurned;
    case kRearMoved:
        goto rearMoved;
    case kSideFirst:
        goto sideFirst;
    case kSideSecond:
        goto sideSecond;
    case kSideNormalized:
        goto sideNormalized;
    case kUpCrossed:
        goto upCrossed;
    case kUpNormalized:
        goto upNormalized;
    case kForwardCrossed:
        goto forwardCrossed;
    case kForwardRenormalized:
        goto forwardRenormalized;
    case kRphCleared:
        goto rphCleared;
    case kRphChosen:
        goto rphChosen;
    case kFixedRotation:
        goto fixedRotation;
    case kHierarchyTurned:
        goto hierarchyTurned;
    case kHierarchyStored:
        goto hierarchyStored;
    case kTiltApplied:
        goto tiltApplied;
    case kTiltCopied:
        goto tiltCopied;
    case kFeedbackSent:
        goto feedbackSent;
    default:
        return;
    }
    call.open64(0x140, {{s2, 0xc0}, {ra, 0x130}, {fp, 0x120}, {s7, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s1, 0xb0}, {s0, 0xa0}});
    {
        const uint64_t vehicle = call.reg64(a0);
        prevContactMode = as<Vehicle>(static_cast<uint32_t>(vehicle))->prevContactMode;
        contactMode = as<Vehicle>(static_cast<uint32_t>(vehicle))->contactMode;
        call.leave(v1, prevContactMode);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
    }
    {
        const bool c = wide(prevContactMode) == wide(contactMode);
        modeBelow3 = static_cast<int64_t>(wide(prevContactMode)) < 3;
        if (!c)
        {
            forwardRow = vehicleSaved + 0xd0;
            fVector = forwardRow;
            if (modeBelow3.full() == 0)
                goto saveMatrix;
            if (call.callGuest(8, kTireCalcLastRotChange, kLastChange, {argIn(a1, 0)})) return;
        }
    }
lastChange:
    forwardRow = vehicleSaved + 0xd0;
    fVector = forwardRow;
saveMatrix:
    call.leave(a0, vehicleSaved + 0x10);
    call.move(a1, s3);
    carMatrix.setFull(call.reg64(s3));
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixSaved)) return;
matrixSaved:
    as<VehicleTireUpdateCarRotationFrame>(call.sp())->keepLastRot = 0;
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
    {
        const bool c = rolledOver == 0;
        call.leave(v0, 3);
        if (c)
            goto rows;
    }
    contactMode4 = as<Vehicle>(vehicleSaved)->contactMode;
    call.leave(v1, contactMode4);
    {
        const bool c = wide(contactMode4) == call.reg64(v0);
        call.leave(v0, 6);
        if (!c)
        {
            {
                const bool c = wide(contactMode4) == 6ull;
                call.leave(v0, 7);
                if (c)
                    goto tiltState;
            }
            {
                const bool c = call.reg64(v1) == call.reg64(v0);
                call.leave(v0, 8);
                if (c)
                    goto tiltState;
            }
            {
                const bool c = call.reg64(v1) != call.reg64(v0);
                call.leave(v0, vehicleSaved + 0x1ca0);
                if (c)
                    goto rowsSet;
            }
        }
    }
tiltState:
    {
        rollRateX = as<Vehicle>(vehicleSaved)->rollRateX;
        f[0] = rollRateX;
        as<VehicleTireUpdateCarRotationFrame>(call.sp())->keepLastRot = 1u;
        state = as<Vehicle>(vehicleSaved)->state;
        rollRateY = as<Vehicle>(vehicleSaved)->rollRateY;
        f[1] = rollRateY;
        as<Vehicle>(vehicleSaved)->angularStepWord = rollRateX;
        f[2] = 0x42700000u;
        as<Vehicle>(vehicleSaved)->angularStepWord4 = rollRateY;
        call.leave(at, 0x42700000);
        call.leave(v0, state);
        call.leave(v1, 2);
    }
    if (wide(state) == 2ull)
    {
        call.leave(at, 0x43340000); // 180.0f
        f[2] = 0x43340000u;
    }
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    {
        const bool c = wide(airborne) != 0;
        call.leave(v0, vehicleSaved + 0x1ca0);
        if (c)
            goto rowsSet;
    }
    {
        const uint32_t rollCounter = as<Vehicle>(vehicleSaved)->rollCounter;
        const uint32_t rollCounterFloat = bozo::ps2f::fromInt(rollCounter);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], rollCounterFloat));
        keepLastRot2 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->keepLastRot;
        f[0] = rollCounterFloat;
    }
    call.leave(v0, keepLastRot2);
    if (bozo::fcond(ctx))
    {
        absRollRate = f[1] & 0x7FFFFFFFu;
        angularStepWord4 = 0x3cd67750u; // 0.0261799f
        f[2] = angularStepWord4;
        bozo::fcompare(ctx, bozo::ps2f::lt(absRollRate, angularStepWord4));
        as<Vehicle>(vehicleSaved)->rotationSettle = keepLastRot2;
        if (bozo::fcond(ctx))
        {
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
            if (bozo::fcond(ctx))
            {
                as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord4;
            }
            else
            {
                angularStepWord42 = 0xbcd67750u; // -0.0261799f
                f[0] = angularStepWord42;
                as<Vehicle>(vehicleSaved)->angularStepWord4 = angularStepWord42;
            }
            if (call.callGuest(8, kMathfRotMatrixRPH, kTiltBuilt, {argIn(a0, vehicleSaved + 0x110), argIn(a1, vehicleSaved + 0x1f0)})) return;
        }
    tiltBuilt:
        as<Vehicle>(vehicleSaved)->angularStepWord = 0;
    }
rows:
    call.leave(v0, vehicleSaved + 0x1ca0);
rowsSet:
    {
        const uint32_t tire0PointAt = vehicleSaved + 0x1ac0;
        as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire2Point = call.reg(v0);
        const uint32_t tire1PointAt = vehicleSaved + 0x1bb0;
        const uint32_t tire3Point3 = vehicleSaved + 0x1d90;
        const uint32_t forwardAt = vehicleSaved + 0xe0;
        as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire3Point = tire3Point3;
        keepLastRot = as<VehicleTireUpdateCarRotationFrame>(call.sp())->keepLastRot;
        const uint32_t upAt = vehicleSaved + 0xf0;
        call.leave(v0, keepLastRot);
        forwardVector = forwardAt;
        forwardAtSaved = forwardVector;
        tire0Point = tire0PointAt;
        tire1Point = tire1PointAt;
        upVector = upAt;
    }
    if (wide(keepLastRot) != 0)
    {
        rotationSettle = as<Vehicle>(vehicleSaved)->rotationSettle;
        call.leave(v0, rotationSettle);
        call.leave(a1, vehicleSaved + 0x110);
        if (wide(rotationSettle) == 0)
            goto diagonals;
        {
            deltaZSum = 0;
            f[5] = 0x3f800000u;
            const uint32_t tiresAt = vehicleSaved + 0x1a90;
            fallTimeSum = 0u;
            tireCount = 0u;
            call.leave(at, 0x3f800000);
            tireCursor = tiresAt;
            tiresLeft = 3;
        }
        while (true)
        {
    averageTire:
            inAir = element<&Vehicle::tires>(tireCursor).inAir;
            call.leave(v0, inAir);
            tiresLeft = tiresLeft - 0x1;
            if (wide(inAir) != 0)
            {
                {
                    const uint32_t fallTime = element<&Vehicle::tires>(tireCursor).fallTime;
                    const uint32_t nextTireCount = bozo::fadd(ctx, tireCount, f[5]);
                    const uint32_t deltaZ = element<&Vehicle::tires>(tireCursor).deltaZ;
                    const uint32_t nextFallTimeSum = bozo::fadd(ctx, fallTimeSum, fallTime);
                    const uint32_t nextDeltaZSum = bozo::fadd(ctx, deltaZSum, deltaZ);
                    f[0] = deltaZ;
                    f[1] = fallTime;
                    tireCount = nextTireCount;
                    deltaZSum = nextDeltaZSum;
                    fallTimeSum = nextFallTimeSum;
                }
            }
            call.leave(v1, tireCursor + 0xf0);
            if (static_cast<int64_t>(tiresLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kAverageTire)) return;
        }
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(tireCount, 0u));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->rotationSettle = 0;
        }
        else
        {
            averageDeltaZ = bozo::fdiv(ctx, deltaZSum, tireCount);
            tireCursor = vehicleSaved + 0x1a90;
            averageFallTime = bozo::fdiv(ctx, fallTimeSum, tireCount);
            tiresLeft = 3;
            while (true)
            {
        setTire:
                inAir2 = element<&Vehicle::tires>(tireCursor).inAir;
                call.leave(v0, inAir2);
                tiresLeft = tiresLeft - 0x1;
                if (wide(inAir2) != 0)
                {
                    element<&Vehicle::tires>(tireCursor).fallTime = averageFallTime;
                    element<&Vehicle::tires>(tireCursor).deltaZ = averageDeltaZ;
                }
                call.leave(v1, tireCursor + 0xf0);
                if (static_cast<int64_t>(tiresLeft.full()) < 0)
                    break;
                if (call.checkpoint(32, kSetTire)) return;
            }
            as<Vehicle>(vehicleSaved)->rotationSettle = 0;
        }
        if (call.callGuest(8, kMathfMulMatrix, kTilted, {argIn64(a0, call.reg64(sp)), argIn64(a2, carMatrix.full())})) return;
    tilted:
        if (call.callGuest(8, kMathfCopyMatrix, kTiltStored, {argIn64(a0, carMatrix.full()), argIn64(a1, call.reg64(sp))})) return;
    tiltStored:
        call.leave64(ra, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedRa);
        goto done;
    }
diagonals:
    if (call.callGuest(8, kMathfSubVector, kFirstDiagonal, {argIn64(a0, forwardRow.full()), argIn64(a1, tire1Point.full()), argIn64(a2, tire0Point.full())})) return;
firstDiagonal:
    {
        const uint32_t diagonalPtr = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, diagonalX);
        const uint32_t tire2Point = as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire2Point;
        const uint32_t tire3Point = as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire3Point;
        as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalPtr = diagonalPtr;
        call.leave(v0, diagonalPtr);
        if (call.callGuest(8, kMathfSubVector, kSecondDiagonal, {argIn(a0, diagonalPtr), argIn(a1, tire2Point), argIn(a2, tire3Point)})) return;
    }
secondDiagonal:
    {
        const uint32_t diagonalX2 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalX;
        const uint32_t diagonalY = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalY;
        diagonalZ = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalZ;
        const uint32_t orientationRightWord = as<Vehicle>(fVector - 0xd0)->orientationRightWord;
        const uint32_t orientationRightWord4 = as<Vehicle>(fVector - 0xd0)->orientationRightWord4;
        orientationRightWord8 = as<Vehicle>(fVector - 0xd0)->orientationRightWord8;
        const uint32_t rightSumX = bozo::fadd(ctx, orientationRightWord, diagonalX2);
        const uint32_t rightSumY = bozo::fadd(ctx, orientationRightWord4, diagonalY);
        f[1] = rightSumX;
        f[2] = rightSumY;
        f[4] = diagonalY;
        f[5] = diagonalZ;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t rightSumZ = bozo::fadd(ctx, orientationRightWord8, diagonalZ);
        const uint32_t rightAvgX = bozo::fmul(ctx, f[1], 0x3f000000u);
        const uint32_t rightAvgY = bozo::fmul(ctx, f[2], 0x3f000000u);
        const uint32_t rightAvgZ = bozo::fmul(ctx, rightSumZ, 0x3f000000u);
        as<Vehicle>(fVector - 0xd0)->orientationRightWord = rightAvgX;
        as<Vehicle>(fVector - 0xd0)->orientationRightWord4 = rightAvgY;
        as<Vehicle>(fVector - 0xd0)->orientationRightWord8 = rightAvgZ;
        const uint32_t grip = as<Vehicle>(vehicleSaved)->grip;
        bozo::fcompare(ctx, bozo::ps2f::eq(grip, 0u));
        f[0] = grip;
        f[1] = rightAvgX;
        f[2] = rightAvgY;
        f[3] = rightSumZ;
        f[12] = rightAvgZ;
        f[13] = 0u;
    }
    call.move(a0, s3);
    if (bozo::fcond(ctx))
    {
        airborne2 = as<Vehicle>(vehicleSaved)->airborne;
        call.leave(v0, airborne2);
        if (wide(airborne2) == 0)
            goto normalizeForward;
        f[14] = 0x3dcccccdu; // 0.1f
        f[15] = 0x3c23d70au; // 0.01f
         if (call.callGuest(8, kSmoothEasyIn, kForwardFlattened)) return;
    forwardFlattened:
        as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(flattenedZ));
        call.move(a0, s3);
    }
normalizeForward:
    if (call.callGuest(8, kMathfNormalize, kForwardNormalized, {argIn64(a1, forwardRow.full())})) return;
forwardNormalized:
    {
        const uint32_t contactMode2 = as<Vehicle>(vehicleSaved)->contactMode;
        contactBelow3 = static_cast<int64_t>(wide(contactMode2)) < 3;
        const uint32_t tire3Point2 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire3Point;
        call.leave(v0, contactBelow3);
        call.leave(v1, contactMode2);
        call.leave(a2, tire3Point2);
    }
    if (wide(contactBelow3) != 0)
        goto side;
    tireDiagonal03Z = as<Vehicle>(vehicleSaved)->tireDiagonal03Z;
    f[12] = tireDiagonal03Z;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(tireDiagonal03Z, 0u));
    if (bozo::fcond(ctx))
    {
        f[12] = as<Vehicle>(vehicleSaved)->tireDiagonal12Z;
        goto checkRear;
    }
    {
        const bool c = call.reg64(v1) != 6ull;
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 4);
        if (c)
            goto frontState;
    }
    endOffsetAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, endOffset);
    if (call.callGuest(8, kMathfScaleVector, kFrontScaled, {argIn64(a1, forwardRow.full()), argIn64(a0, endOffsetAt.full())})) return;
frontScaled:
    frontEndAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, frontEnd);
    goto addFront;
frontState:
    if (call.reg64(v0) != 0)
    {
        f[12] = as<Vehicle>(vehicleSaved)->tireDiagonal12Z;
        goto rearOffset;
    }
    f[14] = f[12] ^ 0x80000000;
    fixedPitchAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, fixedPitch);
    f[12] = f[0];
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kFrontOffsetSet)) return;
frontOffsetSet:
    endOffsetAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, endOffset);
    if (call.callGuest(8, kMulTransVec, kFrontOffsetTurned, {argIn64(a1, fixedPitchAt.full()), argIn64(a0, carMatrix.full()), argIn64(a2, endOffsetAt.full())})) return;
frontOffsetTurned:
    frontEndAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, frontEnd);
addFront:
    if (call.callGuest(8, kMathfAddVector, kFrontMoved, {argIn64(a1, tire0Point.full()), argIn64(a2, endOffsetAt.full()), argIn64(a0, frontEndAt.full())})) return;
frontMoved:
    call.move(s5, s0);
    diagonal12Z = as<Vehicle>(vehicleSaved)->tireDiagonal12Z;
rearOffset:
    f[0] = 0;
checkRear:
    bozo::fcompare(ctx, bozo::ps2f::eq(diagonal12Z, f[0]));
    call.leave(a2, as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire3Point);
    if (bozo::fcond(ctx))
        goto side;
    contactMode5 = as<Vehicle>(vehicleSaved)->contactMode;
    call.leave(v1, contactMode5);
    {
        const bool c = wide(contactMode5) != 3ull;
        call.leave(v0, static_cast<int64_t>(wide(contactMode5)) < 6);
        if (c)
            goto rearState;
    }
    f[12] = diagonal12Z ^ 0x80000000;
    endOffsetAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, endOffset);
    if (call.callGuest(8, kMathfScaleVector, kRearScaled, {argIn64(a0, endOffsetAt.full()), argIn64(a1, forwardRow.full())})) return;
rearScaled:
    rearEndAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, rearEnd);
    goto addRear;
rearState:
    fixedPitchAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, fixedPitch);
    if (call.reg64(v0) == 0)
        goto reloadSide;
    f[14] = f[12] ^ 0x80000000;
    f[12] = f[0];
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kRearOffsetSet)) return;
rearOffsetSet:
    endOffsetAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, endOffset);
    if (call.callGuest(8, kMulTransVec, kRearOffsetTurned, {argIn64(a1, fixedPitchAt.full()), argIn64(a0, carMatrix.full()), argIn64(a2, endOffsetAt.full())})) return;
rearOffsetTurned:
    rearEndAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, rearEnd);
addRear:
    if (call.callGuest(8, kMathfAddVector, kRearMoved, {argIn64(a1, tire1Point.full()), argIn64(a2, endOffsetAt.full()), argIn64(a0, rearEndAt.full())})) return;
rearMoved:
    call.move(s6, s0);
reloadSide:
    call.leave(a2, as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire3Point);
side:
    if (call.callGuest(8, kMathfSubVector, kSideFirst, {argIn64(a1, call.reg64(s5)), argIn64(a0, forwardVector.full())})) return;
sideFirst:
    if (call.callGuest(8, kMathfSubVector, kSideSecond, {argIn(a0, as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalPtr), argIn64(a1, call.reg64(s6)), argIn(a2, as<VehicleTireUpdateCarRotationFrame>(call.sp())->tire2Point)})) return;
sideSecond:
    {
        diagonalX3 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalX;
        const uint64_t out = forwardVector.full();
        diagonalY2 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalY;
        f[4] = diagonalY2;
        const uint64_t forwardSaved = forwardVector.full();
        {
            const uint32_t diagonalZ2 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->diagonalZ;
            const uint32_t orientationForwardWord = as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord;
            const uint32_t orientationForwardWord4 = as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord4;
            const uint32_t orientationForwardWord8 = as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord8;
            const uint32_t forwardSumX = bozo::fadd(ctx, orientationForwardWord, diagonalX3);
            const uint32_t forwardSumY = bozo::fadd(ctx, orientationForwardWord4, diagonalY2);
            const uint32_t forwardSumZ = bozo::fadd(ctx, orientationForwardWord8, diagonalZ2);
            const uint32_t forwardAvgX = bozo::fmul(ctx, forwardSumX, 0x3f000000u);
            const uint32_t forwardAvgY = bozo::fmul(ctx, forwardSumY, 0x3f000000u);
            const uint32_t forwardAvgZ = bozo::fmul(ctx, forwardSumZ, 0x3f000000u);
            as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord = forwardAvgX;
            as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord4 = forwardAvgY;
            as<Vehicle>(forwardAtSaved - 0xe0)->orientationForwardWord8 = forwardAvgZ;
            f[0] = 0x3f000000u;
            f[1] = forwardAvgZ;
            f[2] = forwardAvgY;
            f[3] = forwardAvgX;
            f[5] = diagonalZ2;
        }
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kMathfNormalize, kSideNormalized, {argIn64(a0, out), argIn64(a1, forwardSaved)})) return;
    }
sideNormalized:
    if (call.callGuest(8, kMathfCrossProduct, kUpCrossed, {argIn64(a0, upVector.full()), argIn64(a1, forwardRow.full()), argIn64(a2, forwardVector.full())})) return;
upCrossed:
    if (call.callGuest(8, kMathfNormalize, kUpNormalized, {argIn64(a0, upVector.full()), argIn64(a1, upVector.full())})) return;
upNormalized:
    if (call.callGuest(8, kMathfCrossProduct, kForwardCrossed, {argIn64(a1, forwardVector.full()), argIn64(a2, upVector.full()), argIn64(a0, forwardRow.full())})) return;
forwardCrossed:
    if (call.callGuest(8, kMathfNormalize, kForwardRenormalized, {argIn64(a0, forwardRow.full()), argIn64(a1, forwardRow.full())})) return;
forwardRenormalized:
    {
        const uint32_t contactMode3 = as<Vehicle>(vehicleSaved)->contactMode;
        contactBelow3b = static_cast<int64_t>(wide(contactMode3)) < 3;
    }
    {
        const bool c = wide(contactBelow3b) != 0;
        call.leave(v0, 1);
        if (c)
            goto lowState;
    }
    f[12] = 0;
    fixedPitchAt = call.sp() + offsetof(VehicleTireUpdateCarRotationFrame, fixedPitch);
    call.move(a0, s0);
    f[13] = 0u;
    f[14] = 0u;
    if (call.callGuest(8, kMathfSetFVector, kRphCleared)) return;
rphCleared:
    contactMode6 = as<Vehicle>(vehicleSaved)->contactMode;
    contactState = contactMode6;
    {
        const bool c = wide(contactMode6) == 4ull;
        call.leave(v0, 5);
        if (!c)
        {
            const bool c = wide(contactMode6) != 5ull;
            call.leave(v0, 3);
            if (c)
                goto state5;
        }
    }
    fixedRoll = 0x40490fdbu; // 3.14159f
    f[0] = fixedRoll;
    as<VehicleTireUpdateCarRotationFrame>(call.sp())->fixedRoll = fixedRoll;
    goto rphChosen;
state5:
    {
        const bool c = contactState.full() != call.reg64(v0);
        call.leave(v0, 6);
        if (!c)
        {
            fixedRoll2 = 0x3fc90fdbu; // 1.5708f
            f[0] = fixedRoll2;
            as<VehicleTireUpdateCarRotationFrame>(call.sp())->fixedRoll = fixedRoll2;
            goto rphChosen;
        }
    }
    {
        const bool c = contactState.full() != call.reg64(v0);
        call.leave(v0, 7);
        if (!c)
        {
            fixedRoll3 = 0xbfc90fdbu; // -1.5708f
            f[0] = fixedRoll3;
            as<VehicleTireUpdateCarRotationFrame>(call.sp())->fixedRoll = fixedRoll3;
            goto rphChosen;
        }
    }
    {
        const bool c = contactState.full() != call.reg64(v0);
        call.leave(v0, 8);
        if (!c)
        {
            fixedPitch2 = 0x3fc90fdbu; // 1.5708f
            f[0] = fixedPitch2;
            as<VehicleTireUpdateCarRotationFrame>(call.sp())->fixedPitch = fixedPitch2;
            goto rphChosen;
        }
    }
    if (contactState.full() != call.reg64(v0))
    {
        call.leave(a0, 0x4f0000);
    }
    else
    {
        fixedPitch3 = 0xbfc90fdbu; // -1.5708f
        f[0] = fixedPitch3;
        as<VehicleTireUpdateCarRotationFrame>(call.sp())->fixedPitch = fixedPitch3;
        goto rphChosen;
    }
    call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
    call.leave(a0, call.reg(a0) - 0x5258); // "Car %d has tirePtsUsed of %d"
    if (call.callGuest(8, kPrintf, kRphChosen)) return;
rphChosen:
    if (call.callGuest(8, kMathfRotMatrixRPH, kFixedRotation, {argIn64(a1, fixedPitchAt.full()), argIn64(a0, call.reg64(sp))})) return;
fixedRotation:
    {
        const uint32_t cs = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t lhs = call.reg64(sp);
        const uint64_t rhs = carMatrix.full();
        const uint32_t csPlus32 = cs + 0x20;
        if (call.callGuest(8, kMathfMulMatrix, kHierarchyTurned, {argIn(a0, csPlus32), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
    }
hierarchyTurned:
    {
        const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
        const uint64_t destination = carMatrix.full();
        const uint32_t cs2Plus32 = cs2 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kHierarchyStored, {argIn64(a0, destination), argIn(a1, cs2Plus32)})) return;
    }
hierarchyStored:
    keepLastRot3 = as<VehicleTireUpdateCarRotationFrame>(call.sp())->keepLastRot;
    call.leave(v0, keepLastRot3);
    call.move(a0, sp);
    if (wide(keepLastRot3) != 0)
    {
        if (call.callGuest(8, kMathfMulMatrix, kTiltApplied, {argIn(a1, vehicleSaved + 0x110), argIn64(a2, forwardRow.full())})) return;
    tiltApplied:
        if (call.callGuest(8, kMathfCopyMatrix, kTiltCopied, {argIn64(a0, forwardRow.full()), argIn64(a1, call.reg64(sp))})) return;
    tiltCopied:
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->fixedRotation = 1u;
        goto checkPad;
    }
    fixedRotation2 = as<Vehicle>(vehicleSaved)->fixedRotation;
    call.leave(v0, fixedRotation2);
    if (wide(fixedRotation2) != 0)
    {
        as<Vehicle>(vehicleSaved)->fixedRotation = 0;
        goto checkPad;
    }
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    goto checkPlayer;
lowState:
    as<Vehicle>(vehicleSaved)->fixedRotation = 0;
    as<Vehicle>(vehicleSaved)->rotationSettle = call.reg(v0);
checkPad:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
checkPlayer:
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 1ull)
    {
        controller = as<Vehicle>(vehicleSaved)->controller;
        controllerAt = controller;
        call.leave64(fp, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedFp);
        if (wide(controller) == 0)
            goto doneRestored;
        padPort = as<Combo>(controllerAt)->padPort;
        call.leave(a0, padPort);
        call.leave64(s7, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS7);
        if (static_cast<int64_t>(wide(padPort)) < 0)
            goto doneNoPad;
        orientationRightWord82 = as<Vehicle>(vehicleSaved)->orientationRightWord8;
        f[0] = orientationRightWord82;
        call.leave(at, 0xc3340000); // -180.0f
        {
            const uint32_t rollAngleScaled = bozo::fmul(ctx, orientationRightWord82, 0xc3340000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(rollAngleScaled, 0u));
            f[1] = rollAngleScaled;
            f[2] = 0u;
        }
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        else
        {
            twoPi = 0x40c90fdbu; // 6.28319f
            f[1] = bozo::fadd(ctx, f[1], twoPi);
            f[0] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        rollFeedback = bozo::fmul(ctx, f[1], f[0]);
        f[1] = rollFeedback;
        rollFeedbackInt = bozo::ps2f::toInt(rollFeedback);
        f[0] = rollFeedbackInt;
        call.leave(a1, rollFeedbackInt);
         if (call.callGuest(8, kPadRollFeedback, kFeedbackSent)) return;
    feedbackSent:
        call.leave64(ra, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedRa);
    }
done:
    call.leave64(fp, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedFp);
doneRestored:
    call.leave64(s7, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS7);
doneNoPad:
    call.leave64(s6, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS4);
    forwardRow.setFull(as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTireUpdateCarRotationFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x18adb8, 0x18ae08u, 0x18ae1cu, 0x18aef4u, 0x18af48u, 0x18af98u, 0x18afc4u, 0x18afd0u, 0x18afe8u, 0x18b000u, 0x18b078u, 0x18b088u, 0x18b0d0u, 0x18b0f8u, 0x18b10cu, 0x18b120u, 0x18b164u, 0x18b188u, 0x18b19cu, 0x18b1b0u, 0x18b1c4u, 0x18b1d4u, 0x18b228u, 0x18b238u, 0x18b244u, 0x18b254u, 0x18b260u, 0x18b288u, 0x18b308u, 0x18b314u, 0x18b328u, 0x18b338u, 0x18b350u, 0x18b35cu, 0x18b3f0u);

// void Vehicle::tireUpdateTires(void): the per-frame tire update. Clears the counters +0x1ef4, +0x1ee0, +0x1edc,
// +0x1efc, +0x1eec, +0x1ef0, +0x1f0c, +0x1f10, the byte +0x47e and +0x1ed8 (old +0x1ef8/+0x1ee0/+0x1ed8 kept at
// sp+0x58/sp+0x54/f28), +0x1ef8 = 1. Then per tire (s5 0..3, 0xf0 bytes from +0x1a90, s0; its ground info s6 =
// +0xb10, s4 = +0xb20, 0x40 apart): +0xcc = old +0xc8, +0xb0/+0xc8 = 0. A tire with no ground (byte +0x34 of the
// info not 2) under +0x1f08 retests the height with hdHatTest and, finding only the default height, prints "Car %d,
// tire %d at %f %f %f found default Height.  HAT %f"; else +0x38 drops to the hit. With ground: kinds 0x1388..0x13e1
// and 0xbb8..0xf9f clear the info byte +0x30; ground at the game's (+0x1b3d78) default height sets +0x1f10 and, for
// an unflagged car (+0x470 bits 40..55 clear), puts the car back at a start point (addMessage 0xe1 for player cars,
// attractGetClosestPoint, gameGetStartPoint, z + 15). Otherwise the slope is checked (tireIsDrivableSlope;
// non-drivable ground of kind 0x2775/0x2776 copied to +0x1e80..+0x1eb8, +0x1efc/+0xb0 = 1), the tire's height +0x38
// and spring (+0x60, +0x64, +0x6c, +0x70, +0x78, +0x90, +0xb8, +0xc4, +0xc8) are settled against the ground (-16.1,
// 60, 3600, 0.01 the constants), with suspSetBump and tireInitializeFreeFall on hard landings and a plane fit
// (mathfCopyMatrix, tireUpdateRotationFromPlane, mathfRotationFromVector). After the loop: with +0x1f08 the highest
// and lowest tires go to +0x1eec/+0x1ef0 and +0x1edc counts the grounded ones; otherwise the grounded/airborne
// counts, the pivot +0x1ee8 and the car's state +0x1790 are worked out (mathfNormalize, mathfRotationFromVector,
// boundFAngle, cosf, mathfRotMatrixRPH; inputSetSpringSaturation for pad cars; tireCheckFallTimeAndDeltaZ on each
// tire and tireCheckInitialDeltaZ when all fall). Finally tireUpdateCarRotation, tireUpdateCarHeight and, when
// the state changed, tireCalcLastRotChange(this, 1). Floats f20..f28 saved at sp+0x100..0x140; s3 this, s7 1.
TMB_ROUTINE(0x189c90, "tireUpdateTires__7Vehicle", calls, none)
{
    uint32_t raisedTestZ;
    uint32_t defaultGroundHeight;
    uint32_t positionWord8;
    uint32_t hitHeightDiff;
    uint32_t fallDrop2;
    uint32_t c0_12;
    uint32_t vectorX;
    uint32_t fallDrop3;
    uint32_t positionZ7;
    uint32_t fallTime5;
    uint32_t deltaZ;
    uint32_t scaledFallDrop;
    uint32_t scaledDeltaZ;
    uint32_t deltaZ2;
    uint32_t groundedTime;
    uint32_t driveAnglesWord;
    uint32_t frameTime2;
    uint32_t jumpFrameTime;
    uint32_t fallTime6;
    uint32_t grip;
    uint32_t frameTime3;
    uint32_t fallFrameTime;
    uint32_t fallTime7;
    uint32_t grip2;
    uint32_t grip3;
    uint32_t groundZ2;
    uint32_t clampedGroundZ;
    uint32_t positionZ8;
    uint32_t positionZ9;
    uint32_t positionZ10;
    uint32_t positionZ11;
    uint32_t positionZ12;
    uint32_t positionZ13;
    uint32_t orientationForwardWord8;
    uint32_t speedRatio2;
    uint32_t orientationForwardWord82;
    uint32_t speedRatio3;
    uint32_t speedRatio4;
    uint32_t speedRatio5;
    uint32_t frameTime7;
    uint32_t airFrameTime;
    uint32_t speedRatio6;
    uint32_t frameTime8;
    uint32_t plainFrameTime;
    uint32_t plainFallTime;
    uint32_t maxTireFallTime;
    uint32_t absSpeed2;
    uint32_t c0_0733333;
    uint32_t driveAnglesWord8;
    uint32_t tiltX2;
    uint32_t planePitch;
    uint32_t driftVectorY;
    uint32_t c0_7;
    uint32_t speed;
    uint32_t cminus0_7;
    uint32_t speed2;
    uint32_t groundHitZ;
    uint32_t simpleTireTest;
    uint64_t hit;
    uint32_t state2;
    uint32_t inAir;
    uint32_t highestTire2;
    uint32_t inAir2;
    uint32_t driveMatrixReset;
    uint32_t inAir3;
    uint32_t simpleTireTest2;
    uint32_t jumping;
    uint32_t testOnly;
    uint32_t highestTire3;
    uint32_t simpleTireTest3;
    uint32_t inAir4;
    uint32_t inAir5;
    uint32_t inAir6;
    uint32_t inAir7;
    uint32_t suspSmcSetting2;
    uint32_t driveMatrixReset2;
    uint32_t inAir8;
    uint32_t falling;
    uint32_t inAir9;
    uint32_t controller;
    uint32_t padPort;
    uint64_t rolledOver;
    uint32_t vehicleKind2;
    uint32_t state3;
    uint32_t controller2;
    uint32_t padPort2;
    uint64_t caughtInTrapByte;
    uint64_t flags478Byte6;
    uint32_t falling2;
    uint32_t airborne3;
    uint32_t oldAirborne;
    uint64_t rolledOver2;
    uint32_t tireRecordAt;
    uint32_t skidPlateContact;
    uint64_t hasHighBits;
    uint32_t isSteepSurface;
    uint32_t fewerThan3Touching;
    uint64_t testPassValue;
    uint32_t surface2InRange;
    uint32_t surface3InRange;
    uint32_t moreTires;
    uint32_t settingInRange;
    uint32_t airBelow3;
    uint32_t airBelow2;
    uint64_t padHighButtons;
    uint32_t surfaceIn5000s;
    uint32_t surfaceIn3000s;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kAddMessage = 0x112358, kGameGetStartPoint = 0x133ed8, kSuspSetBump = 0x188920, kTireInitializeFreeFall = 0x18ace0, kTireUpdateCarRotation = 0x18adb8, kTireUpdateCarHeight = 0x18b420, kTireUpdateRotationFromPlane = 0x18b570, kTireIsDrivableSlope = 0x18b6b8, kTireCheckFallTimeAndDeltaZ = 0x18b960, kTireCheckInitialDeltaZ = 0x18bab0, kTireCalcLastRotChange = 0x18bbe8, kBoundFAngle = 0x1bffc8, kHdHatTest = 0x1cec90, kInputSetSpringSaturation = 0x1d91f0, kMathfNormalize = 0x1da778, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromVector = 0x1dbd98, kCosf = 0x2138b0, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kHatTested = 0x189dc0, kAfterFptodp1 = 0x189df4, kAfterFptodp2 = 0x189e00, kAfterFptodp3 = 0x189e0c, kAfterFptodp4 = 0x189e18, kDefaultReported = 0x189e3c, kMessageShown = 0x189ef4, kPointFound = 0x189f0c, kRestarted = 0x189f1c, kRestartPointSaved = 0x189f44, kSlopeChecked = 0x189f5c, kGroundCopied = 0x189f6c, kBumped = 0x18a194, kLandedFall = 0x18a1a0, kPlaneMatrix = 0x18a204, kPlaneFitted = 0x18a214, kPlaneRotation = 0x18a220, kAirborneFall = 0x18a26c, kNormalized = 0x18a884, kTiltFound = 0x18a890, kTiltBounded = 0x18a8a8, kTiltCosine = 0x18a8b0, kTiltMatrix = 0x18a960, kSpringSet = 0x18aa10, kAfterTireCheckFallTimeAndDeltaZ1 = 0x18ab04, kAfterTireCheckFallTimeAndDeltaZ2 = 0x18ab14, kAfterTireCheckFallTimeAndDeltaZ3 = 0x18ab30, kAfterTireCheckFallTimeAndDeltaZ4 = 0x18ab40, kAfterTireCheckFallTimeAndDeltaZ5 = 0x18ab50, kAfterTireCheckFallTimeAndDeltaZ6 = 0x18ab60, kDeltaZChecked = 0x18ab68, kSpringSetAgain = 0x18ab98, kRotated = 0x18ac54, kHeightSet = 0x18ac5c, kChangeNoted = 0x18ac88, kTire = 0x189d68, kExtremeTire = 0x18a538, kCountTire = 0x18a5f8, kFlatTire = 0x18a8d8, kSpringTire = 0x18a9a8
    };
    const RegVar enabled{call, s7}; // s7, role 1
    const RegVar tiresAirborne{call, a3}; // a3, role 19,24
    const RegVar tireBytes{call, v0}; // v0, role 2,76
    const RegVar slopeDrivable{call, v0}; // v0, role 23
    const RegVar tireInAir{call, v0}; // v0, role 36
    const RegVar extremeTireAt{call, v0}; // v0, role 63,65,71,73
    const RegVar tiresLeftToCheck{call, v0}; // v0, role 66,86
    const RegVar tiresGrounded{call, v0}; // v0, role 94
    const RegVar tireCursor{call, v1}; // v1, role 33,42,45
    const RegVar highLowOffset{call, a0}; // a0, role 28,29
    const RegVar vehicleState{call, a0}; // a0, role 42
    const RegVar controllerAt{call, a0}; // a0, role 43,54
    const RegVar groundHitInfo{call, a1}; // a1, role 1
    const RegVar extremeOffset{call, a1}; // a1, role 23,24
    const RegVar gameBase{call, a2}; // a2, role 11
    const RegVar countedTire{call, s0}; // s0, role 3
    const RegVar tireIndexA{call, s0}; // s0, role 4,5,6,7
    const RegVar tireIndexC{call, s1}; // s1, role 3,4,5,6
    const RegVar tireIndexD{call, s2}; // s2, role 2,3,4,5
    const RegVar thisVehicle{call, s3}; // s3, role 1
    const RegVar hitCursor{call, s4}; // s4, role 1,2
    const RegVar tireIndexB{call, s4}; // s4, role 3,4,5,6,7,8
    const RegVar tireNumber{call, s5}; // s5
    const RegVar groundInfoAt{call, s6}; // s6
    uint32_t tireIndex = tireNumber; // what s5 holds (a resume re-enters here)
    uint32_t groundInfo = groundInfoAt; // what s6 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatPointZ = f[1]; // f1, role 2
    uint32_t &tireFallTime = f[1]; // f1, role 53
    uint32_t &planePitchSum = f[3]; // f3, role 35
    uint32_t &tiltCos = f[0]; // f0, role 79
    uint32_t &bump = f[1]; // f1, role 22
    uint32_t &posSpeedLimit = f[7]; // f7
    uint32_t &eighth = f[8]; // f8
    uint32_t &forwardLimit = f[9]; // f9
    uint32_t &hatTestZ = f[20]; // f20
    uint32_t &zeroFloat = f[21]; // f21
    uint32_t &maxHeightDiff = f[22]; // f22
    uint32_t &gravity = f[23]; // f23
    uint32_t &sixtySquared = f[24]; // f24
    uint32_t &epsilon = f[25]; // f25
    uint32_t &oneFloat = f[26]; // f26
    uint32_t &fallTimeLimit = f[27]; // f27
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kHatTested:
        goto hatTested;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kDefaultReported:
        goto defaultReported;
    case kMessageShown:
        goto messageShown;
    case kPointFound:
        goto pointFound;
    case kRestarted:
        goto restarted;
    case kRestartPointSaved:
        goto restartPointSaved;
    case kSlopeChecked:
        goto slopeChecked;
    case kGroundCopied:
        goto groundCopied;
    case kBumped:
        goto bumped;
    case kLandedFall:
        goto landedFall;
    case kPlaneMatrix:
        goto planeMatrix;
    case kPlaneFitted:
        goto planeFitted;
    case kPlaneRotation:
        goto planeRotation;
    case kAirborneFall:
        goto airborneFall;
    case kExtremeTire:
        goto extremeTire;
    case kCountTire:
        goto countTire;
    case kNormalized:
        goto normalized;
    case kTiltFound:
        goto tiltFound;
    case kTiltBounded:
        goto tiltBounded;
    case kTiltCosine:
        goto tiltCosine;
    case kFlatTire:
        goto flatTire;
    case kTiltMatrix:
        goto tiltMatrix;
    case kSpringTire:
        goto springTire;
    case kSpringSet:
        goto springSet;
    case kAfterTireCheckFallTimeAndDeltaZ1:
        goto afterTireCheckFallTimeAndDeltaZ1;
    case kAfterTireCheckFallTimeAndDeltaZ2:
        goto afterTireCheckFallTimeAndDeltaZ2;
    case kAfterTireCheckFallTimeAndDeltaZ3:
        goto afterTireCheckFallTimeAndDeltaZ3;
    case kAfterTireCheckFallTimeAndDeltaZ4:
        goto afterTireCheckFallTimeAndDeltaZ4;
    case kAfterTireCheckFallTimeAndDeltaZ5:
        goto afterTireCheckFallTimeAndDeltaZ5;
    case kAfterTireCheckFallTimeAndDeltaZ6:
        goto afterTireCheckFallTimeAndDeltaZ6;
    case kDeltaZChecked:
        goto deltaZChecked;
    case kSpringSetAgain:
        goto springSetAgain;
    case kRotated:
        goto rotated;
    case kHeightSet:
        goto heightSet;
    case kChangeNoted:
        goto changeNoted;
    default:
        return;
    }
    call.open64(0x150, {{fp, 0xe0}, {s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {ra, 0xf0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    {
        const uint32_t tiltAt = call.sp() + offsetof(VehicleTireUpdateTiresFrame, tiltX);
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF27 = f[27];
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF26 = f[26];
        const uint32_t hit0Plus16At = static_cast<uint32_t>(vehicle) + 0xb20;
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF25 = f[25];
        const uint32_t hitResultsAt = static_cast<uint32_t>(vehicle) + 0xb10;
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF24 = f[24];
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF23 = f[23];
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF22 = f[22];
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF21 = f[21];
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF28 = f[28];
        as<VehicleTireUpdateTiresFrame>(call.sp())->savedF20 = f[20];
        maxHeightDiff = 0;
        const uint32_t airborne = as<Vehicle>(static_cast<uint32_t>(vehicle))->airborne;
        oneFloat = 0x3f800000u;
        zeroFloat = 0u;
        as<VehicleTireUpdateTiresFrame>(call.sp())->oldAirborne = airborne;
        fallTimeLimit = 0x42700000u;
        const uint32_t tiresTouching = as<Vehicle>(static_cast<uint32_t>(vehicle))->tiresTouching;
        gravity = 0xc180cccdu; // -16.1f
        as<VehicleTireUpdateTiresFrame>(call.sp())->oldTiresTouching = tiresTouching;
        sixtySquared = 0x45610000u;
        f[28] = as<Vehicle>(static_cast<uint32_t>(vehicle))->maxTireFallTime;
        as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->airborne = 1u;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->falling = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->tiresTouching = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->tiresInAir = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->flags478Byte6 = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->steepContact = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->highestTire = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->lowestTire = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->tireFrameFlag = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->onDefaultHeight = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->maxTireFallTime = 0u;
        epsilon = 0x3c23d70au; // 0.01f
        call.leave(at, 0x45610000);
        call.leave(v1, tiresTouching);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        hitCursor = hit0Plus16At;
        tireNumber = 0;
        tireIndex = tireNumber;
        groundInfoAt = hitResultsAt;
        groundInfo = groundInfoAt;
        enabled = 1;
        call.leave(fp, tiltAt);
    }
tire:
    call.leave(v0, 0xf0);
    groundHitInfo.setFull(call.reg64(s6));
    tireBytes.setFull(bozo::mult(ctx->hi, ctx->lo, tireIndex, 0xf0u));
    {
        const uint32_t tireOffset = tireBytes + 0x1a90;
        tireRecordAt = vehicleSaved + tireOffset;
        const uint32_t testOnlyFlag = element<&Vehicle::tires>(tireRecordAt).testOnly;
        element<&Vehicle::tires>(tireRecordAt).steepContact = 0;
        element<&Vehicle::tires>(tireRecordAt).wasTestOnly = testOnlyFlag;
        element<&Vehicle::tires>(tireRecordAt).testOnly = 0;
        testPassValue = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&Vehicle::hitResults>(groundHitInfo).testPass)));
        call.leave64(v0, testPassValue);
        call.leave(v1, testOnlyFlag);
        call.leave(a0, 2);
        call.leave(s0, tireRecordAt);
    }
    if (testPassValue != 2ull)
    {
        call.leave(v1, element<&Vehicle::hitResults>(groundHitInfo).surface);
    }
    else
    {
        simpleTireTest = as<Vehicle>(vehicleSaved)->simpleTireTest;
        call.leave(v0, simpleTireTest);
        call.leave(a0, tireRecordAt + 0x30);
        if (wide(simpleTireTest) != 0)
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(tireRecordAt + 0x30)->z);
            call.move(a1, sp);
            call.leave(a2, 0);
            raisedTestZ = bozo::fadd(ctx, f[0], oneFloat);
            f[0] = raisedTestZ;
            as<FVector>(tireRecordAt + 0x30)->z = std::bit_cast<float>(static_cast<uint32_t>(raisedTestZ));
            if (call.callGuest(8, kHdHatTest, kHatTested)) return;
        hatTested:
            {
                const uint32_t game = sdata->game;
                hatTestZ = f[0];
                hatPointZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x30)->z);
                const uint32_t gameHigh = game + 0x1b0000u;
                defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78);
                f[0] = bozo::fsub(ctx, hatPointZ, defaultGroundHeight);
                call.leave(v0, gameHigh);
                call.leave(v1, 0x1b0000);
            }
            bozo::fcompare(ctx, bozo::ps2f::eq(hatTestZ, f[0]));
            if (!bozo::fcond(ctx))
            {
                f[0] = bozo::fsub(ctx, hatPointZ, hatTestZ);
            }
            else
            {
                f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x30)->x);
                if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
            afterFptodp1:
                f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x30)->y);
                call.move(s2, v0);
                if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
            afterFptodp2:
                f[12] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0) + 0x30)->z);
                call.move(s1, v0);
                if (call.callGuest(8, kFptodp, kAfterFptodp3)) return;
            afterFptodp3:
                call.move(s0, v0);
                f[12] = hatTestZ;
                if (call.callGuest(8, kFptodp, kAfterFptodp4)) return;
            afterFptodp4:
                {
                    const uint64_t reportArg6 = call.reg64(v0);
                    const uint32_t vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
                    const uint64_t reportArg3 = call.reg64(s2);
                    const uint64_t reportArg4 = call.reg64(s1);
                    const uint64_t reportArg5 = call.reg64(s0);
                    const uint64_t reportArg2 = tireNumber.full();
                    call.leave(v0, 0x4f0000);
                    if (call.callGuest(8, kPrintf, kDefaultReported, {argIn(a0, 0x4ead68u), argIn(a1, vehicleKind), argIn64(a2, reportArg2), argIn64(a3, reportArg3), argIn64(t0, reportArg4), argIn64(t1, reportArg5), argIn64(t2, reportArg6)})) return;
                }
            defaultReported:
                tireNumber = tireIndex + 1;
                tireIndex = tireNumber;
                goto L18a510;
            }
            // type: s0 Tire
            as<Tire>(call.reg(s0))->positionZ = f[0];
            goto L18a50c;
        }
        {
             // type: s0 Tire
            const uint32_t placedZ = as<Tire>(call.reg(s0))->placedZ;
            as<Vehicle>(vehicleSaved)->tireFrameFlag = enabled;
            const uint32_t raisedPlacedZ = bozo::fadd(ctx, placedZ, oneFloat);
            as<Tire>(call.reg(s0))->positionZ = raisedPlacedZ;
            f[0] = raisedPlacedZ;
        }
        goto L18a50c;
    }
    // type: a1 HitResult
    {
        const uint32_t surfaceFrom5000 = call.reg(v1) - 0x1388;
        surfaceIn5000s = wide(surfaceFrom5000) < 0x5aull;
        call.leave(v0, surfaceIn5000s);
    }
    if (wide(surfaceIn5000s) != 0)
    {
        as<HitResult>(call.reg(a1))->hit = 0;
    }
    else
    {
        {
            const uint32_t surfaceFrom3000 = call.reg(v1) - 0xbb8;
            surfaceIn3000s = wide(surfaceFrom3000) < 0x3e8ull;
            const uint32_t game2 = sdata->game;
            call.leave(v0, surfaceIn3000s);
            call.leave(a2, game2);
        }
        if (wide(surfaceIn3000s) == 0)
            goto L189e88;
        as<HitResult>(call.reg(a1))->hit = 0;
    }
    call.leave(a2, sdata->game);
L189e88:
    {
        f[1] = call.read<uint32_t>(groundInfo + 8);
        const uint32_t gameHigh2 = call.reg(a2) + 0x1b0000u;
        f[0] = fieldAt<&TheGame::defaultGroundHeight>(gameHigh2 + 0x3d78);
        call.leave(v0, gameHigh2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(a1, 1);
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->onDefaultHeight = 1u;
        hit = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(groundInfo).hit));
        call.leave64(v0, hit);
        call.leave(a0, element<&Vehicle::hitResults>(groundInfo).hit);
        if (hit == 0)
            goto L18a254;
        {
            const uint64_t carFlagBits = call.read<uint64_t>(vehicleSaved + 0x470);
            const uint64_t highBitsMask = 0xffffull << 40;
            hasHighBits = carFlagBits & highBitsMask;
            call.leave64(v0, hasHighBits);
            call.leave64(v1, highBitsMask);
        }
        if (hasHighBits != 0)
            goto L189f48;
        state2 = as<Vehicle>(vehicleSaved)->state;
        call.leave(v0, state2);
        call.leave(a0, 0x150000);
        if (wide(state2) == call.reg64(a1))
        {
            if (call.callGuest(8, kAddMessage, kMessageShown, {argIn64(a0, call.reg64(a2)), argIn(a1, 0xe1), argIn(a2, 1), argIn(a3, 0), argIn(t0, 0)})) return;
        messageShown:
            gameBase = sdata->game;
            call.leave(a0, 0x150000);
        }
        {
            const uint32_t point = vehicleSaved + 0x1e70;
            const uint64_t attractOffset = call.reg64(a0) | 0x5290ull;
            const uint32_t attractAt = gameBase + static_cast<uint32_t>(attractOffset);
            if (call.callGuest(8, kAttractGetClosestPoint, kPointFound, {argIn(a0, attractAt), argIn(a1, point)})) return;
        }
    pointFound:
        if (call.callGuest(8, kGameGetStartPoint, kRestarted, {argIn(a0, sdata->game), argIn64(a2, call.reg64(v0)), argIn64(a1, thisVehicle.full())})) return;
    restarted:
        positionWord8 = as<Vehicle>(vehicleSaved)->positionWord8;
        call.leave(at, 0x41700000); // 15.0f
        {
            const uint32_t startPointZ = bozo::fadd(ctx, positionWord8, 0x41700000u);
            as<Vehicle>(vehicleSaved)->positionWord8 = startPointZ;
            f[0] = startPointZ;
            f[1] = 0x41700000u;
        }
        goto changeNoted;
    }
    if (call.callGuest(8, kMathfCopyVector, kRestartPointSaved, {argIn(a0, vehicleSaved + 0x1e70), argIn(a1, vehicleSaved + 0x1d0)})) return;
restartPointSaved:
    call.leave(a0, element<&Vehicle::hitResults>(groundInfo).hit);
L189f48:
    call.move(s1, s4);
    if (call.reg64(a0) == 0)
        goto L18a254;
    if (call.callGuest(8, kTireIsDrivableSlope, kSlopeChecked, {argIn64(a0, thisVehicle.full()), argIn64(a1, hitCursor.full())})) return;
slopeChecked:
    call.leave(a0, call.reg(s0) + 0x50);
    if (slopeDrivable.full() != 0)
    {
        if (call.callGuest(8, kMathfCopyVector, kGroundCopied, {argIn64(a1, hitCursor.full())})) return;
    groundCopied:
        f[5] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallTime;
    }
    else
    {
        {
            const uint32_t hitSurface = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].surface;
            const uint32_t surfaceFrom2775 = hitSurface - 0x2775;
            isSteepSurface = wide(surfaceFrom2775) < 0x2ull;
            call.leave(v0, isSteepSurface);
        }
        if (wide(isSteepSurface) != 0)
        {
            f[5] = as<TireDat>(call.reg(s0))->fallTime;
            goto L189fd4;
        }
        {
            as<Vehicle>(vehicleSaved)->steepContact = enabled;
            as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].steepContact = enabled;
            const uint64_t hitPointXY = call.read<uint64_t>(hitCursor - 0x10);
            as<Vehicle>(vehicleSaved)->steepHitResult[0].pointXY = hitPointXY;
            const uint64_t hitPointZW = call.read<uint64_t>(hitCursor - 0x8);
            as<Vehicle>(vehicleSaved)->steepHitResult[0].pointZW = hitPointZW;
            const uint64_t hitNormalXY = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].normalXY;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].normalXY = hitNormalXY;
            const uint64_t hitNormalZW = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].normalZW;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].normalZW = hitNormalZW;
            const uint64_t hitCsDepth = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].otherCsDepth;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].otherCsDepth = hitCsDepth;
            const uint64_t hitHandleSurface = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].handleSurface;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].handleSurface = hitHandleSurface;
            const uint64_t hitFlags = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].flags;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].flags = hitFlags;
            const uint64_t hitTail38 = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].tail38;
            as<Vehicle>(vehicleSaved)->steepHitResult[0].tail38 = hitTail38;
            f[5] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallTime;
            call.leave64(v0, hitFlags);
            call.leave64(v1, hitTail38);
        }
    }
L189fd4:
    bozo::fcompare(ctx, bozo::ps2f::lt(fallTimeLimit, f[5]));
    if (!bozo::fcond(ctx))
    {
        f[4] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].placedZ;
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::eq(maxHeightDiff, zeroFloat));
        if (bozo::fcond(ctx))
        {
            f[4] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].placedZ;
            goto L18a010;
        }
        {
            const uint32_t placedZ2 = as<Vehicle>(call.reg(s0) - 0x1d60)->tires[3].placedZ;
            const uint32_t positionZ = as<Vehicle>(call.reg(s0) - 0x1d60)->tires[3].positionZ;
            const uint32_t shiftedPlacedZ = bozo::fadd(ctx, placedZ2, maxHeightDiff);
            const uint32_t shiftedPositionZ = bozo::fadd(ctx, positionZ, maxHeightDiff);
            as<Vehicle>(call.reg(s0) - 0x1d60)->tires[3].placedZ = shiftedPlacedZ;
            as<Vehicle>(call.reg(s0) - 0x1d60)->tires[3].positionZ = shiftedPositionZ;
            const uint32_t placedZ3 = as<Vehicle>(call.reg(s0) - 0x1d60)->tires[3].placedZ;
            f[0] = shiftedPlacedZ;
            f[1] = shiftedPositionZ;
            f[4] = placedZ3;
        }
    }
L18a010:
    {
        const uint32_t hitZ = call.read<uint32_t>(hitCursor - 0x8);
        const uint32_t heightAboveHit = bozo::fsub(ctx, f[4], hitZ);
        bozo::fcompare(ctx, bozo::ps2f::lt(zeroFloat, heightAboveHit));
        f[2] = hitZ;
        f[3] = heightAboveHit;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->simpleTireTest);
        goto L18a0a0;
    }
    inAir = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir;
    call.leave(v0, inAir);
    if (wide(inAir) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].testOnly);
        goto L18a1b0;
    }
    {
        const uint32_t oldTiresTouching = as<VehicleTireUpdateTiresFrame>(call.sp())->oldTiresTouching;
        fewerThan3Touching = static_cast<int64_t>(wide(oldTiresTouching)) < 3;
        call.leave(v0, fewerThan3Touching);
        call.leave(v1, 0);
        call.leave(a0, oldTiresTouching);
    }
    if (wide(fewerThan3Touching) == 0)
    {
        highestTire2 = as<Vehicle>(vehicleSaved)->highestTire;
        call.leave(v0, highestTire2);
        if (wide(highestTire2) != tireNumber.full())
        {
            call.leave(v1, 1);
            goto L18a05c;
        }
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ = f[4];
    }
    else
    {
        call.leave(v1, 1);
    }
L18a05c:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], epsilon));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, 0);
    }
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].testOnly);
        goto L18a1b0;
    }
    {
        const uint32_t positionZ2 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
        const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
        const uint32_t loweredZ = bozo::fsub(ctx, positionZ2, c0_1);
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ = loweredZ;
        groundHitZ = call.read<uint32_t>(hitCursor - 0x8);
        bozo::fcompare(ctx, bozo::ps2f::lt(loweredZ, groundHitZ));
        f[0] = groundHitZ;
        f[1] = loweredZ;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ = groundHitZ;
        goto L18a1ac;
    }
    call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].testOnly);
    goto L18a1b0;
L18a0a0:
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
            const uint32_t groundStepTolerance = as<Vehicle>(vehicleSaved)->groundStepTolerance;
            const uint32_t negAbsSpeed = absSpeed ^ 0x80000000;
            const uint32_t stepLimit = bozo::fsub(ctx, negAbsSpeed, groundStepTolerance);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[3], stepLimit));
            f[0] = stepLimit;
            f[1] = groundStepTolerance;
        }
        if (!bozo::fcond(ctx))
            goto L18a0e8;
        {
            const uint32_t hitSurface2 = as<Vehicle>(hitCursor - 0xba0)->hitResults[2].surface;
            as<Vehicle>(call.reg(s0) - 0x1c70)->tires[2].testOnly = enabled;
            const uint32_t surfaceFrom12c9 = hitSurface2 - 0x12c9;
            surface2InRange = wide(surfaceFrom12c9) < 0x2ull;
            as<Vehicle>(vehicleSaved)->tireTestOnly = enabled;
            call.leave(v0, surface2InRange);
        }
        if (wide(surface2InRange) == 0)
            goto L18a1ac;
        as<TireDat>(call.reg(s0))->positionZ = f[2];
        goto L18a1ac;
    }
L18a0e8:
    bozo::fcompare(ctx, bozo::ps2f::lt(fallTimeLimit, f[5]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir);
    }
    else
    {
        hitHeightDiff = bozo::fsub(ctx, f[2], f[4]);
        f[0] = hitHeightDiff;
        bozo::fcompare(ctx, bozo::ps2f::lt(maxHeightDiff, hitHeightDiff));
        if (bozo::fcond(ctx))
        {
            maxHeightDiff = hitHeightDiff;
        }
        tireInAir = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir;
    }
    as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ = f[2];
    if (tireInAir.full() != 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(fallTimeLimit, f[5]));
        fallDrop2 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallDrop;
        f[1] = fallDrop2;
        if (!bozo::fcond(ctx))
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(fallDrop2, zeroFloat));
            if (!bozo::fcond(ctx))
            {
                call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].testOnly);
                goto L18a1b0;
            }
            f[1] = f[1] ^ 0x80000000;
        }
        else
        {
            f[1] = f[1] ^ 0x80000000;
        }
        {
            f[0] = 0x3f000000u;
            f[2] = 0x40000000u;
            bump = bozo::fmul(ctx, f[1], 0x3f000000u);
            call.leave(at, 0x40000000);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40000000u, bump));
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].bumpAmplitude = bump;
        if (bozo::fcond(ctx))
        {
            as<TireDat>(call.reg(s0))->bumpAmplitude = 0x40000000u;
        }
        else
        {
            c0_12 = 0x3dcccccdu; // 0.1f
            f[0] = c0_12;
            bozo::fcompare(ctx, bozo::ps2f::lt(bump, c0_12));
            if (bozo::fcond(ctx))
            {
                as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].bumpAmplitude = c0_12;
            }
        }
        f[12] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].bumpAmplitude;
        if (call.callGuest(8, kSuspSetBump, kBumped, {argIn64(a0, thisVehicle.full()), argIn64(a1, tireNumber.full())})) return;
    bumped:
        if (call.callGuest(8, kTireInitializeFreeFall, kLandedFall, {argIn64(a0, thisVehicle.full()), argIn64(a1, call.reg64(s0))})) return;
    landedFall:
        inAir2 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir = 0;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].wasInAir = inAir2;
    }
L18a1ac:
    call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].testOnly);
L18a1b0:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1c70)->tires[2].inAir);
        goto L18a2e0;
    }
    {
        const uint32_t hitSurface3 = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].surface;
        f[0] = call.read<uint32_t>(hitCursor - 0x8);
        const uint32_t surfaceFrom32 = hitSurface3 - 0x20;
        surface3InRange = wide(surfaceFrom32) < 0xb98ull;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundZ = f[0];
        call.leave(v0, surface3InRange);
    }
    if (wide(surface3InRange) != 0)
    {
        {
            as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround = 1u;
            call.leave(v0, 0x1e);
            call.leave(a1, 1);
        }
    }
    else
    {
        const uint32_t hitVolumeKind = as<Vehicle>(hitCursor - 0xb20)->hitResults[0].volumeKind;
        const uint32_t volumeKindHigh = hitVolumeKind << 24;
        const uint32_t volumeKindSigned = static_cast<uint32_t>(static_cast<int32_t>(volumeKindHigh) >> 24);
        call.leave(v0, volumeKindSigned);
    }
    as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].material = call.reg(v0);
    driveMatrixReset = as<Vehicle>(vehicleSaved)->driveMatrixReset;
    call.leave(v0, driveMatrixReset);
    call.move(a0, fp);
    if (wide(driveMatrixReset) != 0)
    {
        if (call.callGuest(8, kMathfCopyMatrix, kPlaneMatrix, {argIn(a1, vehicleSaved + 0x190)})) return;
    planeMatrix:
        if (call.callGuest(8, kTireUpdateRotationFromPlane, kPlaneFitted, {argIn64(a2, call.reg64(s1)), argIn64(a0, thisVehicle.full()), argIn64(a1, call.reg64(fp))})) return;
    planeFitted:
        if (call.callGuest(8, kMathfRotationFromVector, kPlaneRotation, {argIn64(a0, call.reg64(sp)), argIn(a1, call.sp() + offsetof(VehicleTireUpdateTiresFrame, planeMatrixRows))})) return;
    planeRotation:
        vectorX = as<VehicleTireUpdateTiresFrame>(call.sp())->vectorX;
        f[0] = vectorX;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].planePitch = vectorX;
    }
    {
        const uint32_t settleHitZ = call.read<uint32_t>(hitCursor - 0x8);
        const uint32_t positionZ3 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
        const uint32_t hitPlusEpsilon = bozo::fadd(ctx, settleHitZ, epsilon);
        bozo::fcompare(ctx, bozo::ps2f::lt(positionZ3, hitPlusEpsilon));
        f[0] = hitPlusEpsilon;
        f[1] = positionZ3;
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir);
        goto L18a2e0;
    }
    {
        const uint32_t tiresTouching2 = as<Vehicle>(vehicleSaved)->tiresTouching;
        const uint32_t tiresTouching3 = tiresTouching2 + 1;
        as<Vehicle>(vehicleSaved)->tiresTouching = tiresTouching3;
        call.leave(v0, tiresTouching3);
    }
    goto L18a2dc;
L18a254:
    inAir3 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir;
    call.leave(v0, inAir3);
    if (wide(inAir3) != 0)
    {
        f[0] = as<Vehicle>(vehicleSaved)->grip;
    }
    else
    {
        if (call.callGuest(8, kTireInitializeFreeFall, kAirborneFall, {argIn64(a0, thisVehicle.full()), argIn64(a1, call.reg64(s0))})) return;
    airborneFall:
        f[0] = as<Vehicle>(vehicleSaved)->grip;
    }
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    as<Vehicle>(vehicleSaved)->falling = enabled;
    if (!bozo::fcond(ctx))
    {
        fallDrop3 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallDrop;
        f[0] = fallDrop3;
        bozo::fcompare(ctx, bozo::ps2f::lt(fallDrop3, 0u));
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir);
            goto L18a2e0;
        }
        {
            const uint32_t doubleDrop = bozo::fadd(ctx, f[0], f[0]);
            const uint32_t positionZ4 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
            const uint32_t groundZ = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundZ;
            const uint32_t projectedZ = bozo::fadd(ctx, positionZ4, doubleDrop);
            bozo::fcompare(ctx, bozo::ps2f::lt(projectedZ, groundZ));
            f[0] = projectedZ;
            f[1] = positionZ4;
            f[2] = groundZ;
        }
        if (!bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir);
            goto L18a2e0;
        }
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundZ = f[0];
    }
    else
    {
        positionZ7 = as<TireDat>(call.reg(s0))->positionZ;
        call.leave(at, 0x41200000); // 10.0f
        {
            const uint32_t groundBelowZ = bozo::fsub(ctx, positionZ7, 0x41200000u);
            as<TireDat>(call.reg(s0))->groundZ = groundBelowZ;
            f[0] = groundBelowZ;
            f[1] = 0x41200000u;
        }
    }
L18a2dc:
    call.leave(v0, as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].inAir);
L18a2e0:
    if (call.reg64(v0) == 0)
    {
        f[1] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundedTime;
        goto L18a484;
    }
    {
        const uint32_t tiresInAir = as<Vehicle>(vehicleSaved)->tiresInAir;
        skidPlateContact = as<Vehicle>(vehicleSaved)->skidPlateContact;
        const uint32_t tiresInAir6 = tiresInAir + 1;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundedTime = 0;
        as<Vehicle>(vehicleSaved)->tiresInAir = tiresInAir6;
        call.leave(v0, tiresInAir6);
        call.leave(v1, skidPlateContact);
    }
    if (wide(skidPlateContact) == 0)
        goto L18a368;
    simpleTireTest2 = as<Vehicle>(vehicleSaved)->simpleTireTest;
    call.leave(v0, simpleTireTest2);
    if (wide(simpleTireTest2) != 0)
    {
        f[2] = as<Vehicle>(vehicleSaved)->speedRatio;
    }
    else
    {
        fallTime5 = as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].fallTime;
        f[1] = fallTime5;
        bozo::fcompare(ctx, bozo::ps2f::lt(zeroFloat, fallTime5));
        if (!bozo::fcond(ctx))
        {
            f[2] = as<Vehicle>(vehicleSaved)->speedRatio;
            goto L18a334;
        }
        {
            const uint32_t frameTime = as<Vehicle>(vehicleSaved)->frameTime;
            const uint32_t frameTimeFloat = bozo::ps2f::fromInt(frameTime);
            const uint32_t reducedFallTime = bozo::fsub(ctx, f[1], frameTimeFloat);
            as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].fallTime = reducedFallTime;
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            f[0] = reducedFallTime;
            f[2] = speedRatio;
        }
    }
L18a334:
    bozo::fcompare(ctx, bozo::ps2f::lt(oneFloat, f[2]));
    f[0] = as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].fallDrop;
    if (bozo::fcond(ctx))
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[2] = 0x3f800000u;
    }
    deltaZ = as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].deltaZ;
    scaledFallDrop = bozo::fmul(ctx, f[0], f[2]);
    f[0] = scaledFallDrop;
    call.leave(v1, as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].jumping);
    scaledDeltaZ = bozo::fmul(ctx, deltaZ, f[2]);
    f[1] = scaledDeltaZ;
    as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].fallDrop = scaledFallDrop;
    as<Vehicle>(call.reg(s0) - 0x1b80)->tires[1].deltaZ = scaledDeltaZ;
    goto L18a42c;
L18a368:
    deltaZ2 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].deltaZ;
    f[6] = deltaZ2;
    groundedTime = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundedTime;
    f[1] = groundedTime;
    bozo::fcompare(ctx, bozo::ps2f::eq(deltaZ2, groundedTime));
    jumping = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].jumping;
    call.leave(v1, jumping);
    if (!bozo::fcond(ctx))
    {
        if (wide(jumping) == 0)
        {
            driveAnglesWord = as<Vehicle>(vehicleSaved)->driveAnglesWord;
            f[0] = driveAnglesWord;
            bozo::fcompare(ctx, bozo::ps2f::eq(driveAnglesWord, groundedTime));
            if (!bozo::fcond(ctx))
                goto L18a3d4;
        }
        frameTime2 = as<Vehicle>(vehicleSaved)->frameTime;
        jumpFrameTime = bozo::ps2f::fromInt(frameTime2);
        fallTime6 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallTime;
        grip = as<Vehicle>(vehicleSaved)->grip;
        f[0] = grip;
        call.leave(v0, as<Vehicle>(vehicleSaved)->simpleTireTest);
        {
            const uint32_t nextJumpTime = bozo::fadd(ctx, fallTime6, jumpFrameTime);
            const uint32_t jumpGripTime = bozo::fmul(ctx, fallTime6, grip);
            const uint32_t nextJumpGripTime = bozo::fmul(ctx, nextJumpTime, grip);
            const uint32_t jumpGripTime2x = bozo::fadd(ctx, jumpGripTime, jumpGripTime);
            const uint32_t jumpRiseNow = bozo::fmul(ctx, f[6], jumpGripTime);
            const uint32_t nextJumpGripTime2x = bozo::fadd(ctx, nextJumpGripTime, nextJumpGripTime);
            const uint32_t jumpGravityNow = bozo::fmul(ctx, jumpGripTime2x, gravity);
            const uint32_t jumpRiseNext = bozo::fmul(ctx, f[6], nextJumpGripTime);
            f[1] = jumpRiseNext;
            f[2] = jumpGravityNow;
            f[3] = jumpRiseNow;
            f[4] = nextJumpGripTime2x;
            f[5] = jumpGripTime2x;
        }
        goto L18a408;
    }
L18a3d4:
    frameTime3 = as<Vehicle>(vehicleSaved)->frameTime;
    fallFrameTime = bozo::ps2f::fromInt(frameTime3);
    fallTime7 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallTime;
    grip2 = as<Vehicle>(vehicleSaved)->grip;
    f[0] = grip2;
    call.leave(v0, as<Vehicle>(vehicleSaved)->simpleTireTest);
    {
        const uint32_t nextFallTime = bozo::fadd(ctx, fallTime7, fallFrameTime);
        const uint32_t fallGripTime = bozo::fmul(ctx, fallTime7, grip2);
        const uint32_t nextFallGripTime = bozo::fmul(ctx, nextFallTime, grip2);
        const uint32_t fallGripTime2x = bozo::fadd(ctx, fallGripTime, fallGripTime);
        const uint32_t fallRiseNow = bozo::fmul(ctx, fallGripTime, zeroFloat);
        const uint32_t nextFallGripTime2x = bozo::fadd(ctx, nextFallGripTime, nextFallGripTime);
        const uint32_t fallGravityNow = bozo::fmul(ctx, fallGripTime2x, gravity);
        const uint32_t fallRiseNext = bozo::fmul(ctx, nextFallGripTime, zeroFloat);
        f[1] = fallRiseNext;
        f[2] = fallGravityNow;
        f[3] = fallRiseNow;
        f[4] = nextFallGripTime2x;
        f[5] = fallGripTime2x;
    }
L18a408:
    {
        const uint32_t gravityNext = bozo::fmul(ctx, f[4], gravity);
        const uint32_t dropNowScaled = bozo::fmul(ctx, f[2], f[5]);
        const uint32_t dropNextScaled = bozo::fmul(ctx, gravityNext, f[4]);
        const uint32_t dropNow = bozo::fdiv(ctx, dropNowScaled, sixtySquared);
        const uint32_t dropNext = bozo::fdiv(ctx, dropNextScaled, sixtySquared);
        const uint32_t heightNow = bozo::fadd(ctx, f[3], dropNow);
        const uint32_t heightNext = bozo::fadd(ctx, f[1], dropNext);
        const uint32_t frameFallDrop = bozo::fsub(ctx, heightNext, heightNow);
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallDrop = frameFallDrop;
        f[0] = dropNext;
        f[1] = frameFallDrop;
        f[2] = dropNow;
        f[3] = heightNow;
    }
L18a42c:
    grip3 = as<Vehicle>(vehicleSaved)->grip;
    bozo::fcompare(ctx, bozo::ps2f::eq(grip3, zeroFloat));
    f[0] = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
    if (!bozo::fcond(ctx))
    {
        if (call.reg64(v0) != 0)
            goto L18a458;
        {
            const uint32_t fallDrop = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallDrop;
            const uint32_t droppedZ = bozo::fadd(ctx, f[0], fallDrop);
            as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ = droppedZ;
            const uint32_t positionZ5 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
            f[0] = positionZ5;
            f[1] = fallDrop;
        }
    }
L18a458:
    groundZ2 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundZ;
    f[1] = groundZ2;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], groundZ2));
    if (bozo::fcond(ctx))
    {
        clampedGroundZ = bozo::fsub(ctx, groundZ2, epsilon);
        f[0] = clampedGroundZ;
        as<Vehicle>(call.reg(s0) - 0x1c70)->tires[2].positionZ = clampedGroundZ;
    }
    if (call.reg64(v1) != 0)
    {
        as<Vehicle>(vehicleSaved)->flags478Byte6 = enabled;
        goto L18a4ac;
    }
     goto L18a4ac;
L18a484:
    {
        const uint32_t frameTime4 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t landFrameTime = bozo::ps2f::fromInt(frameTime4);
        as<Vehicle>(vehicleSaved)->airborne = 0;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].jumping = 0;
        const uint32_t newGroundedTime = bozo::fadd(ctx, f[1], landFrameTime);
        const uint32_t cminus0_01 = 0xbc23d70au; // -0.01f
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallTime = 0;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].fallDrop = cminus0_01;
        as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].groundedTime = newGroundedTime;
        f[0] = cminus0_01;
        f[1] = newGroundedTime;
        f[2] = landFrameTime;
    }
    call.leave(v0, as<Vehicle>(vehicleSaved)->simpleTireTest);
L18a4ac:
    if (call.reg64(v0) != 0)
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto L18a510;
    }
    testOnly = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].testOnly;
    call.leave(v0, testOnly);
    if (wide(testOnly) != 0)
    {
        tireNumber = tireIndex + 1;
        tireIndex = tireNumber;
        goto L18a510;
    }
    highestTire3 = as<Vehicle>(vehicleSaved)->highestTire;
    call.leave(v0, highestTire3);
    call.leave(v1, 0xf0);
    positionZ8 = as<Vehicle>(call.reg(s0) - 0x1a90)->tires[0].positionZ;
    f[1] = positionZ8;
    highLowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, highestTire3, 0xf0u));
    extremeTireAt = highLowOffset + vehicleSaved;
    positionZ9 = as<Vehicle>(extremeTireAt)->tires[0].positionZ;
    f[0] = positionZ9;
    bozo::fcompare(ctx, bozo::ps2f::lt(positionZ9, positionZ8));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->lowestTire);
    }
    else
    {
        as<Vehicle>(vehicleSaved)->highestTire = tireIndex;
        goto L18a50c;
    }
    highLowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    extremeTireAt = highLowOffset + vehicleSaved;
    positionZ10 = as<Vehicle>(extremeTireAt)->tires[0].positionZ;
    f[0] = positionZ10;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], positionZ10));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->lowestTire = tireIndex;
    }
L18a50c:
    tireNumber = tireIndex + 1;
    tireIndex = tireNumber;
L18a510:
    hitCursor = hitCursor + 0x40;
    tiresLeftToCheck = static_cast<int64_t>(tireNumber.full()) < 4;
    groundInfoAt = groundInfo + 0x40;
    groundInfo = groundInfoAt;
    if (tiresLeftToCheck.full() != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    simpleTireTest3 = as<Vehicle>(vehicleSaved)->simpleTireTest;
    call.leave(v0, simpleTireTest3);
    tireNumber = 0;
    tireIndex = tireNumber;
    if (wide(simpleTireTest3) == 0)
        goto L18a5b0;
    as<Vehicle>(vehicleSaved)->tiresInAir = 0;
    call.leave(a0, 0xf0);
    tireCursor = vehicleSaved + 0x1a90;
extremeTire:
    inAir4 = element<&Vehicle::tires>(tireCursor).inAir;
    call.leave(v0, inAir4);
    if (wide(inAir4) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->highestTire);
    }
    else
    {
        const uint32_t tiresInAir2 = as<Vehicle>(vehicleSaved)->tiresInAir;
        const uint32_t tiresInAir7 = tiresInAir2 + 1;
        as<Vehicle>(vehicleSaved)->tiresInAir = tiresInAir7;
        const uint32_t highestTire = as<Vehicle>(vehicleSaved)->highestTire;
        call.leave(v0, highestTire);
    }
    positionZ11 = element<&Vehicle::tires>(tireCursor).positionZ;
    f[1] = positionZ11;
    extremeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    extremeTireAt = extremeOffset + vehicleSaved;
    positionZ12 = as<Vehicle>(extremeTireAt)->tires[0].positionZ;
    f[0] = positionZ12;
    bozo::fcompare(ctx, bozo::ps2f::lt(positionZ12, positionZ11));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->lowestTire);
    }
    else
    {
        as<Vehicle>(vehicleSaved)->highestTire = tireIndex;
        goto L18a598;
    }
    extremeOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    extremeTireAt = extremeOffset + vehicleSaved;
    positionZ13 = as<Vehicle>(extremeTireAt)->tires[0].positionZ;
    f[0] = positionZ13;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], positionZ13));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->lowestTire = tireIndex;
    }
L18a598:
    {
        const uint32_t nextTire = tireIndex + 1;
        moreTires = static_cast<int64_t>(wide(nextTire)) < 4;
        const uint32_t nextTireAt = tireCursor + 0xf0;
        call.leave(v0, moreTires);
        call.leave(v1, nextTireAt);
        tireNumber = nextTire;
        tireIndex = tireNumber;
    }
    if (wide(moreTires) != 0)
    {
        if (call.checkpoint(32, kExtremeTire)) return;
        goto extremeTire;
    }
    call.leave(a0, as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround);
    goto L18abf4;
L18a5b0:
    {
        const uint32_t tiresInAir3 = as<Vehicle>(vehicleSaved)->tiresInAir;
        as<Vehicle>(vehicleSaved)->suspSmcSetting = 0xffffffffu;
        const uint32_t airborne2 = as<Vehicle>(vehicleSaved)->airborne;
        forwardLimit = 0x3e99999au; // 0.3f
        eighth = 0x3e000000u;
        posSpeedLimit = 0x3dcccccdu; // 0.1f
        f[6] = 0xbdcccccdu; // -0.1f
        f[5] = 0x3e800000u;
        call.leave(at, 0x3e800000);
        call.leave(v0, 0xf0);
        call.leave(a1, 0);
        call.leave(a2, 0);
        tiresAirborne = tiresInAir3;
        call.leave(t0, 0xffffffffu);
        call.leave(t1, 0xffffffffu);
        call.leave(t2, tiresInAir3);
        call.leave(t3, airborne2);
    }
countTire:
    f[3] = 0;
    tireBytes.setFull(bozo::mult(ctx->hi, ctx->lo, tireIndex, call.reg(v0)));
    {
        const uint32_t tireOffset2 = tireBytes + 0x1a90;
        const uint32_t tireAt = vehicleSaved + tireOffset2;
        call.leave(v0, tireOffset2);
        call.leave(v1, 1);
        countedTire = tireAt;
    }
    if (call.reg64(t2) != 1ull)
        goto L18a68c;
    inAir5 = element<&Vehicle::tires>(countedTire).inAir;
    call.leave(v0, inAir5);
    if (wide(inAir5) == 0)
    {
        f[0] = as<Vehicle>(vehicleSaved)->grip;
        goto L18a784;
    }
    orientationForwardWord8 = as<Vehicle>(vehicleSaved)->orientationForwardWord8;
    f[0] = orientationForwardWord8;
    bozo::fcompare(ctx, bozo::ps2f::lt(forwardLimit, orientationForwardWord8));
    if (bozo::fcond(ctx))
    {
        speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
        f[0] = speedRatio2;
        f[3] = bozo::fmul(ctx, speedRatio2, eighth);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(posSpeedLimit, f[0]));
        if (bozo::fcond(ctx))
        {
            f[0] = 0x3d99999au; // 0.075f
            f[1] = as<Vehicle>(vehicleSaved)->speedRatio;
        }
        else
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
            if (!bozo::fcond(ctx))
                goto L18a674;
            f[1] = as<Vehicle>(vehicleSaved)->speedRatio;
            f[0] = 0xbd99999au; // -0.075f
        }
        f[3] = bozo::fmul(ctx, f[1], f[0]);
    }
L18a674:
    {
        const uint32_t frameTime5 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t stepFrameTime = bozo::ps2f::fromInt(frameTime5);
        const uint32_t c0_15 = 0x3e19999au; // 0.15f
        const uint32_t fallTime = element<&Vehicle::tires>(countedTire).fallTime;
        const uint32_t fallTimeStep = bozo::fmul(ctx, stepFrameTime, c0_15);
        f[0] = fallTimeStep;
        f[1] = fallTime;
        f[2] = c0_15;
    }
    goto L18a714;
L18a68c:
    {
        const bool c = tiresAirborne.full() != 2ull;
        call.leave(v0, 3);
        if (c)
            goto L18a724;
    }
    inAir6 = element<&Vehicle::tires>(countedTire).inAir;
    call.leave(v0, inAir6);
    if (wide(inAir6) == 0)
    {
        f[0] = as<Vehicle>(vehicleSaved)->grip;
        goto L18a784;
    }
    orientationForwardWord82 = as<Vehicle>(vehicleSaved)->orientationForwardWord8;
    f[0] = orientationForwardWord82;
    bozo::fcompare(ctx, bozo::ps2f::lt(forwardLimit, orientationForwardWord82));
    if (bozo::fcond(ctx))
    {
        speedRatio3 = as<Vehicle>(vehicleSaved)->speedRatio;
        f[0] = speedRatio3;
        f[3] = bozo::fmul(ctx, speedRatio3, f[5]);
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(posSpeedLimit, f[0]));
        if (bozo::fcond(ctx))
        {
            speedRatio4 = as<Vehicle>(vehicleSaved)->speedRatio;
            f[0] = speedRatio4;
            f[3] = bozo::fmul(ctx, speedRatio4, eighth);
            goto L18a704;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
        if (bozo::fcond(ctx))
        {
            speedRatio5 = as<Vehicle>(vehicleSaved)->speedRatio;
            f[1] = speedRatio5;
            call.leave(at, 0xbe000000); // -0.125f
            f[0] = 0xbe000000u;
            f[3] = bozo::fmul(ctx, speedRatio5, 0xbe000000u);
        }
    }
L18a704:
    {
        const uint32_t frameTime6 = as<Vehicle>(vehicleSaved)->frameTime;
        const uint32_t rateFrameTime = bozo::ps2f::fromInt(frameTime6);
        const uint32_t fallTime2 = element<&Vehicle::tires>(countedTire).fallTime;
        const uint32_t rateFallStep = bozo::fmul(ctx, rateFrameTime, f[5]);
        f[0] = rateFallStep;
        f[1] = fallTime2;
    }
L18a714:
    {
        const uint32_t fallTimeDelta = bozo::fadd(ctx, f[0], f[3]);
        const uint32_t advancedFallTime = bozo::fadd(ctx, f[1], fallTimeDelta);
        element<&Vehicle::tires>(countedTire).fallTime = advancedFallTime;
        f[0] = fallTimeDelta;
        f[1] = advancedFallTime;
    }
    goto L18a780;
L18a724:
    if (tiresAirborne.full() != call.reg64(v0))
    {
        f[0] = element<&Vehicle::tires>(countedTire).fallTime;
    }
    else
    {
        inAir7 = element<&Vehicle::tires>(countedTire).inAir;
        call.leave(v0, inAir7);
        if (wide(inAir7) == 0)
        {
            f[0] = as<Vehicle>(vehicleSaved)->grip;
            goto L18a784;
        }
        frameTime7 = as<Vehicle>(vehicleSaved)->frameTime;
        airFrameTime = bozo::ps2f::fromInt(frameTime7);
        speedRatio6 = as<Vehicle>(vehicleSaved)->speedRatio;
        f[4] = speedRatio6;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t fallTime3 = element<&Vehicle::tires>(countedTire).fallTime;
            const uint32_t airRateStep = bozo::fmul(ctx, airFrameTime, f[5]);
            const uint32_t halfFrameStep = bozo::fmul(ctx, airFrameTime, 0x3f000000u);
            const uint32_t speedFallStep = bozo::fmul(ctx, airRateStep, speedRatio6);
            const uint32_t fallTimeAdjust = bozo::fsub(ctx, halfFrameStep, speedFallStep);
            const uint32_t adjustedFallTime = bozo::fadd(ctx, fallTime3, fallTimeAdjust);
            element<&Vehicle::tires>(countedTire).fallTime = adjustedFallTime;
            f[0] = speedFallStep;
            f[1] = fallTimeAdjust;
            f[2] = adjustedFallTime;
            f[3] = 0x3f000000u;
        }
        goto L18a780;
    }
    frameTime8 = as<Vehicle>(vehicleSaved)->frameTime;
    plainFrameTime = bozo::ps2f::fromInt(frameTime8);
    f[1] = plainFrameTime;
    call.leave(v0, element<&Vehicle::tires>(countedTire).inAir);
    plainFallTime = bozo::fadd(ctx, f[0], plainFrameTime);
    f[0] = plainFallTime;
    element<&Vehicle::tires>(countedTire).fallTime = plainFallTime;
L18a780:
    f[0] = as<Vehicle>(vehicleSaved)->grip;
L18a784:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(countedTire + 0x60, 0u);
    }
    if (call.reg64(v0) != 0)
    {
        tireFallTime = element<&Vehicle::tires>(countedTire).fallTime;
    }
    else
    {
        suspSmcSetting2 = as<Vehicle>(vehicleSaved)->suspSmcSetting;
        call.leave(v1, suspSmcSetting2);
        call.leave(v0, 0xffffffff);
        if (wide(suspSmcSetting2) != 0xffffffffffffffffull)
        {
            call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(countedTire).material)));
        }
        else
        {
            {
                const uint64_t suspSmcSetting = static_cast<uint64_t>(static_cast<int16_t>(element<&Vehicle::tires>(countedTire).material));
                as<Vehicle>(vehicleSaved)->suspSmcSetting = static_cast<uint32_t>(suspSmcSetting);
                call.leave64(v0, suspSmcSetting);
                call.leave(a1, 1);
            }
            goto L18a840;
        }
        if (call.reg64(v1) == call.reg64(a0))
        {
            call.leave(a1, call.reg(a1) + 1);
            goto L18a840;
        }
        if (call.reg64(t0) == call.reg64(v0))
        {
            call.move(t0, a0);
            call.leave(a2, 1);
            goto L18a840;
        }
        if (call.reg64(a0) == call.reg64(t0))
        {
            {
                const uint32_t nextSetting = call.reg(a2) + 1;
                settingInRange = static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(wide(nextSetting));
                call.leave(v0, settingInRange);
                call.leave(a2, nextSetting);
            }
            if (wide(settingInRange) == 0)
            {
                tireNumber = tireIndex + 1;
                tireIndex = tireNumber;
                goto L18a844;
            }
            {
                const uint64_t swapXor = call.reg64(a1) ^ call.reg64(a2);
                const uint64_t settingSaved = call.reg64(v1);
                const uint64_t swappedA2 = call.reg64(a2) ^ swapXor;
                as<Vehicle>(vehicleSaved)->suspSmcSetting = call.reg(a0);
                const uint64_t swappedA1 = swapXor ^ swappedA2;
                call.leave64(a1, swappedA1);
                call.leave64(a2, swappedA2);
                call.leave64(t0, settingSaved);
            }
            goto L18a840;
        }
        {
            const bool c = call.reg64(a0) != call.reg64(t1);
            call.move(t1, a0);
            if (c)
                goto L18a840;
        }
        call.move(t1, v1);
        as<Vehicle>(vehicleSaved)->suspSmcSetting = call.reg(a0);
        goto L18a840;
    }
    maxTireFallTime = as<Vehicle>(vehicleSaved)->maxTireFallTime;
    f[0] = maxTireFallTime;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxTireFallTime, tireFallTime));
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->maxTireFallTime = tireFallTime;
    }
L18a840:
    tireNumber = tireIndex + 1;
    tireIndex = tireNumber;
L18a844:
    tiresLeftToCheck = static_cast<int64_t>(tireNumber.full()) < 4;
    {
        const bool c = tiresLeftToCheck.full() != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kCountTire)) return;
            goto countTire;
        }
    }
    call.leave(v1, as<VehicleTireUpdateTiresFrame>(call.sp())->oldAirborne);
    if (call.reg64(t3) != 0)
        goto L18aa18;
    driveMatrixReset2 = as<Vehicle>(vehicleSaved)->driveMatrixReset;
    {
        const bool c = wide(driveMatrixReset2) == 0;
        call.leave(v0, as<VehicleTireUpdateTiresFrame>(call.sp())->oldAirborne);
        if (c)
            goto L18a970;
    }
    absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = absSpeed2;
    c0_0733333 = 0x3d962fc9u; // 0.0733333f
    f[0] = c0_0733333;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_0733333, absSpeed2));
    call.move(a0, sp);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn(a1, vehicleSaved + 0x1e0)})) return;
    normalized:
        if (call.callGuest(8, kMathfRotationFromVector, kTiltFound, {argIn(a0, call.sp() + offsetof(VehicleTireUpdateTiresFrame, tiltX)), argIn64(a1, call.reg64(sp))})) return;
    tiltFound:
        driveAnglesWord8 = as<Vehicle>(vehicleSaved)->driveAnglesWord8;
        call.leave(a0, call.sp() + offsetof(VehicleTireUpdateTiresFrame, tiltAngle));
        {
            const uint32_t tiltZ = as<VehicleTireUpdateTiresFrame>(call.sp())->tiltZ;
            const uint32_t tiltAngleDelta = bozo::fsub(ctx, driveAnglesWord8, tiltZ);
            as<VehicleTireUpdateTiresFrame>(call.sp())->tiltAngle = tiltAngleDelta;
            f[0] = tiltAngleDelta;
            f[1] = tiltZ;
        }
        if (call.callGuest(8, kBoundFAngle, kTiltBounded)) return;
    tiltBounded:
        f[12] = as<VehicleTireUpdateTiresFrame>(call.sp())->tiltAngle;
        if (call.callGuest(8, kCosf, kTiltCosine)) return;
    tiltCosine:
        tiltX2 = as<VehicleTireUpdateTiresFrame>(call.sp())->tiltX;
        f[1] = tiltX2;
        tiresAirborne = as<Vehicle>(vehicleSaved)->tiresInAir;
        f[4] = bozo::fmul(ctx, tiltCos, tiltX2);
    }
    else
    {
        f[4] = 0xbfc90fdbu; // -1.5708f
    }
    f[3] = 0;
    call.leave(a0, vehicleSaved + 0x190);
    call.leave(a1, vehicleSaved + 0x220);
    tireCursor = vehicleSaved + 0x1a90;
    tireNumber = 3;
    tireIndex = tireNumber;
    while (true)
    {
flatTire:
        inAir8 = element<&Vehicle::tires>(tireCursor).inAir;
        call.leave(v0, inAir8);
        tireNumber = tireIndex - 0x1;
        tireIndex = tireNumber;
        if (wide(inAir8) == 0)
        {
            planePitch = element<&Vehicle::tires>(tireCursor).planePitch;
            f[0] = planePitch;
            planePitchSum = bozo::fadd(ctx, f[3], planePitch);
        }
        call.leave(v1, tireCursor + 0xf0);
        if (static_cast<int64_t>(tireNumber.full()) < 0)
            break;
        if (call.checkpoint(32, kFlatTire)) return;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(planePitchSum, 0u));
    tireNumber = 4;
    tireIndex = tireNumber;
    if (!bozo::fcond(ctx))
    {
        tiresGrounded = 4u - tiresAirborne;
        {
            const uint32_t groundedInt = tiresGrounded;
            const uint32_t groundedTiresFloat = bozo::ps2f::fromInt(groundedInt);
            const uint32_t avgPlanePitch = bozo::fdiv(ctx, planePitchSum, groundedTiresFloat);
            f[0] = groundedTiresFloat;
            f[3] = avgPlanePitch;
        }
    }
    {
        const uint32_t fourMinusCount = 4u - tiresAirborne;
        {
            const uint32_t airCountInt = tiresAirborne;
            const uint32_t airCountFloat = bozo::ps2f::fromInt(airCountInt);
            const uint32_t groundCountInt = fourMinusCount;
            const uint32_t groundCountFloat = bozo::ps2f::fromInt(groundCountInt);
            const uint32_t airTiltWeighted = bozo::fmul(ctx, f[4], airCountFloat);
            const uint32_t groundPitchWeighted = bozo::fmul(ctx, f[3], groundCountFloat);
            const uint32_t airTiltQuarter = bozo::fmul(ctx, airTiltWeighted, 0x3e800000u);
            const uint32_t groundPitchQuarter = bozo::fmul(ctx, groundPitchWeighted, 0x3e800000u);
            const uint32_t blendedPitch = bozo::fadd(ctx, airTiltQuarter, groundPitchQuarter);
            as<Vehicle>(vehicleSaved)->driveAnglesWord = blendedPitch;
            f[0] = blendedPitch;
            f[1] = groundPitchQuarter;
            f[2] = 0x3e800000u;
        }
        call.leave(at, 0x3e800000);
        call.leave(v0, fourMinusCount);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kTiltMatrix)) return;
tiltMatrix:
    falling = as<Vehicle>(vehicleSaved)->falling;
    call.leave(v0, falling);
    if (wide(falling) == 0)
    {
        as<Vehicle>(vehicleSaved)->driveMatrixReset = 0;
    }
    call.leave(v0, as<VehicleTireUpdateTiresFrame>(call.sp())->oldAirborne);
L18a970:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    call.leave(at, 0x42700000); // 60.0f
    f[0] = 0x42700000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42700000u, f[28]));
    tireCursor = vehicleSaved + 0x1a90;
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t state = as<Vehicle>(vehicleSaved)->state;
            f[2] = 0x3f000000u;
            call.leave(at, 0x3f000000);
            call.leave(a0, state);
            tireNumber = 3;
            tireIndex = tireNumber;
        }
        while (true)
        {
    springTire:
            inAir9 = element<&Vehicle::tires>(tireCursor).inAir;
            call.leave(v0, inAir9);
            tireNumber = tireIndex - 0x1;
            tireIndex = tireNumber;
            if (wide(inAir9) != 0)
            {
                {
                    const uint32_t fallTime4 = element<&Vehicle::tires>(tireCursor).fallTime;
                    const uint32_t positionZ6 = element<&Vehicle::tires>(tireCursor).positionZ;
                    const uint32_t scaledFallTime = bozo::fmul(ctx, fallTime4, f[2]);
                    element<&Vehicle::tires>(tireCursor).deltaZ = 0;
                    const uint32_t raisedPositionZ = bozo::fadd(ctx, positionZ6, maxHeightDiff);
                    element<&Vehicle::tires>(tireCursor).fallTime = scaledFallTime;
                    element<&Vehicle::tires>(tireCursor).positionZ = raisedPositionZ;
                    f[0] = scaledFallTime;
                    f[1] = raisedPositionZ;
                }
            }
            call.leave(v1, tireCursor + 0xf0);
            if (static_cast<int64_t>(tireNumber.full()) < 0)
                break;
            if (call.checkpoint(32, kSpringTire)) return;
        }
        call.leave(v0, 1);
    }
    else
    {
        vehicleState = as<Vehicle>(vehicleSaved)->state;
        call.leave(v0, 1);
    }
    if (vehicleState.full() != call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    controller = as<Vehicle>(vehicleSaved)->controller;
    controllerAt = controller;
    if (wide(controller) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    padPort = as<Combo>(controllerAt)->padPort;
    call.leave(a0, padPort);
    if (static_cast<int64_t>(wide(padPort)) < 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    if (call.callGuest(8, kInputSetSpringSaturation, kSpringSet, {argIn(a1, 0x96)})) return;
springSet:
    call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
    goto L18abb0;
L18aa18:
    if (call.reg64(v1) != 0)
        goto L18aba0;
    rolledOver = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
    call.leave64(v0, rolledOver);
    if (rolledOver != 0)
        goto L18aba0;
    driftVectorY = as<Vehicle>(vehicleSaved)->driftVectorY;
    f[1] = driftVectorY;
    c0_7 = 0x3f333333u; // 0.7f
    f[0] = c0_7;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_7, driftVectorY));
    if (bozo::fcond(ctx))
    {
        speed = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed, 0u));
        tireIndexB = 2;
        if (bozo::fcond(ctx))
            goto L18aaac;
        tireIndexB = 0;
    }
    else
    {
        cminus0_7 = 0xbf333333u; // -0.7f
        f[0] = cminus0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus0_7));
        if (!bozo::fcond(ctx))
        {
            f[1] = as<Vehicle>(vehicleSaved)->driftVectorX;
            goto L18aabc;
        }
        speed2 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed2, 0u));
        tireIndexB = 0;
        if (!bozo::fcond(ctx))
            goto L18aaa8;
    }
    tireIndexD = 1;
    tireIndexC = 2;
    tireIndexA = 3;
    goto L18aaf4;
L18aaa8:
    tireIndexB = 2;
L18aaac:
    tireIndexD = 3;
    tireIndexC = 0;
    tireIndexA = 1;
    goto L18aaf4;
L18aabc:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    tireIndexB = 1;
    if (bozo::fcond(ctx))
    {
        tireIndexD = 2;
        tireIndexC = 3;
        tireIndexA = 0;
    }
    else
    {
        tireIndexB = 3;
        tireIndexD = 0;
        tireIndexC = 1;
        tireIndexA = 2;
    }
L18aaf4:
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ1, {argIn64(a0, thisVehicle.full()), argIn64(a1, tireIndexA.full()), argIn64(a2, tireIndexB.full())})) return;
afterTireCheckFallTimeAndDeltaZ1:
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ2, {argIn64(a0, thisVehicle.full()), argIn64(a1, tireIndexC.full()), argIn64(a2, tireIndexD.full())})) return;
afterTireCheckFallTimeAndDeltaZ2:
    vehicleKind2 = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v1, vehicleKind2);
    call.leave(v0, 0x140);
    call.move(a0, s3);
    if (wide(vehicleKind2) == 0x140ull)
    {
        if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ3, {argIn64(a1, tireIndexD.full()), argIn64(a2, tireIndexB.full())})) return;
    afterTireCheckFallTimeAndDeltaZ3:
        if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ4, {argIn64(a0, thisVehicle.full()), argIn64(a1, tireIndexC.full()), argIn64(a2, tireIndexA.full())})) return;
    afterTireCheckFallTimeAndDeltaZ4:
        if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ5, {argIn64(a1, tireIndexB.full()), argIn64(a2, tireIndexD.full()), argIn64(a0, thisVehicle.full())})) return;
    afterTireCheckFallTimeAndDeltaZ5:
        if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ6, {argIn64(a1, tireIndexA.full()), argIn64(a2, tireIndexC.full()), argIn64(a0, thisVehicle.full())})) return;
    }
afterTireCheckFallTimeAndDeltaZ6:
    if (call.callGuest(8, kTireCheckInitialDeltaZ, kDeltaZChecked, {argIn64(a0, thisVehicle.full())})) return;
deltaZChecked:
    state3 = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state3);
    call.leave(v0, 1);
    if (wide(state3) != 1ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    controller2 = as<Vehicle>(vehicleSaved)->controller;
    controllerAt = controller2;
    if (wide(controller2) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    padPort2 = as<Combo>(controllerAt)->padPort;
    call.leave(a0, padPort2);
    if (static_cast<int64_t>(wide(padPort2)) < 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
        goto L18abb0;
    }
    if (call.callGuest(8, kInputSetSpringSaturation, kSpringSetAgain, {argIn(a1, 0)})) return;
springSetAgain:
    call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
    goto L18abb0;
L18aba0:
    call.leave(v0, 1);
    if (call.reg64(t3) != 0)
    {
        as<Vehicle>(vehicleSaved)->driveMatrixReset = 1u;
    }
    call.leave(v0, as<Vehicle>(vehicleSaved)->groundedLatch);
L18abb0:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->contactMode);
    }
    else
    {
        {
            const uint32_t tiresInAir4 = as<Vehicle>(vehicleSaved)->tiresInAir;
            airBelow3 = static_cast<int64_t>(wide(tiresInAir4)) < 3;
            call.leave(v0, airBelow3);
        }
        if (wide(airBelow3) == 0)
        {
            as<Vehicle>(vehicleSaved)->groundedLatch = 0;
            goto L18abf0;
        }
        call.leave(a0, as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround);
        goto L18abf4;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 7);
    call.leave(a0, as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround);
    if (call.reg64(v0) == 0)
        goto L18abf4;
    {
        const uint32_t tiresInAir5 = as<Vehicle>(vehicleSaved)->tiresInAir;
        airBelow2 = static_cast<int64_t>(wide(tiresInAir5)) < 2;
    }
    {
        const bool c = wide(airBelow2) == 0;
        call.leave(v0, 1);
        if (c)
            goto L18abf4;
    }
    as<Vehicle>(vehicleSaved)->groundedLatch = call.reg(v0);
L18abf0:
    call.leave(a0, as<VehicleTireUpdateTiresFrame>(call.sp())->objectGround);
L18abf4:
    if (call.reg64(a0) != 0)
    {
        as<Vehicle>(vehicleSaved)->flags478Byte7 = 0;
    }
    else
    {
        caughtInTrapByte = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(vehicleSaved)->caughtInTrapByte)));
        call.leave64(v0, caughtInTrapByte);
        if (caughtInTrapByte == 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte7)));
        }
        else
        {
            as<Vehicle>(vehicleSaved)->flags478Byte7 = 0;
            goto L18ac4c;
        }
        if (call.reg64(v0) == 0)
        {
            flags478Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6));
            call.leave64(v0, flags478Byte6);
            if (flags478Byte6 != 0)
                goto L18ac4c;
            falling2 = as<Vehicle>(vehicleSaved)->falling;
            call.leave(v0, falling2);
            if (wide(falling2) != 0)
                goto L18ac4c;
            {
                const uint64_t padButtons = as<Vehicle>(vehicleSaved)->padButtons;
                padHighButtons = padButtons & 0xffff00ull;
                call.leave64(v1, 0xffff00ull);
            }
            {
                const bool c = padHighButtons != 0;
                call.leave(v0, 1);
                if (c)
                    goto L18ac4c;
            }
            as<Vehicle>(vehicleSaved)->flags478Byte7 = call.reg(v0);
        }
    }
L18ac4c:
    if (call.callGuest(8, kTireUpdateCarRotation, kRotated, {argIn64(a0, thisVehicle.full())})) return;
rotated:
    if (call.callGuest(8, kTireUpdateCarHeight, kHeightSet, {argIn64(a0, thisVehicle.full())})) return;
heightSet:
    airborne3 = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne3);
    call.leave64(ra, as<VehicleTireUpdateTiresFrame>(call.sp())->savedRa);
    if (wide(airborne3) != 0)
        goto L18ac8c;
    oldAirborne = as<VehicleTireUpdateTiresFrame>(call.sp())->oldAirborne;
    call.leave(a1, oldAirborne);
    call.leave64(fp, as<VehicleTireUpdateTiresFrame>(call.sp())->savedFp);
    if (wide(oldAirborne) == 0)
        goto L18ac90;
    rolledOver2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver));
    call.leave64(v0, rolledOver2);
    call.move(a0, s3);
    if (rolledOver2 == 0)
        goto L18ac90;
    if (call.callGuest(8, kTireCalcLastRotChange, kChangeNoted, {argIn(a1, 1)})) return;
changeNoted:
    call.leave64(ra, as<VehicleTireUpdateTiresFrame>(call.sp())->savedRa);
L18ac8c:
    call.leave64(fp, as<VehicleTireUpdateTiresFrame>(call.sp())->savedFp);
L18ac90:
    call.leave64(s7, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS7);
    groundInfoAt.setFull(as<VehicleTireUpdateTiresFrame>(call.sp())->savedS6);
    tireNumber.setFull(as<VehicleTireUpdateTiresFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTireUpdateTiresFrame>(call.sp())->savedS0);
    f[28] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF28;
    f[27] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF27;
    f[26] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF26;
    f[25] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF25;
    f[24] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF24;
    f[23] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF23;
    f[22] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF22;
    f[21] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF21;
    f[20] = as<VehicleTireUpdateTiresFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x189c90, 0x189d68u, 0x189dc0u, 0x189df4u, 0x189e00u, 0x189e0cu, 0x189e18u, 0x189e3cu, 0x189ef4u, 0x189f0cu, 0x189f1cu, 0x189f44u, 0x189f5cu, 0x189f6cu, 0x18a194u, 0x18a1a0u, 0x18a204u, 0x18a214u, 0x18a220u, 0x18a26cu, 0x18a538u, 0x18a5f8u, 0x18a884u, 0x18a890u, 0x18a8a8u, 0x18a8b0u, 0x18a8d8u, 0x18a960u, 0x18a9a8u, 0x18aa10u, 0x18ab04u, 0x18ab14u, 0x18ab30u, 0x18ab40u, 0x18ab50u, 0x18ab60u, 0x18ab68u, 0x18ab98u, 0x18ac54u, 0x18ac5cu, 0x18ac88u);
TMB_WAITS(0x189c90);
