// TMB decompilation: collis, the vehicle collisions: the straight-line routines (first written by
// tools/tmb_decomp_simple.py from the lifted ones: reads and writes by name, the registers the original leaves at the
// end) and the punt checks written by hand.
#include "symbols.h"
#include "records/GameConst.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Combo;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "records/Matrix4.h"
#include "frames/collis.h"
#include "records/Tire.h"
#include "records/AttractPoint.h"
#include "records/HitResult.h"
#include "records/TakeHitDat.h"
#include "records/Driver.h"
#include "records/Combo.h"
#include "records/TireDat.h"
#include "records/HdResult.h"
#include "records/AttractorPoints.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Matrix4;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Tire;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::element;
using tmb::decomp::records::HitResult;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Driver;
using tmb::decomp::records::TireDat;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::AttractorPoints;
using tmb::decomp::records::FVector;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };

    // Whether any of the vehicle's contact records (64 bytes each from +0xb44, their state a byte; the count at
    // +0x784) from the first one checked has `state`: the first is 15 with the flag at +0x1a64 set, else 4. a1 counts
    // down the records left, a0 walks them, a3 holds the answer.
    void anyContactInState(const Call &call, uint32_t state, uint32_t loop)
    {
        if (call.from != loop)
        {
            call.move(a2, a0);
            const uint32_t vehicle = call.reg(a2);
            const bool flag = call.read<int32_t>(vehicle + 0x1a64) != 0;
            call.leave(v1, call.read<uint32_t>(vehicle + 0x1a64));
            call.leave(a0, 4);
            call.leave(t0, call.read<uint32_t>(vehicle + 0x784));
            call.leave(a1, flag ? 15 : 4);
            const bool any = static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(t0));
            call.leave(v0, any);
            call.leave(a3, 0);
            if (!any)
                return call.move(v0, a3);
            call.leave(v0, (call.reg(a1) << 6) + 0xb44);
            call.leave(v1, 1);
            call.leave(a1, call.reg(t0) - call.reg(a1));
            call.leave(a0, call.reg(v0) + vehicle);
        }
        for (;;)
        {
            const int8_t recordState = as<Vehicle>(call.reg(a0) - 0xf04)->hitResults[15].testPass;
            call.leave(a1, call.reg(a1) - 1);
            call.leave(a0, call.reg(a0) + 0x40);
            call.leave(v0, static_cast<uint32_t>(recordState) ^ state);
            if (call.reg64(v0) == 0)
                call.move(a3, v1);
            if (call.reg64(a1) == 0)
                return call.move(v0, a3);
            if (call.checkpoint(32, loop))
                return;
        }
    }
}

// int Vehicle::collisInitFirstFrame(void)
TMB_ROUTINE(0x115b48, "collisInitFirstFrame__7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    as<Vehicle>(vehicle)->recentHitCount = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->framesSinceCarHit = std::bit_cast<uint32_t>(static_cast<int32_t>(601));
    as<Vehicle>(vehicle)->wallSpin = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->carSpin = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->slideAmount = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->tireTestOnly = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->clapperHit = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->reactedToCollision = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<Vehicle>(vehicle)->framesSinceHit_17c0 = std::bit_cast<uint32_t>(static_cast<int32_t>(601));
    as<Vehicle>(vehicle)->recentHit = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(0x259u);
}

// float Vehicle::collisReverseHeadingMatrix(float (*result)[3], float (*matrix)[3])
// collisReverseHeadingMatrix__7VehiclePA3_fT1
TMB_ROUTINE(0x11a948, "collisReverseHeadingMatrix__7VehiclePA3_fT1", leaf, f0)
{
    // type: a2 Matrix4
    // type: a1 Matrix4
    const float srcM00 = as<Matrix4>(call.arg(2))->m00;
    const float f0 = ps2::neg(srcM00);
    as<Matrix4>(call.arg(1))->m00 = f0;
    const float srcM01 = as<Matrix4>(call.arg(2))->m01;
    const float f1 = ps2::neg(srcM01);
    as<Matrix4>(call.arg(1))->m01 = f1;
    const float srcM02 = as<Matrix4>(call.arg(2))->m02;
    const float f0_2 = ps2::neg(srcM02);
    as<Matrix4>(call.arg(1))->m02 = f0_2;
    const float srcM10 = as<Matrix4>(call.arg(2))->m10;
    const float f1_2 = ps2::neg(srcM10);
    as<Matrix4>(call.arg(1))->m10 = f1_2;
    const float srcM11 = as<Matrix4>(call.arg(2))->m11;
    const float f0_3 = ps2::neg(srcM11);
    as<Matrix4>(call.arg(1))->m11 = f0_3;
    const float srcM12 = as<Matrix4>(call.arg(2))->m12;
    const float f1_3 = ps2::neg(srcM12);
    as<Matrix4>(call.arg(1))->m12 = f1_3;
    const float srcM20 = as<Matrix4>(call.arg(2))->m20;
    as<Matrix4>(call.arg(1))->m20 = srcM20;
    const float srcM21 = as<Matrix4>(call.arg(2))->m21;
    as<Matrix4>(call.arg(1))->m21 = srcM21;
    const float srcM22 = as<Matrix4>(call.arg(2))->m22;
    as<Matrix4>(call.arg(1))->m22 = srcM22;
    call.retFloat(srcM22);

    // The registers the original leaves.
    call.leaveF(1, srcM21);
}

// int Vehicle::collisGetRelativeMass(float *ownShare, float *otherShare, Vehicle *otherVehicle)
// collisGetRelativeMass__7VehiclePfT1P7Vehicle
TMB_ROUTINE(0x11ae70, "collisGetRelativeMass__7VehiclePfT1P7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a3 Vehicle
    // type: a0 Vehicle
    const float ownMass = as<Vehicle>(vehicle)->mass;
    const float otherMass = as<Vehicle>(call.arg(3))->mass;
    const float f0 = ps2::add(ownMass, otherMass);
    const float f1 = ps2::div(ownMass, f0);
    const float f2 = ps2::sub(ps2::value(0x3f800000u), f1);
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(f1));
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(f2));
    const float ownShare = std::bit_cast<float>(as<FloatCell>(call.arg(1))->value);
    const bool isSet = ps2::less(f2, ownShare);
    if (!isSet)
    {
        const float f0_2 = ps2::div(ownShare, f2);
        as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(f0_2));
        as<FloatCell>(call.arg(2))->value = 0x3f800000u;
        const int32_t ownEnvHit = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->envHit);
        if (static_cast<int32_t>(ownEnvHit) == 0)
        {
            const int32_t value5 = std::bit_cast<int32_t>(as<Vehicle>(call.arg(3))->envHit);
            if (static_cast<int32_t>(value5) == 0)
            {
                call.ret(value5);
                call.retFloat(f0_2);

                // The registers the original leaves.
                call.leave(1, 0x3f800000u); // at
                call.leaveF(0, f0_2);
                call.leaveF(1, f1);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
            else
            {
                const float envHitShare = call.read<float>(0x4f78ecu);
                as<FloatCell>(call.arg(1))->value = 0x3f000000u;
                as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(envHitShare));
                call.ret(value5);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, envHitShare);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            const float value5 = call.read<float>(0x4f78e8u);
            as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(value5));
            as<FloatCell>(call.arg(2))->value = 0x3f000000u;
            call.ret(ownEnvHit);
            call.retFloat(value5);

            // The registers the original leaves.
            call.leave(1, 0x3f000000u); // at
            call.leaveF(0, value5);
            call.leaveFBits(1, 0x3f000000u);
            call.leaveF(2, f2);
            call.leaveFBits(3, 0x3f800000u);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        const float f0_2 = ps2::div(f2, ownShare);
        as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(f0_2));
        as<FloatCell>(call.arg(1))->value = 0x3f800000u;
        // type: a0 Vehicle
        const int32_t ownEnvHit = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->envHit);
        if (static_cast<int32_t>(ownEnvHit) == 0)
        {
            // type: a3 Vehicle
            const int32_t value5 = std::bit_cast<int32_t>(as<Vehicle>(call.arg(3))->envHit);
            if (static_cast<int32_t>(value5) == 0)
            {
                call.ret(value5);
                call.retFloat(f0_2);

                // The registers the original leaves.
                call.leave(1, 0x3f800000u); // at
                call.leaveF(0, f0_2);
                call.leaveF(1, f1);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
            else
            {
                const float envHitShare = call.read<float>(0x4f78ecu);
                as<FloatCell>(call.arg(1))->value = 0x3f000000u;
                as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(envHitShare));
                call.ret(value5);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, envHitShare);
                call.leaveF(2, f2);
                call.leaveFBits(3, 0x3f800000u);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            const float value5 = call.read<float>(0x4f78e8u);
            as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(value5));
            as<FloatCell>(call.arg(2))->value = 0x3f000000u;
            call.ret(ownEnvHit);
            call.retFloat(value5);

            // The registers the original leaves.
            call.leave(1, 0x3f000000u); // at
            call.leaveF(0, value5);
            call.leaveFBits(1, 0x3f000000u);
            call.leaveF(2, f2);
            call.leaveFBits(3, 0x3f800000u);
            call.leaveCondition(isSet);
        }
    }
}

// int Vehicle::collisShouldBeOnTires(void)
TMB_ROUTINE(0x11c040, "collisShouldBeOnTires__7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const float tireGrip = std::bit_cast<float>(as<Vehicle>(vehicle)->grip);
    const bool isSet = ps2::equal(tireGrip, ps2::value(0x0u));
    if (isSet)
    {
        call.ret(1u);
        call.retFloat(tireGrip);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
        call.leaveF(0, tireGrip);
        call.leaveFBits(1, 0u);
        call.leaveCondition(isSet);
    }
    else
    {
        // type: a0 Vehicle
        const int32_t currentContactMode = std::bit_cast<int32_t>(as<Vehicle>(call.arg(0))->contactMode);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(currentContactMode)) < 3;
        // type: a0 Vehicle
        const float uprightness = std::bit_cast<float>(as<Vehicle>(call.arg(0))->orientationUpWord8);
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
        {
            const float tiresUpThreshold = call.read<float>(0x4f7944u);
            const bool isSet2 = ps2::less(tiresUpThreshold, uprightness);
            if (!isSet2)
            {
                call.ret(0u);
                call.retFloat(tiresUpThreshold);

                // The registers the original leaves.
                call.leave(3, 0u); // v1
                call.leaveF(0, tiresUpThreshold);
                call.leaveF(1, uprightness);
                call.leaveCondition(isSet2);
            }
            else
            {
                call.ret(1u);
                call.retFloat(tiresUpThreshold);

                // The registers the original leaves.
                call.leave(3, 1u); // v1
                call.leaveF(0, tiresUpThreshold);
                call.leaveF(1, uprightness);
                call.leaveCondition(isSet2);
            }
        }
        else
        {
            const bool isSet2 = ps2::less(ps2::value(0x3f000000u), uprightness);
            if (!isSet2)
            {
                call.ret(0u);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leave(3, 0u); // v1
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, uprightness);
                call.leaveCondition(isSet2);
            }
            else
            {
                call.ret(1u);
                call.retBits(0x3f000000u);

                // The registers the original leaves.
                call.leave(1, 0x3f000000u); // at
                call.leave(3, 1u); // v1
                call.leaveFBits(0, 0x3f000000u);
                call.leaveF(1, uprightness);
                call.leaveCondition(isSet2);
            }
        }
    }
}

// int Vehicle::collisShouldBeOnTop(void)
TMB_ROUTINE(0x11c098, "collisShouldBeOnTop__7Vehicle", leaf, v0)
{
    const uint32_t vehicle = call.arg(0);
    // type: a0 Vehicle
    const int32_t curContactMode = std::bit_cast<int32_t>(as<Vehicle>(vehicle)->contactMode);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(curContactMode - 0x4u))) < 0x2ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        const float uprightness = std::bit_cast<float>(as<Vehicle>(vehicle)->orientationUpWord8);
        const float topUpThreshold = call.read<float>(0x4f7948u);
        const bool isSet = ps2::less(uprightness, topUpThreshold);
        if (isSet)
        {
            call.ret(1u);
            call.retFloat(topUpThreshold);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
            call.leaveF(0, topUpThreshold);
            call.leaveF(1, uprightness);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(0u);
            call.retFloat(topUpThreshold);

            // The registers the original leaves.
            call.leave(3, 0u); // v1
            call.leaveF(0, topUpThreshold);
            call.leaveF(1, uprightness);
            call.leaveCondition(isSet);
        }
    }
    else
    {
        // type: a0 Vehicle
        const float uprightness = std::bit_cast<float>(as<Vehicle>(call.arg(0))->orientationUpWord8);
        const bool isSet = ps2::less(uprightness, ps2::value(0xbf000000u));
        if (isSet)
        {
            call.ret(1u);
            call.retBits(0xbf000000u);

            // The registers the original leaves.
            call.leave(1, 0xbf000000u); // at
            call.leave(3, 1u); // v1
            call.leaveFBits(0, 0xbf000000u);
            call.leaveF(1, uprightness);
            call.leaveCondition(isSet);
        }
        else
        {
            call.ret(0u);
            call.retBits(0xbf000000u);

            // The registers the original leaves.
            call.leave(1, 0xbf000000u); // at
            call.leave(3, 0u); // v1
            call.leaveFBits(0, 0xbf000000u);
            call.leaveF(1, uprightness);
            call.leaveCondition(isSet);
        }
    }
}

// bool Vehicle::collisCheckForPunt(void): a contact record in state 1.
TMB_ROUTINE(0x117ac8, "collisCheckForPunt__7Vehicle", calls, v0)
{
    anyContactInState(call, 1, 0x117b00);
}
TMB_RESUMES(0x117ac8, 0x117b00u);

// bool Vehicle::collisCheckForPuntFail(void): a contact record in state 2.
TMB_ROUTINE(0x117b28, "collisCheckForPuntFail__7Vehicle", calls, v0)
{
    anyContactInState(call, 2, 0x117b60);
}
TMB_RESUMES(0x117b28, 0x117b60u);

// void Vehicle::collisCheckDefaultHeight(_hdResult *results): for each of the four tires (this + 0x1a90, 0xf0 bytes
// each) whose result (0x40 bytes each) found nothing (+0x30): the result is the flat default ground (the game's
// height at game + 0x1b3d78) under the tire's point (+0x30): its point, the depth below it plus the constant at
// 0x4f77fc (+0x24), and when that is not negative, a hit (+0x30 = 1) with the normal (constants at 0x4f7800 and
// 0x4f7804; mathfSetFVector). s0 the result, s1 the tire, s2 the tires left, s3 1, s4 0x1b0000; f20..f22 constants.
TMB_ROUTINE(0x117b88, "collisCheckDefaultHeight__7VehicleP9_hdResult", calls, none)
{
    uint32_t pointX;
    uint64_t hit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kNext = 0x117bd8, kSet = 0x117c3c
    };
    constexpr uint32_t kFrame = 0x80, kDepth = 0x3f8ccccd /* 1.1f */, kSide = 0x3a83126f /* 0.001f */, kUp = 0x3f7fbe77 /* 0.999f */;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{22, 0x70}, {21, 0x68}, {20, 0x60}};
    const RegVar heightBase{call, v0}; // v0, role 2
    const RegVar vehicleArg{call, a0}; // a0, role 0
    const RegVar tireResult{call, s0}; // s0
    const RegVar tireRecord{call, s1}; // s1
    const RegVar tiresToGo{call, s2}; // s2
    uint32_t resultCursor = tireResult; // what s0 holds (a resume re-enters here)
    uint32_t tireCursor = tireRecord; // what s1 holds (a resume re-enters here)
    uint32_t tiresLeft = tiresToGo; // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &normalSide = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        call.leave(v1, sdata->game);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        call.leave(s4, 0x1b0000);
        call.leave(s3, 1);
        tiresToGo = 3;
        tiresLeft = tiresToGo;
        tireRecord = vehicleArg + 0x1a90;
        tireCursor = tireRecord;
        call.move(s0, a1);
        resultCursor = tireResult;
        f[22] = kDepth;
        f[21] = 0;
        normalSide = kSide;
        break;
    case kNext:
        break;
    case kSet:
        goto set;
    default:
        return;
    }
    for (;;)
    {
        {
            const uint32_t hitResult = resultCursor, tire = tireCursor;
            // type: result HdResult
            hit = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<HdResult>(hitResult)->hit)));
            call.leave64(v0, hit);
            if (hit != 0)
            {
                tireResult = hitResult + 0x40;
                resultCursor = tireResult;
                goto counted;
            }
            pointX = call.read<uint32_t>(tire + 0x30);
            heightBase = call.reg(v1) + call.reg(s4);
            {
                as<HdResult>(hitResult)->pointX = pointX;
                const uint32_t pointY = call.read<uint32_t>(tire + 0x34);
                as<HdResult>(hitResult)->pointY = pointY;
                const uint32_t defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(heightBase + 0x3d78);
                as<HdResult>(hitResult)->pointZ = defaultGroundHeight;
                const uint32_t tirePointZ = call.read<uint32_t>(tire + 0x38);
                const uint32_t depthBelowDefault = bozo::fsub(ctx, defaultGroundHeight, tirePointZ);
                const uint32_t paddedDepth = bozo::fadd(ctx, depthBelowDefault, f[22]);
                bozo::fcompare(ctx, bozo::ps2f::lt(paddedDepth, f[21]));
                f[0] = paddedDepth;
                f[1] = tirePointZ;
            }
            const bool below = bozo::fcond(ctx);
            as<HdResult>(hitResult)->depth = f[0];
            if (below)
                as<HdResult>(hitResult)->hit = 0;
            else
            {
                as<HdResult>(hitResult)->hit = 1;
                call.leave(a0, hitResult + 0x10);
                f[14] = kUp;
                f[12] = normalSide;
                f[13] = normalSide;
                if (call.callGuest(8, kSetFVector, kSet))
                    return;
            }
        }
    set:
        call.leave(v1, sdata->game);
        tireResult = resultCursor + 0x40;
        resultCursor = tireResult;
    counted:
        tiresToGo = tiresLeft - 1;
        tiresLeft = tiresToGo;
        tireRecord = tireCursor + 0xf0;
        tireCursor = tireRecord;
        if (static_cast<int32_t>(tiresLeft) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(kFrame, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x117b88, 0x117bd8u, 0x117c3cu);

// void Vehicle::collisSlideVehicle(_fvector *direction, float distance, float speed): nothing when a is 0 or v is the
// zero vector; else +0x17a4 = a (the original compares the old +0x17a4 with 5.0 first and may store 5.0 there,
// overwritten at once), +0x17b0 = b, and v copied to +0x5b0 (a tail jump to mathfCopyVector(this + 0x5b0, v)).
TMB_ROUTINE(0x11a260, "collisSlideVehicle__7VehicleP8_fvectorff", calls, none)
{
    uint32_t slideAmount;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kFive = 0x40a00000
    };
    const RegVar thisVehicle{call, v0}; // v0, role 1
    const RegVar slideVector{call, a1}; // a1, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &dirComponent = f[0]; // f0, role 1
    uint32_t &distance = f[12]; // f12, role 0
    uint32_t &speed = f[13]; // f13, role 0
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(distance, 0u));
    thisVehicle.setFull(call.reg64(a0));
    if (bozo::fcond(ctx))
        return;
    const uint32_t self = thisVehicle, v = slideVector;
    bool zero = true;
    for (uint32_t offset = 0; offset < 12 && zero; offset += 4)
    {
        dirComponent = call.read<uint32_t>(v + offset);
        bozo::fcompare(ctx, bozo::ps2f::eq(dirComponent, f[1]));
        zero = bozo::fcond(ctx);
    }
    if (zero)
        return;
    // type: self Vehicle
    slideAmount = as<Vehicle>(self)->slideAmount;
    f[0] = slideAmount;
    call.leave(at, kFive);
    f[1] = kFive;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], slideAmount));
    as<Vehicle>(self)->slideAmount = distance;
    call.leave(a0, self + 0x5b0);
    as<Vehicle>(self)->slideRate = speed;
    call.jumpGuest(kCopyVector);
}

// void Vehicle::collisCheckExtraPoints(void): collisCheckBodyResult(this, i) for each i from 15 while i < +0x18a4 + 15
// whose body result (0x40 bytes each, from this + 0xf00) has its first byte set (the count read again after each call).
// s0 the result, s1 i, s2 this; v1 the count.
TMB_ROUTINE(0x1180f8, "collisCheckExtraPoints__7Vehicle", calls, none)
{
    uint64_t hit;
    uint32_t extraPointCount;
    uint32_t morePoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCheckBodyResult = 0x118178, kNext = 0x118130, kChecked = 0x118144
    };
    const RegVar hasExtraPoints{call, v0}; // v0, role 1
    const RegVar extraPoints{call, v1}; // v1, role 1,4
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar resultCursor{call, s0}; // s0
    const RegVar bodyIndex{call, s1}; // s1
    uint32_t pointIndex = bodyIndex; // what s1 holds (a resume re-enters here)
    uint32_t currentResult = resultCursor; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        {
            {
                const uint64_t vehicle = thisVehicle.full();
                extraPointCount = as<Vehicle>(static_cast<uint32_t>(vehicle))->extraPointCount;
                const uint32_t extraPointCountSaved = extraPointCount;
                const uint64_t selfIn = vehicle;
                self = static_cast<uint32_t>(selfIn);
                extraPoints = extraPointCountSaved;
                bodyIndex = 15;
                pointIndex = bodyIndex;
                call.leave64(s2, selfIn);
            }
        }
        if (wide(extraPointCount) == 0)
            return finish();
        hasExtraPoints = 15 < static_cast<int32_t>(extraPoints + 15);
        resultCursor = self + 0xf00;
        currentResult = resultCursor;
        if (hasExtraPoints.full() == 0)
            return finish();
        break;
    case kNext:
        break;
    case kChecked:
        call.leave(v1, as<Vehicle>(self)->extraPointCount);
        goto next;
    default:
        return;
    }
    for (;;)
    {
        hit = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(currentResult - 0xf00)->hitResults[15].hit)));
        call.leave64(v0, hit);
        call.move(a0, s2);
        if (hit != 0)
        {
            if (call.callGuest(8, kCheckBodyResult, kChecked, {argIn64(a1, bodyIndex.full())}))
                return;
            extraPoints = as<Vehicle>(self)->extraPointCount;
        }
    next:
        {
            const uint32_t nextIndex = pointIndex + 1;
            const uint32_t pointEnd = extraPoints + 15;
            morePoints = static_cast<int32_t>(nextIndex) < static_cast<int32_t>(pointEnd);
            const uint32_t resultPlus64 = currentResult + 0x40;
            call.leave(v0, morePoints);
            resultCursor = resultPlus64;
            currentResult = resultCursor;
            bodyIndex = nextIndex;
            pointIndex = bodyIndex;
        }
        if (wide(morePoints) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    finish();
}
TMB_RESUMES(0x1180f8, 0x118130u, 0x118144u);
TMB_WAITS(0x1180f8);

// void Vehicle::collisCheckCar2CarRollover(float force, Vehicle *other): when |force| is under the constant at gp -
// 0x756c, the other's angle (+0x228) less this one's heading (+0x2018's +0x68), bounded (boundFAngle, at sp); when its
// magnitude is above gp - 0x7568 and under gp - 0x7564, vehicleInitRollOver(this, other + 0x1a0). s0 this, s1 other.
TMB_ROUTINE(0x11b4f0, "collisCheckCar2CarRollover__7VehiclefP7Vehicle", calls, none)
{
    uint32_t angle;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kInitRollOver = 0x1ac7e8, kBounded = 0x11b534, kRolled = 0x11b56c
    };
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar otherVehicle{call, a1}; // a1, role 0
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &forceLimit = f[0]; // f0, role 1
    uint32_t &maxRollAngle = f[0]; // f0, role 5
    uint32_t &minRollAngle = f[1]; // f1, role 3
    uint32_t &absForce = f[12]; // f12, role 1
    uint32_t &absAngle = f[2]; // f2
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
    {
        absForce &= 0x7fffffffu;
        forceLimit = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a94)));
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        bozo::fcompare(ctx, bozo::ps2f::lt(absForce, forceLimit));
        {
            const uint64_t selfIn = thisVehicle.full();
            self = static_cast<uint32_t>(selfIn);
            const uint64_t other = otherVehicle.full();
            vehicle = static_cast<uint32_t>(other);
            call.leave64(s0, selfIn);
            call.leave64(s1, other);
        }
        if (!bozo::fcond(ctx))
            return finish();
        {
            const uint32_t sp = call.sp();
            const uint32_t cs = as<Vehicle>(self)->cs;
            {
                const uint32_t driveAnglesWord8 = as<Vehicle>(vehicle)->driveAnglesWord8;
                const uint32_t yaw = as<HierCsPool>(cs)->yaw;
                const uint32_t relativeAngle = bozo::fsub(ctx, driveAnglesWord8, yaw);
                as<VehicleCollisCheckCar2CarRolloverFrame>(sp)->angle = relativeAngle;
                f[0] = relativeAngle;
                f[1] = yaw;
            }
            call.leave(v0, cs);
            call.leave(a0, sp);
        }
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
    }
        [[fallthrough]];
    case kBounded:
        angle = as<VehicleCollisCheckCar2CarRolloverFrame>(call.sp())->angle;
        f[0] = angle;
        minRollAngle = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a98)));
        absAngle = angle & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(minRollAngle, absAngle));
        if (!bozo::fcond(ctx))
            return finish();
        maxRollAngle = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8a9c)));
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngle, maxRollAngle));
        call.move(a0, s0);
        if (!bozo::fcond(ctx))
            return finish();
        if (call.callGuest(8, kInitRollOver, kRolled, {argIn(a1, vehicle + 0x1a0)}))
            return;
        [[fallthrough]];
    case kRolled:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x11b4f0, 0x11b534u, 0x11b56cu);
TMB_WAITS(0x11b4f0);

// void Vehicle::collisResolveCsToCsCollisions(void): with +0x1a4c set, for each contact record (0x40 bytes each from
// this + 0xb10) from the first one checked (15 with +0x1a64 set, else 4) up to the count at +0x784: when its bytes
// +0x30 and +0x31 are both set, collisCsToCsCollision(this, record). s0 the record, s1 the records left, s2 this.
TMB_ROUTINE(0x11a9b0, "collisResolveCsToCsCollisions__7Vehicle", calls, none)
{
    uint32_t objectHit;
    uint32_t carCollisionTest;
    uint32_t testPointCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCsToCsCollision = 0x11aa48, kNext = 0x11aa00, kResolved = 0x11aa20
    };
    const RegVar firstIndexOffset{call, v0}; // v0, role 3
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar testPoints{call, a1}; // a1, role 1
    const RegVar firstIndex{call, s1}; // s1, role 2
    const RegVar recordCount{call, s1}; // s1, role 3,4
    const RegVar thisCar{call, s2}; // s2, role 1
    const RegVar recordCursor{call, s0}; // s0
    uint32_t record = recordCursor; // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto readByte = [&](uint32_t address) {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(address))));
        return call.reg64(v0) != 0;
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
        thisCar.setFull(thisVehicle.full());
        vehicle = thisCar;
        const uint32_t self = vehicle;
        objectHit = as<Vehicle>(self)->objectHit;
        call.leave(v0, objectHit);
        call.leave(v1, 4);
        if (wide(objectHit) == 0)
            return finish();
        carCollisionTest = as<Vehicle>(self)->carCollisionTest;
        call.leave(a0, carCollisionTest);
        testPointCount = as<Vehicle>(self)->testPointCount;
        testPoints = testPointCount;
        call.leave(s1, 15);
        if (wide(carCollisionTest) == 0)
            firstIndex.setFull(call.reg64(v1));
        const bool any = static_cast<int32_t>(firstIndex) < static_cast<int32_t>(testPointCount);
        firstIndexOffset = firstIndex << 6;
        if (!any)
            return finish();
        {
            const uint32_t firstRecordOffset = firstIndexOffset + 0xb10;
            const uint32_t recordsLeft = testPoints - firstIndex;
            const uint32_t firstRecord = firstRecordOffset + self;
            call.leave(v0, firstRecordOffset);
            recordCursor = firstRecord;
            record = recordCursor;
            recordCount = recordsLeft;
        }
        break;
    }
    case kNext:
        break;
    case kResolved:
        goto counted;
    default:
        return;
    }
    for (;;)
    {
        if (readByte(record + 0x30))
        {
            call.move(a0, s2);
            if (readByte(record + 0x31))
            {
                if (call.callGuest(8, kCsToCsCollision, kResolved, {argIn64(a1, recordCursor.full())}))
                    return;
            }
        }
    counted:
        recordCount = recordCount - 1;
        recordCursor = record + 0x40;
        record = recordCursor;
        if (recordCount.full() == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    finish();
}
TMB_RESUMES(0x11a9b0, 0x11aa00u, 0x11aa20u);
TMB_WAITS(0x11a9b0);

// void Vehicle::collisCheckSkidPlateResult(int resultIndex): +0x17dc + 4 i cleared; when the contact record i (0x40
// bytes from this + 0xb10) is set (+0x30): with its material (+0x2e, a halfword) under 0x20, when
// tireIsDrivableSlope(this, record + 0x10) and +0x1f00 is set and +0x1edc under 3, +0x1f04 = 1 when any of the four
// tires (0xf0 bytes from +0x1b48) has its first word set; else with the material under 3000 the record is cleared
// (+0x30 = 0). s0 this.
TMB_ROUTINE(0x1187b8, "collisCheckSkidPlateResult__7Vehiclei", calls, none)
{
    uint64_t hit;
    uint32_t groundedLatch;
    uint32_t inAir;
    uint64_t isDrivableSlope;
    uint32_t recordOffset;
    uint32_t surfaceWordOffset;
    uint32_t recordAt;
    uint32_t fewTiresInAir;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kIsDrivableSlope = 0x18b6b8, kSloped = 0x118804, kTire = 0x118830
    };
    const RegVar slopeDrivable{call, v0}; // v0, role 3
    const RegVar tireCursor{call, v1}; // v1, role 4
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar tiresToCheck{call, a0}; // a0, role 3
    const RegVar recordIndex{call, a1}; // a1, role 0
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint32_t i = recordIndex;
            surfaceWordOffset = i << 2;
            recordOffset = i << 6;
            const uint64_t selfIn = thisVehicle.full();
            vehicle = static_cast<uint32_t>(selfIn);
            call.leave64(s0, selfIn);
        }
        const uint32_t self = vehicle;
        {
            const uint32_t vehicle2 = self + surfaceWordOffset;
            const uint32_t recordFieldOffset = recordOffset + 0xb10;
            as<Vehicle>(vehicle2 - 0x68)->pointSurface[26] = 0;
            recordAt = self + recordFieldOffset;
            call.leave(v1, vehicle2);
            call.leave(a1, recordAt);
        }
        const uint32_t record = recordAt;
        // type: record HdResult
        hit = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<HdResult>(record)->hit)));
        call.leave64(v0, hit);
        if (hit == 0)
            return finish();
        const uint16_t material = as<HdResult>(record)->surface;
        call.leave(v1, material);
        const bool slope = material < 0x20;
        call.leave(v0, material < 0xbb8);
        if (!slope)
        {
            if (call.reg64(v0) != 0)
                as<HdResult>(record)->hit = 0;
            return finish();
        }
        if (call.callGuest(8, kIsDrivableSlope, kSloped, {argIn(a1, record + 0x10)}))
            return;
    }
        [[fallthrough]];
    case kSloped:
        isDrivableSlope = slopeDrivable.full();
    {
        if (isDrivableSlope == 0)
            return finish();
        const uint32_t self = vehicle;
        groundedLatch = as<Vehicle>(self)->groundedLatch;
        call.leave(v0, groundedLatch);
        if (wide(groundedLatch) == 0)
            return finish();
        {
            const uint32_t tiresInAir = as<Vehicle>(self)->tiresInAir;
            fewTiresInAir = static_cast<int32_t>(tiresInAir) < 3;
            call.leave(v0, fewTiresInAir);
            call.leave(a0, 3);
        }
        if (wide(fewTiresInAir) == 0)
            return finish();
        call.leave(a1, 1);
        tireCursor = self + 0x1b48;
        break;
    }
    case kTire:
        break;
    default:
        return;
    }
    for (;;)
    {
        inAir = as<Vehicle>(tireCursor - 0x1b48)->tires[0].inAir;
        call.leave(v0, inAir);
        if (wide(inAir) != 0)
            as<Vehicle>(vehicle)->skidPlateContact = call.reg(a1);
        tiresToCheck = call.reg(a0) - 1;
        call.leave(v1, tireCursor + 0xf0);
        if (static_cast<int32_t>(tiresToCheck) < 0)
            break;
        if (call.checkpoint(32, kTire))
            return;
    }
    finish();
}
TMB_RESUMES(0x1187b8, 0x118804u, 0x118830u);
TMB_WAITS(0x1187b8);

// void Vehicle::collisResolveEnvironmentCollisions(void): collisCheckHdResults(this); unless +0x1a48 is clear and
// +0x1efc clear (skipped), or +0x480 set: +0x17a4 cleared, collisReactToCollision(this), +0x17c4 cleared and +0x1a80
// set. Then while +0x1ed4 is not 0 and +0x1efc clear, +0x1ed4 eases toward its target (smoothEasyIn(+0x1ed4, 0, the
// constants at gp - 0x7668 and gp - 0x7664)). With +0x1a6c set, a tail jump to ClapperUpdate(game + 0x162e00, this).
// s0 this.
TMB_ROUTINE(0x117c80, "collisResolveEnvironmentCollisions__7Vehicle", calls, none)
{
    uint32_t envPushEase;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCheckHdResults = 0x117d48, kReactToCollision = 0x118868, kSmoothEasyIn = 0x1ee1c8,
        kClapperUpdate = 0x115910, kChecked = 0x117c94, kReacted = 0x117cc4, kEased = 0x117d08
    };
    const RegVar wordValue{call, v0}; // v0, role 1
    const RegVar byteValue{call, v0}; // v0, role 2
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar thisCar{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &easedPush = f[0]; // f0, role 3
    const auto readWord = [&](uint32_t offset) {
        wordValue = call.read<uint32_t>(vehicle + offset);
        return wordValue.full() != 0;
    };
    const auto readByte = [&](uint32_t offset) {
        byteValue.setFull(static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + offset))));
        return byteValue.full() != 0;
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisCar.setFull(thisVehicle.full());
        vehicle = thisCar;
        if (call.callGuest(8, kCheckHdResults, kChecked))
            return;
        [[fallthrough]];
    case kChecked:
    {
        bool react;
        if (readWord(0x1a48))
            react = !readByte(0x480);
        else if (!readWord(0x1efc))
            react = false;
        else
            react = !readByte(0x480);
        if (react)
        {
            as<Vehicle>(vehicle)->slideAmount = 0;
            if (call.callGuest(8, kReactToCollision, kReacted, {argIn64(a0, thisCar.full())}))
                return;
            goto reacted;
        }
        goto ease;
    }
    case kReacted:
    reacted:
    {
        const uint32_t self = vehicle;
        call.leave(v0, 1);
        as<Vehicle>(self)->framesSinceWallReact = 0;
        as<Vehicle>(self)->reactedToCollision = 1u;
    }
    ease:
        envPushEase = as<Vehicle>(vehicle)->envPushEase;
        f[12] = envPushEase;
        f[13] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(envPushEase, 0u));
        if (bozo::fcond(ctx) || readWord(0x1efc))
            break;
        f[14] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8998)));
        f[15] = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x899c)));
        if (call.callGuest(8, kSmoothEasyIn, kEased))
            return;
        [[fallthrough]];
    case kEased:
        as<Vehicle>(vehicle)->envPushEase = easedPush;
        break;
    default:
        return;
    }
    if (!readWord(0x1a6c))
        return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    {
        const uint32_t game = sdata->game;
        const uint64_t selfSaved = thisCar.full();
        const uint32_t clapperAt = game + 0x162e00;
        call.leave(v0, game);
        call.leave(a0, clapperAt);
        call.leave64(a1, selfSaved);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kClapperUpdate);
}
TMB_RESUMES(0x117c80, 0x117c94u, 0x117cc4u, 0x117d08u);
TMB_WAITS(0x117c80);

// void Vehicle::collisCheckSolidAICollision(_fvector *point): for an AI vehicle (its driver at +0x2008), when the
// driver's position (+0x10) less this one's (+0x1d0) points against `point` (their dot product negative): with the
// count at game + 0x150574 zero or 16 and more, driverGetNewPointThisSideOfPlane(driver, point); else when +0x17d4 is
// 43 or more, driverGetNewPointInFrontOfVehicle(driver, this). sp the difference, sp + 0x10 a copy of point. s0 sp +
// 0x10, s1 this, s2 point.
TMB_ROUTINE(0x119f88, "collisCheckSolidAICollision__7VehicleP8_fvector", calls, none)
{
    uint32_t driver;
    uint32_t recentHitCountBelow43;
    uint32_t hitInfoAt;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kCopyVector = 0x1daf88, kDotProduct = 0x1da710,
        kThisSideOfPlane = 0x127d88, kInFrontOfVehicle = 0x127e38,
        kSubtracted = 0x119fbc, kCopied = 0x119fcc, kDotted = 0x119fd8, kPicked = 0x11a01c, kPickedAhead = 0x11a03c
    };
    const RegVar hasFreeHitSlot{call, v0}; // v0, role 4
    const RegVar gameBase{call, v1}; // v1, role 4
    const RegVar thisVehicle{call, a0}; // a0, role 0
    const RegVar pointArg{call, a1}; // a1, role 0
    const RegVar pointCopy{call, s0}; // s0, role 1
    const RegVar thisCar{call, s1}; // s1, role 1
    const RegVar planePoint{call, s2}; // s2, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &facingDot = f[0]; // f0, role 3
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x40}, {s1, 0x30}, {ra, 0x50}, {s0, 0x20}});
        {
            {
                const uint64_t point = pointArg.full();
                const uint64_t vehicle = thisVehicle.full();
                driver = as<Vehicle>(static_cast<uint32_t>(vehicle))->driver;
                const uint32_t differenceAt = call.sp();
                const uint64_t selfIn = vehicle;
                self = static_cast<uint32_t>(selfIn);
                const uint64_t pointSaved = point;
                call.leave(a0, differenceAt);
                call.leave(a1, driver);
                thisCar.setFull(selfIn);
                planePoint.setFull(pointSaved);
            }
        }
        if (wide(driver) == 0)
            return finish();
        if (call.callGuest(8, kSubVector, kSubtracted, {argIn(a1, call.reg(a1) + 0x10), argIn(a2, self + 0x1d0)}))
            return;
        [[fallthrough]];
    case kSubtracted:
        pointCopy = call.sp() + 0x10;
        if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a1, planePoint.full()), argIn64(a0, pointCopy.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        if (call.callGuest(8, kDotProduct, kDotted, {argIn64(a1, pointCopy.full()), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kDotted:
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(facingDot, 0u));
        gameBase = sdata->game;
        if (!bozo::fcond(ctx))
            return finish();
        {
            hitInfoAt = gameBase + 0x150560u;
            call.leave(v1, hitInfoAt);
        }
        const int32_t count = fieldAt<&TheGame::hitInfoCount14>(hitInfoAt + 0x14);
        hasFreeHitSlot = count < 16;
        if (count != 0 && hasFreeHitSlot.full() != 0)
        {
            {
                const uint32_t recentHitCount = as<Vehicle>(self)->recentHitCount;
                recentHitCountBelow43 = static_cast<int32_t>(recentHitCount) < 43;
                call.leave(v0, recentHitCountBelow43);
            }
            if (wide(recentHitCountBelow43) != 0)
                return finish();
            if (call.callGuest(8, kInFrontOfVehicle, kPickedAhead, {argIn(a0, as<Vehicle>(self)->driver), argIn64(a1, thisCar.full())}))
                return;
            return finish();
        }
        if (call.callGuest(8, kThisSideOfPlane, kPicked, {argIn(a0, as<Vehicle>(self)->driver), argIn64(a1, planePoint.full())}))
            return;
        return finish();
    }
    case kPicked:
    case kPickedAhead:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x119f88, 0x119fbcu, 0x119fccu, 0x119fd8u, 0x11a01cu, 0x11a03cu);
TMB_WAITS(0x119f88);

// void Vehicle::collisApplyForce(float force, float (*matrix)[3][3], float scale): the vector (0, force, 0) turned by
// m (mathfMulTransVec, at sp + 0x10) is added to the velocity (+0x1e0) scaled by `scale`; the result's direction (sp)
// gives +0x190 (mathfMatrixFromNormal) and +0x220 (mathfRotationFromVector of +0x1a0); +0x2c4 = the f0 mathfNormalize
// returns, over the frame count (+0x20c8), +0x474 set. s0 this + 0x1e0, s1 this, s2 m, s3 sp + 0x10; f20 scale.
TMB_ROUTINE(0x11b210, "collisApplyForce__7VehiclefPA3_A3_ff", calls, none)
{
    uint32_t frameTime;
    uint32_t frameTimeFloat;
    uint32_t speed;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kMulTransVec = 0x1da298, kScaleVector = 0x1daf60, kAddVector = 0x1daef0,
        kNormalize = 0x1da778, kMatrixFromNormal = 0x1dbef0, kRotationFromVector = 0x1dbd98,
        kSet = 0x11b254, kTurned = 0x11b26c, kScaled = 0x11b27c, kAdded = 0x11b28c, kNormalized = 0x11b298,
        kMatrixDone = 0x11b2b4, kRotated = 0x11b2c0
    };
    const RegVar velocityAt{call, s0}; // s0, role 1
    const RegVar turnedForceAt{call, s3}; // s3, role 1
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &velocityLength = f[0]; // f0, role 6
    uint32_t &force = f[12]; // f12, role 0
    uint32_t &scale = f[13]; // f13, role 0
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s1, 0x30}, {s2, 0x40}, {s3, 0x50}, {s0, 0x20}, {ra, 0x60}});
        {
            as<VehicleCollisApplyForceFrame>(call.sp())->savedF20 = f[20];
            f[0] = 0;
            f[1] = force;
            const uint64_t selfIn = call.reg64(a0);
            vehicle = static_cast<uint32_t>(selfIn);
            f[20] = scale;
            f[12] = 0u;
            const uint64_t matrix = call.reg64(a1);
            f[13] = f[1];
            f[14] = 0u;
            const uint32_t vector = call.sp();
            call.leave(a0, vector);
            call.leave64(s1, selfIn);
            call.leave64(s2, matrix);
        }
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        velocityAt = vehicle + 0x1e0;
        turnedForceAt = call.sp() + offsetof(VehicleCollisApplyForceFrame, turnedForce);
        if (call.callGuest(8, kMulTransVec, kTurned, {argIn64(a0, call.reg64(s2)), argIn64(a2, turnedForceAt.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kTurned:
        f[12] = f[20];
        if (call.callGuest(8, kScaleVector, kScaled, {argIn64(a0, velocityAt.full()), argIn64(a1, velocityAt.full())}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kAddVector, kAdded, {argIn64(a2, turnedForceAt.full()), argIn64(a0, velocityAt.full()), argIn64(a1, velocityAt.full())}))
            return;
        [[fallthrough]];
    case kAdded:
        if (call.callGuest(8, kNormalize, kNormalized, {argIn64(a1, velocityAt.full()), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kNormalized:
    {
        const uint32_t self = vehicle;
        frameTime = as<Vehicle>(self)->frameTime;
        frameTimeFloat = bozo::ps2f::fromInt(frameTime);
        f[1] = frameTimeFloat;
        call.leave(a0, self + 0x190);
        call.leave(a1, call.sp());
        speed = bozo::fdiv(ctx, velocityLength, frameTimeFloat);
        f[0] = speed;
        as<Vehicle>(self)->speed = speed;
        if (call.callGuest(8, kMatrixFromNormal, kMatrixDone))
            return;
    }
        [[fallthrough]];
    case kMatrixDone:
        if (call.callGuest(8, kRotationFromVector, kRotated, {argIn(a0, vehicle + 0x220), argIn(a1, vehicle + 0x1a0)}))
            return;
        [[fallthrough]];
    case kRotated:
        call.leave(v0, 1);
        as<Vehicle>(vehicle)->drifting = 1;
        f[20] = as<VehicleCollisApplyForceFrame>(call.sp())->savedF20;
        call.close64(0x80, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x11b210, 0x11b254u, 0x11b26cu, 0x11b27cu, 0x11b28cu, 0x11b298u, 0x11b2b4u, 0x11b2c0u);
TMB_WAITS(0x11b210);

// void Vehicle::collisComputeReflection(_fvector *normal, _fvector *out): the direction of travel (sp + 0x10: +0xe0
// normalized when +0x1a6c is set and +0x2d4 is under the constant at gp - 0x7624, else +0x1e0 normalized) dotted
// with normal gives +0x17ac (the constant at gp - 0x7620 instead when that is 0 or +0x490 is set); out = direction -
// k * +0x17ac * normal, normalized, with k = 2 when +0x17a0 is 2 or 7 or +0x490 is set, else the constant at gp -
// 0x761c (sp holds the subtracted vector). s0 sp + 0x10, s1 this, s2 normal, s3 out.
TMB_ROUTINE(0x119480, "collisComputeReflection__7VehicleP8_fvectorT1", calls, none)
{
    uint64_t rolledOver;
    uint32_t hitZone;
    uint32_t clapperHit;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kNormalize = 0x1da778, kDotProduct = 0x1da710,
        kFromSpin = 0x1194d0, kFromVelocity = 0x1194e8, kDotted = 0x1194f4, kDone = 0x1195b8, kTwo = 0x40000000
    };
    const RegVar travelAt{call, s0}; // s0, role 1,2
    const RegVar hitNormal{call, s2}; // s2, role 1
    const RegVar reflectOut{call, s3}; // s3, role 1
    uint32_t out2Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &speedLimit = f[0]; // f0, role 1
    uint32_t &travelDot = f[0]; // f0, role 4
    uint32_t &defaultDot = f[0]; // f0, role 5
    uint32_t &dotScale = f[0]; // f0, role 7
    uint32_t &currentSpeed = f[1]; // f1, role 1
    uint32_t &normalZ = f[1]; // f1, role 6
    uint32_t &reflectScale = f[6]; // f6
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] {
        call.close64(0x70, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x70, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {ra, 0x60}, {s0, 0x20}});
        {
            const uint64_t out2 = call.reg64(a2);
            const uint64_t selfIn = call.reg64(a0);
            vehicle = static_cast<uint32_t>(selfIn);
            call.leave64(s1, selfIn);
            reflectOut.setFull(out2);
            out2Saved = reflectOut;
        }
        const uint32_t self = vehicle;
        {
            clapperHit = as<Vehicle>(self)->clapperHit;
            const uint64_t normal2 = call.reg64(a1);
            fvector = static_cast<uint32_t>(normal2);
            call.leave(v0, clapperHit);
            hitNormal.setFull(normal2);
        }
        bool spin = false;
        if (wide(clapperHit) != 0)
        {
            currentSpeed = as<Vehicle>(self)->absSpeed;
            speedLimit = gp(0x89dc);
            bozo::fcompare(ctx, bozo::ps2f::lt(currentSpeed, speedLimit));
            travelAt = call.sp() + offsetof(VehicleCollisComputeReflectionFrame, travelX);
            spin = bozo::fcond(ctx);
        }
        if (spin)
        {
            if (call.callGuest(8, kNormalize, kFromSpin, {argIn(a1, self + 0xe0), argIn64(a0, travelAt.full())}))
                return;
        }
        else
        {
            travelAt = call.sp() + offsetof(VehicleCollisComputeReflectionFrame, travelX);
            if (call.callGuest(8, kNormalize, kFromVelocity, {argIn(a1, self + 0x1e0), argIn64(a0, travelAt.full())}))
                return;
        }
    }
        [[fallthrough]];
    case kFromSpin:
    case kFromVelocity:
        if (call.callGuest(8, kDotProduct, kDotted, {argIn64(a0, travelAt.full()), argIn64(a1, hitNormal.full())}))
            return;
        [[fallthrough]];
    case kDotted:
    {
        const uint32_t self = vehicle;
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(travelDot, 0u));
        const bool zero = bozo::fcond(ctx);
        // type: self Vehicle
        as<Vehicle>(self)->reflectDot = travelDot;
        const auto flag = [&] {
            rolledOver = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->rolledOver)));
            call.leave64(v0, rolledOver);
            return call.reg64(v0) != 0;
        };
        if (zero || flag())
        {
            defaultDot = gp(0x89e0);
            as<Vehicle>(self)->reflectDot = defaultDot;
        }
        hitZone = as<Vehicle>(self)->hitZone;
        call.leave(v1, hitZone);
        const bool two = hitZone == 2;
        call.leave(v0, 7);
        if (two || call.reg(v1) == 7 || flag())
        {
            call.leave(at, kTwo);
            reflectScale = kTwo;
            f[0] = as<Vehicle>(self)->reflectDot;
        }
        else
        {
            dotScale = as<Vehicle>(self)->reflectDot;
            reflectScale = gp(0x89e4);
        }
        const uint32_t sp = call.sp(), normal = fvector, out = out2Saved;
        call.move(a0, s3);
        normalZ = call.read<uint32_t>(normal + 8);
        call.move(a1, a0);
        {
            const uint32_t normalX = call.read<uint32_t>(normal);
            const uint32_t normalY = call.read<uint32_t>(normal + 4);
            const uint32_t dotNormalZ = bozo::fmul(ctx, dotScale, normalZ);
            const uint32_t dotNormalX = bozo::fmul(ctx, dotScale, normalX);
            const uint32_t travelX2 = as<VehicleCollisComputeReflectionFrame>(sp)->travelX;
            const uint32_t dotNormalY = bozo::fmul(ctx, dotScale, normalY);
            const uint32_t travelY = as<VehicleCollisComputeReflectionFrame>(sp)->travelY;
            const uint32_t pushNormalZ = bozo::fmul(ctx, dotNormalZ, reflectScale);
            const uint32_t travelZ = as<VehicleCollisComputeReflectionFrame>(sp)->travelZ;
            const uint32_t pushNormalX = bozo::fmul(ctx, dotNormalX, reflectScale);
            const uint32_t pushNormalY = bozo::fmul(ctx, dotNormalY, reflectScale);
            const uint32_t reflectedZ = bozo::fsub(ctx, travelZ, pushNormalZ);
            as<VehicleCollisComputeReflectionFrame>(sp)->scaledNormalZ = pushNormalZ;
            const uint32_t reflectedX = bozo::fsub(ctx, travelX2, pushNormalX);
            as<VehicleCollisComputeReflectionFrame>(sp)->scaledNormalX = pushNormalX;
            const uint32_t reflectedY = bozo::fsub(ctx, travelY, pushNormalY);
            as<VehicleCollisComputeReflectionFrame>(sp)->scaledNormalY = pushNormalY;
            call.write<uint32_t>(out + 8, reflectedZ);
            call.write<uint32_t>(out, reflectedX);
            call.write<uint32_t>(out + 4, reflectedY);
            f[0] = pushNormalY;
            f[1] = pushNormalZ;
            f[2] = pushNormalX;
            f[3] = reflectedZ;
            f[4] = reflectedY;
            f[5] = reflectedX;
        }
        if (call.callGuest(8, kNormalize, kDone))
            return;
    }
        [[fallthrough]];
    case kDone:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x119480, 0x1194d0u, 0x1194e8u, 0x1194f4u, 0x1195b8u);

// void Vehicle::collisCar2CarMorph(void): the vector (0, +0x2c4, 0) turned by the matrix at +0x190 (mathfMulTransVec,
// to sp + 0x10) less the velocity (+0x1e0) gives sp; +0xe0 = +0x190 times +0x280 (mathfMulVec), +0xd0 = +0x190 times
// -sp; the point sp + 0x10 is then scaled down to the body's box: divided by the larger of |sp + 0x10's x| / (+0x3b8
// / 2) and (its y when above 0: y / +0x3b0, else |y| / +0x3b4), and handed to collisCalcHitLocation(this, sp + 0x10).
// s0 = s3 = sp + 0x10, s1 this + 0x190, s2 this; f20 0.
TMB_ROUTINE(0x11c318, "collisCar2CarMorph__7Vehicle", calls, none)
{
    uint32_t hitPoint4;
    uint32_t scaledBoxLength;
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kMulTransVec = 0x1da298, kSubVector = 0x1daf28, kMulVec = 0x1da1e8,
        kCalcHitLocation = 0x11c0e0, kSet = 0x11c354, kTurned = 0x11c368, kSubtracted = 0x11c37c,
        kSpun = 0x11c38c, kMoved = 0x11c3c0, kDone = 0x11c458, kHalf = 0x3f000000
    };
    const RegVar hitPointAt{call, s0}; // s0, role 1
    const RegVar carMatrix{call, s1}; // s1, role 1
    const RegVar thisCar{call, s2}; // s2, role 1
    uint32_t vehicle = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &negPushZ = f[0]; // f0, role 6
    uint32_t &boxLength = f[0]; // f0, role 8
    uint32_t &absPointY = f[0]; // f0, role 12
    uint32_t &negPushY = f[1]; // f1, role 6
    uint32_t &absPointX = f[1]; // f1, role 9
    uint32_t &lowerHeight = f[1]; // f1, role 11
    uint32_t &negPushX = f[2]; // f2, role 6
    uint32_t &heightRatio = f[3]; // f3
    uint32_t &widthRatio = f[4]; // f4
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
        {
            {
                const uint64_t vehicle2 = call.reg64(a0);
                const uint32_t vector = call.sp();
                as<VehicleCollisCar2CarMorphFrame>(call.sp())->savedF20 = f[20];
                const uint32_t matrixAt = static_cast<uint32_t>(vehicle2) + 0x190;
                f[20] = 0;
                f[13] = as<Vehicle>(static_cast<uint32_t>(vehicle2))->speed;
                f[12] = 0u;
                f[14] = 0u;
                const uint64_t selfIn = vehicle2;
                vehicle = static_cast<uint32_t>(selfIn);
                call.leave(a0, vector);
                carMatrix = matrixAt;
                thisCar.setFull(selfIn);
            }
        }
        if (call.callGuest(8, kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        hitPointAt = call.sp() + offsetof(VehicleCollisCar2CarMorphFrame, hitPoint);
        if (call.callGuest(8, kMulTransVec, kTurned, {argIn64(a0, carMatrix.full()), argIn(a1, call.sp()), argIn64(a2, hitPointAt.full())}))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(s3, s0);
        if (call.callGuest(8, kSubVector, kSubtracted, {argIn(a0, call.sp()), argIn64(a1, hitPointAt.full()), argIn(a2, vehicle + 0x1e0)}))
            return;
        [[fallthrough]];
    case kSubtracted:
        if (call.callGuest(8, kMulVec, kSpun, {argIn64(a0, carMatrix.full()), argIn(a1, vehicle + 0xe0), argIn(a2, vehicle + 0x280)}))
            return;
        [[fallthrough]];
    case kSpun:
    {
        const uint32_t sp = call.sp();
        f[2] = as<VehicleCollisCar2CarMorphFrame>(sp)->pushX;
        call.leave(a0, vehicle + 0xd0);
        f[1] = as<VehicleCollisCar2CarMorphFrame>(sp)->pushY;
        call.leave(a1, sp);
        f[0] = as<VehicleCollisCar2CarMorphFrame>(sp)->pushZ;
        negPushX ^= 0x80000000u;
        negPushY ^= 0x80000000u;
        call.move(a2, s3);
        negPushZ ^= 0x80000000u;
        as<VehicleCollisCar2CarMorphFrame>(sp)->pushX = negPushX;
        as<VehicleCollisCar2CarMorphFrame>(sp)->pushY = negPushY;
        as<VehicleCollisCar2CarMorphFrame>(sp)->pushZ = negPushZ;
        if (call.callGuest(8, kMulVec, kMoved))
            return;
    }
        [[fallthrough]];
    case kMoved:
    {
        const uint32_t sp = call.sp(), self = vehicle;
        f[1] = as<VehicleCollisCar2CarMorphFrame>(sp)->pushX;
        boxLength = call.read<uint32_t>(self + 0x3b8);
        call.leave(at, kHalf);
        f[2] = kHalf;
        absPointX &= 0x7fffffffu;
        hitPoint4 = as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[1];
        f[5] = hitPoint4;
        scaledBoxLength = bozo::fmul(ctx, boxLength, f[2]);
        f[0] = scaledBoxLength;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], hitPoint4));
        const bool up = bozo::fcond(ctx);
        widthRatio = bozo::fdiv(ctx, absPointX, scaledBoxLength);
        if (up)
        {
            {
                const uint32_t pushY = as<VehicleCollisCar2CarMorphFrame>(sp)->pushY;
                const uint32_t frontLength = call.read<uint32_t>(self + 0x3b0);
                const uint32_t pushHeightRatio = bozo::fdiv(ctx, pushY, frontLength);
                f[0] = frontLength;
                f[1] = pushY;
                heightRatio = pushHeightRatio;
            }
        }
        else
        {
            f[0] = as<VehicleCollisCar2CarMorphFrame>(sp)->pushY;
            lowerHeight = call.read<uint32_t>(self + 0x3b4);
            absPointY &= 0x7fffffffu;
            heightRatio = bozo::fdiv(ctx, absPointY, lowerHeight);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(heightRatio, widthRatio));
        const uint32_t scale = bozo::fcond(ctx) ? widthRatio : heightRatio;
        {
            const uint32_t hitPoint2 = as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[0];
            const uint32_t scaledHitY = bozo::fdiv(ctx, hitPoint4, scale);
            const uint32_t hitPoint3 = as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[2];
            const uint32_t scaledHitX = bozo::fdiv(ctx, hitPoint2, scale);
            const uint32_t scaledHitZ = bozo::fdiv(ctx, hitPoint3, scale);
            as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[1] = scaledHitY;
            as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[0] = scaledHitX;
            as<VehicleCollisCar2CarMorphFrame>(sp)->hitPoint[2] = scaledHitZ;
            f[0] = scaledHitX;
            f[1] = scaledHitZ;
            f[2] = scaledHitY;
        }
        if (call.callGuest(8, kCalcHitLocation, kDone, {argIn64(a0, thisCar.full()), argIn64(a1, call.reg64(s3))}))
            return;
    }
        [[fallthrough]];
    case kDone:
        f[20] = as<VehicleCollisCar2CarMorphFrame>(call.sp())->savedF20;
        call.close64(0x80, {{ra, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x11c318, 0x11c354u, 0x11c368u, 0x11c37cu, 0x11c38cu, 0x11c3c0u, 0x11c458u);

// void Vehicle::collisUpdateCollisionEffects(void): unless +0x480 is set: a slide in progress (+0x17a4 not 0) moves
// the position (+0x1d0, +0x1d4) by the slide direction (+0x5b0, +0x5b4) times this frame's step (+0x17a4 * +0x17b0,
// at most 3), the step taken off +0x17a4 (cleared under the constant at gp - 0x75c8). With +0x1a3c set: +0x1f8 *=
// +0x17b4; unless +0x491 is set and while |+0x1f8| stays at least gp - 0x75c4, +0x1a40 is cleared; else +0x1a3c is
// cleared and so are +0x17b4 and +0x1a40. With +0x1a3c clear and +0x1a40 set: when +0x580 is not 3, +0x17b4 *= gp -
// 0x75b8; else unless +0x490 is set or |+0x280| is not above gp - 0x75c0, vehicleInitRollOver(this, this + 0x1a0)
// when +0x2d4 is above gp - 0x75bc. Then +0x1f8 *= +0x17b4, and with +0x491 set or |+0x1f8| under gp - 0x75b4,
// +0x17b4 and +0x1a40 are cleared. s0 this.
TMB_ROUTINE(0x11a2f0, "collisUpdateCollisionEffects__7Vehicle", calls, none)
{
    uint32_t angularStepWord8;
    uint32_t slideAmount;
    uint32_t slideRate;
    uint32_t spinFactor;
    uint32_t three;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kInitRollOver = 0x1ac7e8, kRolled = 0x11a42c, kThree = 0x40400000
    };
    const RegVar thisCar{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &oldSpinFactor = f[0]; // f0, role 8
    uint32_t &spinMultiplier = f[1]; // f1, role 1
    uint32_t &absAngularStep = f[1]; // f1, role 2
    uint32_t &speedNow = f[1]; // f1, role 7
    uint32_t &minSlide = f[4]; // f4, role 1
    uint32_t &positionX = f[3]; // f3
    uint32_t &remainingSlide = f[5]; // f5
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    const auto readWord = [&](uint32_t offset) {
        call.leave(v0, call.read<uint32_t>(vehicle + offset));
        return call.reg64(v0) != 0;
    };
    const auto readByte = [&](uint32_t offset) {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.read<int8_t>(vehicle + offset))));
        return call.reg64(v0) != 0;
    };
    // +0x1f8 *= +0x17b4; whether it is done (+0x491 set, or |+0x1f8| under the constant at gp + offset).
    const auto damp = [&](uint16_t offset) {
        const uint32_t self = vehicle;
        spinMultiplier = as<Vehicle>(self)->spinFactor;
        const bool fixed = readByte(0x491);
        angularStepWord8 = bozo::fmul(ctx, f[0], spinMultiplier);
        f[0] = angularStepWord8;
        as<Vehicle>(self)->angularStepWord8 = angularStepWord8;
        if (fixed)
            return true;
        absAngularStep = f[0] & 0x7fffffffu;
        f[0] = gp(offset);
        bozo::fcompare(ctx, bozo::ps2f::lt(absAngularStep, f[0]));
        return bozo::fcond(ctx);
    };
    const auto stop = [&] {
        as<Vehicle>(vehicle)->spinFactor = 0;
        as<Vehicle>(vehicle)->carSpin = 0;
    };
    if (call.from == kRolled)
    {
        f[0] = as<Vehicle>(vehicle)->angularStepWord8;
        if (damp(0x8a4c))
            stop();
        return finish();
    }
    if (call.from != 0)
        return;
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    thisCar.setFull(call.reg64(a0));
    vehicle = thisCar;
    const uint32_t self = vehicle;
    if (readByte(0x480))
        return finish();
    slideAmount = as<Vehicle>(self)->slideAmount;
    remainingSlide = slideAmount;
    f[6] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(slideAmount, 0u));
    if (!bozo::fcond(ctx))
    {
        slideRate = as<Vehicle>(self)->slideRate;
        call.leave(at, kThree);
        {
            three = kThree;
            const uint32_t slideStep = bozo::fmul(ctx, slideAmount, slideRate);
            bozo::fcompare(ctx, bozo::ps2f::lt(three, slideStep));
            f[0] = slideStep;
            f[1] = three;
        }
        if (bozo::fcond(ctx))
            f[0] = three;
        {
            const uint32_t slideDirX = as<Vehicle>(self)->slideDirX;
            const uint32_t slideLeft = bozo::fsub(ctx, slideAmount, f[0]);
            const uint32_t slideDirY = as<Vehicle>(self)->slideDirY;
            const uint32_t slideStepX = bozo::fmul(ctx, slideDirX, f[0]);
            const uint32_t positionWord = as<Vehicle>(self)->positionWord;
            const uint32_t slideStepY = bozo::fmul(ctx, slideDirY, f[0]);
            f[1] = slideStepX;
            f[2] = slideStepY;
            positionX = positionWord;
            remainingSlide = slideLeft;
        }
        minSlide = gp(0x8a38);
        {
            const uint32_t positionWord4 = as<Vehicle>(self)->positionWord4;
            const uint32_t slidPositionX = bozo::fadd(ctx, positionX, f[1]);
            as<Vehicle>(self)->slideAmount = remainingSlide;
            const uint32_t slidPositionY = bozo::fadd(ctx, positionWord4, f[2]);
            bozo::fcompare(ctx, bozo::ps2f::lt(remainingSlide, minSlide));
            as<Vehicle>(self)->positionWord = slidPositionX;
            as<Vehicle>(self)->positionWord4 = slidPositionY;
            f[0] = slidPositionY;
            positionX = slidPositionX;
        }
        if (bozo::fcond(ctx))
            as<Vehicle>(self)->slideAmount = f[6];
    }
    if (readWord(0x1a3c))
    {
        f[0] = as<Vehicle>(self)->angularStepWord8;
        if (!damp(0x8a3c))
        {
            as<Vehicle>(self)->carSpin = 0;
            return finish();
        }
        as<Vehicle>(self)->wallSpin = 0;
        stop();
        return finish();
    }
    const bool hit = readWord(0x1a40);
    call.leave(v0, 3);
    if (!hit)
        return finish();
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    if (state != 3)
    {
        oldSpinFactor = as<Vehicle>(self)->spinFactor;
        f[1] = gp(0x8a48);
        spinFactor = bozo::fmul(ctx, oldSpinFactor, f[1]);
        f[0] = spinFactor;
        as<Vehicle>(self)->spinFactor = spinFactor;
    }
    else if (!readByte(0x490))
    {
        f[0] = as<Vehicle>(self)->driftVectorX;
        f[1] = gp(0x8a40);
        f[0] &= 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
        {
            speedNow = as<Vehicle>(self)->absSpeed;
            f[0] = gp(0x8a44);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], speedNow));
            call.move(a0, s0);
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kInitRollOver, kRolled, {argIn(a1, self + 0x1a0)}))
                    return;
            }
        }
    }
    f[0] = as<Vehicle>(self)->angularStepWord8;
    if (damp(0x8a4c))
        stop();
    finish();
}
TMB_RESUMES(0x11a2f0, 0x11a42cu);
TMB_WAITS(0x11a2f0);

// void Vehicle::collisCalcHitLocation(_fvector *point): which of the body's zones the point p (relative to the body)
// hit, in +0x179c: 1..5 above (p.y > 0: front/back edges at +0x600/+0x630 widened by a quarter of the length +0x3b8,
// corners against the heights +0x604/+0x634 less half +0x3b0), 4..8 below (+0x690/+0x660 and +0x694/+0x664 less half
// +0x3b4). Then +0x17a0: with +0x1a48 set, the zone when +0x284 is above the constant at gp - 0x7524, else 9 - the
// zone when +0x284 is under gp - 0x7520, else 0; with +0x1a48 clear, the zone when +0x1a4c is set (else unchanged).
TMB_ROUTINE(0x11c0e0, "collisCalcHitLocation__7VehicleP8_fvector", leaf, none)
{
    uint32_t bodyWidth;
    uint32_t sidePoint3X;
    uint32_t upperBackEdgeX;
    uint32_t sidePoint6X;
    uint32_t lowerBackEdgeX;
    uint32_t driftVectorY;
    uint32_t objectHit;
    uint32_t hitLocation2;
    uint32_t hitLocation3;
    uint32_t envHit;
    const uint32_t vehicle = call.arg(0);
    const uint32_t fvector = call.arg(1);
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kQuarter = 0x3e800000, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absPointX = f[3]; // f3, role 1
    uint32_t &bodyLength = f[0]; // f0, role 1
    uint32_t &absPointY = f[0]; // f0, role 5
    uint32_t &driftHigh = f[0]; // f0, role 9
    uint32_t &driftLow = f[0]; // f0, role 10
    uint32_t &pointY = f[4]; // f4
    uint32_t &zero = f[5]; // f5
    const uint32_t self = vehicle, p = fvector;
    const auto lt = [&](uint32_t a, uint32_t b) {
        bozo::fcompare(ctx, bozo::ps2f::lt(a, b));
        return bozo::fcond(ctx);
    };
    // f1 = the edge's coordinate (+pointOffset) less half the body's size (+lengthOffset).
    const auto edge = [&](uint32_t lengthOffset, uint32_t pointOffset) {
        bodyLength = call.read<uint32_t>(self + lengthOffset);
        call.leave(at, kHalf);
        {
            const uint32_t half2 = kHalf;
            const uint32_t cornerHeight = call.read<uint32_t>(self + pointOffset);
            const uint32_t halfBodySize = bozo::fmul(ctx, bodyLength, half2);
            const uint32_t cornerLimit = bozo::fsub(ctx, cornerHeight, halfBodySize);
            f[0] = halfBodySize;
            f[1] = cornerLimit;
            f[2] = half2;
        }
    };
    uint32_t zone;
    zero = 0;
    pointY = call.read<uint32_t>(p + 4);
    const bool above = lt(zero, pointY);
    // type: self Vehicle
    bodyWidth = as<Vehicle>(self)->bodyWidth;
    f[2] = bodyWidth;
    call.leave(at, kQuarter);
    f[1] = kQuarter;
    if (above)
    {
        {
            const uint32_t sidePoint0X = as<Vehicle>(self)->sidePoint0X;
            const uint32_t quarterWidthAbove = bozo::fmul(ctx, bodyWidth, f[1]);
            const uint32_t pointX = call.read<uint32_t>(p);
            const uint32_t upperFrontEdgeX = bozo::fadd(ctx, sidePoint0X, quarterWidthAbove);
            f[0] = upperFrontEdgeX;
            f[1] = pointX;
            f[2] = quarterWidthAbove;
        }
        if (lt(f[1], f[0]))
        {
            edge(0x3b0, 0x604);
            zone = lt(f[1], pointY) ? 1 : 5;
        }
        else
        {
            sidePoint3X = as<Vehicle>(self)->sidePoint3X;
            upperBackEdgeX = bozo::fsub(ctx, sidePoint3X, f[2]);
            f[0] = upperBackEdgeX;
            if (lt(f[0], f[1]))
            {
                edge(0x3b0, 0x634);
                zone = lt(f[1], pointY) ? 3 : 4;
            }
            else
            {
                absPointX = f[1] & 0x7fffffffu;
                if (lt(absPointX, f[2]))
                {
                    absPointY = pointY & 0x7fffffffu;
                    if (lt(absPointX, absPointY))
                        zone = 2;
                    else
                        zone = lt(zero, pointY) ? 4 : 5;
                }
                else
                    zone = lt(f[1], zero) ? 1 : 3;
            }
        }
    }
    else
    {
        {
            const uint32_t sidePoint9X = as<Vehicle>(self)->sidePoint9X;
            const uint32_t quarterWidthBelow = bozo::fmul(ctx, f[2], f[1]);
            const uint32_t pointX2 = call.read<uint32_t>(p);
            const uint32_t lowerFrontEdgeX = bozo::fadd(ctx, sidePoint9X, quarterWidthBelow);
            f[0] = lowerFrontEdgeX;
            f[1] = pointX2;
            f[2] = quarterWidthBelow;
        }
        if (lt(f[1], f[0]))
        {
            edge(0x3b4, 0x694);
            zone = lt(pointY, f[1]) ? 6 : 5;
        }
        else
        {
            sidePoint6X = as<Vehicle>(self)->sidePoint6X;
            lowerBackEdgeX = bozo::fsub(ctx, sidePoint6X, f[2]);
            f[0] = lowerBackEdgeX;
            if (lt(f[0], f[1]))
            {
                edge(0x3b4, 0x664);
                zone = lt(pointY, f[1]) ? 8 : 4;
            }
            else
            {
                f[0] = f[1] & 0x7fffffffu;
                if (lt(f[0], f[2]))
                    zone = 7;
                else
                    zone = lt(f[1], zero) ? 6 : 8;
            }
        }
    }
    {
        const uint32_t zoneSaved = zone;
        as<Vehicle>(self)->hitLocation = zone;
        envHit = as<Vehicle>(self)->envHit;
        call.leave(v0, envHit);
    }
    if (wide(envHit) == 0)
    {
        objectHit = as<Vehicle>(self)->objectHit;
        call.leave(v0, objectHit);
        if (wide(objectHit) == 0)
            return;
        hitLocation2 = as<Vehicle>(self)->hitLocation;
        call.leave(v0, hitLocation2);
        as<Vehicle>(self)->hitZone = hitLocation2;
        return;
    }
    driftVectorY = as<Vehicle>(self)->driftVectorY;
    f[1] = driftVectorY;
    driftHigh = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8adc)));
    if (lt(driftHigh, f[1]))
    {
        hitLocation3 = as<Vehicle>(self)->hitLocation;
        call.leave(v0, hitLocation3);
        as<Vehicle>(self)->hitZone = hitLocation3;
        return;
    }
    driftLow = call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(0x8ae0)));
    const bool under = lt(f[1], driftLow);
    call.leave(v0, 9);
    if (!under)
        return static_cast<void>(as<Vehicle>(self)->hitZone = 0);
    {
        const uint32_t hitLocation = as<Vehicle>(self)->hitLocation;
        const uint32_t hitZone = call.reg(v0) - hitLocation;
        as<Vehicle>(self)->hitZone = hitZone;
        call.leave(v0, hitZone);
        call.leave(v1, hitLocation);
    }
}

// void Vehicle::collisGetOutOfCollisionVolume(_fvector *dir, float depth): the position (+0x1d0, +0x1d4; +0x1d8 only
// when dir.z is above the constant at gp - 0x75a4) moves along dir by depth plus gp - 0x75a8, and so does +0x250 with
// +0x1a6c set. depth is raised to at least gp - 0x75a0 (in f21) and doubled with +0x490 set. Then a tail jump to
// collisSlideVehicle(this, dir, depth + 1, gp - 0x759c) when +0x1790 is under 3; else when dir.z (as a double,
// fptodp/dpcmp) is above the double at 0x4e4d98: collisSlideVehicle(this, dir, depth + 4 (+ 4 more when +0x1790 is 7
// or more), the floor); else nothing. s0 this, s1 dir, s2 +0x1790; f20 depth, f21 the floor.
TMB_ROUTINE(0x11a798, "collisGetOutOfCollisionVolume__7VehicleP8_fvectorf", calls, none)
{
    uint32_t steppedDepth;
    uint32_t dirZ;
    uint32_t clapperHit;
    uint64_t rolledOver;
    uint64_t compareDoubles;
    uint32_t lowContactMode;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSlideVehicle = 0x11a260, kFloatToDouble = 0x219b38, kCompareDoubles = 0x218540, kConverted = 0x11a8cc,
        kCompared = 0x11a8dc, kLimit = 0x4e4d98, kOne = 0x3f800000, kFour = 0x40800000
    };
    const RegVar modeBelow7{call, v0}; // v0, role 7
    const RegVar thisCar{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t contactModeSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pushBias = f[1]; // f1, role 1
    uint32_t &minDirZ = f[3]; // f3, role 1
    uint32_t &pushDistance = f[4]; // f4
    uint32_t &depth = f[20]; // f20
    uint32_t &minDepth = f[21]; // f21
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto restore = [&] {
        f[21] = as<VehicleCollisGetOutOfCollisionVolumeFrame>(call.sp())->savedF21;
        f[20] = as<VehicleCollisGetOutOfCollisionVolumeFrame>(call.sp())->savedF20;
        call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        pushBias = gp(0x8a58);
        {
            as<VehicleCollisGetOutOfCollisionVolumeFrame>(call.sp())->savedF20 = f[20];
            depth = f[12];
            const uint64_t dir2 = call.reg64(a1);
            fvector = static_cast<uint32_t>(dir2);
            pushDistance = bozo::fadd(ctx, depth, pushBias);
            const uint64_t selfIn = call.reg64(a0);
            vehicle = static_cast<uint32_t>(selfIn);
            as<VehicleCollisGetOutOfCollisionVolumeFrame>(call.sp())->savedF21 = f[21];
            thisCar.setFull(selfIn);
            call.leave64(s1, dir2);
        }
        const uint32_t self = vehicle, dir = fvector;
        minDirZ = gp(0x8a5c);
        {
            const uint32_t dirX = call.read<uint32_t>(dir);
             // type: self Vehicle
            const uint32_t positionWord = as<Vehicle>(self)->positionWord;
            const uint32_t pushX = bozo::fmul(ctx, dirX, pushDistance);
            const uint32_t positionWord4 = as<Vehicle>(self)->positionWord4;
            const uint32_t pushedPositionX = bozo::fadd(ctx, positionWord, pushX);
            as<Vehicle>(self)->positionWord = pushedPositionX;
            const uint32_t dirY = call.read<uint32_t>(dir + 4);
            const uint32_t pushY = bozo::fmul(ctx, dirY, pushDistance);
            const uint32_t pushedPositionY = bozo::fadd(ctx, positionWord4, pushY);
            as<Vehicle>(self)->positionWord4 = pushedPositionY;
            dirZ = call.read<uint32_t>(dir + 8);
            bozo::fcompare(ctx, bozo::ps2f::lt(minDirZ, dirZ));
            f[0] = pushY;
            f[1] = dirZ;
            f[2] = pushedPositionY;
        }
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t pushZ = bozo::fmul(ctx, dirZ, pushDistance);
                const uint32_t positionWord8 = as<Vehicle>(self)->positionWord8;
                const uint32_t pushedPositionZ = bozo::fadd(ctx, positionWord8, pushZ);
                as<Vehicle>(self)->positionWord8 = pushedPositionZ;
                f[0] = pushedPositionZ;
                f[1] = pushZ;
            }
        }
        clapperHit = as<Vehicle>(self)->clapperHit;
        call.leave(v0, clapperHit);
        if (wide(clapperHit) != 0)
        {
            {
                const uint32_t dirX2 = call.read<uint32_t>(dir);
                const uint32_t lastX = call.read<uint32_t>(self + 0x250);
                const uint32_t lastPushX = bozo::fmul(ctx, dirX2, pushDistance);
                const uint32_t lastY = call.read<uint32_t>(self + 0x254);
                const uint32_t lastZ = call.read<uint32_t>(self + 0x258);
                const uint32_t pushedLastX = bozo::fadd(ctx, lastX, lastPushX);
                call.write<uint32_t>(self + 0x250, pushedLastX);
                const uint32_t dirY2 = call.read<uint32_t>(dir + 4);
                const uint32_t lastPushY = bozo::fmul(ctx, dirY2, pushDistance);
                const uint32_t pushedLastY = bozo::fadd(ctx, lastY, lastPushY);
                call.write<uint32_t>(self + 0x254, pushedLastY);
                const uint32_t dirZ2 = call.read<uint32_t>(dir + 8);
                const uint32_t lastPushZ = bozo::fmul(ctx, dirZ2, pushDistance);
                const uint32_t pushedLastZ = bozo::fadd(ctx, lastZ, lastPushZ);
                call.write<uint32_t>(self + 0x258, pushedLastZ);
                f[0] = lastPushZ;
                f[1] = pushedLastX;
                f[2] = pushedLastY;
                f[3] = pushedLastZ;
            }
        }
        minDepth = gp(0x8a60);
        bozo::fcompare(ctx, bozo::ps2f::lt(depth, minDepth));
        if (bozo::fcond(ctx))
            depth = minDepth;
        rolledOver = static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->rolledOver)));
        call.leave64(v0, rolledOver);
        if (rolledOver != 0)
            depth = bozo::fadd(ctx, depth, depth);
        {
            {
                const uint32_t contactMode = as<Vehicle>(self)->contactMode;
                lowContactMode = static_cast<int32_t>(contactMode) < 3;
                const uint64_t selfSaved = thisCar.full();
                const uint32_t lowContactModeCopy = lowContactMode;
                const uint64_t selfArg = selfSaved;
                contactModeSaved = contactMode;
                call.leave(v0, lowContactModeCopy);
                call.leave64(a0, selfArg);
                call.leave(s2, contactMode);
            }
        }
        if (wide(lowContactMode) != 0)
        {
            call.leave(at, kOne);
            f[12] = kOne;
            call.move(a1, s1);
            f[13] = gp(0x8a64);
            f[12] = bozo::fadd(ctx, depth, f[12]);
            restore();
            call.jumpGuest(kSlideVehicle);
            return;
        }
        f[12] = call.read<uint32_t>(dir + 8);
        if (call.callGuest(8, kFloatToDouble, kConverted))
            return;
    }
        [[fallthrough]];
    case kConverted:
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kCompareDoubles, kCompared, {argIn64(a1, call.read<uint64_t>(kLimit)), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kCompared:
        compareDoubles = call.reg64(v0);
    {
        const bool above = static_cast<int64_t>(compareDoubles) > 0;
        modeBelow7 = static_cast<int32_t>(contactModeSaved) < 7;
        if (!above)
            return restore();
        call.leave(at, kFour);
        f[0] = kFour;
        steppedDepth = bozo::fadd(ctx, depth, f[0]);
        depth = steppedDepth;
        if (modeBelow7.full() == 0)
            depth = bozo::fadd(ctx, steppedDepth, f[0]);
        call.move(a0, s0);
        call.move(a1, s1);
        f[12] = depth;
        f[13] = minDepth;
        restore();
        call.jumpGuest(kSlideVehicle);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x11a798, 0x11a8ccu, 0x11a8dcu);

// void Vehicle::collisTestForCollisions(void): the timers +0x17c8 (always), +0x17c0 and +0x17c4 (cleared instead with
// +0x490 set) count on by the frame's (+0x20c8); +0x1a54 and +0x17d4 are cleared once both +0x17c0 and +0x17c8 reach
// 601, and +0x18a8 counts on while +0x17c8 is under 601 (else cleared). With +0x580 at 3 and +0x1a54 set, unless
// +0x2110, +0x490 or +0x1ef4 is set +0x1a54 and +0x17d4 are cleared; with +0x1a54 still set +0x1a44 is set, else the
// cheap test is used. +0x1798 = +0x1790; collisSetupHitPoints(this, cheap: s2 = cheap, or 1 when +0x1a44 was clear).
// When cheap: collisCheapTires(this); when it found nothing, +0x1a44 = 1 and collisSetupHitPoints(this, 0), +0x1a68
// cleared and on to the tires; when it found something with +0x1a44 set, +0x1a68 cleared and on; else +0x1a44 is put
// back and done. The tires: +0x1f08 cleared, collisCheckTires(this), +0x1a44 put back. s0 this, s1 1, s2 cheap, s3
// the old +0x1a44.
TMB_ROUTINE(0x1172e0, "collisTestForCollisions__7Vehicle", calls, none)
{
    uint64_t cheapTires;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSetupHitPoints = 0x115f30, kCheapTires = 0x117470, kCheckTires = 0x1177a0,
        kSetUp = 0x117408, kCheap = 0x117418, kSetUpAgain = 0x117430, kTires = 0x117450
    };
    const RegVar recentCarHit{call, v0}; // v0, role 4
    const RegVar frameStep{call, a0}; // a0, role 1
    const RegVar isRolledOver{call, v1}; // v1, role 1
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar cheapMode{call, s2}; // s2, role 1,2,3,4
    const RegVar oldTestMode{call, s3}; // s3, role 1
    uint32_t savedTireState = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto vehicleWord = [&](uint32_t offset) { return call.read<uint32_t>(vehicle + offset); };
    const auto put = [&](uint32_t offset, uint32_t value) { call.write<uint32_t>(vehicle + offset, value); };
    enum class At
    {
        tires, putBack, done
    } at = At::done;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s2, 0x20}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}});
        {
            const uint64_t selfIn = call.reg64(a0);
            vehicle = static_cast<uint32_t>(selfIn);
            thisCar.setFull(selfIn);
            cheapMode.setFull(0ull);
        }
        const uint32_t self = vehicle;
        call.leave(v0, vehicleWord(0x17c8));
        frameStep = vehicleWord(0x20c8);
        oldTestMode = vehicleWord(0x1a44);
        savedTireState = oldTestMode;
        call.leave(v0, call.reg(v0) + frameStep);
        isRolledOver.setFull(static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int8_t>(as<Vehicle>(self)->rolledOver))));
        call.leave(a2, as<Vehicle>(self)->rolledOver);
        call.move(a1, s3);
        put(0x17c8, call.reg(v0));
        if (isRolledOver.full() != 0)
        {
            put(0x17c0, 0);
            put(0x17c4, 0);
        }
        else
        {
            call.leave(v0, vehicleWord(0x17c0) + frameStep);
            call.leave(v1, vehicleWord(0x17c4) + frameStep);
            put(0x17c0, call.reg(v0));
            put(0x17c4, call.reg(v1));
        }
        const bool fresh = static_cast<int32_t>(vehicleWord(0x17c0)) < 601;
        call.leave(v1, vehicleWord(0x17c8));
        recentCarHit = static_cast<int32_t>(call.reg(v1)) < 601;
        if (!fresh && recentCarHit.full() == 0)
        {
            put(0x1a54, 0);
            put(0x17d4, 0);
        }
        if (recentCarHit.full() != 0)
        {
            call.leave(v0, vehicleWord(0x18a8) + frameStep);
            put(0x18a8, call.reg(v0));
        }
        else
            put(0x18a8, 0);
        call.leave(v1, vehicleWord(0x580));
        call.leave(v0, 3);
        call.leave(s1, 1);
        if (call.reg(v1) == 3)
        {
            call.leave(v1, vehicleWord(0x1a54));
            if (call.reg64(v1) == 0)
                cheapMode = 1;
            else
            {
                const bool busy = vehicleWord(0x2110) != 0;
                call.leave(v0, call.reg(a2) << 24);
                if (!busy && call.reg64(v0) == 0)
                {
                    call.leave(v0, vehicleWord(0x1ef4));
                    if (call.reg64(v0) == 0)
                    {
                        put(0x1a54, 0);
                        call.leave64(v1, 0);
                        put(0x17d4, 0);
                    }
                }
                call.leave(v0, 1);
                if (call.reg64(v1) != 0)
                {
                    call.leave(a1, 1);
                    put(0x1a44, call.reg(v0));
                }
                else
                    cheapMode = 1;
                call.leave(s1, 1);
            }
        }
        call.leave(v0, vehicleWord(0x1790));
        if (call.reg64(a1) == 0)
            cheapMode.setFull(call.reg64(s1));
        call.move(a0, s0);
        put(0x1798, call.reg(v0));
        if (call.callGuest(8, kSetupHitPoints, kSetUp, {argIn64(a1, cheapMode.full())}))
            return;
    }
        [[fallthrough]];
    case kSetUp:
        if (cheapMode.full() == 0)
        {
            put(0x1a68, 0);
            at = At::tires;
            break;
        }
        if (call.callGuest(8, kCheapTires, kCheap, {argIn64(a0, thisCar.full())}))
            return;
        [[fallthrough]];
    case kCheap:
        cheapTires = call.reg64(v0);
        if (cheapTires == 0)
        {
            put(0x1a44, call.reg(s1));
            if (call.callGuest(8, kSetupHitPoints, kSetUpAgain, {argIn64(a0, thisCar.full()), argIn64(a1, 0)}))
                return;
            put(0x1a68, 0);
            at = At::tires;
            break;
        }
        call.leave(v0, vehicleWord(0x1a44));
        if (call.reg64(v0) == 0)
        {
            put(0x1a44, savedTireState);
            at = At::done;
            break;
        }
        put(0x1a68, 0);
        at = At::tires;
        break;
    case kSetUpAgain:
        put(0x1a68, 0);
        at = At::tires;
        break;
    case kTires:
        at = At::putBack;
        break;
    default:
        return;
    }
    if (at == At::tires)
    {
        call.move(a0, s0);
        put(0x1f08, 0);
        if (call.callGuest(8, kCheckTires, kTires))
            return;
        at = At::putBack;
    }
    if (at == At::putBack)
        put(0x1a44, savedTireState);
    finish();
}
TMB_RESUMES(0x1172e0, 0x117408u, 0x117418u, 0x117430u, 0x117450u);
TMB_WAITS(0x1172e0);

// void Vehicle::collisReactToCollision(void): collisAverageEnvironmentCollisions(this, sp, sp + 0x60) gives the
// average normal (sp) and depth (sp + 0x60). With +0x1a50 set: collisComputeReflection(this, sp, sp + 0x10),
// collisReflectOffCollision(this, sp + 0x10, sp), collisGetOutOfCollisionVolume(this, sp, depth). Else with +0x1a78
// set: the normal flattened (z = 0) and normalized, the matrix from it at sp + 0x20, +0x2c4 and the velocity (+0x1e0)
// zeroed, collisApplyForce(this, 4.5 (8.5 when |normal.y| is above the constant at gp - 0x765c), sp + 0x20, gp -
// 0x7658), collisGetOutOfCollisionVolume(this, sp, depth + 1), collisSlideVehicle(this, sp, 5, gp - 0x7654). Else
// with +0x1a7c set: the same flattening at sp + 0x10, then collisApplyForce(this, 3, sp + 0x10, gp - 0x7650). s0 the
// matrix, s1 this; f20 0, f21 the force.
TMB_ROUTINE(0x118868, "collisReactToCollision__7Vehicle", calls, none)
{
    uint32_t depth3;
    uint32_t depth4;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAverage = 0x118a10, kComputeReflection = 0x119480, kReflectOff = 0x1195d8, kGetOut = 0x11a798,
        kNormalize = 0x1da778, kMatrixFromNormal = 0x1dbef0, kSetFVector = 0x1dc008, kApplyForce = 0x11b210,
        kSlideVehicle = 0x11a260,
        kAveraged = 0x118898, kReflected = 0x1188b4, kBounced = 0x1188c4, kOut = 0x1188d4, kFlat = 0x11891c,
        kMatrix = 0x11892c, kStopped = 0x118944, kPushed = 0x118958, kPushedOut = 0x11897c, kSlid = 0x118994,
        kFlat2 = 0x1189b4, kMatrix2 = 0x1189c4, kStopped2 = 0x1189dc, kPushed2 = 0x1189f4,
        kOne = 0x3f800000, kThree = 0x40400000, kFourHalf = 0x40900000, kFive = 0x40a00000, kEightHalf = 0x41080000
    };
    const RegVar pushMatrix{call, s0}; // s0, role 1,2,3,4
    const RegVar thisCar{call, s1}; // s1, role 1
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absNormalY = f[0]; // f0, role 5
    uint32_t &normalYLimit = f[1]; // f1, role 4
    uint32_t &zero = f[20]; // f20
    uint32_t &force = f[21]; // f21
    const auto gp = [&](uint16_t offset) { return call.read<uint32_t>(call.gpRelative(static_cast<int16_t>(offset))); };
    const auto finish = [&] {
        f[21] = as<VehicleCollisReactToCollisionFrame>(call.sp())->savedF21;
        f[20] = as<VehicleCollisReactToCollisionFrame>(call.sp())->savedF20;
        call.close64(0xb0, {{ra, 0x90}, {s1, 0x80}, {s0, 0x70}});
    };
    // The velocity and +0x2c4 zeroed (mathfSetFVector(this + 0x1e0, 0, 0, 0)).
    const auto stop = [&](uint32_t label) {
        f[12] = zero;
        call.write<uint32_t>(vehicle + 0x2c4, zero);
        call.leave(a0, vehicle + 0x1e0);
        f[13] = f[12];
        f[14] = f[12];
        return call.callGuest(8, kSetFVector, label);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0xb0, {{s1, 0x80}, {ra, 0x90}, {s0, 0x70}});
        const uint32_t sp = call.sp();
        {
            as<VehicleCollisReactToCollisionFrame>(sp)->savedF20 = f[20];
            const uint32_t depth2 = sp + offsetof(VehicleCollisReactToCollisionFrame, depth);
            zero = 0;
            const uint64_t selfIn = call.reg64(a0);
            vehicle = static_cast<uint32_t>(selfIn);
            as<VehicleCollisReactToCollisionFrame>(sp)->savedF21 = f[21];
            as<VehicleCollisReactToCollisionFrame>(sp)->depth = 0u;
            call.leave(a1, sp);
            call.leave(a2, depth2);
            thisCar.setFull(selfIn);
        }
        if (call.callGuest(8, kAverage, kAveraged))
            return;
    }
        [[fallthrough]];
    case kAveraged:
    {
        const uint32_t sp = call.sp(), self = vehicle;
        call.leave(v0, call.read<uint32_t>(self + 0x1a50));
        if (call.reg64(v0) != 0)
        {
            pushMatrix = sp + offsetof(VehicleCollisReactToCollisionFrame, flatMatrix2);
            if (call.callGuest(8, kComputeReflection, kReflected, {argIn64(a0, thisCar.full()), argIn(a1, sp), argIn64(a2, pushMatrix.full())}))
                return;
            goto reflected;
        }
        pushMatrix = sp + offsetof(VehicleCollisReactToCollisionFrame, flatMatrix2);
        call.leave(v0, call.read<uint32_t>(self + 0x1a78));
        f[0] = as<VehicleCollisReactToCollisionFrame>(sp)->normalY;
        if (call.reg64(v0) != 0)
        {
            normalYLimit = gp(0x89a4);
            absNormalY &= 0x7fffffffu;
            call.leave(at, kFourHalf);
            force = kFourHalf;
            bozo::fcompare(ctx, bozo::ps2f::lt(normalYLimit, absNormalY));
            as<VehicleCollisReactToCollisionFrame>(sp)->normalZ = zero;
            if (bozo::fcond(ctx))
            {
                call.leave(at, kEightHalf);
                force = kEightHalf;
            }
            if (call.callGuest(8, kNormalize, kFlat, {argIn(a0, sp), argIn(a1, sp)}))
                return;
            goto flat;
        }
        call.leave(v0, call.read<uint32_t>(self + 0x1a7c));
        call.leave(a0, sp);
        if (call.reg64(v0) == 0)
            return finish();
        as<VehicleCollisReactToCollisionFrame>(sp)->normalZ = zero;
        if (call.callGuest(8, kNormalize, kFlat2, {argIn(a1, sp)}))
            return;
        goto flat2;
    }
    case kReflected:
    reflected:
        if (call.callGuest(8, kReflectOff, kBounced, {argIn64(a1, pushMatrix.full()), argIn64(a0, thisCar.full()), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kBounced:
        f[12] = as<VehicleCollisReactToCollisionFrame>(call.sp())->depth;
        if (call.callGuest(8, kGetOut, kOut, {argIn64(a0, thisCar.full()), argIn(a1, call.sp())}))
            return;
        return finish();
    case kFlat:
    flat:
        pushMatrix = call.sp() + offsetof(VehicleCollisReactToCollisionFrame, flatMatrix);
        if (call.callGuest(8, kMatrixFromNormal, kMatrix, {argIn(a1, call.sp()), argIn64(a0, pushMatrix.full())}))
            return;
        [[fallthrough]];
    case kMatrix:
        if (stop(kStopped))
            return;
        [[fallthrough]];
    case kStopped:
        f[13] = gp(0x89a8);
        f[12] = force;
        if (call.callGuest(8, kApplyForce, kPushed, {argIn64(a1, pushMatrix.full()), argIn64(a0, thisCar.full())}))
            return;
        [[fallthrough]];
    case kPushed:
        depth3 = as<VehicleCollisReactToCollisionFrame>(call.sp())->depth;
        call.move(a0, s1);
        call.leave(at, kOne);
        f[1] = kOne;
        call.leave(a1, call.sp());
        depth4 = bozo::fadd(ctx, depth3, f[1]);
        f[0] = depth4;
        f[12] = depth4;
        as<VehicleCollisReactToCollisionFrame>(call.sp())->depth = depth4;
        if (call.callGuest(8, kGetOut, kPushedOut))
            return;
        [[fallthrough]];
    case kPushedOut:
        call.leave(at, kFive);
        f[12] = kFive;
        call.move(a0, s1);
        f[13] = gp(0x89ac);
        if (call.callGuest(8, kSlideVehicle, kSlid, {argIn(a1, call.sp())}))
            return;
        return finish();
    case kFlat2:
    flat2:
        pushMatrix = call.sp() + offsetof(VehicleCollisReactToCollisionFrame, flatMatrix2);
        if (call.callGuest(8, kMatrixFromNormal, kMatrix2, {argIn(a1, call.sp()), argIn64(a0, pushMatrix.full())}))
            return;
        [[fallthrough]];
    case kMatrix2:
        if (stop(kStopped2))
            return;
        [[fallthrough]];
    case kStopped2:
        call.leave(at, kThree);
        f[12] = kThree;
        call.move(a0, s1);
        f[13] = gp(0x89b0);
        if (call.callGuest(8, kApplyForce, kPushed2, {argIn64(a1, pushMatrix.full())}))
            return;
        return finish();
    case kOut:
    case kSlid:
    case kPushed2:
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x118868, 0x118898u, 0x1188b4u, 0x1188c4u, 0x1188d4u, 0x11891cu, 0x11892cu, 0x118944u, 0x118958u, 0x11897cu, 0x118994u, 0x1189b4u, 0x1189c4u, 0x1189dcu, 0x1189f4u);
TMB_WAITS(0x118868);
// void Vehicle::collisCsToCsCollision(_hdResult *hit): a hit between two collision sets: on a vehicle
// (isInteractiveAVehicle) collisCar2CarCollision (printf on the way), else TakeHit and a damage worked out in doubles
// (__fptodp, __dpmul, __dpadd, __dptofp) dispatched (initTakeHitInfo, DispatchHit). s1 this,
// s2 the hit.
TMB_ROUTINE(0x11aa48, "collisCsToCsCollision__7VehicleP9_hdResult", calls, none)
{
    uint32_t speedRatio;
    uint32_t hitStrengthInt;
    uint32_t game;
    uint32_t state;
    uint32_t cheapDriving;
    uint32_t hasCamera;
    uint32_t state2;
    uint32_t cheapDriving2;
    uint32_t hasCamera2;
    uint32_t isCarSurface;
    uint32_t isTakeHitSurface;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisCar2CarCollision = 0x11ac30, kInitTakeHitInfo = 0x133dc0, kIsInteractiveAVehicle = 0x133e00,
        kDispatchHit = 0x142d98, kTakeHit = 0x155c10, kDpadd = 0x217f58, kDpmul = 0x218018, kDptofp = 0x2187e8,
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kAfterInitTakeHitInfo = 0x11aa80,
        kAfterIsInteractiveAVehicle = 0x11aa90, kAfterPrintf = 0x11aadc, kAfterPrintf2 = 0x11ab18,
        kAfterCollisCar2CarCollision = 0x11ab28, kAfterPrintf3 = 0x11ab48, kAfterTakeHit = 0x11ab80,
        kAfterFptodp = 0x11ab9c, kAfterDpmul = 0x11abac, kAfterFptodp2 = 0x11abbc, kAfterDpmul2 = 0x11abcc,
        kAfterDpadd = 0x11abd8, kAfterDptofp = 0x11abe0, kAfterInitTakeHitInfo2 = 0x11abec,
        kAfterDispatchHit = 0x11ac14
    };
    const RegVar isVehicle{call, v0}; // v0, role 3
    const RegVar otherSlot{call, v0}; // v0, role 4
    const RegVar otherOffset{call, v0}; // v0, role 5
    const RegVar gameAddr{call, v0}; // v0, role 15
    const RegVar hitInfo{call, v0}; // v0, role 23
    const RegVar stringPage{call, a0}; // a0, role 5
    const RegVar otherCar{call, s0}; // s0, role 1
    const RegVar thisCar{call, s1}; // s1, role 1
    const RegVar csHit{call, s2}; // s2, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rawStrength = f[0]; // f0, role 13
    uint32_t &hitStrength = f[20]; // f20, role 2
    switch (call.from)
    {
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterPrintf:
        goto afterPrintf;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kAfterCollisCar2CarCollision:
        goto afterCollisCar2CarCollision;
    case kAfterPrintf3:
        goto afterPrintf3;
    case kAfterTakeHit:
        goto afterTakeHit;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterInitTakeHitInfo2:
        goto afterInitTakeHitInfo2;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    default:
        break;
    }
    call.open64(0x60, {{s2, 0x30}, {s1, 0x20}, {ra, 0x40}, {s0, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a1);
        as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedF20 = f[20];
        const uint32_t contactSurface = as<Vehicle>(static_cast<uint32_t>(vehicle) - 0x1150)->hitResults[25].surface;
        const uint32_t surfaceLess32 = contactSurface - 0x20;
        isCarSurface = wide(surfaceLess32) < 0xb98ull;
        const uint64_t selfIn = call.reg64(a0);
        call.leave(v0, isCarSurface);
        call.leave(v1, contactSurface);
        thisCar.setFull(selfIn);
        self = thisCar;
        csHit.setFull(vehicle);
        vehicleSaved = csHit;
    }
    if (wide(isCarSurface) == 0)
        goto L_11ab50;
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)}))
        return;
afterInitTakeHitInfo:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn64(a2, call.reg64(sp)), argIn(a1, element<&Vehicle::hitResults>(vehicleSaved).handle)}))
        return;
afterIsInteractiveAVehicle:
    {
        const bool taken = isVehicle.full() == 0;
        otherSlot = as<VehicleCollisCsToCsCollisionFrame>(call.sp())->otherIndex;
        if (taken)
            goto L_11ab30;
    }
    call.leave(a0, 0x2d00);
    game = sdata->game;
    call.leave(a1, game);
    call.leave(a3, 3);
    otherOffset.setFull(bozo::mult(ctx->hi, ctx->lo, otherSlot, 0x2d00u));
    state = as<Vehicle>(self)->state;
    call.leave(v1, state);
    otherCar = game + otherOffset;
    if (wide(state) == 3ull)
    {
        cheapDriving = as<Vehicle>(self)->cheapDriving;
        call.leave(v0, cheapDriving);
        if (wide(cheapDriving) == 0)
        {
            call.move(a0, s1);
            goto L_11ab1c;
        }
        hasCamera = as<Vehicle>(otherCar)->hasCamera;
        call.leave(v0, hasCamera);
        stringPage = 0x4e0000;
        if (wide(hasCamera) == 0)
            goto afterPrintf2;
        if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn(a1, as<Vehicle>(self)->vehicleKind), argIn(a2, as<Vehicle>(otherCar)->vehicleKind), argIn(a0, stringPage + 0x4da0)}))
            return;
    afterPrintf:
        call.move(a0, s1);
        goto L_11ab1c;
    }
    state2 = as<Vehicle>(otherCar)->state;
    call.leave(v0, state2);
    call.move(a0, s1);
    if (wide(state2) != call.reg64(a3))
        goto L_11ab1c;
    cheapDriving2 = as<Vehicle>(otherCar)->cheapDriving;
    call.leave(v0, cheapDriving2);
    call.move(a1, s2);
    if (wide(cheapDriving2) == 0)
        goto L_11ab20;
    hasCamera2 = as<Vehicle>(self)->hasCamera;
    call.leave(v0, hasCamera2);
    call.leave(a0, 0x4e0000);
    if (wide(hasCamera2) != 0)
    {
        if (call.callGuest(8, kPrintf, kAfterPrintf2, {argIn(a1, as<Vehicle>(otherCar)->vehicleKind), argIn(a2, as<Vehicle>(self)->vehicleKind), argIn(a0, 0x4e0000u + 0x4da0)}))
            return;
    }
afterPrintf2:
    call.move(a0, s1);
L_11ab1c:
    call.move(a1, s2);
L_11ab20:
    if (call.callGuest(8, kCollisCar2CarCollision, kAfterCollisCar2CarCollision, {argIn64(a2, otherCar.full())}))
        return;
afterCollisCar2CarCollision:
    call.leave64(ra, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedRa);
    goto L_11ac18;
L_11ab30:
    {
        const uint32_t vehicleKind = as<Vehicle>(self)->vehicleKind;
        const uint32_t handle = as<HdResult>(vehicleSaved)->handle;
        const uint32_t surface = as<HdResult>(vehicleSaved)->surface;
        call.leave(a0, 0x4e4de0u);
        call.leave(a1, vehicleKind);
        call.leave(a2, surface);
        call.leave(a3, handle);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf3))
        return;
afterPrintf3:
    call.leave64(ra, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedRa);
    goto L_11ac18;
L_11ab50:
    {
        const uint32_t surfaceLess5000 = call.reg(v1) - 0x1388;
        const uint64_t surfaceLess5000Low = wide(surfaceLess5000) & 0xffffull;
        isTakeHitSurface = surfaceLess5000Low < 0x5aull;
    }
    {
        const bool taken = wide(isTakeHitSurface) == 0;
        gameAddr = sdata->game;
        if (taken)
            goto L_11ab88;
    }
    {
        const uint32_t otherCs = as<HdResult>(vehicleSaved)->otherCs;
        const uint32_t takeHitTarget = gameAddr + 0x19be40u;
        const uint64_t car = thisCar.full();
        call.leave(a0, takeHitTarget);
        call.leave64(a1, car);
        call.leave(a2, otherCs);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kTakeHit, kAfterTakeHit))
        return;
afterTakeHit:
    call.leave64(ra, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedRa);
    goto L_11ac18;
L_11ab88:
    call.leave(at, 0x41f00000); // 30.0f
    {
        const uint32_t baseMass = as<Vehicle>(self)->baseMass;
        const uint32_t scaledBaseMass = bozo::fmul(ctx, baseMass, 0x41f00000u);
        f[12] = scaledBaseMass;
        f[20] = 0x41f00000u;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp))
        return;
afterFptodp:
    {
        const uint64_t rhs = 0xffa0ull << 46;
        const uint64_t lhs = call.reg64(v0);
        call.leave64(a0, lhs);
        call.leave64(a1, rhs);
    }
    if (call.callGuest(8, kDpmul, kAfterDpmul))
        return;
afterDpmul:
    speedRatio = as<Vehicle>(self)->speedRatio;
    call.move(s0, v0);
    f[12] = bozo::fmul(ctx, speedRatio, f[20]);
    if (call.callGuest(8, kFptodp, kAfterFptodp2))
        return;
afterFptodp2:
    {
        const uint64_t rhs2 = 0xff40ull << 46;
        const uint64_t lhs2 = call.reg64(v0);
        call.leave64(a0, lhs2);
        call.leave64(a1, rhs2);
    }
    if (call.callGuest(8, kDpmul, kAfterDpmul2))
        return;
afterDpmul2:
    if (call.callGuest(8, kDpadd, kAfterDpadd, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))}))
        return;
afterDpadd:
    if (call.callGuest(8, kDptofp, kAfterDptofp, {argIn64(a0, call.reg64(v0))}))
        return;
afterDptofp:
    call.leave(a0, sdata->game);
    hitStrength = rawStrength;
    if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo2))
        return;
afterInitTakeHitInfo2:
    // type: v0 TakeHitDat
    hitStrengthInt = bozo::ps2f::toInt(hitStrength);
    f[0] = hitStrengthInt;
    call.leave(a2, hitStrengthInt);
    call.leave(a3, as<Vehicle>(self)->ownerId);
    call.leave(t0, as<HdResult>(vehicleSaved)->handle);
    call.leave(a1, self + 0x1a0);
    call.leave(a0, sdata->interactives);
    as<TakeHitDat>(hitInfo)->special = 0;
    as<TakeHitDat>(hitInfo)->point = vehicleSaved;
    as<TakeHitDat>(hitInfo)->contact = vehicleSaved;
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit))
        return;
afterDispatchHit:
    call.leave64(ra, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedRa);
L_11ac18:
    call.leave64(s2, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedS0);
    f[20] = as<VehicleCollisCsToCsCollisionFrame>(call.sp())->savedF20;
    call.close64(0x60, {});
    return;
}
TMB_RESUMES(0x11aa48, 0x11aa80u, 0x11aa90u, 0x11aadcu, 0x11ab18u, 0x11ab28u, 0x11ab48u, 0x11ab80u, 0x11ab9cu, 0x11abacu, 0x11abbcu, 0x11abccu, 0x11abd8u, 0x11abe0u, 0x11abecu, 0x11ac14u);
TMB_WAITS(0x11aa48);

// bool Vehicle::collisCheckSolidCollision(_fvector *pos, Vehicle *other): the attractor group at pos
// (attractGetGroupTestPointIsIn) and its closest point (attractGetClosestPointInGroup, else attractGetClosestPoint);
// the point's direction (mathfRotationFromVector) against the way to pos (mathfSubVector, mathfCopyVector,
// mathfDotProduct) and the headings (mathfHeadingFromPointToPoint, boundFAngle) over the point's links (a loop with a
// checkpoint). Returns v0.
TMB_ROUTINE(0x11a058, "collisCheckSolidCollision__7VehicleP8_fvectorT1", calls, none)
{
    uint32_t pointHeading;
    uint32_t bestAngle2;
    uint32_t bestAngle3;
    uint32_t pointHeading2;
    uint32_t linkAngle2;
    uint32_t linkAngle3;
    uint32_t bestAngle4;
    uint32_t driver;
    uint32_t moreLinks;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetGroupTestPointIsIn = 0x108c60, kAttractGetClosestPoint = 0x108f70,
        kAttractGetClosestPointInGroup = 0x108f90, kBoundFAngle = 0x1bffc8, kMathfDotProduct = 0x1da710,
        kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfRotationFromVector = 0x1dbd98,
        kMathfHeadingFromPointToPoint = 0x1dbe18, kAfterAttractGetGroupTestPointIsIn = 0x11a0c0,
        kAfterAttractGetClosestPointInGroup = 0x11a0d4, kAfterAttractGetClosestPoint = 0x11a0f0,
        kAfterMathfRotationFromVector = 0x11a10c, kAfterMathfSubVector = 0x11a120, kAfterMathfCopyVector = 0x11a130,
        kAfterMathfDotProduct = 0x11a13c, kAfterMathfHeadingFromPointToPoint = 0x11a15c,
        kAfterBoundFAngle = 0x11a170, kLoop1 = 0x11a198, kAfterMathfSubVector2 = 0x11a1bc,
        kAfterMathfDotProduct2 = 0x11a1c8, kAfterMathfHeadingFromPointToPoint2 = 0x11a1e8,
        kAfterBoundFAngle2 = 0x11a1fc
    };
    const RegVar linkTotal{call, v0}; // v0, role 14
    const RegVar attractPoints{call, v1}; // v1, role 7
    const RegVar pointIndex{call, a0}; // a0, role 5
    const RegVar targetPos{call, s1}; // s1, role 1
    const RegVar linkIndex{call, s1}; // s1, role 2,3
    const RegVar nearestPoint{call, s2}; // s2, role 1
    const RegVar carPosition{call, s3}; // s3, role 1
    const RegVar pointLinks{call, s5}; // s5, role 1
    const RegVar carToPointAt{call, s6}; // s6, role 1
    const RegVar directionAt{call, s7}; // s7, role 1
    const RegVar attractorList{call, s4}; // s4
    uint32_t attractor = attractorList; // what s4 holds (a resume re-enters here)
    uint32_t linkBase = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t attractPoint = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointDot = f[0]; // f0, role 7,13
    uint32_t &bestHeading = f[0]; // f0, role 8
    uint32_t &linkHeading = f[0]; // f0, role 14
    uint32_t &absBestAngle = f[0]; // f0, role 17
    uint32_t &absLinkAngle = f[1]; // f1, role 18
    switch (call.from)
    {
    case kAfterAttractGetGroupTestPointIsIn:
        goto afterAttractGetGroupTestPointIsIn;
    case kAfterAttractGetClosestPointInGroup:
        goto afterAttractGetClosestPointInGroup;
    case kAfterAttractGetClosestPoint:
        goto afterAttractGetClosestPoint;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfDotProduct:
        goto afterMathfDotProduct;
    case kAfterMathfHeadingFromPointToPoint:
        goto afterMathfHeadingFromPointToPoint;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kLoop1:
        goto loop1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfDotProduct2:
        goto afterMathfDotProduct2;
    case kAfterMathfHeadingFromPointToPoint2:
        goto afterMathfHeadingFromPointToPoint2;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    default:
        break;
    }
    call.open64(0xe0, {{s1, 0x50}, {s0, 0x40}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90},
                       {s4, 0x80}, {s3, 0x70}, {s2, 0x60}});
    targetPos.setFull(call.reg64(a1));
    driver = as<Vehicle>(call.reg(a0))->driver;
    call.leave(v1, driver);
    // type: v1 Driver
    call.move(s0, a2);
    if (wide(driver) != 0)
    {
        attractorList = as<Driver>(driver)->attractorPoints;
        attractor = attractorList;
    }
    else
    {
        const uint32_t game = sdata->game;
        const uint32_t driversHigh = game + 0x140000u;
        const uint32_t attractorPoints = element<&TheGame::drivers>(driversHigh + 0x66d0).attractorPoints;
        call.leave(v0, driversHigh);
        call.leave(v1, 0x140000);
        attractorList = attractorPoints;
        attractor = attractorList;
    }
    carPosition = call.reg(a0) + 0x1d0;
    if (attractorList.full() == 0)
        goto L_11a230;
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kAfterAttractGetGroupTestPointIsIn, {argIn64(a0, attractorList.full()), argIn64(a1, carPosition.full())}))
        return;
afterAttractGetGroupTestPointIsIn:
    call.move(fp, s3);
    if (call.callGuest(8, kAttractGetClosestPointInGroup, kAfterAttractGetClosestPointInGroup, {argIn64(a2, call.reg64(v0)), argIn64(a0, attractorList.full()), argIn64(a1, carPosition.full())}))
        return;
afterAttractGetClosestPointInGroup:
    call.move(a0, v0);
    call.leave(v0, 0xffffffffu);
    if (call.reg64(a0) != 0xffffffffffffffffull)
    {
        call.leave(v1, as<AttractorPoints>(attractor)->points);
    }
    else
    {
        if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint, {argIn64(a0, attractorList.full()), argIn64(a1, carPosition.full())}))
            return;
    afterAttractGetClosestPoint:
        pointIndex.setFull(call.reg64(v0));
        attractPoints = as<AttractorPoints>(attractor)->points;
    }
    {
        {
            const uint32_t pointOffset = pointIndex << 5;
            const uint64_t directionSaved = call.reg64(s0);
            const uint64_t anglesAt = call.reg64(sp);
            const uint32_t closestPoint = attractPoints + pointOffset;
            const uint64_t angles = anglesAt;
            const uint64_t direction = directionSaved;
            attractPoint = closestPoint;
            call.leave(v0, pointOffset);
            call.leave64(a0, angles);
            call.leave64(a1, direction);
            nearestPoint = closestPoint;
        }
    }
    // type: s2 AttractPoint
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector))
        return;
afterMathfRotationFromVector:
    carToPointAt = call.sp() + offsetof(VehicleCollisCheckSolidCollisionFrame, carToPoint);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a1, nearestPoint.full()), argIn64(a0, carToPointAt.full()), argIn64(a2, carPosition.full())}))
        return;
afterMathfSubVector:
    directionAt = call.sp() + offsetof(VehicleCollisCheckSolidCollisionFrame, directionCopy);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn64(a1, targetPos.full()), argIn64(a0, directionAt.full())}))
        return;
afterMathfCopyVector:
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct, {argIn64(a0, carToPointAt.full()), argIn64(a1, directionAt.full())}))
        return;
afterMathfDotProduct:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, pointDot));
    call.move(a0, s3);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint, {argIn64(a1, nearestPoint.full())}))
            return;
    afterMathfHeadingFromPointToPoint:
        pointHeading = as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->pointHeading;
        f[1] = pointHeading;
        call.leave(a0, call.sp() + offsetof(VehicleCollisCheckSolidCollisionFrame, bestAngle));
        bestAngle2 = bozo::fsub(ctx, bestHeading, pointHeading);
        f[0] = bestAngle2;
        as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->bestAngle = bestAngle2;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
            return;
    afterBoundFAngle:
        call.leave(v0, as<AttractPoint>(attractPoint)->linkCount);
    }
    else
    {
        bestAngle3 = 0x40c90fdbu; // 6.283185f
        f[0] = bestAngle3;
        as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->bestAngle = bestAngle3;
        linkTotal = as<AttractPoint>(attractPoint)->linkCount;
    }
    linkIndex = 0;
    if (static_cast<int64_t>(linkTotal.full()) <= 0)
        goto L_11a230;
    pointLinks = attractPoint + 0x10;
    linkBase = pointLinks;
    call.leave(v1, linkIndex << 1);
loop1:
    {
        const uint32_t points = as<AttractorPoints>(attractor)->points;
        const uint32_t linkAt = linkBase + call.reg(v1);
        const uint64_t carToPointVector = carToPointAt.full();
        const uint32_t links = element<&AttractPoint::links>(linkAt);
        const uint64_t rhs = call.reg64(fp);
        const uint32_t linkPointOffset = links << 5;
        const uint32_t lhs = points + linkPointOffset;
        call.leave(v0, linkPointOffset);
        call.leave(v1, linkAt);
        call.leave64(a0, carToPointVector);
        call.leave(a1, lhs);
        call.leave64(a2, rhs);
        call.leave(s0, lhs);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2))
        return;
afterMathfSubVector2:
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct2, {argIn64(a0, carToPointAt.full()), argIn64(a1, directionAt.full())}))
        return;
afterMathfDotProduct2:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, pointDot));
    call.move(a1, s0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfHeadingFromPointToPoint, kAfterMathfHeadingFromPointToPoint2, {argIn64(a0, carPosition.full())}))
            return;
    afterMathfHeadingFromPointToPoint2:
        pointHeading2 = as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->pointHeading;
        f[1] = pointHeading2;
        call.leave(a0, call.sp() + offsetof(VehicleCollisCheckSolidCollisionFrame, linkAngle));
        linkAngle2 = bozo::fsub(ctx, linkHeading, pointHeading2);
        f[0] = linkAngle2;
        as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->linkAngle = linkAngle2;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2))
            return;
    afterBoundFAngle2:
        linkAngle3 = as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->linkAngle;
        f[2] = linkAngle3;
        bestAngle4 = as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->bestAngle;
        absLinkAngle = linkAngle3 & 0x7FFFFFFFu;
        absBestAngle = bestAngle4 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absLinkAngle, absBestAngle));
        if (bozo::fcond(ctx))
            as<VehicleCollisCheckSolidCollisionFrame>(call.sp())->bestAngle = linkAngle3;
    }
    {
        const uint32_t linkCount = as<AttractPoint>(attractPoint)->linkCount;
        const uint32_t nextLink = linkIndex + 0x1;
        moreLinks = static_cast<int64_t>(wide(nextLink)) < static_cast<int64_t>(wide(linkCount));
        const uint32_t nextLinkOffset = nextLink << 1;
        call.leave(v0, moreLinks);
        call.leave(v1, nextLinkOffset);
        linkIndex = nextLink;
    }
    if (wide(moreLinks) != 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
L_11a230:
    call.close64(0xe0, {{ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70},
                        {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    return;
}
TMB_RESUMES(0x11a058, 0x11a0c0u, 0x11a0d4u, 0x11a0f0u, 0x11a10cu, 0x11a120u, 0x11a130u, 0x11a13cu, 0x11a15cu, 0x11a170u, 0x11a198u, 0x11a1bcu, 0x11a1c8u, 0x11a1e8u, 0x11a1fcu);

// void Vehicle::collisCalcCar2CarAnglesAndEffects(_fvector *pos, _fvector *dir, Vehicle *other): the ways from
// each car to the contact (mathfSubVector, mathfNormalize), their headings (atan2f) against each car's
// (mathfRotationFromVector, boundFAngle), then for each car collisCheckCar2CarRollover and collisCheckCar2CarSpinout.
// s2 this, s4 other.
TMB_ROUTINE(0x11b2e8, "collisCalcCar2CarAnglesAndEffects__7VehicleP8_fvectorT1P7Vehicle", calls, none)
{
    uint32_t lastSpeed;
    uint32_t lastSpeed2;
    uint32_t carHeading2;
    uint32_t angleThis2;
    uint32_t carPushReceived;
    uint64_t vehicle2;
    uint64_t vehicle;
    uint32_t rolledOver;
    uint32_t rolledOver2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckCar2CarRollover = 0x11b4f0, kCollisCheckCar2CarSpinout = 0x11b580, kBoundFAngle = 0x1bffc8,
        kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfRotationFromVector = 0x1dbd98,
        kAtan2f = 0x213ca0, kAfterMathfSubVector = 0x11b37c, kAfterMathfNormalize = 0x11b388,
        kAfterMathfSubVector2 = 0x11b398, kAfterMathfNormalize2 = 0x11b3a4, kAfterAtan2f = 0x11b3b0,
        kAfterAtan2f2 = 0x11b3c0, kAfterMathfRotationFromVector = 0x11b3d0, kAfterBoundFAngle = 0x11b3e4,
        kAfterMathfRotationFromVector2 = 0x11b3f0, kAfterCollisCheckCar2CarRollover = 0x11b438,
        kAfterCollisCheckCar2CarSpinout = 0x11b454, kAfterCollisCheckCar2CarRollover2 = 0x11b49c,
        kAfterCollisCheckCar2CarSpinout2 = 0x11b4b8
    };
    const RegVar isRolledOver{call, v1}; // v1, role 12,16
    const RegVar otherPosition{call, s0}; // s0, role 1
    const RegVar rolled{call, s0}; // s0, role 2,3
    const RegVar thisPosition{call, s1}; // s1, role 1
    const RegVar thisCar{call, s2}; // s2, role 1
    const RegVar hitDir{call, s3}; // s3, role 1
    const RegVar otherCar{call, s4}; // s4, role 1
    const RegVar hitPos{call, s5}; // s5, role 1
    uint32_t fVector = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t vehicle2Saved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &absLastSpeed = f[0]; // f0, role 1
    uint32_t &absOtherSpeed = f[0]; // f0, role 2
    uint32_t &thisHeading = f[0]; // f0, role 7
    uint32_t &otherHeading = f[0]; // f0, role 8
    uint32_t &pushGiven = f[1]; // f1, role 15
    uint32_t &thisAngle = f[20]; // f20
    uint32_t &otherAngle = f[21]; // f21
    switch (call.from)
    {
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfNormalize2:
        goto afterMathfNormalize2;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterAtan2f2:
        goto afterAtan2f2;
    case kAfterMathfRotationFromVector:
        goto afterMathfRotationFromVector;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterMathfRotationFromVector2:
        goto afterMathfRotationFromVector2;
    case kAfterCollisCheckCar2CarRollover:
        goto afterCollisCheckCar2CarRollover;
    case kAfterCollisCheckCar2CarSpinout:
        goto afterCollisCheckCar2CarSpinout;
    case kAfterCollisCheckCar2CarRollover2:
        goto afterCollisCheckCar2CarRollover2;
    case kAfterCollisCheckCar2CarSpinout2:
        goto afterCollisCheckCar2CarSpinout2;
    default:
        break;
    }
    call.open64(0xc0, {{s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0xa0}, {s7, 0x90},
                       {s1, 0x30}, {s0, 0x20}});
    {
        f[1] = 0x3d483fb7u; // 0.04888889f
        const uint64_t pos = call.reg64(a1);
        vehicle2 = call.reg64(a3);
        const uint64_t dir = call.reg64(a2);
        vehicle = call.reg64(a0);
        as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedF20 = f[20];
        lastSpeed = as<Vehicle>(static_cast<uint32_t>(vehicle))->lastSpeed;
        absLastSpeed = lastSpeed & 0x7FFFFFFFu;
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        hitDir.setFull(dir);
        fvector = hitDir;
        otherCar.setFull(vehicle2);
        vehicle2Saved = otherCar;
        hitPos.setFull(pos);
        fVector = hitPos;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3d483fb7u, absLastSpeed));
    call.leave(s6, static_cast<uint32_t>(vehicle) + 0xe0);
    if (bozo::fcond(ctx))
    {
        call.leave(s6, vehicleSaved + 0x1a0);
    }
    lastSpeed2 = as<Vehicle>(static_cast<uint32_t>(vehicle2))->lastSpeed;
    absOtherSpeed = lastSpeed2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3d483fb7u, absOtherSpeed));
    call.leave(s7, static_cast<uint32_t>(vehicle2) + 0xe0);
    if (bozo::fcond(ctx))
    {
        call.leave(s7, static_cast<uint32_t>(vehicle2) + 0x1a0);
    }
    thisPosition = vehicleSaved + 0x1d0;
    otherPosition = static_cast<uint32_t>(vehicle2) + 0x1d0;
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a0, hitPos.full()), argIn64(a1, thisPosition.full()), argIn64(a2, otherPosition.full())}))
        return;
afterMathfSubVector:
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, hitPos.full()), argIn64(a1, hitPos.full())}))
        return;
afterMathfNormalize:
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a1, otherPosition.full()), argIn64(a2, thisPosition.full()), argIn64(a0, hitDir.full())}))
        return;
afterMathfSubVector2:
    if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize2, {argIn64(a0, hitDir.full()), argIn64(a1, hitDir.full())}))
        return;
afterMathfNormalize2:
    f[13] = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
    f[12] = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
    if (call.callGuest(8, kAtan2f, kAfterAtan2f))
        return;
afterAtan2f:
    f[13] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    thisAngle = thisHeading;
    f[12] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    if (call.callGuest(8, kAtan2f, kAfterAtan2f2))
        return;
afterAtan2f2:
    otherAngle = otherHeading;
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector, {argIn64(a1, call.reg64(s6)), argIn64(a0, call.reg64(sp))}))
        return;
afterMathfRotationFromVector:
    carHeading2 = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->carHeading;
    f[0] = carHeading2;
    call.leave(a0, call.sp() + offsetof(VehicleCollisCalcCar2CarAnglesAndEffectsFrame, angleThis));
    angleThis2 = bozo::fsub(ctx, thisAngle, carHeading2);
    thisAngle = angleThis2;
    as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->angleThis = angleThis2;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle))
        return;
afterBoundFAngle:
    if (call.callGuest(8, kMathfRotationFromVector, kAfterMathfRotationFromVector2, {argIn64(a1, call.reg64(s7)), argIn64(a0, call.reg64(sp))}))
        return;
afterMathfRotationFromVector2:
    {
        carPushReceived = as<Vehicle>(vehicleSaved)->carPushReceived;
        const uint32_t carHeading = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->carHeading;
        bozo::fcompare(ctx, bozo::ps2f::eq(carPushReceived, 0u));
        const uint32_t relativeAngle = bozo::fsub(ctx, otherAngle, carHeading);
        f[0] = 0u;
        f[1] = carHeading;
        f[2] = carPushReceived;
        otherAngle = relativeAngle;
    }
    if (!bozo::fcond(ctx))
    {
        {
            f[0] = 0x40200000u;
            rolledOver = std::bit_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver);
            call.leave(at, 0x40200000);
            call.leave(v0, rolledOver);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40200000u, carPushReceived));
        call.leave(v1, as<Vehicle>(vehicleSaved)->rolledOver);
        rolled = 0 < wide(rolledOver);
        if (bozo::fcond(ctx))
        {
            call.move(a0, s2);
            f[12] = otherAngle;
            if (call.callGuest(8, kCollisCheckCar2CarRollover, kAfterCollisCheckCar2CarRollover, {argIn64(a1, otherCar.full())}))
                return;
        afterCollisCheckCar2CarRollover:
            isRolledOver = as<Vehicle>(vehicleSaved)->rolledOver;
        }
        f[12] = otherAngle;
        if (isRolledOver.full() != 0)
        {
            if (rolled.full() == 0)
            {
                f[1] = as<Vehicle>(vehicleSaved)->carPushGiven;
                goto L_11b458;
            }
        }
        if (call.callGuest(8, kCollisCheckCar2CarSpinout, kAfterCollisCheckCar2CarSpinout, {argIn64(a0, thisCar.full())}))
            return;
    }
afterCollisCheckCar2CarSpinout:
    pushGiven = as<Vehicle>(vehicleSaved)->carPushGiven;
L_11b458:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(pushGiven, 0u));
    call.leave64(ra, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        {
            f[0] = 0x40200000u;
            rolledOver2 = std::bit_cast<int8_t>(as<Vehicle>(vehicle2Saved)->rolledOver);
            call.leave(at, 0x40200000);
            call.leave(v0, rolledOver2);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40200000u, pushGiven));
        call.leave(v1, as<Vehicle>(vehicle2Saved)->rolledOver);
        rolled = 0 < wide(rolledOver2);
        if (bozo::fcond(ctx))
        {
            f[12] = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->angleThis;
            if (call.callGuest(8, kCollisCheckCar2CarRollover, kAfterCollisCheckCar2CarRollover2, {argIn64(a1, thisCar.full()), argIn64(a0, otherCar.full())}))
                return;
        afterCollisCheckCar2CarRollover2:
            isRolledOver = as<Vehicle>(vehicle2Saved)->rolledOver;
        }
        f[12] = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->angleThis;
        if (isRolledOver.full() != 0)
        {
            call.leave64(ra, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedRa);
            if (rolled.full() == 0)
                goto L_11b4bc;
        }
        if (call.callGuest(8, kCollisCheckCar2CarSpinout, kAfterCollisCheckCar2CarSpinout2, {argIn64(a0, otherCar.full())}))
            return;
    afterCollisCheckCar2CarSpinout2:
        call.leave64(ra, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedRa);
    }
L_11b4bc:
    call.leave64(s7, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedS0);
    f[21] = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisCalcCar2CarAnglesAndEffectsFrame>(call.sp())->savedF20;
    call.close64(0xc0, {});
    return;
}
TMB_RESUMES(0x11b2e8, 0x11b37cu, 0x11b388u, 0x11b398u, 0x11b3a4u, 0x11b3b0u, 0x11b3c0u, 0x11b3d0u, 0x11b3e4u, 0x11b3f0u, 0x11b438u, 0x11b454u, 0x11b49cu, 0x11b4b8u);
TMB_WAITS(0x11b2e8);

// void Vehicle::collisCheckDrivableSlopeHit(void): for each of the four tires (+0x1af8, 0xf0 bytes apart; a loop
// with a checkpoint), tireIsDrivableSlope, and when it says no, a vector from the slope
// (mathfSetFVector, mathfSubVector, mulVec, mathfAddVector, mathfScaleVector); each tire's word written. s2 this.
TMB_ROUTINE(0x11c478, "collisCheckDrivableSlopeHit__7Vehicle", calls, none)
{
    uint32_t indexFloat;
    uint32_t bodyWidth;
    uint32_t deltaZ;
    uint32_t deltaZ2;
    uint32_t deltaZ3;
    uint32_t deltaZ4;
    uint32_t slopeY;
    uint32_t slopeY2;
    uint32_t slopeY3;
    uint32_t slopeY4;
    uint32_t carCollisionTest;
    uint32_t falling;
    uint32_t anyPoints;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireIsDrivableSlope = 0x18b6b8, kMulVec = 0x1da1e8, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28,
        kMathfScaleVector = 0x1daf60, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector = 0x11c4d8,
        kLoop1 = 0x11c508, kAfterTireIsDrivableSlope = 0x11c51c, kAfterMathfSubVector = 0x11c530,
        kAfterMulVec = 0x11c540, kAfterMathfAddVector = 0x11c554, kAfterMathfScaleVector = 0x11c58c
    };
    const RegVar recordHit{call, v0}; // v0, role 5
    const RegVar drivable{call, v0}; // v0, role 6
    const RegVar pointTotal{call, a0}; // a0, role 3
    const RegVar record{call, s0}; // s0, role 3,4
    const RegVar firstIndex{call, s1}; // s1, role 1
    const RegVar recordCount{call, s1}; // s1, role 2,3
    const RegVar recordPoint{call, s3}; // s3, role 1,2
    const RegVar tireIndex{call, s6}; // s6, role 1,2
    uint32_t index = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &negWidth = f[0]; // f0, role 12,16
    uint32_t &boxWidth = f[2]; // f2
    uint32_t &sideSlope = f[3]; // f3
    switch (call.from)
    {
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kLoop1:
        goto loop1;
    case kAfterTireIsDrivableSlope:
        goto afterTireIsDrivableSlope;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMulVec:
        goto afterMulVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    default:
        break;
    }
    call.open64(0xc0, {{s2, 0x50}, {ra, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60},
                       {s1, 0x40}, {s0, 0x30}});
    {
        {
            const uint64_t vehicle = call.reg64(a0);
            falling = as<Vehicle>(static_cast<uint32_t>(vehicle))->falling;
            const uint32_t slopeSumAt = call.sp() + offsetof(VehicleCollisCheckDrivableSlopeHitFrame, slopeSum);
            const uint64_t selfIn = vehicle;
            self = static_cast<uint32_t>(selfIn);
            call.leave(v0, falling);
            call.leave64(s2, selfIn);
            call.leave(s7, slopeSumAt);
        }
    }
    if (wide(falling) == 0)
        goto L_11c6c8;
    f[12] = 0;
    carCollisionTest = as<Vehicle>(self)->carCollisionTest;
    call.leave(v1, carCollisionTest);
    call.leave(v0, 0xf);
    call.leave(s0, 4);
    call.move(a0, s7);
    if (wide(carCollisionTest) != 0)
        call.leave64(s0, 0xfull);
    f[13] = 0u;
    f[14] = 0u;
    firstIndex.setFull(call.reg64(s0));
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
        return;
afterMathfSetFVector:
    {
        const uint32_t testPointCount = as<Vehicle>(self)->testPointCount;
        anyPoints = static_cast<int64_t>(firstIndex.full()) < static_cast<int64_t>(wide(testPointCount));
        call.leave(v0, anyPoints);
        pointTotal = testPointCount;
        tireIndex = 0;
        index = tireIndex;
    }
    if (wide(anyPoints) == 0)
        goto L_11c564;
    {
        const uint32_t firstRecordOffset = firstIndex << 6;
        const uint32_t pointOffsetAt = call.sp() + offsetof(VehicleCollisCheckDrivableSlopeHitFrame, pointOffset);
        const uint32_t firstRecordField = firstRecordOffset + 0xb10;
        const uint32_t recordsLeft = pointTotal - firstIndex;
        const uint32_t firstPointOffset = firstRecordOffset + 0xb20;
        const uint32_t firstRecord = firstRecordField + self;
        const uint32_t firstRecordPoint = firstPointOffset + self;
        const uint64_t slopeSumSaved = call.reg64(s7);
        call.leave(v1, firstRecordField);
        record = firstRecord;
        recordCount = recordsLeft;
        recordPoint = firstRecordPoint;
        call.leave(s4, pointOffsetAt);
        call.leave64(s5, slopeSumSaved);
    }
loop1:
    recordHit = call.read<int8_t>(record + 0x30);
    call.move(a0, s2);
    if (recordHit.full() != 0)
    {
        if (call.callGuest(8, kTireIsDrivableSlope, kAfterTireIsDrivableSlope, {argIn64(a1, recordPoint.full())}))
            return;
    afterTireIsDrivableSlope:
        call.move(a0, s4);
        if (drivable.full() != 0)
        {
            if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a1, record.full()), argIn(a2, self + 0x1d0)}))
                return;
        afterMathfSubVector:
            if (call.callGuest(8, kMulVec, kAfterMulVec, {argIn(a0, self + 0xd0), argIn64(a1, call.reg64(s4)), argIn64(a2, call.reg64(sp))}))
                return;
        }
    afterMulVec:
        call.move(a0, s5);
        call.move(a1, s5);
        call.move(a2, sp);
        tireIndex = index + 0x1;
        index = tireIndex;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector))
            return;
    }
afterMathfAddVector:
    recordPoint = recordPoint + 0x40;
    recordCount = recordCount - 0x1;
    record = record + 0x40;
    if (recordCount.full() != 0)
    {
        if (call.checkpoint(32, kLoop1))
            return;
        goto loop1;
    }
L_11c564:
    call.move(a1, s7);
    if (tireIndex.full() == 0)
        goto L_11c6c8;
    {
        f[0] = index;
        indexFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = indexFloat;
        const uint64_t out = call.reg64(sp);
        f[12] = bozo::fdiv(ctx, 0x3f800000u, indexFloat);
        call.leave(at, 0x3f800000);
        call.leave64(a0, out);
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector))
        return;
afterMathfScaleVector:
    bodyWidth = as<Vehicle>(self)->bodyWidth;
    boxWidth = bodyWidth;
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t slopeX = as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->slopeX;
        const uint32_t quarterBodyWidth = bozo::fmul(ctx, bodyWidth, 0x3e800000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(slopeX, quarterBodyWidth));
        slopeY = as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->slopeY;
        f[0] = slopeY;
        sideSlope = slopeX;
    }
    if (bozo::fcond(ctx))
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, slopeY));
        if (!bozo::fcond(ctx))
        {
            f[0] = bodyWidth ^ 0x80000000;
            goto L_11c5e0;
        }
        deltaZ = as<Vehicle>(self)->tires[0].deltaZ;
        f[0] = deltaZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], deltaZ));
        if (bozo::fcond(ctx))
            as<Vehicle>(self)->tires[0].deltaZ = f[1];
    }
    negWidth = boxWidth ^ 0x80000000;
L_11c5e0:
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t negQuarterWidth = bozo::fmul(ctx, negWidth, 0x3e800000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(negQuarterWidth, sideSlope));
        slopeY2 = as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->slopeY;
        f[0] = slopeY2;
        f[1] = 0x3e800000u;
    }
    if (bozo::fcond(ctx))
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, slopeY2));
        if (!bozo::fcond(ctx))
        {
            f[0] = boxWidth ^ 0x80000000;
            goto L_11c630;
        }
        deltaZ2 = as<Vehicle>(self)->tires[1].deltaZ;
        f[0] = deltaZ2;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], deltaZ2));
        if (bozo::fcond(ctx))
            as<Vehicle>(self)->tires[1].deltaZ = f[1];
    }
    negWidth = boxWidth ^ 0x80000000;
L_11c630:
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t negQuarterWidth2 = bozo::fmul(ctx, negWidth, 0x3e800000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(negQuarterWidth2, sideSlope));
        slopeY3 = as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->slopeY;
        f[0] = slopeY3;
        f[1] = 0x3e800000u;
    }
    if (bozo::fcond(ctx))
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(slopeY3, 0u));
        if (!bozo::fcond(ctx))
            goto L_11c67c;
        deltaZ3 = as<Vehicle>(self)->tires[2].deltaZ;
        f[0] = deltaZ3;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], deltaZ3));
        if (bozo::fcond(ctx))
            as<Vehicle>(self)->tires[2].deltaZ = f[1];
    }
L_11c67c:
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t quarterBoxWidth = bozo::fmul(ctx, boxWidth, 0x3e800000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(sideSlope, quarterBoxWidth));
        slopeY4 = as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->slopeY;
        f[0] = slopeY4;
    }
    if (bozo::fcond(ctx))
    {
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(slopeY4, 0u));
        call.leave64(ra, as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->savedRa);
        if (!bozo::fcond(ctx))
            goto L_11c6cc;
        deltaZ4 = as<Vehicle>(self)->tires[3].deltaZ;
        f[0] = deltaZ4;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], deltaZ4));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(self)->tires[3].deltaZ = f[1];
            goto L_11c6cc;
        }
    }
L_11c6c8:
    call.leave64(ra, as<VehicleCollisCheckDrivableSlopeHitFrame>(call.sp())->savedRa);
L_11c6cc:
    call.close64(0xc0, {{s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40},
                        {s0, 0x30}});
    return;
}
TMB_RESUMES(0x11c478, 0x11c4d8u, 0x11c508u, 0x11c51cu, 0x11c530u, 0x11c540u, 0x11c554u, 0x11c58cu);

// void Vehicle::collisCar2CarCollision(_hdResult *hit, Vehicle *other): a crash between two cars: collisAxleSmash,
// each car's contact in its own frame (mathfSetFVector, mulTransVec), the relative mass (collisGetRelativeMass), the
// forces (collisCalcCar2CarForces), the angles and effects (collisCalcCar2CarAnglesAndEffects), the flags for each car
// (collisSetCar2CarFlags) and their pending hits cleared (collisClearAllHitsBetweenCars); +0x2c4, +0x2c8, +0x2d4 of
// both set. s2 this, s3 other.
TMB_ROUTINE(0x11ac30, "collisCar2CarCollision__7VehicleP9_hdResultP7Vehicle", calls, none)
{
    uint32_t speed;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t speed4;
    uint32_t absSpeed;
    uint32_t speed5;
    uint32_t speed6;
    uint32_t speed7;
    uint32_t speed8;
    uint32_t absSpeed2;
    uint32_t vehicleKind2;
    uint32_t specialActive;
    uint32_t specialActive2;
    uint32_t vehicleKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisAxleSmash = 0x11a488, kCollisGetRelativeMass = 0x11ae70, kCollisCalcCar2CarForces = 0x11af08,
        kCollisCalcCar2CarAnglesAndEffects = 0x11b2e8, kCollisSetCar2CarFlags = 0x11b7d0,
        kCollisClearAllHitsBetweenCars = 0x11bd08, kMulTransVec = 0x1da298, kMathfSetFVector = 0x1dc008,
        kAfterCollisAxleSmash = 0x11ac94, kAfterMathfSetFVector = 0x11ad0c, kAfterMulTransVec = 0x11ad1c,
        kAfterMathfSetFVector2 = 0x11ad90, kAfterMulTransVec2 = 0x11ada0, kAfterCollisGetRelativeMass = 0x11adb4,
        kAfterCollisCalcCar2CarForces = 0x11adc8, kAfterCollisCalcCar2CarAnglesAndEffects = 0x11adec,
        kAfterCollisSetCar2CarFlags = 0x11ae00, kAfterCollisSetCar2CarFlags2 = 0x11ae14,
        kAfterCollisClearAllHitsBetweenCars = 0x11ae2c, kAfterCollisClearAllHitsBetweenCars2 = 0x11ae48
    };
    const RegVar smashed{call, v0}; // v0, role 2
    const RegVar thisCar{call, s2}; // s2, role 1
    const RegVar otherCar{call, s3}; // s3, role 1
    const RegVar hitDir{call, s4}; // s4, role 1
    const RegVar hitPos{call, s5}; // s5, role 1
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kAfterCollisAxleSmash:
        goto afterCollisAxleSmash;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterCollisGetRelativeMass:
        goto afterCollisGetRelativeMass;
    case kAfterCollisCalcCar2CarForces:
        goto afterCollisCalcCar2CarForces;
    case kAfterCollisCalcCar2CarAnglesAndEffects:
        goto afterCollisCalcCar2CarAnglesAndEffects;
    case kAfterCollisSetCar2CarFlags:
        goto afterCollisSetCar2CarFlags;
    case kAfterCollisSetCar2CarFlags2:
        goto afterCollisSetCar2CarFlags2;
    case kAfterCollisClearAllHitsBetweenCars:
        goto afterCollisClearAllHitsBetweenCars;
    case kAfterCollisClearAllHitsBetweenCars2:
        goto afterCollisClearAllHitsBetweenCars2;
    default:
        break;
    }
    call.open64(0xb0, {{s3, 0x70}, {s2, 0x60}, {ra, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s1, 0x50}, {s0, 0x40}});
    {
        {
            const uint64_t vehicle2 = call.reg64(a0);
            vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle2))->vehicleKind;
            const uint64_t other2 = call.reg64(a2);
            const uint64_t selfIn = vehicle2;
            self = static_cast<uint32_t>(selfIn);
            const uint64_t otherIn = other2;
            vehicle = static_cast<uint32_t>(otherIn);
            call.leave(v1, vehicleKind);
            call.leave(a0, 0x160);
            thisCar.setFull(selfIn);
            otherCar.setFull(otherIn);
        }
    }
    if (wide(vehicleKind) == 0x160ull)
    {
        call.move(a2, a1);
        call.move(a0, s2);
        call.move(a1, s3);
    }
    else
    {
        vehicleKind2 = as<Vehicle>(vehicle)->vehicleKind;
        {
            const bool taken = wide(vehicleKind2) != call.reg64(a0);
            call.leave(v0, 0x1a0);
            if (taken)
                goto L_11aca4;
        }
        call.move(a2, a1);
        call.move(a0, s3);
        call.move(a1, s2);
    }
    if (call.callGuest(8, kCollisAxleSmash, kAfterCollisAxleSmash))
        return;
afterCollisAxleSmash:
    call.leave64(ra, as<VehicleCollisCar2CarCollisionFrame>(call.sp())->savedRa);
    if (smashed.full() != 0)
        goto L_11ae4c;
    call.leave(v1, as<Vehicle>(self)->vehicleKind);
    call.leave(v0, 0x1a0);
L_11aca4:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
    }
    else
    {
        specialActive = as<Vehicle>(self)->specialActive;
        call.leave(v0, specialActive);
        if (wide(specialActive) == 0)
        {
            call.leave(v1, as<Vehicle>(vehicle)->vehicleKind);
            goto L_11ad24;
        }
        speed = as<Vehicle>(self)->speed;
        f[1] = speed;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed));
        if (bozo::fcond(ctx))
        {
            speed2 = 0x40c38e39u; // 6.111111f
            f[0] = speed2;
            as<Vehicle>(self)->speed = speed2;
        }
        else
        {
            speed3 = 0xc0c38e39u; // -6.111111f
            f[0] = speed3;
            as<Vehicle>(self)->speed = speed3;
        }
        speed4 = as<Vehicle>(self)->speed;
        f[0] = speed4;
        call.move(a0, sp);
        f[12] = 0;
        absSpeed = speed4 & 0x7FFFFFFFu;
        f[1] = absSpeed;
        f[13] = speed4;
        as<Vehicle>(self)->lastSpeed = speed4;
        f[14] = 0u;
        as<Vehicle>(self)->absSpeed = absSpeed;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector))
            return;
    afterMathfSetFVector:
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec, {argIn(a0, self + 0x190), argIn64(a1, call.reg64(sp)), argIn(a2, self + 0x1e0)}))
            return;
    afterMulTransVec:
        call.move(a0, s2);
        goto L_11ada4;
    }
L_11ad24:
    call.leave(v0, 0x1a0);
    call.move(a0, s2);
    if (call.reg64(v1) == 0x1a0ull)
    {
        specialActive2 = as<Vehicle>(vehicle)->specialActive;
        call.leave(v0, specialActive2);
        call.leave(a1, call.sp() + offsetof(VehicleCollisCar2CarCollisionFrame, massThis));
        if (wide(specialActive2) == 0)
            goto L_11ada8;
        speed5 = as<Vehicle>(vehicle)->speed;
        f[1] = speed5;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, speed5));
        if (bozo::fcond(ctx))
        {
            speed6 = 0x40c38e39u; // 6.111111f
            f[0] = speed6;
            as<Vehicle>(vehicle)->speed = speed6;
        }
        else
        {
            speed7 = 0xc0c38e39u; // -6.111111f
            f[0] = speed7;
            as<Vehicle>(vehicle)->speed = speed7;
        }
        speed8 = as<Vehicle>(vehicle)->speed;
        f[0] = speed8;
        call.move(a0, sp);
        f[12] = 0;
        absSpeed2 = speed8 & 0x7FFFFFFFu;
        f[1] = absSpeed2;
        f[13] = speed8;
        as<Vehicle>(vehicle)->lastSpeed = speed8;
        f[14] = 0u;
        as<Vehicle>(vehicle)->absSpeed = absSpeed2;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2))
            return;
    afterMathfSetFVector2:
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2, {argIn(a0, vehicle + 0x190), argIn64(a1, call.reg64(sp)), argIn(a2, vehicle + 0x1e0)}))
            return;
    afterMulTransVec2:
        call.move(a0, s2);
    }
L_11ada4:
    call.leave(a1, call.sp() + offsetof(VehicleCollisCar2CarCollisionFrame, massThis));
L_11ada8:
    if (call.callGuest(8, kCollisGetRelativeMass, kAfterCollisGetRelativeMass, {argIn(a2, call.sp() + offsetof(VehicleCollisCar2CarCollisionFrame, massOther)), argIn64(a3, otherCar.full())}))
        return;
afterCollisGetRelativeMass:
    f[12] = as<VehicleCollisCar2CarCollisionFrame>(call.sp())->massThis;
    call.move(a0, s2);
    f[13] = as<VehicleCollisCar2CarCollisionFrame>(call.sp())->massOther;
    if (call.callGuest(8, kCollisCalcCar2CarForces, kAfterCollisCalcCar2CarForces, {argIn64(a1, otherCar.full())}))
        return;
afterCollisCalcCar2CarForces:
    {
        const uint32_t pos = call.sp() + offsetof(VehicleCollisCar2CarCollisionFrame, hitPointThis);
        const uint32_t dir = call.sp() + offsetof(VehicleCollisCar2CarCollisionFrame, hitPointOther);
        const uint64_t forcesResult = call.reg64(v0);
        const uint64_t selfSaved = thisCar.full();
        const uint64_t other = otherCar.full();
        const uint64_t forcesResultFlipped = forcesResult ^ 0x1ull;
        call.leave64(a0, selfSaved);
        call.leave(a1, pos);
        call.leave(a2, dir);
        call.leave64(a3, other);
        call.leave64(s0, forcesResult);
        call.leave64(s1, forcesResultFlipped);
        hitDir = dir;
        hitPos = pos;
    }
    if (call.callGuest(8, kCollisCalcCar2CarAnglesAndEffects, kAfterCollisCalcCar2CarAnglesAndEffects))
        return;
afterCollisCalcCar2CarAnglesAndEffects:
    if (call.callGuest(8, kCollisSetCar2CarFlags, kAfterCollisSetCar2CarFlags, {argIn64(a0, thisCar.full()), argIn64(a1, call.reg64(s0)), argIn64(a2, otherCar.full()), argIn64(a3, hitPos.full())}))
        return;
afterCollisSetCar2CarFlags:
    if (call.callGuest(8, kCollisSetCar2CarFlags, kAfterCollisSetCar2CarFlags2, {argIn64(a1, call.reg64(s1)), argIn64(a0, otherCar.full()), argIn64(a2, thisCar.full()), argIn64(a3, hitDir.full())}))
        return;
afterCollisSetCar2CarFlags2:
    call.move(a0, s3);
    if (call.reg64(s0) != 0)
    {
        if (call.callGuest(8, kCollisClearAllHitsBetweenCars, kAfterCollisClearAllHitsBetweenCars, {argIn64(a1, thisCar.full()), argIn64(a2, hitDir.full()), argIn64(a3, hitPos.full())}))
            return;
    afterCollisClearAllHitsBetweenCars:
        call.leave64(ra, as<VehicleCollisCar2CarCollisionFrame>(call.sp())->savedRa);
    }
    else
    {
        if (call.callGuest(8, kCollisClearAllHitsBetweenCars, kAfterCollisClearAllHitsBetweenCars2, {argIn64(a0, thisCar.full()), argIn64(a1, otherCar.full()), argIn64(a2, hitPos.full()), argIn64(a3, hitDir.full())}))
            return;
    afterCollisClearAllHitsBetweenCars2:
        call.leave64(ra, as<VehicleCollisCar2CarCollisionFrame>(call.sp())->savedRa);
    }
L_11ae4c:
    call.close64(0xb0, {{s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
    return;
}
TMB_RESUMES(0x11ac30, 0x11ac94u, 0x11ad0cu, 0x11ad1cu, 0x11ad90u, 0x11ada0u, 0x11adb4u, 0x11adc8u, 0x11adecu, 0x11ae00u, 0x11ae14u, 0x11ae2cu, 0x11ae48u);
TMB_WAITS(0x11ac30);

// void Vehicle::collisCheckCar2CarSpinout(float force): the spin a crash gives (in doubles: __fptodp, __dpmul,
// __dpdiv, __dpadd, __dpsub, __dptofp; the constants at 0x4e4e28..0x4e4e58) from the force, the car's mass and speed
// (+0x17b4, +0x17b8, +0x17c8, +0x340); the result in the yaw rate +0x1f8, +0x17b4 and +0x1a40. s2 this.
TMB_ROUTINE(0x11b580, "collisCheckCar2CarSpinout__7Vehiclef", calls, none)
{
    uint32_t quarterPi;
    uint32_t carPushReceived;
    uint32_t spinFactor;
    uint32_t angularStepWord8;
    uint32_t cs;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kDpadd = 0x217f58, kDpsub = 0x217fb0, kDpmul = 0x218018, kDpdiv = 0x2182c0, kDptofp = 0x2187e8,
        kFptodp = 0x219b38, kAfterFptodp = 0x11b5ac, kAfterFptodp2 = 0x11b5b8, kAfterDpmul = 0x11b5c8,
        kAfterDpmul2 = 0x11b5d4, kAfterDptofp = 0x11b5dc, kAfterFptodp3 = 0x11b62c, kAfterDpmul3 = 0x11b63c,
        kAfterDpdiv = 0x11b64c, kAfterDpadd = 0x11b65c, kAfterDptofp2 = 0x11b664, kAfterFptodp4 = 0x11b69c,
        kAfterDpmul4 = 0x11b6ac, kAfterDpdiv2 = 0x11b6bc, kAfterDpadd2 = 0x11b6cc, kAfterDptofp3 = 0x11b6d4,
        kAfterFptodp5 = 0x11b700, kAfterFptodp6 = 0x11b70c, kAfterDpmul5 = 0x11b71c, kAfterFptodp7 = 0x11b728,
        kAfterDpmul6 = 0x11b734, kAfterDpsub = 0x11b740, kAfterDptofp4 = 0x11b748
    };
    const RegVar recentHit{call, v0}; // v0, role 27
    const RegVar vehicleState{call, v1}; // v1, role 6
    const RegVar thisCar{call, s2}; // s2, role 1
    uint32_t vehicleSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &rawSpinAngle = f[0]; // f0, role 5
    uint32_t &rawSpinFactor = f[0]; // f0, role 11,17,25
    uint32_t &pushReceived = f[1]; // f1, role 19
    uint32_t &absSpinAngle = f[12]; // f12, role 7
    uint32_t &newSpinFactor = f[20]; // f20
    uint32_t &spinAngle = f[21]; // f21
    switch (call.from)
    {
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDpmul2:
        goto afterDpmul2;
    case kAfterDptofp:
        goto afterDptofp;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterDpmul3:
        goto afterDpmul3;
    case kAfterDpdiv:
        goto afterDpdiv;
    case kAfterDpadd:
        goto afterDpadd;
    case kAfterDptofp2:
        goto afterDptofp2;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kAfterDpmul4:
        goto afterDpmul4;
    case kAfterDpdiv2:
        goto afterDpdiv2;
    case kAfterDpadd2:
        goto afterDpadd2;
    case kAfterDptofp3:
        goto afterDptofp3;
    case kAfterFptodp5:
        goto afterFptodp5;
    case kAfterFptodp6:
        goto afterFptodp6;
    case kAfterDpmul5:
        goto afterDpmul5;
    case kAfterFptodp7:
        goto afterFptodp7;
    case kAfterDpmul6:
        goto afterDpmul6;
    case kAfterDpsub:
        goto afterDpsub;
    case kAfterDptofp4:
        goto afterDptofp4;
    default:
        break;
    }
    call.open64(0x50, {{s2, 0x20}, {s0, 0x0}, {ra, 0x30}, {s1, 0x10}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedF20 = f[20];
        as<Vehicle>(static_cast<uint32_t>(vehicle))->carSpin = 1u;
        call.leave(v0, 1);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp))
        return;
afterFptodp:
    f[12] = as<Vehicle>(vehicleSaved)->carPushReceived;
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2))
        return;
afterFptodp2:
    {
        const uint64_t rhs = 0xff80ull << 46;
        const uint64_t lhs = call.reg64(v0);
        call.leave64(a0, lhs);
        call.leave64(a1, rhs);
    }
    if (call.callGuest(8, kDpmul, kAfterDpmul))
        return;
afterDpmul:
    if (call.callGuest(8, kDpmul, kAfterDpmul2, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))}))
        return;
afterDpmul2:
    if (call.callGuest(8, kDptofp, kAfterDptofp, {argIn64(a0, call.reg64(v0))}))
        return;
afterDptofp:
    spinAngle = rawSpinAngle;
    quarterPi = 0x3f490fdbu; // 0.7853982f
    f[1] = quarterPi;
    absSpinAngle = spinAngle & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(quarterPi, absSpinAngle));
    if (!bozo::fcond(ctx))
    {
        vehicleState = as<Vehicle>(vehicleSaved)->state;
    }
    else
    {
        f[0] = 0;
        newSpinFactor = 0x3f7d70a4u; // 0.99f
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, spinAngle));
        spinAngle = 0xbf490fdbu; // -0.7853982f
        if (bozo::fcond(ctx))
        {
            spinAngle = quarterPi;
            goto L_11b6d8;
        }
        f[1] = as<Vehicle>(vehicleSaved)->carPushReceived;
        goto L_11b6dc;
    }
    call.leave(v0, 3);
    if (vehicleState.full() == 3ull)
    {
        if (call.callGuest(8, kFptodp, kAfterFptodp3))
            return;
    afterFptodp3:
        {
            const uint64_t dblSpinout = element<&GameConst::dblSpinout>(0x4e0000u + 0x4e28);
            const uint64_t lhs2 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, lhs2);
            call.leave64(a1, dblSpinout);
        }
        if (call.callGuest(8, kDpmul, kAfterDpmul3))
            return;
    afterDpmul3:
        {
            const uint64_t dblSpinout2 = element<&GameConst::dblSpinout>(0x4e0000u + 0x4e30);
            const uint64_t lhs3 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, lhs3);
            call.leave64(a1, dblSpinout2);
        }
        if (call.callGuest(8, kDpdiv, kAfterDpdiv))
            return;
    afterDpdiv:
        {
            const uint64_t dblSpinout3 = element<&GameConst::dblSpinout>(0x4e0000u + 0x4e38);
            const uint64_t lhs4 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, lhs4);
            call.leave64(a1, dblSpinout3);
        }
        if (call.callGuest(8, kDpadd, kAfterDpadd))
            return;
    afterDpadd:
        if (call.callGuest(8, kDptofp, kAfterDptofp2, {argIn64(a0, call.reg64(v0))}))
            return;
    afterDptofp2:
        newSpinFactor = rawSpinFactor;
        carPushReceived = as<Vehicle>(vehicleSaved)->carPushReceived;
        f[1] = carPushReceived;
        call.leave(at, 0x40200000); // 2.5f
        f[0] = 0x40200000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40200000u, carPushReceived));
        if (!bozo::fcond(ctx))
            goto L_11b6dc;
        newSpinFactor = 0x3f7d70a4u; // 0.99f
        goto L_11b6dc;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp4))
        return;
afterFptodp4:
    {
        const uint64_t dblSpinout009 = fieldAt<&GameConst::dblSpinout009>(0x4e0000u + 0x4e40);
        const uint64_t lhs5 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, lhs5);
        call.leave64(a1, dblSpinout009);
    }
    if (call.callGuest(8, kDpmul, kAfterDpmul4))
        return;
afterDpmul4:
    {
        const uint64_t dblSpinoutQuarterPi = fieldAt<&GameConst::dblSpinoutQuarterPi>(0x4e0000u + 0x4e48);
        const uint64_t lhs6 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, lhs6);
        call.leave64(a1, dblSpinoutQuarterPi);
    }
    if (call.callGuest(8, kDpdiv, kAfterDpdiv2))
        return;
afterDpdiv2:
    {
        const uint64_t dblSpinout090 = fieldAt<&GameConst::dblSpinout090>(0x4e0000u + 0x4e50);
        const uint64_t lhs7 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, lhs7);
        call.leave64(a1, dblSpinout090);
    }
    if (call.callGuest(8, kDpadd, kAfterDpadd2))
        return;
afterDpadd2:
    if (call.callGuest(8, kDptofp, kAfterDptofp3, {argIn64(a0, call.reg64(v0))}))
        return;
afterDptofp3:
    newSpinFactor = rawSpinFactor;
L_11b6d8:
    pushReceived = as<Vehicle>(vehicleSaved)->carPushReceived;
L_11b6dc:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(pushReceived, 0x3f800000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceCarHit);
    }
    else
    {
        f[12] = newSpinFactor;
        if (call.callGuest(8, kFptodp, kAfterFptodp5))
            return;
    afterFptodp5:
        call.move(s1, v0);
        f[12] = newSpinFactor;
        if (call.callGuest(8, kFptodp, kAfterFptodp6))
            return;
    afterFptodp6:
        {
            const uint64_t dblSpinout020 = fieldAt<&GameConst::dblSpinout020>(0x4e0000u + 0x4e58);
            const uint64_t lhs8 = call.reg64(v0);
            call.leave(at, 0x4e0000);
            call.leave64(a0, lhs8);
            call.leave64(a1, dblSpinout020);
        }
        if (call.callGuest(8, kDpmul, kAfterDpmul5))
            return;
    afterDpmul5:
        f[12] = as<Vehicle>(vehicleSaved)->carPushReceived;
        call.move(s0, v0);
        if (call.callGuest(8, kFptodp, kAfterFptodp7))
            return;
    afterFptodp7:
        if (call.callGuest(8, kDpmul, kAfterDpmul6, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))}))
            return;
    afterDpmul6:
        if (call.callGuest(8, kDpsub, kAfterDpsub, {argIn64(a0, call.reg64(s1)), argIn64(a1, call.reg64(v0))}))
            return;
    afterDpsub:
        if (call.callGuest(8, kDptofp, kAfterDptofp4, {argIn64(a0, call.reg64(v0))}))
            return;
    afterDptofp4:
        newSpinFactor = rawSpinFactor;
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceCarHit);
    }
    recentHit = static_cast<int64_t>(call.reg64(v0)) < 121;
    call.leave(v1, 0);
    if (recentHit.full() != 0)
    {
        spinFactor = as<Vehicle>(vehicleSaved)->spinFactor;
        f[0] = spinFactor;
        bozo::fcompare(ctx, bozo::ps2f::lt(spinFactor, newSpinFactor));
        if (!bozo::fcond(ctx))
            goto L_11b774;
    }
    call.leave(v1, 1);
L_11b774:
    call.leave64(ra, as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != 0)
    {
        cs = as<Vehicle>(vehicleSaved)->cs;
        call.leave(v0, cs);
        {
            const uint32_t yawRateBase = as<Vehicle>(vehicleSaved)->yawRateBase;
            const uint32_t m22 = as<HierCsPool>(cs)->m22;
            const uint32_t spinRate = bozo::fmul(ctx, yawRateBase, m22);
            bozo::fcompare(ctx, bozo::ps2f::lt(spinAngle, 0u));
            as<Vehicle>(vehicleSaved)->angularStepWord8 = spinRate;
            f[0] = spinRate;
            f[1] = 0u;
            f[2] = yawRateBase;
        }
        if (bozo::fcond(ctx))
        {
            angularStepWord8 = f[0] ^ 0x80000000;
            f[0] = angularStepWord8;
            as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord8;
        }
        as<Vehicle>(vehicleSaved)->spinFactor = newSpinFactor;
        call.leave64(ra, as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedRa);
    }
    call.leave64(s2, as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedS0);
    f[21] = as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisCheckCar2CarSpinoutFrame>(call.sp())->savedF20;
    call.close64(0x50, {});
    return;
}
TMB_RESUMES(0x11b580, 0x11b5acu, 0x11b5b8u, 0x11b5c8u, 0x11b5d4u, 0x11b5dcu, 0x11b62cu, 0x11b63cu, 0x11b64cu, 0x11b65cu, 0x11b664u, 0x11b69cu, 0x11b6acu, 0x11b6bcu, 0x11b6ccu, 0x11b6d4u, 0x11b700u, 0x11b70cu, 0x11b71cu, 0x11b728u, 0x11b734u, 0x11b740u, 0x11b748u);
TMB_WAITS(0x11b580);

// int Vehicle::collisCalcCar2CarForces(float scaleThis, float scaleOther, Vehicle *other): the push between two
// cars. The line from this car's position (+0x1d0) to the other's, its z less the difference of the heights +0x394,
// normalized, gives a matrix (mathfMatrixFromNormal) that turns this car's velocity +0x1e0 (0x1da1e8) into sp+0x90,
// scaled by scaleThis; the reverse line gives the other car's (sp+0x40 matrix, sp+0xa0 velocity, scaleOther). Of the
// two y parts (A this, B the other) each push is the part when it is positive and larger than minus the other (plus
// the other when that is negative); the larger push grows by 1 - speed / 2.444 when its car has +0x588 set and its
// speed +0x2d4 is under 2.444. A push above 0.05 is applied (collisApplyForce(car, push, matrix, scale)): this car's
// push to the other car (this +0x17bc and other +0x17b8 = it, else 0), the other's to this car (this +0x17b8 and
// other +0x17bc). v0: 0 when B is below A, else 1.
// s4 this, s5 the other, s2/s3 their positions, s0 the line (later the other's velocity), s1 a matrix / velocity,
// s6 the result, f23 scaleThis, f22 scaleOther, f20 this car's push, f21 the other's.
TMB_ROUTINE(0x11af08, "collisCalcCar2CarForces__7VehicleffP7Vehicle", calls, none)
{
    uint32_t bottomZ;
    uint32_t bottomZ2;
    uint32_t bottomZ3;
    uint32_t bottomZ4;
    uint32_t velocityThisY;
    uint32_t velocityOtherY;
    uint32_t absSpeed;
    uint32_t c2_44444;
    uint32_t thisSpeedRatio;
    uint32_t absSpeed2;
    uint32_t c2_444442;
    uint32_t otherSpeedRatio;
    uint32_t c0_05;
    uint32_t c0_052;
    uint32_t padDriveByte;
    uint32_t padDriveByte2;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisApplyForce = 0x11b210, kTransform = 0x1da1e8, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfMatrixFromNormal = 0x1dbef0, kLineToOther = 0x11af6c, kLineNormalized = 0x11af90, kMatrixThis = 0x11af9c, kVelocityThis = 0x11afb0, kScaledThis = 0x11afc0, kLineToThis = 0x11afd0, kLineBackNormalized = 0x11aff4, kMatrixOther = 0x11b004, kVelocityOther = 0x11b018, kScaledOther = 0x11b028, kOtherPushed = 0x11b188, kThisPushed = 0x11b1c0
    };
    const RegVar contactLine{call, s0}; // s0, role 1
    const RegVar otherVelocity{call, s0}; // s0, role 2
    const RegVar thisVelocity{call, s1}; // s1, role 1
    const RegVar otherMatrix{call, s1}; // s1, role 2
    const RegVar thisCar{call, s4}; // s4, role 1
    const RegVar otherCar{call, s5}; // s5, role 1
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &negOtherY = f[0]; // f0, role 13
    uint32_t &thisPush = f[20]; // f20
    uint32_t &otherPush = f[21]; // f21
    uint32_t &scaleOther = f[22]; // f22
    uint32_t &scaleThis = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kLineToOther:
        goto lineToOther;
    case kLineNormalized:
        goto lineNormalized;
    case kMatrixThis:
        goto matrixThis;
    case kVelocityThis:
        goto velocityThis;
    case kScaledThis:
        goto scaledThis;
    case kLineToThis:
        goto lineToThis;
    case kLineBackNormalized:
        goto lineBackNormalized;
    case kMatrixOther:
        goto matrixOther;
    case kVelocityOther:
        goto velocityOther;
    case kScaledOther:
        goto scaledOther;
    case kOtherPushed:
        goto otherPushed;
    case kThisPushed:
        goto thisPushed;
    default:
        return;
    }
    call.open64(0x150, {{s5, 0x100}, {s4, 0xf0}, {s3, 0xe0}, {s2, 0xd0}, {s0, 0xb0}, {s6, 0x110}, {s1, 0xc0}, {ra, 0x120}});
    {
        const uint64_t other = call.reg64(a1);
        const uint64_t selfIn = call.reg64(a0);
        const uint32_t lhs = static_cast<uint32_t>(other) + 0x1d0;
        const uint32_t rhs = static_cast<uint32_t>(selfIn) + 0x1d0;
        const uint32_t lineVector = call.sp() + offsetof(VehicleCollisCalcCar2CarForcesFrame, line);
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF23 = f[23];
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF22 = f[22];
        scaleThis = f[12];
        scaleOther = f[13];
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF20 = f[20];
        call.leave(a0, lineVector);
        call.leave(a1, lhs);
        call.leave(a2, rhs);
        contactLine = lineVector;
        call.leave(s2, rhs);
        call.leave(s3, lhs);
        thisCar.setFull(selfIn);
        self = thisCar;
        otherCar.setFull(other);
        vehicle = otherCar;
        call.leave(s6, 1);
    }
    if (call.callGuest(8, kMathfSubVector, kLineToOther)) return;
lineToOther:
    bottomZ = as<Vehicle>(self)->bottomZ;
    call.move(a0, s0);
    bottomZ2 = as<Vehicle>(vehicle)->bottomZ;
    f[2] = bottomZ2;
    call.move(a1, s0);
    {
        const uint32_t savedF0 = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF0;
        const uint32_t bottomGap = bozo::fsub(ctx, bottomZ, bottomZ2);
        const uint32_t lineZ = bozo::fsub(ctx, savedF0, bottomGap);
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF0 = lineZ;
        f[0] = lineZ;
        f[1] = bottomGap;
    }
    if (call.callGuest(8, kMathfNormalize, kLineNormalized)) return;
lineNormalized:
    if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixThis, {argIn64(a1, contactLine.full()), argIn64(a0, call.reg64(sp))})) return;
matrixThis:
    thisVelocity = call.sp() + offsetof(VehicleCollisCalcCar2CarForcesFrame, velocityThis);
    if (call.callGuest(8, kTransform, kVelocityThis, {argIn64(a0, call.reg64(sp)), argIn64(a2, thisVelocity.full()), argIn(a1, self + 0x1e0)})) return;
velocityThis:
    call.move(a0, s1);
    f[12] = scaleThis;
    if (call.callGuest(8, kMathfScaleVector, kScaledThis, {argIn64(a1, call.reg64(a0))})) return;
scaledThis:
    if (call.callGuest(8, kMathfSubVector, kLineToThis, {argIn64(a0, contactLine.full()), argIn64(a1, call.reg64(s2)), argIn64(a2, call.reg64(s3))})) return;
lineToThis:
    bottomZ3 = as<Vehicle>(vehicle)->bottomZ;
    call.move(a0, s0);
    bottomZ4 = as<Vehicle>(self)->bottomZ;
    f[2] = bottomZ4;
    call.move(a1, s0);
    {
        const uint32_t savedF02 = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF0;
        const uint32_t bottomGap2 = bozo::fsub(ctx, bottomZ3, bottomZ4);
        const uint32_t reverseLineZ = bozo::fsub(ctx, savedF02, bottomGap2);
        as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF0 = reverseLineZ;
        f[0] = reverseLineZ;
        f[1] = bottomGap2;
    }
    if (call.callGuest(8, kMathfNormalize, kLineBackNormalized)) return;
lineBackNormalized:
    otherMatrix = call.sp() + offsetof(VehicleCollisCalcCar2CarForcesFrame, matrixOther);
    if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixOther, {argIn64(a1, contactLine.full()), argIn64(a0, otherMatrix.full())})) return;
matrixOther:
    otherVelocity = call.sp() + offsetof(VehicleCollisCalcCar2CarForcesFrame, velocityOther);
    if (call.callGuest(8, kTransform, kVelocityOther, {argIn64(a0, otherMatrix.full()), argIn(a1, vehicle + 0x1e0), argIn64(a2, otherVelocity.full())})) return;
velocityOther:
    call.move(a0, s0);
    f[12] = scaleOther;
    if (call.callGuest(8, kMathfScaleVector, kScaledOther, {argIn64(a1, call.reg64(a0))})) return;
scaledOther:
    velocityThisY = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->velocityThisY;
    f[2] = velocityThisY;
    velocityOtherY = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->velocityOtherY;
    f[1] = velocityOtherY;
    f[5] = velocityThisY;
    bozo::fcompare(ctx, bozo::ps2f::lt(velocityOtherY, velocityThisY));
    f[4] = velocityOtherY;
    if (bozo::fcond(ctx))
    {
        call.leave(s6, 0);
    }
    thisPush = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, velocityThisY));
    f[3] = 0u;
    if (bozo::fcond(ctx))
    {
        negOtherY = velocityOtherY ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(negOtherY, velocityThisY));
        if (!bozo::fcond(ctx))
            goto pushOther;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
        thisPush = f[2];
        if (!bozo::fcond(ctx))
            goto pushOther;
        thisPush = bozo::fadd(ctx, thisPush, f[1]);
    }
pushOther:
    otherPush = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[4]));
    f[3] = 0u;
    if (bozo::fcond(ctx))
    {
        f[0] = f[5] ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
            goto compare;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
        otherPush = f[1];
        if (!bozo::fcond(ctx))
            goto compare;
        otherPush = bozo::fadd(ctx, otherPush, f[2]);
    }
compare:
    bozo::fcompare(ctx, bozo::ps2f::lt(otherPush, thisPush));
    if (bozo::fcond(ctx))
    {
        padDriveByte = as<Vehicle>(self)->padDriveByte;
        call.leave(v0, padDriveByte);
        if (wide(padDriveByte) == 0)
            goto applyThis;
        absSpeed = as<Vehicle>(self)->absSpeed;
        f[1] = absSpeed;
        c2_44444 = 0x401c71c7u; // 2.44444f
        f[0] = c2_44444;
        bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, c2_44444));
        if (!bozo::fcond(ctx))
            goto applyThis;
        thisSpeedRatio = bozo::fdiv(ctx, f[1], f[0]);
        f[1] = thisSpeedRatio;
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t thisPushBoost = bozo::fsub(ctx, 0x3f800000u, thisSpeedRatio);
            const uint32_t boostedThisPush = bozo::fadd(ctx, thisPush, thisPushBoost);
            f[0] = thisPushBoost;
            thisPush = boostedThisPush;
        }
    }
    else
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(thisPush, otherPush));
        if (bozo::fcond(ctx))
        {
            padDriveByte2 = as<Vehicle>(vehicle)->padDriveByte;
            call.leave(v0, padDriveByte2);
            if (wide(padDriveByte2) == 0)
                goto applyThis;
            absSpeed2 = as<Vehicle>(vehicle)->absSpeed;
            f[1] = absSpeed2;
            c2_444442 = 0x401c71c7u; // 2.44444f
            f[0] = c2_444442;
            bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed2, c2_444442));
            if (!bozo::fcond(ctx))
                goto applyThis;
            otherSpeedRatio = bozo::fdiv(ctx, f[1], f[0]);
            f[1] = otherSpeedRatio;
            call.leave(at, 0x3f800000); // 1.0f
            {
                const uint32_t otherPushBoost = bozo::fsub(ctx, 0x3f800000u, otherSpeedRatio);
                const uint32_t boostedOtherPush = bozo::fadd(ctx, otherPush, otherPushBoost);
                f[0] = otherPushBoost;
                otherPush = boostedOtherPush;
            }
        }
    }
applyThis:
    c0_05 = 0x3d4ccccdu; // 0.05f
    f[0] = c0_05;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_05, thisPush));
    f[13] = scaleOther;
    if (bozo::fcond(ctx))
    {
        call.move(a0, s5);
        f[12] = thisPush;
        if (call.callGuest(8, kCollisApplyForce, kOtherPushed, {argIn64(a1, call.reg64(sp))})) return;
    otherPushed:
        as<Vehicle>(self)->carPushGiven = thisPush;
        as<Vehicle>(vehicle)->carPushReceived = thisPush;
    }
    else
    {
        as<Vehicle>(self)->carPushGiven = 0;
        as<Vehicle>(vehicle)->carPushReceived = 0;
    }
    c0_052 = 0x3d4ccccdu; // 0.05f
    f[0] = c0_052;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_052, otherPush));
    call.move(a1, s1);
    if (bozo::fcond(ctx))
    {
        f[13] = scaleThis;
        call.move(a0, s4);
        f[12] = otherPush;
        if (call.callGuest(8, kCollisApplyForce, kThisPushed)) return;
    thisPushed:
        as<Vehicle>(self)->carPushReceived = otherPush;
        as<Vehicle>(vehicle)->carPushGiven = otherPush;
    }
    else
    {
        as<Vehicle>(self)->carPushReceived = 0;
        as<Vehicle>(vehicle)->carPushGiven = 0;
    }
    call.move(v0, s6);
    call.leave64(ra, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedRa);
    call.leave64(s6, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedS0);
    f[23] = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF23;
    f[22] = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisCalcCar2CarForcesFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x11af08, 0x11af6cu, 0x11af90u, 0x11af9cu, 0x11afb0u, 0x11afc0u, 0x11afd0u, 0x11aff4u, 0x11b004u, 0x11b018u, 0x11b028u, 0x11b188u, 0x11b1c0u);
TMB_WAITS(0x11af08);

// void Vehicle::collisClearAllHitsBetweenCars(Vehicle *other, _fvector *dirThis, _fvector *dirOther): clears the
// hits between two cars and separates them. The hit records of each car (0x40 apart from +0xb10, from index 15 (4
// when +0x1a64 is 0) to the count +0x784) that are set (+0x30) and name the other car (halfword +0x2e = its id
// +0x20a8) are cleared, the deepest depth (+0x24) kept. Deeper than 1: the faster car (|+0x2c4|; the other one when
// this +0x1a5c is set) has its speed cut to 0.75. When any depth was found (+0.01): this car moves along dirThis
// by depth * 0.25 (0.75 with +0x1a5c set) in x/y of its position +0x1d0 and its +0x260 (that plus 2), the position
// copied to +0x260 and the matrix +0x50 copied to its model (+0x2018) + 0x20; the other car the same along dirOther
// by the rest (depth * 0.75 / 0.25), ending in the tail jump mathfCopyMatrix.
// s0 this, s1 the other, s2 dirThis, s3 dirOther, a0 the hit, t0 the count, f20 the depth (later 2), f21/f22 the
// two cars' shares.
TMB_ROUTINE(0x11bd08, "collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2", calls, none)
{
    uint32_t depth;
    uint32_t depth2;
    uint32_t speed;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t c0_01;
    uint32_t paddedDepth;
    uint32_t positionWord;
    uint32_t thisTestShare;
    uint32_t testPositionX;
    uint32_t testPositionY;
    uint32_t testPushX;
    uint32_t positionWord2;
    uint32_t otherTestShare;
    uint32_t testPositionX2;
    uint32_t testPositionY2;
    uint32_t otherTestPushX;
    uint32_t testPositionX3;
    uint64_t hit;
    uint32_t surface;
    uint32_t vehicleKind;
    uint32_t carCollisionTest2;
    uint32_t testPointCount2;
    uint64_t hit2;
    uint32_t surface2;
    uint32_t vehicleKind2;
    uint32_t carHitStruck;
    uint32_t carHitStruck2;
    uint32_t carCollisionTest;
    uint32_t testPointCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kThisPositionCopied = 0x11bf48, kThisMatrixCopied = 0x11bf84, kOtherPositionCopied = 0x11bfb8, kThisHit = 0x11bd70, kOtherHit = 0x11bde0
    };
    const RegVar morePoints{call, v0}; // v0, role 2,5
    const RegVar pointTotal{call, a0}; // a0, role 1,4
    const RegVar recordCursor{call, a0}; // a0, role 2,5
    const RegVar startIndex{call, t0}; // t0, role 2,8
    const RegVar remaining{call, t0}; // t0, role 3,4,5,6,9,10,11,12
    const RegVar thisCar{call, s0}; // s0
    const RegVar otherCar{call, s1}; // s1
    const RegVar thisDirection{call, s2}; // s2
    const RegVar otherDirVec{call, s3}; // s3
    uint32_t otherDirection = otherDirVec; // what s3 holds (a resume re-enters here)
    uint32_t fVector = thisDirection; // what s2 holds (a resume re-enters here)
    uint32_t self = thisCar; // what s0 holds (a resume re-enters here)
    uint32_t other = otherCar; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absOtherSpeed = f[0]; // f0, role 4
    uint32_t &absOwnSpeed = f[0]; // f0, role 6
    uint32_t &dirX = f[0]; // f0, role 12,15
    uint32_t &otherDirX = f[0]; // f0, role 18,21,22
    uint32_t &selfSpeedAbs = f[1]; // f1, role 1
    uint32_t &otherSpeedAbs = f[1]; // f1, role 2
    uint32_t &maxDepth = f[20]; // f20, role 1,2,3
    uint32_t &thisShare = f[21]; // f21
    uint32_t &otherShare = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kThisHit:
        goto thisHit;
    case kOtherHit:
        goto otherHit;
    case kThisPositionCopied:
        goto thisPositionCopied;
    case kThisMatrixCopied:
        goto thisMatrixCopied;
    case kOtherPositionCopied:
        goto otherPositionCopied;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    {
        const uint64_t dirOther = call.reg64(a3);
        const uint64_t dirThis = call.reg64(a2);
        as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF20 = f[20];
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF22 = f[22];
        as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF21 = f[21];
        maxDepth = 0;
        carCollisionTest = as<Vehicle>(static_cast<uint32_t>(vehicle))->carCollisionTest;
        testPointCount = as<Vehicle>(static_cast<uint32_t>(vehicle))->testPointCount;
        call.leave(v0, carCollisionTest);
        pointTotal = testPointCount;
        call.leave(t0, 0xf);
        call.leave(t1, 4);
        thisCar.setFull(vehicle);
        self = thisCar;
        thisDirection.setFull(dirThis);
        fVector = thisDirection;
        otherDirVec.setFull(dirOther);
        otherDirection = otherDirVec;
    }
    if (wide(carCollisionTest) == 0)
        startIndex.setFull(4ull);
    morePoints = static_cast<int64_t>(startIndex.full()) < static_cast<int64_t>(wide(testPointCount));
    call.move(s1, a1);
    other = otherCar;
    if (morePoints.full() == 0)
        goto otherHits;
    {
        const uint32_t firstRecordIndexOffset = startIndex << 6;
        const uint32_t firstRecordOffset = firstRecordIndexOffset + 0xb10;
        const uint32_t recordsLeft = pointTotal - startIndex;
        const uint32_t firstRecord = firstRecordOffset + self;
        recordCursor = firstRecord;
        remaining = recordsLeft;
    }
thisHit:
    hit = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(recordCursor).hit));
    call.leave64(v0, hit);
    if (hit == 0)
    {
        remaining = remaining - 0x1;
    }
    else
    {
        surface = element<&Vehicle::hitResults>(recordCursor).surface;
        call.leave(v1, surface);
        vehicleKind = as<Vehicle>(other)->vehicleKind;
        call.leave(v0, vehicleKind);
        if (wide(surface) != wide(vehicleKind))
        {
            remaining = remaining - 0x1;
            goto nextThisHit;
        }
        depth = element<&Vehicle::hitResults>(recordCursor).depth;
        f[0] = depth;
        bozo::fcompare(ctx, bozo::ps2f::lt(maxDepth, depth));
        if (bozo::fcond(ctx))
        {
            maxDepth = depth;
        }
        element<&Vehicle::hitResults>(recordCursor).hit = 0;
        remaining = remaining - 0x1;
    }
nextThisHit:
    call.leave(a0, recordCursor + 0x40);
    if (remaining.full() != 0)
    {
        if (call.checkpoint(32, kThisHit)) return;
        goto thisHit;
    }
otherHits:
    carCollisionTest2 = as<Vehicle>(other)->carCollisionTest;
    call.leave(v1, carCollisionTest2);
    call.leave(t1, 4);
    call.leave(t0, 0xf);
    testPointCount2 = as<Vehicle>(other)->testPointCount;
    pointTotal = testPointCount2;
    if (wide(carCollisionTest2) == 0)
        startIndex.setFull(4ull);
    morePoints = static_cast<int64_t>(startIndex.full()) < static_cast<int64_t>(wide(testPointCount2));
    {
        const bool c = morePoints.full() == 0;
        call.leave(v0, startIndex << 6);
        if (c)
            goto deep;
    }
    {
        const uint32_t otherFirstRecordOffset = call.reg(v0) + 0xb10;
        const uint32_t otherRecordsLeft = pointTotal - startIndex;
        const uint32_t otherFirstRecord = otherFirstRecordOffset + other;
        recordCursor = otherFirstRecord;
        remaining = otherRecordsLeft;
    }
otherHit:
    hit2 = static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::hitResults>(recordCursor).hit));
    call.leave64(v0, hit2);
    if (hit2 == 0)
    {
        remaining = remaining - 0x1;
    }
    else
    {
        surface2 = element<&Vehicle::hitResults>(recordCursor).surface;
        call.leave(v1, surface2);
        vehicleKind2 = as<Vehicle>(self)->vehicleKind;
        call.leave(v0, vehicleKind2);
        if (wide(surface2) != wide(vehicleKind2))
        {
            remaining = remaining - 0x1;
            goto nextOtherHit;
        }
        depth2 = element<&Vehicle::hitResults>(recordCursor).depth;
        f[0] = depth2;
        bozo::fcompare(ctx, bozo::ps2f::lt(maxDepth, depth2));
        if (bozo::fcond(ctx))
        {
            maxDepth = depth2;
        }
        element<&Vehicle::hitResults>(recordCursor).hit = 0;
        remaining = remaining - 0x1;
    }
nextOtherHit:
    call.leave(a0, recordCursor + 0x40);
    if (remaining.full() != 0)
    {
        if (call.checkpoint(32, kOtherHit)) return;
        goto otherHit;
    }
deep:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, maxDepth));
    if (bozo::fcond(ctx))
    {
        carHitStruck = as<Vehicle>(self)->carHitStruck;
        call.leave(v0, carHitStruck);
        if (wide(carHitStruck) != 0)
        {
            f[2] = as<Vehicle>(other)->speed;
        }
        else
        {
            speed = as<Vehicle>(self)->speed;
            f[2] = speed;
            speed2 = as<Vehicle>(other)->speed;
            selfSpeedAbs = speed & 0x7FFFFFFFu;
            absOtherSpeed = speed2 & 0x7FFFFFFFu;
            bozo::fcompare(ctx, bozo::ps2f::lt(absOtherSpeed, selfSpeedAbs));
            if (!bozo::fcond(ctx))
                goto separate;
            call.leave(at, 0x3f400000); // 0.75f
            {
                const uint32_t slowedSpeed = bozo::fmul(ctx, f[2], 0x3f400000u);
                as<Vehicle>(self)->speed = slowedSpeed;
                f[0] = slowedSpeed;
            }
            goto separate;
        }
        speed3 = as<Vehicle>(self)->speed;
        otherSpeedAbs = f[2] & 0x7FFFFFFFu;
        absOwnSpeed = speed3 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absOwnSpeed, otherSpeedAbs));
        if (bozo::fcond(ctx))
        {
            call.leave(at, 0x3f400000); // 0.75f
            {
                const uint32_t otherSlowedSpeed = bozo::fmul(ctx, f[2], 0x3f400000u);
                as<Vehicle>(other)->speed = otherSlowedSpeed;
                f[0] = otherSlowedSpeed;
            }
        }
    }
separate:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(maxDepth, 0u));
    call.leave64(ra, as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        c0_01 = 0x3c23d70au; // 0.01f
        f[0] = c0_01;
        carHitStruck2 = as<Vehicle>(self)->carHitStruck;
        call.leave(v0, carHitStruck2);
        paddedDepth = bozo::fadd(ctx, maxDepth, c0_01);
        f[20] = paddedDepth;
        if (wide(carHitStruck2) == 0)
        {
            {
                f[0] = 0x3e800000u;
                f[1] = 0x3f400000u;
                thisShare = bozo::fmul(ctx, paddedDepth, 0x3e800000u);
                call.leave(at, 0x3f400000);
            }
        }
        else
        {
            f[0] = 0x3f400000u;
            f[1] = 0x3e800000u;
            thisShare = bozo::fmul(ctx, paddedDepth, 0x3f400000u);
        }
        {
            otherShare = bozo::fmul(ctx, paddedDepth, f[1]);
            dirX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            const uint32_t destination = self + 0x260;
            positionWord = as<Vehicle>(self)->positionWord;
            const uint32_t source = self + 0x1d0;
            {
                const uint32_t thisPushX = bozo::fmul(ctx, dirX, thisShare);
                const uint32_t positionWord4 = as<Vehicle>(self)->positionWord4;
                const uint32_t thisPushedX = bozo::fadd(ctx, positionWord, thisPushX);
                as<Vehicle>(self)->positionWord = thisPushedX;
                const uint32_t dirThisY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
                const uint32_t thisPushY = bozo::fmul(ctx, dirThisY, thisShare);
                const uint32_t thisPushedY = bozo::fadd(ctx, positionWord4, thisPushY);
                as<Vehicle>(self)->positionWord4 = thisPushedY;
                f[0] = thisPushY;
                f[1] = thisPushedX;
                f[2] = thisPushedY;
                f[20] = 0x40000000u;
            }
            call.leave(at, 0x40000000);
            if (call.callGuest(8, kMathfCopyVector, kThisPositionCopied, {argIn(a0, destination), argIn(a1, source)})) return;
        }
    thisPositionCopied:
        {
            thisTestShare = bozo::fadd(ctx, thisShare, f[20]);
            f[3] = thisTestShare;
            dirX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            testPositionX = as<Vehicle>(self)->testPositionX;
            const uint32_t destination2 = self + 0x50;
            testPositionY = as<Vehicle>(self)->testPositionY;
            testPushX = bozo::fmul(ctx, dirX, thisTestShare);
            const uint32_t cs = as<Vehicle>(self)->cs;
            const uint32_t csPlus32 = cs + 0x20;
            {
                const uint32_t testPushedX = bozo::fadd(ctx, testPositionX, testPushX);
                as<Vehicle>(self)->testPositionX = testPushedX;
                const uint32_t dirThisX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
                const uint32_t testPushY = bozo::fmul(ctx, dirThisX, thisTestShare);
                const uint32_t testPushedY = bozo::fadd(ctx, testPositionY, testPushY);
                as<Vehicle>(self)->testPositionY = testPushedY;
                f[0] = testPushY;
                f[1] = testPushedX;
                f[2] = testPushedY;
            }
            if (call.callGuest(8, kMathfCopyMatrix, kThisMatrixCopied, {argIn(a0, destination2), argIn(a1, csPlus32)})) return;
        }
    thisMatrixCopied:
        otherDirX = std::bit_cast<uint32_t>(as<FVector>(otherDirection)->x);
        call.leave(a0, other + 0x260);
        positionWord2 = as<Vehicle>(other)->positionWord;
        call.leave(a1, other + 0x1d0);
        {
            const uint32_t otherPushX = bozo::fmul(ctx, otherDirX, otherShare);
            const uint32_t positionWord42 = as<Vehicle>(other)->positionWord4;
            const uint32_t otherPushedX = bozo::fadd(ctx, positionWord2, otherPushX);
            as<Vehicle>(other)->positionWord = otherPushedX;
            const uint32_t dirOtherY = std::bit_cast<uint32_t>(as<FVector>(otherDirection)->y);
            const uint32_t otherPushY = bozo::fmul(ctx, dirOtherY, otherShare);
            const uint32_t otherPushedY = bozo::fadd(ctx, positionWord42, otherPushY);
            as<Vehicle>(other)->positionWord4 = otherPushedY;
            f[0] = otherPushY;
            f[1] = otherPushedX;
            f[2] = otherPushedY;
        }
        if (call.callGuest(8, kMathfCopyVector, kOtherPositionCopied)) return;
    otherPositionCopied:
        {
            otherTestShare = bozo::fadd(ctx, otherShare, f[20]);
            otherDirX = std::bit_cast<uint32_t>(as<FVector>(otherDirection)->x);
            testPositionX2 = as<Vehicle>(other)->testPositionX;
            const uint32_t otherMatrixAt = other + 0x50;
            testPositionY2 = as<Vehicle>(other)->testPositionY;
            otherTestPushX = bozo::fmul(ctx, otherDirX, otherTestShare);
            const uint32_t cs2 = as<Vehicle>(other)->cs;
            const uint64_t savedRa = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedRa;
            const uint64_t savedS2 = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS2;
            const uint32_t cs2Plus32 = cs2 + 0x20;
            testPositionX3 = bozo::fadd(ctx, testPositionX2, otherTestPushX);
            f[1] = testPositionX3;
            const uint64_t savedS0 = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS0;
            f[22] = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF22;
            f[21] = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF21;
            as<Vehicle>(other)->testPositionX = testPositionX3;
            otherDirX = std::bit_cast<uint32_t>(as<FVector>(otherDirection)->x);
            const uint64_t savedS3 = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS3;
            {
                const uint32_t otherTestPushY = bozo::fmul(ctx, otherDirX, otherTestShare);
                const uint32_t savedF20 = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF20;
                const uint32_t otherTestPushedY = bozo::fadd(ctx, testPositionY2, otherTestPushY);
                as<Vehicle>(other)->testPositionY = otherTestPushedY;
                f[0] = otherTestPushY;
                f[2] = otherTestPushedY;
                f[20] = savedF20;
            }
            const uint64_t savedS1 = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS1;
            call.leave(a0, otherMatrixAt);
            call.leave(a1, cs2Plus32);
            thisCar.setFull(savedS0);
            self = thisCar;
            otherCar.setFull(savedS1);
            other = otherCar;
            thisDirection.setFull(savedS2);
            fVector = thisDirection;
            otherDirVec.setFull(savedS3);
            otherDirection = otherDirVec;
            call.leave64(ra, savedRa);
        }
        call.leave(sp, call.sp() + 0x70);
        call.jumpGuest(kMathfCopyMatrix);
        return;
    }
    otherDirVec.setFull(as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS3);
    thisDirection.setFull(as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS2);
    otherCar.setFull(as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS1);
    thisCar.setFull(as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedS0);
    f[22] = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisClearAllHitsBetweenCarsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x11bd08, 0x11bd70u, 0x11bde0u, 0x11bf48u, 0x11bf84u, 0x11bfb8u);

// int Vehicle::collisCheapTires(void): the ground under a car without per-tire tests. +0x784 = 1; hdHatTest(position
// +0x1d0, sp) gives the ground height, raised by +0x394. Ground above the car's z (+0x1d8) - 0.1: with a drivable
// slope (tireIsDrivableSlope(sp)) and the step under speed +0x2d4 + 0.5 the car stands on it (+0x1d8 = the height,
// +0x1ef4 = 0, +0x1ed0 = +0x1e8, the normal copied to +0x1ae0); a falling tire record (+0x1a90, its +0xb8 set)
// lands (tireUpdateRotationFromPlane(+0x190, +0x1ae0) with rate 0.5, tireInitializeFreeFall, +0xbc = the old +0xb8,
// +0xb8/+0xc4/+0x1ef8 = 0, +0x47e = 0), else the rate is 0.12; +0x1efc = 0. Otherwise (or too steep) the result is 0,
// +0x1edc = 0. Ground below: the car falls (tireInitializeFreeFall once, +0x1ef4/+0x1ef8/+0x474 = 1), +0x1edc = 4,
// the fall time +0x60 grows by +0x20c8 and the drop +0x64 is worked out with gravity -16.1 / 3600 from the scale
// +0x3e0 and the vertical speed +0x68 (taken as 0 when it and +0x220 are 0 and +0xc4 is clear), added to +0x1d8;
// the normal (0, 0.3, 0.9539) turned by the matrix from +0xe0 (0x1da298) goes to +0x50. With the result set the
// car's up (+0xf0..+0xf8) eases to the record's +0x50..+0x58 (smoothEasyIn(rate, 0.001)) and
// tireUpdateRotationFromPlane(+0xd0, that). v0 the result.
// s1 this, s2 the tire record +0x1a90, s3 the result, s0 +0x1ae0 / sp+0x10, f20 the height difference (later
// 0.001), f21 0.5, f22 the easing rate.
TMB_ROUTINE(0x117470, "collisCheapTires__7Vehicle", calls, none)
{
    uint32_t positionWord82;
    uint32_t absSpeed;
    uint32_t velocityZ;
    uint32_t driveAnglesWord;
    uint32_t nextFallTime;
    uint32_t cminus16_12;
    uint32_t scaledFallTime;
    uint32_t positionWord83;
    uint32_t c0_001;
    uint32_t cminus16_1;
    uint32_t fallTime2;
    uint32_t grip;
    uint32_t inAir;
    uint32_t inAir2;
    uint32_t inAir3;
    uint32_t jumping;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireInitializeFreeFall = 0x18ace0, kTireUpdateRotationFromPlane = 0x18b570, kTireIsDrivableSlope = 0x18b6b8, kHdHatTest = 0x1cec90, kTransform = 0x1da298, kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kGround = 0x1174b8, kSlopeChecked = 0x1174e8, kNormalCopied = 0x117538, kLandedRotation = 0x117554, kLanded = 0x117560, kFallStarted = 0x1175ac, kFallNormal = 0x1176f0, kFallMatrix = 0x117700, kFallTurned = 0x117710, kEasedX = 0x11772c, kEasedY = 0x117744, kEasedZ = 0x11775c, kDone = 0x117770
    };
    const RegVar frameTicks{call, v1}; // v1, role 8
    const RegVar drivable{call, v0}; // v0, role 2
    const RegVar fallMatrixAt{call, s0}; // s0, role 2
    const RegVar thisCar{call, s1}; // s1, role 1
    const RegVar tireRecord{call, s2}; // s2, role 1
    const RegVar tireOnGround{call, s3}; // s3
    uint32_t tire0AtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t groundResult = tireOnGround; // what s3 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &groundHeight = f[0]; // f0, role 1
    uint32_t &easedUpX = f[0]; // f0, role 19
    uint32_t &easedUpY = f[0]; // f0, role 20
    uint32_t &easedUpZ = f[0]; // f0, role 21
    uint32_t &tireGrip = f[2]; // f2, role 9,10
    uint32_t &easeEpsilon = f[20]; // f20, role 2
    uint32_t &easeRate = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kGround:
        goto ground;
    case kSlopeChecked:
        goto slopeChecked;
    case kNormalCopied:
        goto normalCopied;
    case kLandedRotation:
        goto landedRotation;
    case kLanded:
        goto landed;
    case kFallStarted:
        goto fallStarted;
    case kFallNormal:
        goto fallNormal;
    case kFallMatrix:
        goto fallMatrix;
    case kFallTurned:
        goto fallTurned;
    case kEasedX:
        goto easedX;
    case kEasedY:
        goto easedY;
    case kEasedZ:
        goto easedZ;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x80}, {s1, 0x60}, {s2, 0x70}, {ra, 0x90}, {s0, 0x50}});
    {
        const uint64_t normal = call.reg64(sp);
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisCheapTiresFrame>(call.sp())->savedF22 = f[22];
        const uint32_t point = static_cast<uint32_t>(vehicle) + 0x1d0;
        as<VehicleCollisCheapTiresFrame>(call.sp())->savedF20 = f[20];
        const uint32_t tire0At = static_cast<uint32_t>(vehicle) + 0x1a90;
        as<VehicleCollisCheapTiresFrame>(call.sp())->savedF21 = f[21];
        easeRate = 0x3c23d70au; // 0.01f
        as<Vehicle>(static_cast<uint32_t>(vehicle))->testPointCount = 1u;
        call.leave(a0, point);
        call.leave64(a1, normal);
        call.leave(a2, 0);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        tireRecord = tire0At;
        tire0AtSaved = tireRecord;
        tireOnGround = 1;
        groundResult = tireOnGround;
    }
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    {
        const uint32_t bottomZ = as<Vehicle>(vehicleSaved)->bottomZ;
        const uint32_t positionWord8 = as<Vehicle>(vehicleSaved)->positionWord8;
        const uint32_t raisedGround = bozo::fadd(ctx, groundHeight, bottomZ);
        const uint32_t c0_1 = 0x3dcccccdu; // 0.1f
        const uint32_t carZFloor = bozo::fsub(ctx, positionWord8, c0_1);
        const uint32_t heightDifference = bozo::fsub(ctx, positionWord8, raisedGround);
        bozo::fcompare(ctx, bozo::ps2f::lt(carZFloor, heightDifference));
        f[0] = raisedGround;
        f[1] = carZFloor;
        f[2] = bottomZ;
        f[3] = positionWord8;
        f[20] = heightDifference;
    }
    call.move(a0, s1);
    if (!bozo::fcond(ctx))
        goto falling;
    if (call.callGuest(8, kTireIsDrivableSlope, kSlopeChecked, {argIn64(a1, call.reg64(sp))})) return;
slopeChecked:
    if (drivable.full() == 0)
    {
        tireOnGround = 0;
        groundResult = tireOnGround;
    }
    else
    {
        positionWord82 = as<Vehicle>(vehicleSaved)->positionWord8;
        absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t stepHeight = bozo::fsub(ctx, f[20], positionWord82);
            const uint32_t stepLimit = bozo::fadd(ctx, absSpeed, 0x3f000000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(stepHeight, stepLimit));
            f[0] = stepLimit;
            f[1] = stepHeight;
            f[21] = 0x3f000000u;
        }
        call.leave(s0, vehicleSaved + 0x1ae0);
        if (bozo::fcond(ctx))
        {
            velocityZ = as<Vehicle>(vehicleSaved)->velocityZ;
            f[0] = velocityZ;
            as<Vehicle>(vehicleSaved)->positionWord8 = f[20];
            call.move(a0, s0);
            as<Vehicle>(vehicleSaved)->falling = 0;
            call.move(a1, sp);
            as<Vehicle>(vehicleSaved)->smoothVelZ = velocityZ;
            if (call.callGuest(8, kMathfCopyVector, kNormalCopied)) return;
        normalCopied:
            inAir = element<&Vehicle::tires>(tire0AtSaved).inAir;
            call.leave(v0, inAir);
            call.move(a2, s0);
            if (wide(inAir) != 0)
            {
                call.move(a0, s1);
                call.leave(a1, vehicleSaved + 0x190);
                easeRate = f[21];
                if (call.callGuest(8, kTireUpdateRotationFromPlane, kLandedRotation)) return;
            landedRotation:
                if (call.callGuest(8, kTireInitializeFreeFall, kLanded, {argIn64(a0, thisCar.full()), argIn64(a1, tireRecord.full())})) return;
            landed:
                inAir2 = element<&Vehicle::tires>(tire0AtSaved).inAir;
                call.leave(v0, inAir2);
                element<&Vehicle::tires>(tire0AtSaved).inAir = 0;
                element<&Vehicle::tires>(tire0AtSaved).wasInAir = inAir2;
                as<Vehicle>(vehicleSaved)->airborne = 0;
                element<&Vehicle::tires>(tire0AtSaved).jumping = 0;
                as<Vehicle>(vehicleSaved)->flags478Byte6 = 0;
            }
            else
            {
                easeRate = 0x3df5c28fu; // 0.12f
            }
            as<Vehicle>(vehicleSaved)->steepContact = 0;
            goto onGround;
        }
        tireOnGround = 0;
        groundResult = tireOnGround;
    }
onGround:
    as<Vehicle>(vehicleSaved)->tiresInAir = 0;
    goto fallTurned;
falling:
    inAir3 = element<&Vehicle::tires>(tire0AtSaved).inAir;
    call.leave(v0, inAir3);
    if (wide(inAir3) != 0)
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->frameTime);
    }
    else
    {
        if (call.callGuest(8, kTireInitializeFreeFall, kFallStarted, {argIn64(a0, thisCar.full()), argIn64(a1, tireRecord.full())})) return;
    fallStarted:
        as<Vehicle>(vehicleSaved)->falling = groundResult;
        as<Vehicle>(vehicleSaved)->airborne = groundResult;
        as<Vehicle>(vehicleSaved)->drifting = groundResult;
        frameTicks = as<Vehicle>(vehicleSaved)->frameTime;
    }
    call.leave(v0, 4);
    {
        const uint32_t fallTime = element<&Vehicle::tires>(tire0AtSaved).fallTime;
        const uint32_t frameStepInt = frameTicks;
        const uint32_t frameStepFloat = bozo::ps2f::fromInt(frameStepInt);
        const uint32_t deltaZ = element<&Vehicle::tires>(tire0AtSaved).deltaZ;
        as<Vehicle>(vehicleSaved)->tiresInAir = 4u;
        const uint32_t grownFallTime = bozo::fadd(ctx, fallTime, frameStepFloat);
        bozo::fcompare(ctx, bozo::ps2f::eq(deltaZ, 0u));
        element<&Vehicle::tires>(tire0AtSaved).fallTime = grownFallTime;
        f[0] = fallTime;
        f[1] = frameStepFloat;
        f[2] = 0u;
        f[3] = grownFallTime;
        f[7] = deltaZ;
    }
    if (!bozo::fcond(ctx))
    {
        jumping = element<&Vehicle::tires>(tire0AtSaved).jumping;
        call.leave(v0, jumping);
        if (wide(jumping) != 0)
        {
            tireGrip = as<Vehicle>(vehicleSaved)->grip;
        }
        else
        {
            driveAnglesWord = as<Vehicle>(vehicleSaved)->driveAnglesWord;
            f[0] = driveAnglesWord;
            bozo::fcompare(ctx, bozo::ps2f::eq(driveAnglesWord, tireGrip));
            if (!bozo::fcond(ctx))
                goto fallFromRest;
            tireGrip = as<Vehicle>(vehicleSaved)->grip;
        }
        nextFallTime = bozo::fadd(ctx, f[3], f[1]);
        cminus16_12 = 0xc180cccdu; // -16.1f
        scaledFallTime = bozo::fmul(ctx, f[3], tireGrip);
        call.leave(at, 0x45610000); // 3600.0f
        {
            const uint32_t scaledNextTime = bozo::fmul(ctx, nextFallTime, tireGrip);
            const uint32_t doubledTime = bozo::fadd(ctx, scaledFallTime, scaledFallTime);
            const uint32_t doubledNextTime = bozo::fadd(ctx, scaledNextTime, scaledNextTime);
            const uint32_t velocityDrop = bozo::fmul(ctx, f[7], scaledFallTime);
            const uint32_t gravityTerm = bozo::fmul(ctx, doubledTime, cminus16_12);
            const uint32_t gravityTermNext = bozo::fmul(ctx, doubledNextTime, cminus16_12);
            const uint32_t velocityDropNext = bozo::fmul(ctx, f[7], scaledNextTime);
            const uint32_t gravitySquare = bozo::fmul(ctx, gravityTerm, doubledTime);
            const uint32_t gravitySquareNext = bozo::fmul(ctx, gravityTermNext, doubledNextTime);
            const uint32_t gravityDrop = bozo::fdiv(ctx, gravitySquare, 0x45610000u);
            const uint32_t gravityDropNext = bozo::fdiv(ctx, gravitySquareNext, 0x45610000u);
            const uint32_t fallHeight = bozo::fadd(ctx, velocityDrop, gravityDrop);
            const uint32_t fallHeightNext = bozo::fadd(ctx, velocityDropNext, gravityDropNext);
            const uint32_t fallStep = bozo::fsub(ctx, fallHeightNext, fallHeight);
            f[0] = fallStep;
            f[1] = gravityDropNext;
            f[2] = gravityDrop;
            f[3] = fallHeight;
            f[4] = doubledTime;
            f[5] = doubledNextTime;
            f[6] = 0x45610000u;
        }
        goto drop;
    }
fallFromRest:
    {
        const uint32_t restStepInt = frameTicks;
        const uint32_t restStepFloat = bozo::ps2f::fromInt(restStepInt);
        fallTime2 = element<&Vehicle::tires>(tire0AtSaved).fallTime;
        grip = as<Vehicle>(vehicleSaved)->grip;
        cminus16_1 = 0xc180cccdu; // -16.1f
        const uint32_t nextRestFallTime = bozo::fadd(ctx, fallTime2, restStepFloat);
        f[0] = nextRestFallTime;
    }
    call.leave(at, 0x45610000); // 3600.0f
    {
        const uint32_t restScaledTime = bozo::fmul(ctx, fallTime2, grip);
        const uint32_t restScaledNext = bozo::fmul(ctx, f[0], grip);
        const uint32_t restDoubledTime = bozo::fadd(ctx, restScaledTime, restScaledTime);
        const uint32_t restVelocityDrop = bozo::fmul(ctx, restScaledTime, 0u);
        const uint32_t restDoubledNext = bozo::fadd(ctx, restScaledNext, restScaledNext);
        const uint32_t restGravityTerm = bozo::fmul(ctx, restDoubledTime, cminus16_1);
        const uint32_t restVelocityDropNext = bozo::fmul(ctx, restScaledNext, 0u);
        const uint32_t restGravityTermNext = bozo::fmul(ctx, restDoubledNext, cminus16_1);
        const uint32_t restGravitySquare = bozo::fmul(ctx, restGravityTerm, restDoubledTime);
        const uint32_t restGravitySquareNext = bozo::fmul(ctx, restGravityTermNext, restDoubledNext);
        const uint32_t restGravityDrop = bozo::fdiv(ctx, restGravitySquare, 0x45610000u);
        const uint32_t restGravityDropNext = bozo::fdiv(ctx, restGravitySquareNext, 0x45610000u);
        const uint32_t restFallHeight = bozo::fadd(ctx, restVelocityDrop, restGravityDrop);
        const uint32_t restFallHeightNext = bozo::fadd(ctx, restVelocityDropNext, restGravityDropNext);
        const uint32_t restFallStep = bozo::fsub(ctx, restFallHeightNext, restFallHeight);
        f[0] = restFallStep;
        f[1] = restGravityDrop;
        f[2] = restFallHeight;
        f[3] = restGravityDropNext;
        f[4] = restDoubledNext;
        f[5] = 0u;
        f[6] = restDoubledTime;
        f[7] = 0x45610000u;
    }
drop:
    element<&Vehicle::tires>(tire0AtSaved).fallDrop = f[0];
    positionWord83 = as<Vehicle>(vehicleSaved)->positionWord8;
    call.move(a0, sp);
    {
        const uint32_t fallDrop = element<&Vehicle::tires>(tire0AtSaved).fallDrop;
        const uint32_t droppedZ = bozo::fadd(ctx, positionWord83, fallDrop);
        const uint32_t c0_3 = 0x3e99999au; // 0.3f
        const uint32_t c0_9539 = 0x3f7432cau; // 0.9539f
        as<Vehicle>(vehicleSaved)->positionWord8 = droppedZ;
        f[0] = droppedZ;
        f[1] = fallDrop;
        f[12] = 0u;
        f[13] = c0_3;
        f[14] = c0_9539;
    }
    if (call.callGuest(8, kMathfSetFVector, kFallNormal)) return;
fallNormal:
    fallMatrixAt = call.sp() + offsetof(VehicleCollisCheapTiresFrame, fallMatrix);
    if (call.callGuest(8, kMathfMatrixFromNormal, kFallMatrix, {argIn(a1, vehicleSaved + 0xe0), argIn64(a0, fallMatrixAt.full())})) return;
fallMatrix:
    if (call.callGuest(8, kTransform, kFallTurned, {argIn64(a0, fallMatrixAt.full()), argIn64(a1, call.reg64(sp)), argIn(a2, tire0AtSaved + 0x50)})) return;
fallTurned:
    f[14] = easeRate;
    if (tireOnGround.full() != 0)
    {
        c0_001 = 0x3a83126fu; // 0.001f
        easeEpsilon = c0_001;
        f[12] = as<Vehicle>(vehicleSaved)->orientationUpWord;
        f[13] = element<&Vehicle::tires>(tire0AtSaved).normalX;
        f[15] = c0_001;
        if (call.callGuest(8, kSmoothEasyIn, kEasedX)) return;
    easedX:
        f[12] = as<Vehicle>(vehicleSaved)->orientationUpWord4;
        f[14] = easeRate;
        f[13] = element<&Vehicle::tires>(tire0AtSaved).normalY;
        f[15] = easeEpsilon;
        as<VehicleCollisCheapTiresFrame>(call.sp())->upX = easedUpX;
        if (call.callGuest(8, kSmoothEasyIn, kEasedY)) return;
    easedY:
        f[13] = element<&Vehicle::tires>(tire0AtSaved).normalZ;
        f[14] = easeRate;
        f[12] = as<Vehicle>(vehicleSaved)->orientationUpWord8;
        f[15] = easeEpsilon;
        as<VehicleCollisCheapTiresFrame>(call.sp())->upY = easedUpY;
        if (call.callGuest(8, kSmoothEasyIn, kEasedZ)) return;
    easedZ:
        {
            const uint64_t selfSaved = thisCar.full();
            as<VehicleCollisCheapTiresFrame>(call.sp())->upZ = easedUpZ;
            const uint32_t rotationAt = static_cast<uint32_t>(selfSaved) + 0xd0;
            const uint64_t normal2 = call.reg64(sp);
            if (call.callGuest(8, kTireUpdateRotationFromPlane, kDone, {argIn64(a0, selfSaved), argIn(a1, rotationAt), argIn64(a2, normal2)})) return;
        }
    }
done:
    call.move(v0, s3);
    call.leave64(ra, as<VehicleCollisCheapTiresFrame>(call.sp())->savedRa);
    tireOnGround.setFull(as<VehicleCollisCheapTiresFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisCheapTiresFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCheapTiresFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCheapTiresFrame>(call.sp())->savedS0);
    f[22] = as<VehicleCollisCheapTiresFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisCheapTiresFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisCheapTiresFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x117470, 0x1174b8u, 0x1174e8u, 0x117538u, 0x117554u, 0x117560u, 0x1175acu, 0x1176f0u, 0x117700u, 0x117710u, 0x11772cu, 0x117744u, 0x11775cu, 0x117770u);
TMB_WAITS(0x117470);

// int Vehicle::collisAxleSmash(Vehicle *other, _hdResult *hit): a car of kind 0x160 (+0x20a8) in state 2 (+0x2470)
// running over a smaller one (other +0x20a8 under 416). For each of the four tires (records 0xf0 apart from
// +0x1ac0) within twice the other's radius (+0x3bc; mathfManhatDist of the tire to the other's position +0x1d0) the
// tire's z (+8) is raised to the other's top (from +0x1d8, +0x394, +0x39c and the distance) and its +0xb0 = 1. With
// any tire raised: tireUpdateCarRotation, this car's speed +0x2c4 above 2.2 halved, above 1.1733 * 0.75, and the
// other's halved. With a hit and this +0x2478 set: InitTakeHitInfo(game) gets the hit point (+0, +4) and +8 = 0,
// Interactives::DispatchHit(interactives, this + 0x1a0, 0x23 (0x11 unless this is in state 1 (+0x580)), this id
// +0x20b0, the other's) and with +0x48d also 1000; +0x2478 = 0, lastSparkField_978 = -1. On odd fields (and not
// after a dispatch) sparks at the hit point moved by mathfRandf(-3, 3) on each axis (particleCreateFx kinds 0x1c, 3
// and 0x4f, 1) and lastSparkField_978 = the field count. v0: 1 when any tire was raised.
// s1 this, s2 the other, s4 the hit, s0 the tire (later this + 0x1a0 / the spark point), s3 the count down (later
// the field count), s5 the other's position, s6 1, s7 the result.
TMB_ROUTINE(0x11a488, "collisAxleSmash__7VehicleP7VehicleP9_hdResult", calls, none)
{
    uint32_t speed;
    uint32_t c2_2;
    uint32_t c1_17333;
    uint32_t sparkZ2;
    uint32_t sparkZ3;
    uint32_t cornerLength;
    uint32_t distToOther;
    uint32_t axleStance;
    uint32_t axleSmashArmed;
    uint32_t state;
    uint32_t otherKindBelow416;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTireUpdateCarRotation = 0x18adb8, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kTimerGetFieldCount = 0x1f6a48, kTireOffset = 0x11a518, kTireDistance = 0x11a524, kRotated = 0x11a5a4, kField = 0x11a604, kHitInfo = 0x11a620, kDispatchedState1 = 0x11a654, kDispatched = 0x11a678, kDispatched1000 = 0x11a698, kSparkPoint = 0x11a6d8, kSparkX = 0x11a6e4, kSparkY = 0x11a6fc, kSparkZ = 0x11a714, kSpark1c = 0x11a738, kSpark4f = 0x11a754, kTire = 0x11a508
    };
    const RegVar takeHitInfo{call, v0}; // v0, role 10
    const RegVar tireRecord{call, s0}; // s0, role 1,2
    const RegVar hitWhere{call, s0}; // s0, role 3,4
    const RegVar sparkAt{call, s0}; // s0, role 5
    const RegVar thisCar{call, s1}; // s1, role 1
    const RegVar otherCar{call, s2}; // s2, role 1
    const RegVar tiresLeft{call, s3}; // s3, role 1,2,3
    const RegVar fieldNumber{call, s3}; // s3, role 4
    const RegVar axleHit{call, s4}; // s4, role 1
    uint32_t fVector = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t other = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &tireDist = f[0]; // f0, role 2
    uint32_t &reducedSpeed = f[0]; // f0, role 10
    uint32_t &jitterX = f[0]; // f0, role 19
    uint32_t &jitterY = f[0]; // f0, role 20
    uint32_t &jitterZ = f[0]; // f0, role 21
    uint32_t &minusThree = f[20]; // f20
    uint32_t &plusThree = f[21]; // f21
    uint32_t &zero = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kTireOffset:
        goto tireOffset;
    case kTireDistance:
        goto tireDistance;
    case kRotated:
        goto rotated;
    case kField:
        goto field;
    case kHitInfo:
        goto hitInfo;
    case kDispatchedState1:
        goto dispatchedState1;
    case kDispatched:
        goto dispatched;
    case kDispatched1000:
        goto dispatched1000;
    case kSparkPoint:
        goto sparkPoint;
    case kSparkX:
        goto sparkX;
    case kSparkY:
        goto sparkY;
    case kSparkZ:
        goto sparkZ;
    case kSpark1c:
        goto spark1c;
    case kSpark4f:
        goto spark4f;
    default:
        return;
    }
    call.open64(0xd0, {{s7, 0x90}, {s4, 0x60}, {s2, 0x40}, {s1, 0x30}, {ra, 0xa0}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s0, 0x20}});
    {
        const uint64_t hit = call.reg64(a2);
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisAxleSmashFrame>(call.sp())->savedF22 = f[22];
        as<VehicleCollisAxleSmashFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisAxleSmashFrame>(call.sp())->savedF20 = f[20];
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        const uint64_t other2 = call.reg64(a1);
        call.leave(v0, 0x160);
        call.leave(v1, vehicleKind);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        otherCar.setFull(other2);
        other = otherCar;
        axleHit.setFull(hit);
        hdResult = axleHit;
        call.leave(s7, 0);
    }
    if (wide(vehicleKind) != 0x160ull)
        goto noSmash;
    {
        const uint32_t vehicleKind2 = as<Vehicle>(other)->vehicleKind;
        otherKindBelow416 = static_cast<int64_t>(wide(vehicleKind2)) < 416;
    }
    {
        const bool c = wide(otherKindBelow416) == 0;
        call.leave(v0, 2);
        if (c)
            goto noSmash;
    }
    axleStance = as<Vehicle>(vehicleSaved)->axleStance;
    call.leave(v1, axleStance);
    {
        const bool c = wide(axleStance) != call.reg64(v0);
        call.move(v0, s7);
        if (c)
            goto restore;
    }
    call.leave(s5, other + 0x1d0);
    call.leave(s6, 1);
    tireRecord = vehicleSaved + 0x1ac0;
    fVector = tireRecord;
    tiresLeft = 3;
    while (true)
    {
tire:
        if (call.callGuest(8, kMathfSubVector, kTireOffset, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(s5)), argIn64(a2, tireRecord.full())})) return;
    tireOffset:
        if (call.callGuest(8, kMathfManhatDist, kTireDistance, {argIn64(a0, call.reg64(sp)), argIn(a1, 0)})) return;
    tireDistance:
        {
            cornerLength = as<Vehicle>(other)->cornerLength;
            distToOther = tireDist;
            const uint32_t twiceCornerLength = bozo::fadd(ctx, cornerLength, cornerLength);
            bozo::fcompare(ctx, bozo::ps2f::lt(distToOther, twiceCornerLength));
            f[0] = twiceCornerLength;
            f[5] = cornerLength;
            f[6] = distToOther;
        }
        if (!bozo::fcond(ctx))
        {
            tiresLeft = tiresLeft - 0x1;
        }
        else
        {
            {
                const uint32_t bottomZ = as<Vehicle>(other)->bottomZ;
                const uint32_t topHeightMid = as<Vehicle>(other)->topHeightMid;
                const uint32_t bottomZ2 = as<Vehicle>(vehicleSaved)->bottomZ;
                const uint32_t bodyHeight = bozo::fsub(ctx, topHeightMid, bottomZ);
                const uint32_t positionWord8 = as<Vehicle>(other)->positionWord8;
                const uint32_t bottomGap = bozo::fsub(ctx, bottomZ, bottomZ2);
                const uint32_t tirePosZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
                const uint32_t scaledHeight = bozo::fmul(ctx, bodyHeight, distToOther);
                const uint32_t alignedZ = bozo::fadd(ctx, positionWord8, bottomGap);
                const uint32_t heightAlongCorner = bozo::fdiv(ctx, scaledHeight, cornerLength);
                const uint32_t heightLeft = bozo::fsub(ctx, bodyHeight, heightAlongCorner);
                const uint32_t axleTopZ = bozo::fadd(ctx, alignedZ, heightLeft);
                bozo::fcompare(ctx, bozo::ps2f::lt(tirePosZ, axleTopZ));
                f[0] = axleTopZ;
                f[1] = heightLeft;
                f[2] = bottomGap;
                f[3] = alignedZ;
                f[4] = tirePosZ;
            }
            if (bozo::fcond(ctx))
            {
                as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            }
            call.write<uint32_t>(fVector + 0xb0, call.reg(s6));
            call.leave(s7, 1);
            tiresLeft = tiresLeft - 0x1;
        }
        tireRecord = fVector + 0xf0;
        fVector = tireRecord;
        if (static_cast<int64_t>(tiresLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kTire)) return;
    }
    call.move(v0, s7);
    if (call.reg64(s7) == 0)
        goto restore;
    if (call.callGuest(8, kTireUpdateCarRotation, kRotated, {argIn64(a0, thisCar.full())})) return;
rotated:
    speed = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed;
    c2_2 = 0x400ccccdu; // 2.2f
    bozo::fcompare(ctx, bozo::ps2f::lt(c2_2, speed));
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = 0x3f000000u;
    if (bozo::fcond(ctx))
    {
        f[0] = bozo::fmul(ctx, speed, 0x3f000000u);
    }
    else
    {
        c1_17333 = 0x3f962fc9u; // 1.17333f
        f[0] = c1_17333;
        bozo::fcompare(ctx, bozo::ps2f::lt(c1_17333, speed));
        if (!bozo::fcond(ctx))
        {
            f[0] = as<Vehicle>(other)->speed;
            goto slowOther;
        }
        reducedSpeed = bozo::fmul(ctx, f[1], 0x3f400000u);
    }
    as<Vehicle>(vehicleSaved)->speed = reducedSpeed;
    f[0] = as<Vehicle>(other)->speed;
slowOther:
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t halvedSpeed = bozo::fmul(ctx, f[0], 0x3f000000u);
        as<Vehicle>(other)->speed = halvedSpeed;
        f[0] = halvedSpeed;
        f[1] = 0x3f000000u;
    }
    if (call.callGuest(8, kTimerGetFieldCount, kField)) return;
field:
    fieldNumber.setFull(call.reg64(v0));
    if (axleHit.full() != 0)
    {
        axleSmashArmed = as<Vehicle>(vehicleSaved)->axleSmashArmed;
        {
            const bool c = wide(axleSmashArmed) == 0;
            call.leave64(v0, fieldNumber.full() & 0x1ull);
            if (c)
                goto sparks;
        }
        if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
    hitInfo:
        // type: v0 TakeHitDat
        state = as<Vehicle>(vehicleSaved)->state;
        call.leave(a0, state);
        call.leave(v1, 1);
        as<TakeHitDat>(takeHitInfo)->special = 0;
        as<TakeHitDat>(takeHitInfo)->point = hdResult;
        as<TakeHitDat>(takeHitInfo)->contact = hdResult;
        if (wide(state) == 1ull)
        {
            hitWhere = vehicleSaved + 0x1a0;
            fVector = hitWhere;
            if (call.callGuest(8, kDispatchHit, kDispatchedState1, {argIn(a0, sdata->interactives), argIn(a3, as<Vehicle>(vehicleSaved)->ownerId), argIn64(a1, hitWhere.full()), argIn(t0, as<Vehicle>(other)->ownerId), argIn(a2, 0x23)})) return;
        dispatchedState1:
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte5)));
        }
        else
        {
            hitWhere = vehicleSaved + 0x1a0;
            fVector = hitWhere;
            if (call.callGuest(8, kDispatchHit, kDispatched, {argIn(a0, sdata->interactives), argIn(a3, as<Vehicle>(vehicleSaved)->ownerId), argIn64(a1, hitWhere.full()), argIn(t0, as<Vehicle>(other)->ownerId), argIn(a2, 0x11)})) return;
        dispatched:
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags488Byte5)));
        }
        call.move(a1, s0);
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kDispatchHit, kDispatched1000, {argIn(t0, as<Vehicle>(other)->ownerId), argIn(a0, sdata->interactives), argIn(a2, 0x3e8), argIn(a3, as<Vehicle>(vehicleSaved)->ownerId)})) return;
        }
    dispatched1000:
        {
            as<Vehicle>(vehicleSaved)->axleSmashArmed = 0;
            sdata->lastSparkField_978 = 0xffffffffu;
            call.leave(s3, 0);
        }
    }
    call.leave64(v0, call.reg64(s3) & 0x1ull);
sparks:
    {
        const bool c = call.reg64(v0) != 0;
        call.move(v0, s7);
        if (c)
            goto restore;
    }
    {
        const uint32_t destination = call.sp() + offsetof(VehicleCollisAxleSmashFrame, sparkX);
        plusThree = 0x40400000u;
        minusThree = 0xc0400000u;
        const uint64_t source = axleHit.full();
        zero = 0;
        call.leave(at, 0xc0400000u);
        call.leave(a0, destination);
        call.leave64(a1, source);
        sparkAt = destination;
        fVector = sparkAt;
    }
    if (call.callGuest(8, kMathfCopyVector, kSparkPoint)) return;
sparkPoint:
    f[13] = plusThree;
    f[12] = minusThree;
    if (call.callGuest(8, kMathfRandf, kSparkX)) return;
sparkX:
    {
        const uint32_t sparkX2 = as<VehicleCollisAxleSmashFrame>(call.sp())->sparkX;
        const uint32_t jitterMin = minusThree;
        const uint32_t jitterMax = plusThree;
        const uint32_t jitteredSparkX = bozo::fadd(ctx, sparkX2, jitterX);
        as<VehicleCollisAxleSmashFrame>(call.sp())->sparkX = jitteredSparkX;
        f[1] = jitteredSparkX;
        f[12] = jitterMin;
        f[13] = jitterMax;
    }
    if (call.callGuest(8, kMathfRandf, kSparkY)) return;
sparkY:
    {
        const uint32_t sparkY2 = as<VehicleCollisAxleSmashFrame>(call.sp())->sparkY;
        const uint32_t jitterMin2 = minusThree;
        const uint32_t jitterMax2 = plusThree;
        const uint32_t jitteredSparkY = bozo::fadd(ctx, sparkY2, jitterY);
        as<VehicleCollisAxleSmashFrame>(call.sp())->sparkY = jitteredSparkY;
        f[1] = jitteredSparkY;
        f[12] = jitterMin2;
        f[13] = jitterMax2;
    }
    if (call.callGuest(8, kMathfRandf, kSparkZ)) return;
sparkZ:
    sparkZ2 = as<VehicleCollisAxleSmashFrame>(call.sp())->sparkZ;
    f[12] = plusThree;
    call.move(a0, s0);
    call.leave(a1, 0x1c);
    sparkZ3 = bozo::fadd(ctx, sparkZ2, jitterZ);
    f[1] = sparkZ3;
    call.leave(a2, 0);
    f[13] = zero;
    as<VehicleCollisAxleSmashFrame>(call.sp())->sparkZ = sparkZ3;
    if (call.callGuest(8, kParticleCreateFx, kSpark1c)) return;
spark1c:
    {
        f[12] = 0x3f800000u;
        const uint64_t sparkPosSaved = sparkAt.full();
        f[13] = zero;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleCreateFx, kSpark4f, {argIn64(a0, sparkPosSaved), argIn(a1, 0x4f), argIn(a2, 0)})) return;
    }
spark4f:
    sdata->lastSparkField_978 = call.reg(s3);
noSmash:
    call.move(v0, s7);
restore:
    call.leave64(ra, as<VehicleCollisAxleSmashFrame>(call.sp())->savedRa);
    call.leave64(s7, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisAxleSmashFrame>(call.sp())->savedS0);
    f[22] = as<VehicleCollisAxleSmashFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisAxleSmashFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisAxleSmashFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x11a488, 0x11a508u, 0x11a518u, 0x11a524u, 0x11a5a4u, 0x11a604u, 0x11a620u, 0x11a654u, 0x11a678u, 0x11a698u, 0x11a6d8u, 0x11a6e4u, 0x11a6fcu, 0x11a714u, 0x11a738u, 0x11a754u);
TMB_WAITS(0x11a488);

// void Vehicle::collisCheckTires(void): runs the car's collision test points against the world. +0x1a68 set: 4
// points (+0x784 = 4), the simple test forced (+0x1f08 = 1) and +0x1a68 cleared; else 10 points. With +0x487 the
// model's (+0x2018) visible byte +0xc is set to 1 for the test (restored after). The simple test: hdCsTest(points
// +0x780, position +0x260, matrix +0x50, results +0xb10). With +0x1a64 the car test: hdCarTest(the same); when
// collisCheckForPuntFail says so it is run again from +0x270/+0x90 (a second failure only clears hits); otherwise,
// when collisCheckForPunt says so, from +0x270/+0x90 and, if that fails, once more from +0x260/+0x50. After the car
// test with +0x2104 under 15 the set flags (+0x30) of results 4..count are cleared. In game mode 20 (+0x1b3db0)
// results 15..count that are set (1) with halfword +0x2e 0x200: a car of kind 0x1a0 with +0x23bc set dispatches one
// hit (Interactives::DispatchHit(interactives, model +0x10 - position, SEMI_TURBO_RAM_DAMAGE, id +0x20b0, the
// result's +0x2c), +0x23c0 = 1); kind 0x40 with +0x2140 1 sets +0x24c0; the result gets +0x2e = 1, +0x2c = 0. Then
// collisCheckDefaultHeight(results) and, unless +0x1790 is 1, tireUpdateTires.
// s0 this, s1 the points (later the result), s2 the matrix / count, s4 the results, s5 the position, s3 1, s6 the
// one hit dispatched, s7 0x40, fp 0x1a0; the model's old byte at sp+0x10.
TMB_ROUTINE(0x1177a0, "collisCheckTires__7Vehicle", calls, none)
{
    uint64_t cloaked;
    uint32_t simpleTireTest;
    uint32_t carCollisionTest;
    uint64_t hit;
    uint64_t hit2;
    uint64_t hit3;
    uint32_t surface;
    uint32_t vehicleKind;
    uint32_t specialActive;
    uint32_t launcherWeapon;
    uint32_t oldDrawMe;
    uint32_t cs3;
    uint32_t contactMode;
    uint32_t cs;
    uint32_t level;
    uint32_t tireTestOnly;
    uint32_t hasMorePoints;
    uint32_t hasMorePoints2;
    uint32_t hasExtraPoints;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckForPunt = 0x117ac8, kCollisCheckForPuntFail = 0x117b28, kCollisCheckDefaultHeight = 0x117b88, kDispatchHit = 0x142d98, kTireUpdateTires = 0x189c90, kHdCsTest = 0x1c4ca8, kHdCarTest = 0x1c8db0, kMathfSubVector = 0x1daf28, kSimpleTested = 0x11783c, kCarTested = 0x117870, kPuntFailChecked = 0x117878, kRetested = 0x117890, kPuntFailAgain = 0x117898, kPuntChecked = 0x1178e8, kPuntTested = 0x117900, kPuntTestFailChecked = 0x117908, kCarTestsDone = 0x117920, kTestsDone = 0x117984, kHitOffset = 0x117a18, kRamDispatched = 0x117a30, kHeightChecked = 0x117a80, kDone = 0x117a98, kClearAfterFail = 0x1178c0, kClearHit = 0x117948, kRamHit = 0x1179c8
    };
    const RegVar puntFailed{call, v0}; // v0, role 9,11,17
    const RegVar freshSpawn{call, v0}; // v0, role 12,19
    const RegVar punted{call, v0}; // v0, role 15
    const RegVar hitCursor{call, v1}; // v1, role 9,16
    const RegVar spawnFields{call, a0}; // a0, role 8,16
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar hitResultAt{call, s1}; // s1, role 2,3
    const RegVar bodyMatrix{call, s2}; // s2, role 1
    const RegVar resultList{call, s4}; // s4, role 1,2,3
    const RegVar testPosition{call, s5}; // s5, role 1,2,3
    const RegVar ramWasDispatched{call, s6}; // s6
    uint32_t oneHitDispatched = ramWasDispatched; // what s6 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kSimpleTested:
        goto simpleTested;
    case kCarTested:
        goto carTested;
    case kPuntFailChecked:
        goto puntFailChecked;
    case kRetested:
        goto retested;
    case kPuntFailAgain:
        goto puntFailAgain;
    case kClearAfterFail:
        goto clearAfterFail;
    case kPuntChecked:
        goto puntChecked;
    case kPuntTested:
        goto puntTested;
    case kPuntTestFailChecked:
        goto puntTestFailChecked;
    case kCarTestsDone:
        goto carTestsDone;
    case kClearHit:
        goto clearHit;
    case kTestsDone:
        goto testsDone;
    case kRamHit:
        goto ramHit;
    case kHitOffset:
        goto hitOffset;
    case kRamDispatched:
        goto ramDispatched;
    case kHeightChecked:
        goto heightChecked;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xc0, {{s6, 0x80}, {s0, 0x20}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    {
        const uint64_t vehicle = call.reg64(a0);
        cs = as<Vehicle>(static_cast<uint32_t>(vehicle))->cs;
        tireTestOnly = as<Vehicle>(static_cast<uint32_t>(vehicle))->tireTestOnly;
        const uint32_t drawMe = as<HierCsPool>(cs)->drawMe;
        as<VehicleCollisCheckTiresFrame>(call.sp())->oldDrawMe = drawMe;
        call.leave(v0, tireTestOnly);
        call.leave(v1, drawMe);
        call.leave(a0, cs);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        ramWasDispatched = 0;
        oneHitDispatched = ramWasDispatched;
    }
    if (wide(tireTestOnly) != 0)
    {
        {
            as<Vehicle>(vehicleSaved)->testPointCount = 4u;
            as<Vehicle>(vehicleSaved)->simpleTireTest = 1u;
            as<Vehicle>(vehicleSaved)->tireTestOnly = 0;
            call.leave(v0, 4);
            call.leave(v1, 1);
        }
    }
    else
    {
        as<Vehicle>(vehicleSaved)->testPointCount = 0xau;
    }
    // type: a0 HierCsPool
    cloaked = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked));
    {
        const bool c = cloaked == 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<HierCsPool>(cs)->drawMe = 1u;
        }
    }
    simpleTireTest = as<Vehicle>(vehicleSaved)->simpleTireTest;
    call.leave(v0, simpleTireTest);
    testPosition = vehicleSaved + 0x260;
    if (wide(simpleTireTest) != 0)
    {
        resultList = vehicleSaved + 0xb10;
        if (call.callGuest(8, kHdCsTest, kSimpleTested, {argIn(a0, vehicleSaved + 0x780), argIn64(a1, testPosition.full()), argIn(a2, vehicleSaved + 0x50), argIn64(a3, resultList.full())})) return;
    simpleTested:
        call.leave(v0, sdata->game);
        goto gameMode;
    }
    carCollisionTest = as<Vehicle>(vehicleSaved)->carCollisionTest;
    call.leave(v0, carCollisionTest);
    call.leave(s1, vehicleSaved + 0x780);
    if (wide(carCollisionTest) == 0)
        goto simpleTest;
    testPosition = vehicleSaved + 0x260;
    bodyMatrix = vehicleSaved + 0x50;
    resultList = vehicleSaved + 0xb10;
    if (call.callGuest(8, kHdCarTest, kCarTested, {argIn64(a0, call.reg64(s1)), argIn64(a1, testPosition.full()), argIn64(a2, bodyMatrix.full()), argIn64(a3, resultList.full())})) return;
carTested:
    if (call.callGuest(8, kCollisCheckForPuntFail, kPuntFailChecked, {argIn64(a0, thisCar.full())})) return;
puntFailChecked:
    call.move(a0, s1);
    if (puntFailed.full() != 0)
    {
        if (call.callGuest(8, kHdCarTest, kRetested, {argIn(a1, vehicleSaved + 0x270), argIn(a2, vehicleSaved + 0x90), argIn64(a3, resultList.full())})) return;
    retested:
        if (call.callGuest(8, kCollisCheckForPuntFail, kPuntFailAgain, {argIn64(a0, thisCar.full())})) return;
    puntFailAgain:
        spawnFields = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
        if (puntFailed.full() == 0)
            goto clearHits;
        freshSpawn = static_cast<int64_t>(spawnFields.full()) < 15;
        call.leave(s2, 4);
        if (freshSpawn.full() == 0)
            goto testsDone;
        {
            const uint32_t testPointCount = as<Vehicle>(vehicleSaved)->testPointCount;
            hasMorePoints = static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(wide(testPointCount));
            const uint32_t testPointCountMinus4 = testPointCount - 0x4;
            call.leave(v0, hasMorePoints);
            call.leave(v1, testPointCount);
            call.leave(s2, testPointCountMinus4);
        }
        if (wide(hasMorePoints) == 0)
            goto clearHits;
        hitCursor = vehicleSaved + 0x100;
        while (true)
        {
    clearAfterFail:
            hit = static_cast<uint64_t>(static_cast<int8_t>(as<HitResult>(hitCursor + 0xb10)->hit));
            call.leave64(v0, hit);
            if (hit != 0)
            {
                as<HitResult>(hitCursor + 0xb10)->hit = 0;
            }
            call.leave(s2, call.reg(s2) - 0x1);
            call.leave(v1, hitCursor + 0x40);
            if (call.reg64(s2) == 0)
                break;
            if (call.checkpoint(32, kClearAfterFail)) return;
        }
        call.leave(a0, as<Vehicle>(vehicleSaved)->fieldsSinceSpawn);
    }
    else
    {
        if (call.callGuest(8, kCollisCheckForPunt, kPuntChecked, {argIn64(a0, thisCar.full())})) return;
    puntChecked:
        call.move(a0, s1);
        if (punted.full() != 0)
        {
            if (call.callGuest(8, kHdCarTest, kPuntTested, {argIn(a1, vehicleSaved + 0x270), argIn(a2, vehicleSaved + 0x90), argIn64(a3, resultList.full())})) return;
        puntTested:
            if (call.callGuest(8, kCollisCheckForPuntFail, kPuntTestFailChecked, {argIn64(a0, thisCar.full())})) return;
        puntTestFailChecked:
            call.move(a0, s1);
            if (puntFailed.full() != 0)
            {
                if (call.callGuest(8, kHdCarTest, kCarTestsDone, {argIn64(a2, call.reg64(s2)), argIn64(a1, testPosition.full()), argIn64(a3, resultList.full())})) return;
            }
        }
    carTestsDone:
        spawnFields = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
    }
clearHits:
    freshSpawn = static_cast<int64_t>(spawnFields.full()) < 15;
    call.leave(s2, 4);
    if (freshSpawn.full() == 0)
        goto testsDone;
    {
        const uint32_t testPointCount2 = as<Vehicle>(vehicleSaved)->testPointCount;
        hasMorePoints2 = static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(wide(testPointCount2));
        const uint32_t testPointCount2Minus4 = testPointCount2 - 0x4;
        call.leave(v0, hasMorePoints2);
        call.leave(v1, testPointCount2);
        call.leave(s2, testPointCount2Minus4);
    }
    if (wide(hasMorePoints2) == 0)
        goto testsDone;
    hitCursor = vehicleSaved + 0x100;
    while (true)
    {
clearHit:
        hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HitResult>(hitCursor + 0xb10)->hit));
        call.leave64(v0, hit2);
        if (hit2 != 0)
        {
            as<HitResult>(hitCursor + 0xb10)->hit = 0;
        }
        call.leave(s2, call.reg(s2) - 0x1);
        call.leave(v1, hitCursor + 0x40);
        if (call.reg64(s2) == 0)
            break;
        if (call.checkpoint(32, kClearHit)) return;
    }
    call.leave(v0, sdata->game);
    goto gameMode;
simpleTest:
    testPosition = vehicleSaved + 0x260;
    resultList = vehicleSaved + 0xb10;
    if (call.callGuest(8, kHdCsTest, kTestsDone, {argIn(a0, vehicleSaved + 0x780), argIn64(a1, testPosition.full()), argIn(a2, vehicleSaved + 0x50), argIn64(a3, resultList.full())})) return;
testsDone:
    call.leave(v0, sdata->game);
gameMode:
    {
        const uint32_t gameHigh = call.reg(v0) + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        call.leave(v0, gameHigh);
        call.leave(v1, level);
        call.leave(a0, 0x1b0000);
        call.leave(a1, 0x14);
    }
    if (wide(level) != 0x14ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked)));
        goto restoreVisibility;
    }
    {
        const uint32_t testPointCount3 = as<Vehicle>(vehicleSaved)->testPointCount;
        hasExtraPoints = static_cast<int64_t>(0xfull) < static_cast<int64_t>(wide(testPointCount3));
        call.leave(v0, hasExtraPoints);
        call.leave(v1, testPointCount3);
        call.leave(s2, 0xf);
    }
    if (wide(hasExtraPoints) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked)));
        goto restoreVisibility;
    }
    call.leave(s2, call.reg(v1) - 0xf);
    call.leave(s3, 1);
    call.leave(fp, 0x1a0);
    call.leave(s7, 0x40);
    hitResultAt = vehicleSaved + 0x3c0;
ramHit:
    hit3 = static_cast<uint64_t>(static_cast<int8_t>(as<HitResult>(hitResultAt + 0xb10)->hit));
    call.leave64(v0, hit3);
    if (hit3 != call.reg64(s3))
    {
        call.leave(s2, call.reg(s2) - 0x1);
        goto nextRamHit;
    }
    surface = as<HitResult>(hitResultAt + 0xb10)->surface;
    call.leave(v0, surface);
    call.leave(v1, 0x200);
    if (wide(surface) != 0x200ull)
    {
        call.leave(s2, call.reg(s2) - 0x1);
        goto nextRamHit;
    }
    vehicleKind = as<Vehicle>(vehicleSaved)->vehicleKind;
    call.leave(v1, vehicleKind);
    if (wide(vehicleKind) == call.reg64(fp))
    {
        specialActive = as<Vehicle>(vehicleSaved)->specialActive;
        call.leave(v0, specialActive);
        if (wide(specialActive) == 0)
            goto kind40;
        call.move(a0, sp);
        if (ramWasDispatched.full() != 0)
            goto kind40;
        {
            const uint32_t cs2 = as<Vehicle>(vehicleSaved)->cs;
            const uint64_t rhs = testPosition.full();
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(a1, cs2Plus16);
            call.leave64(a2, rhs);
            ramWasDispatched = 1;
            oneHitDispatched = ramWasDispatched;
        }
        if (call.callGuest(8, kMathfSubVector, kHitOffset)) return;
    hitOffset:
        if (call.callGuest(8, kDispatchHit, kRamDispatched, {argIn(a0, sdata->interactives), argIn64(a1, call.reg64(sp)), argIn(a2, sdata->SEMI_TURBO_RAM_DAMAGE), argIn(a3, as<Vehicle>(vehicleSaved)->ownerId), argIn(t0, as<HitResult>(hitResultAt + 0xb10)->handle)})) return;
    ramDispatched:
        as<Vehicle>(vehicleSaved)->specialTimer = oneHitDispatched;
        call.leave(v1, as<Vehicle>(vehicleSaved)->vehicleKind);
    }
kind40:
    if (call.reg64(v1) != call.reg64(s7))
    {
        as<HitResult>(hitResultAt + 0xb10)->surface = call.reg(s3);
    }
    else
    {
        launcherWeapon = as<Vehicle>(vehicleSaved)->launcherWeapon;
        call.leave(v0, launcherWeapon);
        if (wide(launcherWeapon) == call.reg64(s3))
        {
            as<Vehicle>(vehicleSaved)->taxiForceFire = call.reg(s3);
        }
        as<HitResult>(hitResultAt + 0xb10)->surface = call.reg(s3);
    }
    as<HitResult>(hitResultAt + 0xb10)->handle = 0;
    call.leave(s2, call.reg(s2) - 0x1);
nextRamHit:
    hitResultAt = hitResultAt + 0x40;
    if (call.reg64(s2) != 0)
    {
        if (call.checkpoint(32, kRamHit)) return;
        goto ramHit;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->cloaked)));
restoreVisibility:
    oldDrawMe = as<VehicleCollisCheckTiresFrame>(call.sp())->oldDrawMe;
    call.leave(v1, oldDrawMe);
    if (call.reg64(v0) != 0)
    {
        cs3 = as<Vehicle>(vehicleSaved)->cs;
        call.leave(v0, cs3);
        // type: v0 HierCsPool
        as<HierCsPool>(cs3)->drawMe = oldDrawMe;
    }
    if (call.callGuest(8, kCollisCheckDefaultHeight, kHeightChecked, {argIn64(a1, resultList.full()), argIn64(a0, thisCar.full())})) return;
heightChecked:
    contactMode = as<Vehicle>(vehicleSaved)->contactMode;
    call.leave(v1, contactMode);
    call.leave(v0, 1);
    call.leave64(ra, as<VehicleCollisCheckTiresFrame>(call.sp())->savedRa);
    if (wide(contactMode) != 1ull)
    {
        if (call.callGuest(8, kTireUpdateTires, kDone, {argIn64(a0, thisCar.full())})) return;
    done:
        call.leave64(ra, as<VehicleCollisCheckTiresFrame>(call.sp())->savedRa);
    }
    call.leave64(fp, as<VehicleCollisCheckTiresFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS7);
    ramWasDispatched.setFull(as<VehicleCollisCheckTiresFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCheckTiresFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1177a0, 0x11783cu, 0x117870u, 0x117878u, 0x117890u, 0x117898u, 0x1178c0u, 0x1178e8u, 0x117900u, 0x117908u, 0x117920u, 0x117948u, 0x117984u, 0x1179c8u, 0x117a18u, 0x117a30u, 0x117a80u, 0x117a98u);
TMB_WAITS(0x1177a0);

// void Vehicle::collisInitPoints(void): sets up the car's 22 collision test points (vectors 0x10 apart from +0x5c0)
// from its dimensions: four corners (+-half width +0x3cc, front +0x3d0 / back +0x3d4, height +0x394) at +0x5c0..+0x5f0,
// twelve side points around the body (from the width +0x3b8 at 0.5, the lengths +0x3b0 / +0x3b4, spaced at 0.333 and
// 0.667, z 0) at +0x600..+0x6b0, and six top points (+0x398, +0x39c, +0x3a0) at +0x6c0..+0x710. A car of kind 0x140
// (+0x20a8) gets its corners at x -4.7 / 0, every point from +0x600 on moved back by 1.65 and its top points at
// x 0 / -4.7. Each of the four tire records (0xf0 apart from +0x1a90): tireInitializeFreeFall, +0xb8 / +0xbc = 0, the
// normal +0x50 = (0, 0, 1). Then +0x784 = 10, +0x780 = the model (+0x2018), +0x1790 = 1, +0x1a64 = 1, +0x17c4 = 600,
// +0x17c0 / +0x17c8 = 601, +0x17d4, +0x1794, +0x1798, +0x1a54 = 0.
// s1 this, s0 the tire record, s2 the count down, f20 0.5 (later 1), f21 0.667, f22 0.333, f23 0.
TMB_ROUTINE(0x115b78, "collisInitPoints__7Vehicle", calls, none)
{
    uint32_t cornerX;
    uint32_t cornerX2;
    uint32_t bodyWidth5;
    uint32_t bodyWidth6;
    uint32_t bodyWidth7;
    uint32_t bodyWidth8;
    uint32_t bodyFrontY3;
    uint32_t bodyFrontY4;
    uint32_t bodyWidth9;
    uint32_t bodyWidth10;
    uint32_t bodyWidth11;
    uint32_t bodyWidth12;
    uint32_t bodyFrontY5;
    uint32_t bodyFrontY6;
    uint32_t cornerX3;
    uint32_t cornerX4;
    uint32_t cornerX5;
    uint32_t cornerPoint3X;
    uint32_t movedPointX;
    uint32_t topPoint3X;
    uint32_t vehicleKind;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireInitializeFreeFall = 0x18ace0, kMathfSetFVector = 0x1dc008, kPoint5c0 = 0x115bc8, kPoint5d0 = 0x115be0, kPoint5e0 = 0x115bf4, kPoint5f0 = 0x115c0c, kPoint600 = 0x115c28, kPoint610 = 0x115c48, kPoint620 = 0x115c68, kPoint630 = 0x115c80, kPoint640 = 0x115ca8, kPoint650 = 0x115cd0, kPoint660 = 0x115ce8, kPoint670 = 0x115d08, kPoint680 = 0x115d28, kPoint690 = 0x115d44, kPoint6a0 = 0x115d70, kPoint6b0 = 0x115d9c, kPoint6c0 = 0x115db0, kPoint6d0 = 0x115dc8, kPoint6e0 = 0x115de0, kPoint6f0 = 0x115df8, kPoint700 = 0x115e0c, kPoint710 = 0x115e20, kTireReset = 0x115ea4, kMoveBack = 0x115e50, kTire = 0x115e98
    };
    const RegVar pointCursor{call, v0}; // v0, role 23
    const RegVar countDown{call, s2}; // s2, role 1,2,3,4
    const RegVar tireCursor{call, s0}; // s0
    const RegVar thisCar{call, s1}; // s1
    uint32_t tireRecord = tireCursor; // what s0 holds (a resume re-enters here)
    uint32_t self = thisCar; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &oldPointX = f[0]; // f0, role 32
    uint32_t &pointX = f[12]; // f12
    uint32_t &pointY = f[13]; // f13
    uint32_t &pointZ = f[14]; // f14
    uint32_t &twoThirds = f[21]; // f21
    uint32_t &oneThird = f[22]; // f22
    uint32_t &zero = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kPoint5c0:
        goto point5c0;
    case kPoint5d0:
        goto point5d0;
    case kPoint5e0:
        goto point5e0;
    case kPoint5f0:
        goto point5f0;
    case kPoint600:
        goto point600;
    case kPoint610:
        goto point610;
    case kPoint620:
        goto point620;
    case kPoint630:
        goto point630;
    case kPoint640:
        goto point640;
    case kPoint650:
        goto point650;
    case kPoint660:
        goto point660;
    case kPoint670:
        goto point670;
    case kPoint680:
        goto point680;
    case kPoint690:
        goto point690;
    case kPoint6a0:
        goto point6a0;
    case kPoint6b0:
        goto point6b0;
    case kPoint6c0:
        goto point6c0;
    case kPoint6d0:
        goto point6d0;
    case kPoint6e0:
        goto point6e0;
    case kPoint6f0:
        goto point6f0;
    case kPoint700:
        goto point700;
    case kPoint710:
        goto point710;
    case kMoveBack:
        goto moveBack;
    case kTire:
        goto tire;
    case kTireReset:
        goto tireReset;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        as<VehicleCollisInitPointsFrame>(call.sp())->savedF23 = f[23];
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisInitPointsFrame>(call.sp())->savedF22 = f[22];
        const uint32_t vector = static_cast<uint32_t>(vehicle) + 0x5c0;
        as<VehicleCollisInitPointsFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisInitPointsFrame>(call.sp())->savedF20 = f[20];
        f[20] = 0x3f000000u;
        cornerX = as<Vehicle>(static_cast<uint32_t>(vehicle))->cornerX;
        pointY = as<Vehicle>(static_cast<uint32_t>(vehicle))->cornerFrontY;
        pointX = cornerX ^ 0x80000000;
        zero = 0;
        oneThird = 0x3eaa7efau; // 0.333f
        pointZ = as<Vehicle>(static_cast<uint32_t>(vehicle))->bottomZ;
        call.leave(at, 0x3f000000);
        call.leave(a0, vector);
        thisCar.setFull(vehicle);
        self = thisCar;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint5c0)) return;
point5c0:
    twoThirds = 0x3f2ac083u; // 0.667f
    pointX = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x5d0);
    pointY = as<Vehicle>(self)->cornerFrontY;
    pointZ = as<Vehicle>(self)->bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kPoint5d0)) return;
point5d0:
    pointX = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x5e0);
    pointY = as<Vehicle>(self)->cornerRearY;
    pointZ = as<Vehicle>(self)->bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kPoint5e0)) return;
point5e0:
    cornerX2 = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x5f0);
    pointY = as<Vehicle>(self)->cornerRearY;
    pointX = cornerX2 ^ 0x80000000;
    pointZ = as<Vehicle>(self)->bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kPoint5f0)) return;
point5f0:
    bodyWidth5 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x600);
    pointY = as<Vehicle>(self)->bodyFrontY;
    pointZ = zero;
    pointX = bodyWidth5 ^ 0x80000000;
    pointX = bozo::fmul(ctx, pointX, f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint600)) return;
point600:
    bodyWidth6 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x610);
    {
        const uint32_t sidePoint0X = as<Vehicle>(self)->sidePoint0X;
        const uint32_t sideZ = zero;
        const uint32_t thirdWidth = bozo::fmul(ctx, bodyWidth6, oneThird);
        const uint32_t bodyFrontY = as<Vehicle>(self)->bodyFrontY;
        const uint32_t thirdPointX = bozo::fadd(ctx, sidePoint0X, thirdWidth);
        f[0] = sidePoint0X;
        pointX = thirdPointX;
        pointY = bodyFrontY;
        pointZ = sideZ;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint610)) return;
point610:
    bodyWidth7 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x620);
    {
        const uint32_t sidePoint0X2 = as<Vehicle>(self)->sidePoint0X;
        const uint32_t sideZ2 = zero;
        const uint32_t twoThirdsWidth = bozo::fmul(ctx, bodyWidth7, twoThirds);
        const uint32_t bodyFrontY2 = as<Vehicle>(self)->bodyFrontY;
        const uint32_t twoThirdsPointX = bozo::fadd(ctx, sidePoint0X2, twoThirdsWidth);
        f[0] = sidePoint0X2;
        pointX = twoThirdsPointX;
        pointY = bodyFrontY2;
        pointZ = sideZ2;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint620)) return;
point620:
    bodyWidth8 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x630);
    pointY = as<Vehicle>(self)->bodyFrontY;
    pointZ = zero;
    pointX = bozo::fmul(ctx, bodyWidth8, f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint630)) return;
point630:
    bodyFrontY3 = as<Vehicle>(self)->bodyFrontY;
    f[0] = bodyFrontY3;
    call.leave(a0, self + 0x640);
    {
        const uint32_t bodyRearY = as<Vehicle>(self)->bodyRearY;
        const uint32_t sideZ3 = zero;
        const uint32_t bodyWidth = as<Vehicle>(self)->bodyWidth;
        const uint32_t bodyLength = bozo::fsub(ctx, bodyFrontY3, bodyRearY);
        const uint32_t scaledWidthX = bozo::fmul(ctx, bodyWidth, f[20]);
        const uint32_t thirdLength = bozo::fmul(ctx, bodyLength, oneThird);
        const uint32_t thirdPointY = bozo::fsub(ctx, bodyFrontY3, thirdLength);
        pointX = scaledWidthX;
        pointY = thirdPointY;
        pointZ = sideZ3;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint640)) return;
point640:
    bodyFrontY4 = as<Vehicle>(self)->bodyFrontY;
    f[0] = bodyFrontY4;
    call.leave(a0, self + 0x650);
    {
        const uint32_t bodyRearY2 = as<Vehicle>(self)->bodyRearY;
        const uint32_t sideZ4 = zero;
        const uint32_t bodyWidth2 = as<Vehicle>(self)->bodyWidth;
        const uint32_t bodyLength2 = bozo::fsub(ctx, bodyFrontY4, bodyRearY2);
        const uint32_t scaledWidthX2 = bozo::fmul(ctx, bodyWidth2, f[20]);
        const uint32_t twoThirdsLength = bozo::fmul(ctx, bodyLength2, twoThirds);
        const uint32_t twoThirdsPointY = bozo::fsub(ctx, bodyFrontY4, twoThirdsLength);
        pointX = scaledWidthX2;
        pointY = twoThirdsPointY;
        pointZ = sideZ4;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint650)) return;
point650:
    bodyWidth9 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x660);
    pointY = as<Vehicle>(self)->bodyRearY;
    pointZ = zero;
    pointX = bozo::fmul(ctx, bodyWidth9, f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint660)) return;
point660:
    bodyWidth10 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x670);
    {
        const uint32_t sidePoint6X = as<Vehicle>(self)->sidePoint6X;
        const uint32_t sideZ5 = zero;
        const uint32_t thirdWidth2 = bozo::fmul(ctx, bodyWidth10, oneThird);
        const uint32_t bodyRearY3 = as<Vehicle>(self)->bodyRearY;
        const uint32_t rightThirdX = bozo::fsub(ctx, sidePoint6X, thirdWidth2);
        f[0] = sidePoint6X;
        pointX = rightThirdX;
        pointY = bodyRearY3;
        pointZ = sideZ5;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint670)) return;
point670:
    bodyWidth11 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x680);
    {
        const uint32_t sidePoint6X2 = as<Vehicle>(self)->sidePoint6X;
        const uint32_t sideZ6 = zero;
        const uint32_t twoThirdsWidth2 = bozo::fmul(ctx, bodyWidth11, twoThirds);
        const uint32_t bodyRearY4 = as<Vehicle>(self)->bodyRearY;
        const uint32_t rightTwoThirdsX = bozo::fsub(ctx, sidePoint6X2, twoThirdsWidth2);
        f[0] = sidePoint6X2;
        pointX = rightTwoThirdsX;
        pointY = bodyRearY4;
        pointZ = sideZ6;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint680)) return;
point680:
    bodyWidth12 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x690);
    pointY = as<Vehicle>(self)->bodyRearY;
    pointZ = zero;
    pointX = bodyWidth12 ^ 0x80000000;
    pointX = bozo::fmul(ctx, pointX, f[20]);
    if (call.callGuest(8, kMathfSetFVector, kPoint690)) return;
point690:
    bodyFrontY5 = as<Vehicle>(self)->bodyFrontY;
    f[0] = bodyFrontY5;
    call.leave(a0, self + 0x6a0);
    {
        const uint32_t bodyRearY5 = as<Vehicle>(self)->bodyRearY;
        const uint32_t sideZ7 = zero;
        const uint32_t bodyWidth3 = as<Vehicle>(self)->bodyWidth;
        const uint32_t bodyLength3 = bozo::fsub(ctx, bodyFrontY5, bodyRearY5);
        const uint32_t negWidth = bodyWidth3 ^ 0x80000000;
        const uint32_t twoThirdsLength2 = bozo::fmul(ctx, bodyLength3, twoThirds);
        const uint32_t scaledWidthX3 = bozo::fmul(ctx, negWidth, f[20]);
        const uint32_t twoThirdsPointY2 = bozo::fsub(ctx, bodyFrontY5, twoThirdsLength2);
        pointX = scaledWidthX3;
        pointY = twoThirdsPointY2;
        pointZ = sideZ7;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint6a0)) return;
point6a0:
    bodyFrontY6 = as<Vehicle>(self)->bodyFrontY;
    f[0] = bodyFrontY6;
    call.leave(a0, self + 0x6b0);
    {
        const uint32_t bodyRearY6 = as<Vehicle>(self)->bodyRearY;
        const uint32_t sideZ8 = zero;
        const uint32_t bodyWidth4 = as<Vehicle>(self)->bodyWidth;
        const uint32_t bodyLength4 = bozo::fsub(ctx, bodyFrontY6, bodyRearY6);
        const uint32_t negWidth2 = bodyWidth4 ^ 0x80000000;
        const uint32_t thirdLength2 = bozo::fmul(ctx, bodyLength4, oneThird);
        const uint32_t scaledWidthX4 = bozo::fmul(ctx, negWidth2, f[20]);
        const uint32_t thirdPointY2 = bozo::fsub(ctx, bodyFrontY6, thirdLength2);
        pointX = scaledWidthX4;
        pointY = thirdPointY2;
        pointZ = sideZ8;
    }
    if (call.callGuest(8, kMathfSetFVector, kPoint6b0)) return;
point6b0:
    pointX = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x6c0);
    pointY = as<Vehicle>(self)->cornerFrontY;
    pointZ = as<Vehicle>(self)->topHeightFront;
    if (call.callGuest(8, kMathfSetFVector, kPoint6c0)) return;
point6c0:
    cornerX3 = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x6d0);
    pointY = as<Vehicle>(self)->cornerFrontY;
    pointX = cornerX3 ^ 0x80000000;
    pointZ = as<Vehicle>(self)->topHeightFront;
    if (call.callGuest(8, kMathfSetFVector, kPoint6d0)) return;
point6d0:
    cornerX4 = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x6e0);
    pointZ = as<Vehicle>(self)->topHeightMid;
    pointY = zero;
    pointX = cornerX4 ^ 0x80000000;
    if (call.callGuest(8, kMathfSetFVector, kPoint6e0)) return;
point6e0:
    cornerX5 = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x6f0);
    pointY = as<Vehicle>(self)->cornerRearY;
    pointX = cornerX5 ^ 0x80000000;
    pointZ = as<Vehicle>(self)->topHeightRear;
    if (call.callGuest(8, kMathfSetFVector, kPoint6f0)) return;
point6f0:
    pointX = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x700);
    pointY = as<Vehicle>(self)->cornerRearY;
    pointZ = as<Vehicle>(self)->topHeightRear;
    if (call.callGuest(8, kMathfSetFVector, kPoint700)) return;
point700:
    pointX = as<Vehicle>(self)->cornerX;
    call.leave(a0, self + 0x710);
    pointZ = as<Vehicle>(self)->topHeightMid;
    pointY = zero;
    if (call.callGuest(8, kMathfSetFVector, kPoint710)) return;
point710:
    vehicleKind = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind);
    {
        const bool c = wide(vehicleKind) != 0x140ull;
        pointCursor = self + 0x40;
        if (c)
            goto tires;
    }
    cornerPoint3X = 0xc0966666u; // -4.7f
    f[0] = cornerPoint3X;
    as<Vehicle>(self)->cornerPoint2X = zero;
    countDown = 0xb;
    as<Vehicle>(self)->cornerPoint3X = cornerPoint3X;
    as<Vehicle>(self)->cornerPoint0X = cornerPoint3X;
    as<Vehicle>(self)->cornerPoint1X = zero;
    f[1] = 0x3fd33333u; // 1.65f
    while (true)
    {
moveBack:
        oldPointX = call.read<uint32_t>(pointCursor + 0x5c0);
        countDown = countDown - 0x1;
        movedPointX = bozo::fsub(ctx, oldPointX, f[1]);
        f[0] = movedPointX;
        call.write<uint32_t>(pointCursor + 0x5c0, movedPointX);
        call.leave(v0, pointCursor + 0x10);
        if (static_cast<int64_t>(countDown.full()) < 0)
            break;
        if (call.checkpoint(32, kMoveBack)) return;
    }
    topPoint3X = 0xc0966666u; // -4.7f
    f[0] = topPoint3X;
    as<Vehicle>(self)->topPoint0X = 0;
    as<Vehicle>(self)->topPoint3X = topPoint3X;
    as<Vehicle>(self)->topPoint1X = topPoint3X;
    as<Vehicle>(self)->topPoint2X = topPoint3X;
    as<Vehicle>(self)->topPoint4X = 0;
    as<Vehicle>(self)->topPoint5X = 0;
tires:
    {
        f[20] = 0x3f800000u;
        const uint32_t tire0At = self + 0x1a90;
        call.leave(at, 0x3f800000);
        tireCursor = tire0At;
        tireRecord = tireCursor;
        countDown = 3;
    }
    while (true)
    {
tire:
        if (call.callGuest(8, kTireInitializeFreeFall, kTireReset, {argIn64(a1, tireCursor.full()), argIn64(a0, thisCar.full())})) return;
    tireReset:
        countDown = countDown - 0x1;
        element<&Vehicle::tires>(tireRecord).wasInAir = 0;
        element<&Vehicle::tires>(tireRecord).inAir = 0;
        element<&Vehicle::tires>(tireRecord).normalX = 0;
        element<&Vehicle::tires>(tireRecord).normalY = 0;
        element<&Vehicle::tires>(tireRecord).normalZ = f[20];
        tireCursor = tireRecord + 0xf0;
        tireRecord = tireCursor;
        if (static_cast<int64_t>(countDown.full()) < 0)
            break;
        if (call.checkpoint(32, kTire)) return;
    }
    {
        const uint32_t cs = as<Vehicle>(self)->cs;
        as<Vehicle>(self)->testPointCount = 0xau;
        as<Vehicle>(self)->contactMode = 1u;
        as<Vehicle>(self)->framesSinceWallReact = 0x258u;
        as<Vehicle>(self)->testModel = cs;
        as<Vehicle>(self)->framesSinceCarHit = 0x259u;
        as<Vehicle>(self)->recentHitCount = 0;
        as<Vehicle>(self)->carCollisionTest = 1u;
        as<Vehicle>(self)->prevContactMode = 0;
        as<Vehicle>(self)->lowerPointsMode = 0;
        as<Vehicle>(self)->framesSinceHit_17c0 = 0x259u;
        as<Vehicle>(self)->recentHit = 0;
        const uint64_t savedRa = as<VehicleCollisInitPointsFrame>(call.sp())->savedRa;
        const uint64_t savedS2 = as<VehicleCollisInitPointsFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<VehicleCollisInitPointsFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleCollisInitPointsFrame>(call.sp())->savedS0;
        f[23] = as<VehicleCollisInitPointsFrame>(call.sp())->savedF23;
        f[22] = as<VehicleCollisInitPointsFrame>(call.sp())->savedF22;
        f[21] = as<VehicleCollisInitPointsFrame>(call.sp())->savedF21;
        f[20] = as<VehicleCollisInitPointsFrame>(call.sp())->savedF20;
        call.leave(v0, 0xa);
        call.leave(v1, 0x258);
        call.leave(a0, 1);
        call.leave(a1, cs);
        call.leave(a2, 0x259);
        tireCursor.setFull(savedS0);
        tireRecord = tireCursor;
        thisCar.setFull(savedS1);
        self = thisCar;
        call.leave64(s2, savedS2);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x115b78, 0x115bc8u, 0x115be0u, 0x115bf4u, 0x115c0cu, 0x115c28u, 0x115c48u, 0x115c68u, 0x115c80u, 0x115ca8u, 0x115cd0u, 0x115ce8u, 0x115d08u, 0x115d28u, 0x115d44u, 0x115d70u, 0x115d9cu, 0x115db0u, 0x115dc8u, 0x115de0u, 0x115df8u, 0x115e0cu, 0x115e20u, 0x115e50u, 0x115e98u, 0x115ea4u);

// void Vehicle::collisSetCar2CarFlags(bool struck, Vehicle *other, _fvector *where): records a car-to-car hit on
// this car. Speed: +0x2d4 = |+0x2c4|, +0x2cc = it / +0x320 (at most 1); +0x1a60 = 0, +0x1a58 = 1, +0x1a5c = struck;
// the matrix +0x190 from the angles +0x220 (mathfRotMatrixRPH), collisCar2CarMorph. Player cars (state 1, +0x580)
// with a pad (+0x2000, its port +0x7b4 not negative) rumble: strength the larger of the two cars' pushes (+0x17b8)
// * 50, at most 255 (20 with +0x588 set), from 11 up: inputSetActuator(port, 0, strength, 60) and (port, 1, 0,
// strength / 10); the other car the same when it is a player too. +0x17cc / +0x17d0 = the other's kind / +0x20a4,
// +0x770 = its model; the other's velocity turned by +0x190 into +0x280 (0x1da1e8). InitTakeHitInfo(game) gets this
// car's position (+0) and +8 = 0. When either car is a player and the hit is struck, with the other's |+0x2c8| above
// 2.444 - this +0x40c * 1.222 and +0x17c8 at least 121: damage = push * 3 (0..10); a semi (kind 0x1a0) with +0x23bc:
// against kind 0x1e0 in state 2 the hit point is the semi's model point (+0x10) plus one of four offsets
// (0x4e4e60.., by the heading to this car (mathfHeadingFromVector, less model +0x68, boundFAngle): within 30 degrees
// front, past 150 back, -60..-120 one side, 60..120 the other) turned by the model's matrix (0x1da298); damage
// SEMI_RAM_DAMAGE (halved unless the semi is a player), SEMI_TURBO_RAM_DAMAGE (also halved unless a player, and
// AddMessage(game, 0xa2, 1, its +0x20c0, 0) for a player) when |+0x284| is under 0.9 (fptodp/dpcmp), 1000 with
// +0x48d; the semi's +0x2434 = this car. Then Interactives::DispatchHit(interactives, where, damage, the other's id
// +0x20b0, this id) and +0x1a4c = 1, +0x17d4 counted, +0x17c0 / +0x17c8 = 0, +0x1a54 = 1.
// s1 this, s3 the other, s6 struck, s7 where, s5 this + 0x190, s4 1 / the hit info, s0 the strength / state,
// s2 the strength & 0xff / the damage; the four offsets copied to sp+0x20..0x5f.
TMB_ROUTINE(0x11b7d0, "collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector", calls, none)
{
    uint32_t lastSpeed;
    uint32_t headingAngle2;
    uint32_t rad30;
    uint32_t c2_61799;
    uint32_t cminus1_0472;
    uint32_t cminus2_0944;
    uint32_t rad60;
    uint32_t c2_0944;
    uint32_t driftVectorY;
    uint32_t thisStrengthInt;
    uint32_t carDamageInt;
    uint32_t state2;
    uint32_t controller;
    uint32_t padPort;
    uint32_t state3;
    uint32_t controller2;
    uint32_t padPort2;
    uint32_t state4;
    uint32_t vehicleKind;
    uint32_t specialActive;
    uint32_t vehicleKind2;
    uint64_t carHitStruck;
    uint32_t otherStrength;
    uint32_t padDriveByte;
    uint32_t state;
    uint32_t otherStronger;
    uint32_t strengthOver19;
    uint32_t recentCarHit;
    uint32_t lowDamage;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kCollisCar2CarMorph = 0x11c318, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kBoundFAngle = 0x1bffc8, kInputSetActuator = 0x1d80b8, kTransform = 0x1da1e8, kTransformPoint = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfRotMatrixRPH = 0x1db230, kMathfHeadingFromVector = 0x1dbe58, kDpcmp = 0x218540, kFptodp = 0x219b38, kMatrixSet = 0x11b858, kMorphed = 0x11b860, kRumbleThis = 0x11b8fc, kRumbleThisLong = 0x11b928, kRumbleOther = 0x11b958, kRumbled = 0x11b97c, kVelocityTurned = 0x11b9a8, kHitInfo = 0x11b9b0, kToThis = 0x11bafc, kHeading = 0x11bb04, kAngle = 0x11bb20, kOffsetTurned = 0x11bba8, kOffsetTurnedRight = 0x11bbe8, kRamPoint = 0x11bc04, kSpeedAsDouble = 0x11bc38, kSpeedCompared = 0x11bc48, kMessaged = 0x11bc94, kDispatched = 0x11bcbc
    };
    const RegVar carState{call, s4}; // s4, role 1
    const RegVar semiRamDamage{call, v0}; // v0, role 38
    const RegVar speedCmp{call, v0}; // v0, role 41
    const RegVar turboRamDamage{call, v0}; // v0, role 42
    const RegVar selfController{call, v1}; // v1, role 6
    const RegVar otherController{call, v1}; // v1, role 9
    const RegVar ramPointAt{call, s0}; // s0, role 9,10,11,12
    const RegVar thisCar{call, s1}; // s1, role 1
    uint32_t takeHitDat = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absOtherSpeed = f[0]; // f0, role 12
    uint32_t &headingToCar = f[0]; // f0, role 15
    uint32_t &absHeadingAngle = f[2]; // f2, role 15
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x100, {{s7, 0xe0}, {s6, 0xd0}, {s3, 0xa0}, {s1, 0x80}, {ra, 0xf0}, {s5, 0xc0}, {s4, 0xb0}, {s2, 0x90}, {s0, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMatrixSet:
        goto matrixSet;
    case kMorphed:
        goto morphed;
    case kRumbleThis:
        goto rumbleThis;
    case kRumbleThisLong:
        goto rumbleThisLong;
    case kRumbleOther:
        goto rumbleOther;
    case kRumbled:
        goto rumbled;
    case kVelocityTurned:
        goto velocityTurned;
    case kHitInfo:
        goto hitInfo;
    case kToThis:
        goto toThis;
    case kHeading:
        goto heading;
    case kAngle:
        goto angle;
    case kOffsetTurned:
        goto offsetTurned;
    case kOffsetTurnedRight:
        goto offsetTurnedRight;
    case kRamPoint:
        goto ramPoint;
    case kSpeedAsDouble:
        goto speedAsDouble;
    case kSpeedCompared:
        goto speedCompared;
    case kMessaged:
        goto messaged;
    case kDispatched:
        goto dispatched;
    default:
        return;
    }
    call.open64(0x100, {{s7, 0xe0}, {s6, 0xd0}, {s3, 0xa0}, {s1, 0x80}, {ra, 0xf0}, {s5, 0xc0}, {s4, 0xb0}, {s2, 0x90}, {s0, 0x70}});
    {
        {
            f[2] = 0x3f800000u;
            const uint64_t where = call.reg64(a3);
            const uint64_t struck = call.reg64(a1);
            const uint64_t other = call.reg64(a2);
            const uint64_t vehicle2 = call.reg64(a0);
            {
                const uint32_t speed = as<Vehicle>(static_cast<uint32_t>(vehicle2))->speed;
                const uint32_t turboTopSpeed = as<Vehicle>(static_cast<uint32_t>(vehicle2))->turboTopSpeed;
                const uint32_t absSpeed = speed & 0x7FFFFFFFu;
                const uint32_t turboSpeedRatio = bozo::fdiv(ctx, absSpeed, turboTopSpeed);
                as<Vehicle>(static_cast<uint32_t>(vehicle2))->absSpeed = absSpeed;
                f[0] = absSpeed;
                f[1] = turboSpeedRatio;
            }
            const uint64_t selfIn = vehicle2;
            self = static_cast<uint32_t>(selfIn);
            const uint64_t otherIn = other;
            vehicle = static_cast<uint32_t>(otherIn);
            carHitStruck = struck;
            const uint64_t whereIn = where;
            call.leave(at, 0x3f800000);
            thisCar.setFull(selfIn);
            call.leave64(s3, otherIn);
            call.leave64(s6, carHitStruck);
            call.leave64(s7, whereIn);
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, f[1]));
    as<Vehicle>(self)->speedRatio = f[1];
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(self)->speedRatio = 0x3f800000u;
    }
    {
        as<Vehicle>(self)->wallReflected = 0;
        as<Vehicle>(self)->hitThisFrame = 1u;
        const uint32_t angles = self + 0x190;
        as<Vehicle>(self)->carHitStruck = static_cast<uint32_t>(carHitStruck);
        const uint32_t angles2 = self + 0x220;
        call.leave(a0, angles);
        call.leave(a1, angles2);
        call.leave(s0, 1);
        call.leave(s5, angles);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kMatrixSet)) return;
matrixSet:
    if (call.callGuest(8, kCollisCar2CarMorph, kMorphed, {argIn64(a0, thisCar.full())})) return;
morphed:
    state2 = as<Vehicle>(self)->state;
    carState = state2;
    takeHitDat = carState;
    if (wide(state2) != call.reg64(s0))
    {
        call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
        goto record;
    }
    controller = as<Vehicle>(self)->controller;
    call.leave(a0, controller);
    if (wide(controller) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
        goto record;
    }
    padPort = as<Combo>(call.reg(a0))->padPort;
    call.leave(a3, padPort);
    call.leave(a2, 0xff);
    if (static_cast<int64_t>(wide(padPort)) >= 0)
    {
        {
            {
                const uint32_t carPushReceived = as<Vehicle>(vehicle)->carPushReceived;
                const uint32_t carPushReceived2 = as<Vehicle>(self)->carPushReceived;
                const uint32_t otherPushScaled = bozo::fmul(ctx, carPushReceived, 0x42480000u);
                padDriveByte = as<Vehicle>(self)->padDriveByte;
                const uint32_t thisPushScaled = bozo::fmul(ctx, carPushReceived2, 0x42480000u);
                const uint32_t otherStrengthInt = bozo::ps2f::toInt(otherPushScaled);
                otherStrength = otherStrengthInt;
                thisStrengthInt = bozo::ps2f::toInt(thisPushScaled);
                f[0] = thisStrengthInt;
                f[1] = thisPushScaled;
                f[2] = otherStrengthInt;
            }
            const uint32_t thisStrength = thisStrengthInt;
            otherStronger = static_cast<int64_t>(wide(thisStrength)) < static_cast<int64_t>(wide(otherStrength));
            call.leave(at, 0x42480000);
            call.leave(v0, otherStronger);
            call.leave(a0, otherStrength);
            call.leave(a1, padDriveByte);
            call.leave(s0, thisStrength);
        }
        if (wide(otherStronger) != 0)
            call.leave64(s0, wide(otherStrength));
        call.leave(v1, static_cast<int64_t>(call.reg64(s0)) < 256);
        if (call.reg64(v1) == 0)
            call.leave64(s0, 0xffull);
        if (wide(padDriveByte) != 0)
        {
            {
                strengthOver19 = static_cast<int64_t>(0x13ull) < static_cast<int64_t>(call.reg64(s0));
                call.leave(v0, strengthOver19);
                call.leave(v1, 0x14);
            }
            if (wide(strengthOver19) == 0)
                call.leave64(s0, 0x14ull);
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 11);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
            goto record;
        }
        call.leave64(s2, call.reg64(s0) & 0xffull);
        if (call.callGuest(8, kInputSetActuator, kRumbleThis, {argIn64(a0, call.reg64(a3)), argIn(a1, 0), argIn64(a2, call.reg64(s2)), argIn(a3, 0x3c)})) return;
    rumbleThis:
        call.leave(v0, 0xa);
        selfController = as<Vehicle>(self)->controller;
        bozo::div(ctx->hi, ctx->lo, call.reg(s0), 0xau);
        if (0xaull == 0)
        {
            ctx->pc = 0x11b90c;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(a0, as<Combo>(selfController)->padPort);
        call.leave(a1, 1);
        call.leave(a2, 0);
        call.leave64(s0, ctx->lo);
        if (call.callGuest(8, kInputSetActuator, kRumbleThisLong, {argIn64(a3, call.reg64(s0))})) return;
    rumbleThisLong:
        state3 = as<Vehicle>(vehicle)->state;
        call.leave(v0, state3);
        if (wide(state3) != carState.full())
        {
            call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
            goto record;
        }
        controller2 = as<Vehicle>(vehicle)->controller;
        call.leave(a0, controller2);
        if (wide(controller2) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
            goto record;
        }
        padPort2 = as<Combo>(call.reg(a0))->padPort;
        call.leave(a0, padPort2);
        call.move(a2, s2);
        if (static_cast<int64_t>(wide(padPort2)) < 0)
            goto rumbled;
        if (call.callGuest(8, kInputSetActuator, kRumbleOther, {argIn(a1, 0), argIn(a3, 0x3c)})) return;
    rumbleOther:
        otherController = as<Vehicle>(vehicle)->controller;
        call.leave(v0, 0xa);
        if (0xaull == 0)
        {
            ctx->pc = 0x11b964;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        if (call.callGuest(8, kInputSetActuator, kRumbled, {argIn64(a3, call.reg64(s0)), argIn(a0, as<Combo>(otherController)->padPort), argIn(a1, 1), argIn(a2, 0)})) return;
    }
rumbled:
    call.leave(v0, as<Vehicle>(vehicle)->vehicleKind);
record:
    {
        const uint64_t vector2 = call.reg64(s5);
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        const uint32_t out = self + 0xe0;
        as<Vehicle>(self)->lastHitCarKind = call.reg(v0);
        const uint32_t selfHitResult = self + 0x280;
        as<Vehicle>(self)->hitCarModel = cs;
        const uint32_t carId = as<Vehicle>(vehicle)->carId;
        as<Vehicle>(self)->lastHitCarIndex = carId;
        call.leave(v0, carId);
        call.leave(v1, cs);
        call.leave64(a0, vector2);
        call.leave(a1, out);
        call.leave(a2, selfHitResult);
        call.leave(s2, 0);
    }
    if (call.callGuest(8, kTransform, kVelocityTurned)) return;
velocityTurned:
    if (call.callGuest(8, kInitTakeHitInfo, kHitInfo, {argIn(a0, sdata->game)})) return;
hitInfo:
    {
        {
            const uint64_t hitInfoAt = call.reg64(v0);
            state = as<Vehicle>(self)->state;
            const uint32_t selfPositionAt = self + 0x1d0;
            fieldAt<&TheGame::hitInfoFrom>(static_cast<uint32_t>(hitInfoAt)) = selfPositionAt;
            fieldAt<&TheGame::hitInfoByWeapon>(static_cast<uint32_t>(hitInfoAt) + 0x8) = 0;
            const uint32_t stateSaved = state;
            const uint64_t hitInfoSaved = hitInfoAt;
            takeHitDat = static_cast<uint32_t>(hitInfoSaved);
            call.leave(v0, selfPositionAt);
            call.leave(v1, 1);
            call.leave(a0, stateSaved);
            call.leave64(s4, hitInfoSaved);
        }
    }
    if (wide(state) != 1ull)
    {
        state4 = as<Vehicle>(vehicle)->state;
        call.leave(v0, state4);
        if (wide(state4) != 1ull)
        {
            call.leave(a3, as<Vehicle>(vehicle)->ownerId);
            goto dispatch;
        }
    }
    {
        const uint32_t baseMass = as<Vehicle>(self)->baseMass;
        const uint32_t c1_22222 = 0x3f9c71c7u; // 1.22222f
        const uint32_t c2_44444 = 0x401c71c7u; // 2.44444f
        const uint32_t scaledBaseMass = bozo::fmul(ctx, baseMass, c1_22222);
        const uint32_t massSpeedLimit = bozo::fsub(ctx, c2_44444, scaledBaseMass);
        f[0] = scaledBaseMass;
        f[1] = c1_22222;
        f[2] = massSpeedLimit;
    }
    if (call.reg64(s6) == 0)
        goto dispatchOther;
    lastSpeed = as<Vehicle>(vehicle)->lastSpeed;
    absOtherSpeed = lastSpeed & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], absOtherSpeed));
    if (!bozo::fcond(ctx))
    {
        call.leave(a3, as<Vehicle>(vehicle)->ownerId);
        goto dispatch;
    }
    {
        const uint32_t framesSinceCarHit = as<Vehicle>(self)->framesSinceCarHit;
        recentCarHit = static_cast<int64_t>(wide(framesSinceCarHit)) < 121;
        call.leave(v0, recentCarHit);
    }
    if (wide(recentCarHit) != 0)
    {
        call.leave(a3, as<Vehicle>(vehicle)->ownerId);
        goto dispatch;
    }
    {
        {
            const uint32_t carPushReceived3 = as<Vehicle>(self)->carPushReceived;
            const uint32_t scaledPushReceived = bozo::fmul(ctx, carPushReceived3, 0x40400000u);
            carDamageInt = bozo::ps2f::toInt(scaledPushReceived);
            f[0] = scaledPushReceived;
            f[1] = carDamageInt;
        }
        const uint32_t carDamage = carDamageInt;
        lowDamage = static_cast<int64_t>(wide(carDamage)) < 11;
        call.leave(at, 0x40400000);
        call.leave(s2, carDamage);
    }
    {
        const bool c = wide(lowDamage) != 0;
        call.leave(v0, 0xffffffff);
        if (!c)
        {
            call.leave(s2, 0xa);
            goto semi;
        }
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) == 0)
        call.leave64(s2, 0);
semi:
    vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
    call.leave(v1, vehicleKind);
    call.leave(v0, 0x1a0);
    if (wide(vehicleKind) != 0x1a0ull)
    {
        call.leave(a3, as<Vehicle>(vehicle)->ownerId);
        goto dispatch;
    }
    specialActive = as<Vehicle>(vehicle)->specialActive;
    {
        const bool c = wide(specialActive) == 0;
        call.leave(v0, 0x1e0);
        if (c)
            goto dispatchOther;
    }
    vehicleKind2 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind2);
    if (wide(vehicleKind2) != call.reg64(v0))
    {
        call.leave(s0, as<Vehicle>(vehicle)->state);
        goto ramDamage;
    }
    call.leave(v0, 2);
    if (call.reg64(a0) != 2ull)
    {
        call.leave(s0, as<Vehicle>(vehicle)->state);
        goto ramDamage;
    }
    {
        const uint64_t semiRamOffsets = element<&GameConst::semiRamOffsets>(0x4e0000u + 0x4e60);
        const uint64_t semiRamOffsets2 = element<&GameConst::semiRamOffsets>(0x4e4e60u + 0x8);
        const uint64_t semiRamOffsets3 = element<&GameConst::semiRamOffsets>(0x4e0000u + 0x4e70);
        const uint64_t difference3 = call.reg64(sp);
        const uint64_t semiRamOffsets4 = element<&GameConst::semiRamOffsets>(0x4e4e70u + 0x8);
        const uint64_t semiRamOffsets5 = element<&GameConst::semiRamOffsets>(0x4e0000u + 0x4e80);
        const uint64_t semiRamOffsets6 = element<&GameConst::semiRamOffsets>(0x4e4e80u + 0x8);
        const uint32_t cs2 = as<Vehicle>(vehicle)->cs;
        const uint32_t cs3 = as<Vehicle>(self)->cs;
        const uint64_t semiRamOffsets7 = element<&GameConst::semiRamOffsets>(0x4e0000u + 0x4e90);
        const uint32_t cs2Plus16 = cs2 + 0x10;
        const uint64_t semiRamOffsets8 = element<&GameConst::semiRamOffsets>(0x4e4e90u + 0x8);
        const uint32_t cs3Plus16 = cs3 + 0x10;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset0XY = semiRamOffsets;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset0ZW = semiRamOffsets2;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset1XY = semiRamOffsets3;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset1ZW = semiRamOffsets4;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset2XY = semiRamOffsets5;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset2ZW = semiRamOffsets6;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset3XY = semiRamOffsets7;
        as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->offset3ZW = semiRamOffsets8;
        call.leave64(v0, semiRamOffsets2);
        call.leave64(v1, semiRamOffsets4);
        call.leave64(a0, difference3);
        call.leave(a1, cs2Plus16);
        call.leave(a2, cs3Plus16);
        call.leave64(a3, semiRamOffsets7);
        call.leave(t0, 0x4e0000);
        call.leave64(t1, semiRamOffsets8);
        call.leave(t2, 0x4e4e90u);
        call.leave64(t3, semiRamOffsets);
        call.leave64(t4, semiRamOffsets3);
        call.leave64(t5, semiRamOffsets5);
        call.leave64(t6, semiRamOffsets6);
    }
    if (call.callGuest(8, kMathfSubVector, kToThis)) return;
toThis:
    if (call.callGuest(8, kMathfHeadingFromVector, kHeading, {argIn64(a0, call.reg64(sp))})) return;
heading:
    {
        const uint32_t hierCsPool = as<Vehicle>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t angle2 = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, headingAngle);
        {
            as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->headingAngle = headingToCar;
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t headingDelta = bozo::fsub(ctx, headingToCar, yaw);
            as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->headingAngle = headingDelta;
            f[0] = headingDelta;
            f[1] = yaw;
        }
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kAngle, {argIn(a0, angle2)})) return;
    }
angle:
    headingAngle2 = as<VehicleCollisSetCar2CarFlagsFrame>(call.sp())->headingAngle;
    f[1] = headingAngle2;
    rad30 = 0x3f060a92u; // 0.523599f
    f[0] = rad30;
    absHeadingAngle = headingAngle2 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absHeadingAngle, rad30));
    f[3] = headingAngle2;
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<Vehicle>(self)->cs);
        ramPointAt = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, ramPoint);
        call.leave(a1, call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, offset0XY));
    }
    else
    {
        c2_61799 = 0x40278d37u; // 2.61799f
        f[0] = c2_61799;
        bozo::fcompare(ctx, bozo::ps2f::lt(c2_61799, absHeadingAngle));
        ramPointAt = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, ramPoint);
        if (bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(self)->cs);
            call.leave(a1, call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, offset1XY));
            goto turnOffset;
        }
        cminus1_0472 = 0xbf860a92u; // -1.0472f
        f[0] = cminus1_0472;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus1_0472));
        if (!bozo::fcond(ctx))
            goto rightSide;
        cminus2_0944 = 0xc0060a92u; // -2.0944f
        f[0] = cminus2_0944;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus2_0944, f[1]));
        ramPointAt = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, ramPoint);
        if (!bozo::fcond(ctx))
            goto rightSide;
        call.leave(a0, as<Vehicle>(self)->cs);
        call.leave(a1, call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, offset2XY));
    }
turnOffset:
    if (call.callGuest(8, kTransformPoint, kOffsetTurned, {argIn64(a2, ramPointAt.full()), argIn(a0, call.reg(a0) + 0x20)})) return;
offsetTurned:
    call.leave(a1, as<Vehicle>(self)->cs);
    goto addPoint;
rightSide:
    rad60 = 0x3f860a92u; // 1.0472f
    f[0] = rad60;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad60, f[3]));
    ramPointAt = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, ramPoint);
    if (bozo::fcond(ctx))
    {
        c2_0944 = 0x40060a92u; // 2.0944f
        f[0] = c2_0944;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], c2_0944));
        call.move(a2, s0);
        if (!bozo::fcond(ctx))
            goto noOffset;
        {
            const uint32_t cs4 = as<Vehicle>(self)->cs;
            const uint32_t vector = call.sp() + offsetof(VehicleCollisSetCar2CarFlagsFrame, offset3XY);
            const uint32_t cs4Plus32 = cs4 + 0x20;
            if (call.callGuest(8, kTransformPoint, kOffsetTurnedRight, {argIn(a0, cs4Plus32), argIn(a1, vector)})) return;
        }
    offsetTurnedRight:
        call.leave(a1, as<Vehicle>(self)->cs);
        goto addPoint;
    }
noOffset:
    call.leave(a1, as<Vehicle>(self)->cs);
addPoint:
    if (call.callGuest(8, kMathfAddVector, kRamPoint, {argIn64(a0, ramPointAt.full()), argIn64(a2, ramPointAt.full()), argIn(a1, call.reg(a1) + 0x10)})) return;
ramPoint:
    // type: s4 TakeHitDat
    as<TakeHitDat>(takeHitDat)->point = ramPointAt;
    call.leave(s0, as<Vehicle>(vehicle)->state);
ramDamage:
    {
        const bool c = call.reg64(s0) != 1ull;
        semiRamDamage = sdata->SEMI_RAM_DAMAGE;
        if (!c)
        {
            call.leave(s2, sdata->SEMI_RAM_DAMAGE);
            goto turbo;
        }
    }
    {
        const uint32_t ramDamageSign = semiRamDamage >> 31;
        const uint32_t ramDamageBiased = semiRamDamage + ramDamageSign;
        const uint32_t halfRamDamage = static_cast<uint32_t>(static_cast<int32_t>(ramDamageBiased) >> 1);
        call.leave(v0, ramDamageBiased);
        call.leave(v1, ramDamageSign);
        call.leave(s2, halfRamDamage);
    }
turbo:
    driftVectorY = as<Vehicle>(vehicle)->driftVectorY;
    f[12] = driftVectorY & 0x7FFFFFFFu;
    if (call.callGuest(8, kFptodp, kSpeedAsDouble)) return;
speedAsDouble:
    {
        const uint64_t dblSemiRamSpeed = fieldAt<&GameConst::dblSemiRamSpeed>(0x4e0000u + 0x4ea0);
        const uint64_t lhs = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kSpeedCompared, {argIn64(a0, lhs), argIn64(a1, dblSemiRamSpeed)})) return;
    }
speedCompared:
    if (static_cast<int64_t>(speedCmp.full()) >= 0)
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte5)));
        goto rammed;
    }
    {
        const bool c = call.reg64(s0) != 1ull;
        turboRamDamage = sdata->SEMI_TURBO_RAM_DAMAGE;
        if (!c)
        {
            call.leave(s2, sdata->SEMI_TURBO_RAM_DAMAGE);
            goto turboMessage;
        }
    }
    {
        const uint32_t turboDamageSign = turboRamDamage >> 31;
        const uint32_t turboDamageBiased = turboRamDamage + turboDamageSign;
        const uint32_t halfTurboDamage = static_cast<uint32_t>(static_cast<int32_t>(turboDamageBiased) >> 1);
        call.leave(v1, turboDamageSign);
        call.leave(s2, halfTurboDamage);
    }
turboMessage:
    call.leave(v0, 1);
    if (call.reg64(s0) != 1ull)
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte5)));
    }
    else
    {
        if (call.callGuest(8, kAddMessage, kMessaged, {argIn(a0, sdata->game), argIn(a1, 0xa2), argIn(a3, as<Vehicle>(vehicle)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    messaged:
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle)->flags488Byte5)));
    }
rammed:
    call.leave(v0, 0x3e8);
    as<Vehicle>(vehicle)->specialTarget = self;
    if (call.reg64(v1) != 0)
        call.leave64(s2, 0x3e8ull);
dispatchOther:
    call.leave(a3, as<Vehicle>(vehicle)->ownerId);
dispatch:
    if (call.callGuest(8, kDispatchHit, kDispatched, {argIn64(a1, call.reg64(s7)), argIn(t0, as<Vehicle>(self)->ownerId), argIn64(a2, call.reg64(s2)), argIn(a0, sdata->interactives)})) return;
dispatched:
    {
        const uint32_t recentHitCount = as<Vehicle>(self)->recentHitCount;
        as<Vehicle>(self)->objectHit = 1u;
        const uint32_t recentHitCount2 = recentHitCount + 1;
        as<Vehicle>(self)->framesSinceHit_17c0 = 0;
        as<Vehicle>(self)->recentHitCount = recentHitCount2;
        as<Vehicle>(self)->framesSinceCarHit = 0;
        as<Vehicle>(self)->recentHit = 1u;
        call.leave(v0, recentHitCount2);
        call.leave(v1, 1);
    }
    return finish();
}
TMB_RESUMES(0x11b7d0, 0x11b858u, 0x11b860u, 0x11b8fcu, 0x11b928u, 0x11b958u, 0x11b97cu, 0x11b9a8u, 0x11b9b0u, 0x11bafcu, 0x11bb04u, 0x11bb20u, 0x11bba8u, 0x11bbe8u, 0x11bc04u, 0x11bc38u, 0x11bc48u, 0x11bc94u, 0x11bcbcu);
TMB_WAITS(0x11b7d0);
// void Vehicle::collisCheckBodyResult(int resultIndex): acts on the car's body-collision result i (r = car + 0xb10 +
// i * 0x40: +0x10 the hit point, +0x18 / +0x24 floats, +0x20 a word, +0x2c the interactive's handle, +0x2e the
// surface code, byte +0x30 set while the result is live). The three per-result flags car +0x18ac[i], +0x17dc[i],
// +0x1974[i] are cleared first. A live result whose point is more than 5 away along the dot product of (r - car
// +0x1d0) with r + 0x10 is dropped (+0x30 = 0); +0x24 below 0 becomes 0.01. The hit strength f20 = (car +0x40c * 30)
// * 0.75 + (car +0x2cc * 30) * 0.25 in doubles (soft-float __fptodp/__dpmul/__dpadd/__dptofp; the doubles 0.75 and
// 0.25 are built as 0xffa0 << 46 and 0xff40 << 46), and initTakeHitInfo(game) gives the hit record s0. By the code
// (+0x2e): < 0x20: the ground: tireIsDrivableSlope(car, r + 0x10) sets +0x18ac[i]; else tireFixDrivableSlope and the
// car's hit counters (+0x1a48 = 1, +0x1974[i] = 1, +0x17d8 += 1, +0x1a58 = +0x1a50 = 1); < 3000: +0x1a4c = 1,
// +0x17dc[i] = the code, +0x1a58 = 1; < 4000: DispatchHit(interactives, r, car + 0x1a0, (int) f20, car +0x20b0,
// +0x2c) with the record's +0/+4 = r, +8 = 0, then +0x30 cleared (skipped for code 0xbc8 on a car with byte +0x475
// set; nothing when +0x2c is 0); 4800..4999: codes 4800..4803 and 4809..4810: Elevator::collisionHit(game + 0x162c00,
// r, car), the others drop the result; 5000..5089: takeHit(game + 0x19be40, car, r +0x20, 0); 5090..6999: (code
// 0x17c7 on a car in state 2 (+0x580) just drops it) DispatchHit as above; then a record +0x18 set counts a hit
// (+0x1974[i]), else a nonzero record +0xc scales the car's +0x2c4 by (1 - +0xc); a car with +0x1a7c set counts a hit
// too; 7200..15999: 10009, 10010, 10101, 10102: Clapper::hit(game + 0x162e00, r, car), a hit counted with +0x1a6c and
// +0x24 raised to 5; 10011: r +0x18 below 0: Smasher::hit(game + 0x162e90, car), +0x1a6c = 1, vehicleStunCar(car, 6),
// +0x1a58 = 1, +0x17c0 = 0; else with the car's byte +0x481 set +0x17c0 = 0, +0x1a58 = 1 and vehicleStunCar(car, 6);
// 10500: a car in state 2 with +0x208c over 250 drops it, a live one counts a hit with +0x1a78; 10401: a hit with
// +0x1a7c; any other code: DispatchHit when +0x2c is set (as 5090..), else the slope test on the saved r + 0x10 (sp +
// 0x14) as for the ground. Codes 4000..4799, 7000..7199 and from 16000 do nothing. s1 the car, s2 the result, s3 i *
// 4, s7 / s6 / fp the flags +0x18ac[i] / +0x17dc[i] / +0x1974[i], s4 car + 0x1974, s5 r + 0x10, s0 the hit record,
// f20 the strength, f21 0; sp + 0 the difference vector, sp + 0x10 car + 0x18ac, sp + 0x14 r + 0x10.
TMB_ROUTINE(0x118178, "collisCheckBodyResult__7Vehiclei", calls, none)
{
    uint32_t depth;
    uint32_t depth2;
    uint32_t speedRatio;
    uint32_t hitStrengthInt;
    uint32_t hitStrengthInt2;
    uint32_t bounce;
    uint32_t normalZ;
    uint32_t nearestPlayerDist;
    uint32_t hitStrengthInt3;
    uint32_t bounce2;
    uint64_t hit2;
    uint32_t surface2;
    uint64_t dead;
    uint32_t handle;
    uint32_t state;
    uint32_t blocked;
    uint32_t weakPushHit;
    uint32_t game;
    uint64_t caughtInTrapByte1;
    uint32_t state2;
    uint32_t blocked2;
    uint32_t flagsBase2;
    uint32_t countedAt3;
    uint64_t surfaceCode;
    uint32_t envHitCount4;
    uint64_t hit;
    uint32_t isClapperCode;
    uint32_t isGroundCode;
    uint32_t codeBelow4800;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kClapperHit = 0x1156c0, kElevatorCollisionHit = 0x1292f0, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTakeHit = 0x155c10, kSmasherHit = 0x169d48, kTireIsDrivableSlope = 0x18b6b8, kTireFixDrivableSlope = 0x18b788, kVehicleStunCar = 0x1af4b8, kMathfDotProduct = 0x1da710, kMathfSubVector = 0x1daf28, kDoubleAdd = 0x217f58, kDoubleMul = 0x218018, kDoubleToFloat = 0x2187e8, kFloatToDouble = 0x219b38, kOffsetFound = 0x118204, kDistanceFound = 0x118214, kSpeedDouble = 0x118274, kSpeedScaled = 0x118284, kSpinDouble = 0x118294, kSpinScaled = 0x1182a4, kStrengthSummed = 0x1182b0, kStrengthFound = 0x1182b8, kHitRecord = 0x1182c4, kGroundTested = 0x1182e8, kGroundFixed = 0x118304, kResultDropped = 0x118394, kElevatorHit = 0x1183fc, kTakeHitDone = 0x118428, kInteractiveHit = 0x118484, kClapperHitDone = 0x11856c, kSmasherHitDone = 0x1185e8, kSmasherStunned = 0x1185f8, kStunned = 0x118624, kOtherHit = 0x1186ec, kSlopeTested = 0x118734, kSlopeFixed = 0x118758, kCheckLive = 0x118230, kStrength = 0x118260, kGroundFix = 0x1182f8, kCode3000 = 0x118328, kCode4000 = 0x118344, kDispatchCode4000 = 0x118364, kCode4800 = 0x11839c, kElevator = 0x1183e4, kCode5090 = 0x118404, kCode7000 = 0x118430, kDispatchCode7000 = 0x118458, kNoRecordHit = 0x1184b4, kCheckHitFlag = 0x1184e4, kCode7200 = 0x118514, kClapperGame = 0x118550, kClapper = 0x118554, kCode10011 = 0x1185b4, kNotSmashed = 0x118604, kCode10500 = 0x11862c, kReloadLive = 0x118664, kCode10500Live = 0x118668, kCode10401 = 0x11868c, kCountHit = 0x1186b0, kOtherCode = 0x1186c0, kOtherSlope = 0x118728, kOtherFix = 0x11874c, kCountSlopeHit = 0x11875c, kDone = 0x11877c, kRestore = 0x118780
    };
    const RegVar scaledSpeed{call, s0}; // s0, role 1
    const RegVar pointIndex{call, a1}; // a1, role 0
    const RegVar drivable{call, v0}; // v0, role 13,69
    const RegVar gameAddr{call, v0}; // v0, role 30,32
    const RegVar clapperHitResult{call, v0}; // v0, role 50
    const RegVar hitSurface{call, v1}; // v1, role 16
    const RegVar countedFlagAt{call, fp}; // fp
    const RegVar thisCar{call, s1}; // s1
    const RegVar bodyResult{call, s2}; // s2
    const RegVar flagOffset{call, s3}; // s3
    const RegVar countedFlagBase{call, s4}; // s4
    const RegVar hitPointAt{call, s5}; // s5
    const RegVar surfaceFlagAt{call, s6}; // s6
    const RegVar slopeFlagSlot{call, s7}; // s7
    uint32_t wordOffset = flagOffset; // what s3 holds (a resume re-enters here)
    uint32_t countedFlags = countedFlagBase; // what s4 holds (a resume re-enters here)
    uint32_t hitPoint = hitPointAt; // what s5 holds (a resume re-enters here)
    uint32_t surfaceSlot = surfaceFlagAt; // what s6 holds (a resume re-enters here)
    uint32_t slopeSlot = slopeFlagSlot; // what s7 holds (a resume re-enters here)
    uint32_t countedSlot = countedFlagAt; // what fp holds (a resume re-enters here)
    uint32_t car = thisCar; // what s1 holds (a resume re-enters here)
    uint32_t currentBodyResult = bodyResult; // what s2 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 2
    uint32_t &rawStrength = f[0]; // f0, role 10
    uint32_t &hitDepth = f[0]; // f0, role 23
    uint32_t &hitStrength = f[20]; // f20, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kOffsetFound:
        goto offsetFound;
    case kDistanceFound:
        goto distanceFound;
    case kCheckLive:
        goto checkLive;
    case kStrength:
        goto strength;
    case kSpeedDouble:
        goto speedDouble;
    case kSpeedScaled:
        goto speedScaled;
    case kSpinDouble:
        goto spinDouble;
    case kSpinScaled:
        goto spinScaled;
    case kStrengthSummed:
        goto strengthSummed;
    case kStrengthFound:
        goto strengthFound;
    case kHitRecord:
        goto hitRecord;
    case kGroundTested:
        goto groundTested;
    case kGroundFix:
        goto groundFix;
    case kGroundFixed:
        goto groundFixed;
    case kCode3000:
        goto code3000;
    case kCode4000:
        goto code4000;
    case kDispatchCode4000:
        goto dispatchCode4000;
    case kResultDropped:
        goto resultDropped;
    case kCode4800:
        goto code4800;
    case kElevator:
        goto elevator;
    case kElevatorHit:
        goto elevatorHit;
    case kCode5090:
        goto code5090;
    case kTakeHitDone:
        goto takeHitDone;
    case kCode7000:
        goto code7000;
    case kDispatchCode7000:
        goto dispatchCode7000;
    case kInteractiveHit:
        goto interactiveHit;
    case kNoRecordHit:
        goto noRecordHit;
    case kCheckHitFlag:
        goto checkHitFlag;
    case kCode7200:
        goto code7200;
    case kClapperGame:
        goto clapperGame;
    case kClapper:
        goto clapper;
    case kClapperHitDone:
        goto clapperHitDone;
    case kCode10011:
        goto code10011;
    case kSmasherHitDone:
        goto smasherHitDone;
    case kSmasherStunned:
        goto smasherStunned;
    case kNotSmashed:
        goto notSmashed;
    case kStunned:
        goto stunned;
    case kCode10500:
        goto code10500;
    case kReloadLive:
        goto reloadLive;
    case kCode10500Live:
        goto code10500Live;
    case kCode10401:
        goto code10401;
    case kCountHit:
        goto countHit;
    case kOtherCode:
        goto otherCode;
    case kOtherHit:
        goto otherHit;
    case kOtherSlope:
        goto otherSlope;
    case kSlopeTested:
        goto slopeTested;
    case kOtherFix:
        goto otherFix;
    case kSlopeFixed:
        goto slopeFixed;
    case kCountSlopeHit:
        goto countSlopeHit;
    case kDone:
        goto done;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xd0, {{s1, 0x30}, {s3, 0x50}, {s7, 0x90}, {s4, 0x60}, {fp, 0xa0}, {s6, 0x80}, {s2, 0x40}, {ra, 0xb0}, {s5, 0x70}, {s0, 0x20}});
    {
        const uint64_t selfIn = call.reg64(a0);
        const uint32_t pointWordOffset = pointIndex << 2;
        const uint32_t flagsBase = static_cast<uint32_t>(selfIn) + 0x18ac;
        as<VehicleCollisCheckBodyResultFrame>(call.sp())->flagsBase = flagsBase;
        const uint32_t vehicle4 = flagsBase + pointWordOffset;
        const uint32_t surfaceCodesBase = static_cast<uint32_t>(selfIn) + 0x17dc;
        const uint32_t countedBase = static_cast<uint32_t>(selfIn) + 0x1974;
        const uint32_t vehicle3 = surfaceCodesBase + pointWordOffset;
        const uint32_t vehicle2 = countedBase + pointWordOffset;
        const uint32_t recordIndexOffset = pointIndex << 6;
        const uint32_t recordOffset = recordIndexOffset + 0xb10;
        as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedF21 = f[21];
        const uint32_t hdResult = static_cast<uint32_t>(selfIn) + recordOffset;
        as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedF20 = f[20];
        element<&Vehicle::pointDrivableSlope>(vehicle4) = 0;
        element<&Vehicle::pointCounted>(vehicle2) = 0;
        element<&Vehicle::pointSurface>(vehicle3) = 0;
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
        const uint64_t differenceAt = call.reg64(sp);
        call.leave64(v0, hit);
        call.leave64(a0, differenceAt);
        call.leave(a1, recordOffset);
        thisCar.setFull(selfIn);
        car = thisCar;
        bodyResult = hdResult;
        currentBodyResult = bodyResult;
        flagOffset = pointWordOffset;
        wordOffset = flagOffset;
        countedFlagBase = countedBase;
        countedFlags = countedFlagBase;
        surfaceFlagAt = vehicle3;
        surfaceSlot = surfaceFlagAt;
        slopeFlagSlot = vehicle4;
        slopeSlot = slopeFlagSlot;
        countedFlagAt = vehicle2;
        countedSlot = countedFlagAt;
    }
    if (hit == 0)
        goto done;
    call.move(a1, s2);
    call.leave(a2, car + 0x1d0);
    hitPointAt = currentBodyResult + 0x10;
    hitPoint = hitPointAt;
    if (call.callGuest(8, kMathfSubVector, kOffsetFound)) return;
offsetFound:
    as<VehicleCollisCheckBodyResultFrame>(call.sp())->resultPoint = hitPoint;
    if (call.callGuest(8, kMathfDotProduct, kDistanceFound, {argIn64(a0, call.reg64(sp)), argIn64(a1, hitPointAt.full())})) return;
distanceFound:
    call.leave(at, 0x40a00000); // 5.0f
    f[1] = 0x40a00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x40a00000u, pointDistance));
    if (bozo::fcond(ctx))
    {
        as<HdResult>(currentBodyResult)->hit = 0;
    }
checkLive:
    hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(currentBodyResult)->hit));
    call.leave64(v0, hit2);
    call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
    if (hit2 == 0)
        goto restore;
    depth = element<&Vehicle::hitResults>(currentBodyResult).depth;
    f[0] = depth;
    f[21] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(depth, 0u));
    if (bozo::fcond(ctx))
    {
        depth2 = 0x3c23d70au; // 0.01f
        f[0] = depth2;
        as<HdResult>(currentBodyResult)->depth = depth2;
    }
strength:
    call.leave(at, 0x41f00000); // 30.0f
    {
        const uint32_t baseMass = as<Vehicle>(car)->baseMass;
        const uint32_t scaledBaseMass = bozo::fmul(ctx, baseMass, 0x41f00000u);
        f[12] = scaledBaseMass;
        f[20] = 0x41f00000u;
    }
    if (call.callGuest(8, kFloatToDouble, kSpeedDouble)) return;
speedDouble:
    {
        const uint64_t speedScaleDouble = 0xffa0ull << 46;
        const uint64_t speedAsDouble = call.reg64(v0);
        if (call.callGuest(8, kDoubleMul, kSpeedScaled, {argIn64(a0, speedAsDouble), argIn64(a1, speedScaleDouble)})) return;
    }
speedScaled:
    speedRatio = as<Vehicle>(car)->speedRatio;
    scaledSpeed.setFull(call.reg64(v0));
    takeHitDat = scaledSpeed;
    f[12] = bozo::fmul(ctx, speedRatio, f[20]);
    if (call.callGuest(8, kFloatToDouble, kSpinDouble)) return;
spinDouble:
    {
        const uint64_t spinScaleDouble = 0xff40ull << 46;
        const uint64_t spinAsDouble = call.reg64(v0);
        if (call.callGuest(8, kDoubleMul, kSpinScaled, {argIn64(a0, spinAsDouble), argIn64(a1, spinScaleDouble)})) return;
    }
spinScaled:
    if (call.callGuest(8, kDoubleAdd, kStrengthSummed, {argIn64(a0, scaledSpeed.full()), argIn64(a1, call.reg64(v0))})) return;
strengthSummed:
    if (call.callGuest(8, kDoubleToFloat, kStrengthFound, {argIn64(a0, call.reg64(v0))})) return;
strengthFound:
    call.leave(a0, sdata->game);
    hitStrength = rawStrength;
    if (call.callGuest(8, kInitTakeHitInfo, kHitRecord)) return;
hitRecord:
    {
        {
            const uint32_t recordSurface = element<&Vehicle::hitResults>(currentBodyResult).surface;
            const uint64_t takeHitDat2 = call.reg64(v0);
            // type: takeHitDat2 TakeHitDat
            surfaceCode = wide(recordSurface) & 0xffffull;
            isGroundCode = surfaceCode < 0x20ull;
            const uint64_t surfaceCodeCopy = surfaceCode;
            const uint64_t takeHitDatSaved = takeHitDat2;
            takeHitDat = static_cast<uint32_t>(takeHitDatSaved);
            call.leave(v1, recordSurface);
            call.leave64(a0, surfaceCodeCopy);
            call.leave64(s0, takeHitDatSaved);
        }
    }
    {
        const bool c = wide(isGroundCode) == 0;
        call.leave(v0, surfaceCode < 0xbb8ull);
        if (c)
            goto code3000;
    }
    if (call.callGuest(8, kTireIsDrivableSlope, kGroundTested, {argIn64(a0, thisCar.full()), argIn64(a1, hitPointAt.full())})) return;
groundTested:
    {
        const bool c = drivable.full() == 0;
        call.leave(v0, 1);
        if (!c)
        {
            element<&Vehicle::pointDrivableSlope>(slopeSlot) = 1u;
            goto done;
        }
    }
groundFix:
    if (call.callGuest(8, kTireFixDrivableSlope, kGroundFixed, {argIn64(a1, hitPointAt.full()), argIn64(a0, thisCar.full())})) return;
groundFixed:
    {
        const uint32_t envHitCount = as<Vehicle>(car)->envHitCount;
        as<Vehicle>(car)->envHit = 1u;
        element<&Vehicle::pointCounted>(countedSlot) = 1u;
        const uint32_t envHitCount8 = envHitCount + 1;
        as<Vehicle>(car)->envHitCount = envHitCount8;
        as<Vehicle>(car)->hitThisFrame = 1u;
        as<Vehicle>(car)->reflectHit = 1u;
        call.leave(v0, envHitCount8);
        call.leave(v1, 1);
    }
    goto done;
code3000:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            surface2 = element<&Vehicle::hitResults>(currentBodyResult).surface;
            call.leave(v1, surface2);
            as<Vehicle>(car)->objectHit = 1u;
            element<&Vehicle::pointSurface>(surfaceSlot) = surface2;
            as<Vehicle>(car)->hitThisFrame = 1u;
            goto done;
        }
    }
code4000:
    call.leave(v0, call.reg64(a0) < 0xfa0ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(a0) < 0x12c0ull);
        if (c)
            goto code4800;
    }
    dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->dead));
    {
        const bool c = dead == 0;
        call.leave(v0, 0xbc8);
        if (!c)
        {
            call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
            if (call.reg64(a0) == 0xbc8ull)
                goto restore;
        }
    }
dispatchCode4000:
    handle = element<&Vehicle::hitResults>(currentBodyResult).handle;
    call.leave(v0, handle);
    call.leave(a1, car + 0x1a0);
    if (wide(handle) == 0)
        goto done;
    hitStrengthInt = bozo::ps2f::toInt(hitStrength);
    f[0] = hitStrengthInt;
    call.leave(a2, hitStrengthInt);
    fieldAt<&TheGame::hitInfoByWeapon>(takeHitDat + 0x8) = 0;
    call.leave(a3, as<Vehicle>(car)->ownerId);
    fieldAt<&TheGame::hitInfoFrom>(takeHitDat) = currentBodyResult;
    fieldAt<&TheGame::hitInfoSource>(takeHitDat + 0x4) = currentBodyResult;
    if (call.callGuest(8, kDispatchHit, kResultDropped, {argIn(a0, sdata->interactives), argIn(t0, element<&Vehicle::hitResults>(currentBodyResult).handle)})) return;
resultDropped:
    as<HdResult>(currentBodyResult)->hit = 0;
    goto done;
code4800:
    call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, call.reg64(a0) < 0x1388ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg64(a0) < 0x13e2ull);
        if (c)
            goto code5090;
    }
    {
        const uint32_t surface = as<HdResult>(currentBodyResult)->surface;
        codeBelow4800 = static_cast<int64_t>(wide(surface)) < 4800;
        call.leave(v0, codeBelow4800);
        hitSurface = surface;
    }
    if (wide(codeBelow4800) != 0)
    {
        as<HdResult>(currentBodyResult)->hit = 0;
        goto restore;
    }
    call.leave(v0, static_cast<int64_t>(hitSurface.full()) < 4804);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->game);
        if (!c)
        {
            call.leave(v0, static_cast<int64_t>(hitSurface.full()) < 4811);
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(hitSurface.full()) < 4809);
                if (c)
                {
                    if (call.checkpoint(32, kResultDropped)) return;
                    goto resultDropped;
                }
            }
            if (call.reg64(v0) != 0)
            {
                as<HdResult>(currentBodyResult)->hit = 0;
                goto restore;
            }
            gameAddr = sdata->game;
        }
    }
elevator:
    {
        const uint64_t vehicle5 = thisCar.full();
        const uint32_t elevatorAt = gameAddr + 0x162c00u;
        const uint64_t hit3 = bodyResult.full();
        if (call.callGuest(8, kElevatorCollisionHit, kElevatorHit, {argIn(a0, elevatorAt), argIn64(a1, hit3), argIn64(a2, vehicle5)})) return;
    }
elevatorHit:
    as<HdResult>(currentBodyResult)->hit = 0;
    goto done;
code5090:
    {
        const bool c = call.reg64(v0) == 0;
        gameAddr = sdata->game;
        if (c)
            goto code7000;
    }
    {
        const uint32_t otherCs = as<HdResult>(currentBodyResult)->otherCs;
        const uint32_t takeHitTarget = gameAddr + 0x19be40u;
        const uint64_t car3 = thisCar.full();
        if (call.callGuest(8, kTakeHit, kTakeHitDone, {argIn(a0, takeHitTarget), argIn64(a1, car3), argIn(a2, otherCs), argIn(a3, 0)})) return;
    }
takeHitDone:
    as<HdResult>(currentBodyResult)->hit = 0;
    goto done;
code7000:
    call.leave(v0, call.reg64(a0) < 0x1b58ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto code7200;
    }
    state = as<Vehicle>(car)->state;
    call.leave(v1, state);
    if (wide(state) != call.reg64(v0))
    {
        call.leave(v0, as<HdResult>(currentBodyResult)->handle);
    }
    else
    {
        call.leave(v0, 0x17c7);
        if (call.reg64(a0) == 0x17c7ull)
        {
            as<HdResult>(currentBodyResult)->hit = 0;
            goto done;
        }
        call.leave(v0, as<HdResult>(currentBodyResult)->handle);
    }
dispatchCode7000:
    // type: s0 TakeHitDat
    call.leave(a1, car + 0x1a0);
    if (call.reg64(v0) == 0)
        goto done;
    hitStrengthInt2 = bozo::ps2f::toInt(hitStrength);
    f[0] = hitStrengthInt2;
    call.leave(a2, hitStrengthInt2);
    as<TakeHitDat>(takeHitDat)->point = currentBodyResult;
    as<TakeHitDat>(takeHitDat)->contact = currentBodyResult;
    as<TakeHitDat>(takeHitDat)->special = 0;
    if (call.callGuest(8, kDispatchHit, kInteractiveHit, {argIn(a0, sdata->interactives), argIn(a3, as<Vehicle>(car)->ownerId), argIn(t0, as<HdResult>(currentBodyResult)->handle)})) return;
interactiveHit:
    // type: s0 TakeHitDat
    blocked = as<TakeHitDat>(takeHitDat)->blocked;
    call.leave(v0, blocked);
    call.leave(a0, 1);
    if (wide(blocked) != 0)
    {
        {
            const uint32_t envHitCount2 = as<Vehicle>(car)->envHitCount;
            as<Vehicle>(car)->envHit = 1u;
            const uint32_t countedAt = countedFlags + wordOffset;
            element<&Vehicle::pointCounted>(countedAt) = 1u;
            const uint32_t envHitCount9 = envHitCount2 + 1;
            as<Vehicle>(car)->hitThisFrame = 1u;
            as<Vehicle>(car)->envHitCount = envHitCount9;
            as<Vehicle>(car)->reflectHit = 1u;
            call.leave(v0, countedAt);
            call.leave(v1, envHitCount9);
        }
    }
    else
    {
    noRecordHit:
        // type: s0 TakeHitDat
        bounce = as<TakeHitDat>(takeHitDat)->bounce;
        f[1] = bounce;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(bounce, 0u));
        if (bozo::fcond(ctx))
        {
            as<HdResult>(currentBodyResult)->hit = 0;
            goto checkHitFlag;
        }
        {
            const uint32_t speed = as<Vehicle>(car)->speed;
            const uint32_t speedLoss = bozo::fmul(ctx, speed, f[1]);
            const uint32_t reducedSpeed = bozo::fsub(ctx, speed, speedLoss);
            as<Vehicle>(car)->speed = reducedSpeed;
            as<HdResult>(currentBodyResult)->hit = 0;
            f[0] = reducedSpeed;
            f[1] = speedLoss;
        }
    }
checkHitFlag:
    weakPushHit = as<Vehicle>(car)->weakPushHit;
    {
        const bool c = wide(weakPushHit) == 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    {
        const uint32_t envHitCount3 = as<Vehicle>(car)->envHitCount;
        const uint32_t countedAt2 = countedFlags + wordOffset;
        as<Vehicle>(car)->envHit = call.reg(v0);
        element<&Vehicle::pointCounted>(countedAt2) = call.reg(v0);
        const uint32_t envHitCount10 = envHitCount3 + 1;
        as<Vehicle>(car)->envHitCount = envHitCount10;
        as<Vehicle>(car)->hitThisFrame = call.reg(v0);
        as<Vehicle>(car)->reflectHit = 0;
        call.leave(v1, envHitCount10);
        call.leave(a0, countedAt2);
    }
    goto done;
code7200:
    call.leave(v0, call.reg64(a0) < 0x1c20ull);
    call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    call.leave(v0, call.reg64(a0) < 0x3e80ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(v1) - 0x2719);
        if (c)
            goto restore;
    }
    {
        const uint64_t codeLess10009 = call.reg64(v0) & 0xffffull;
        isClapperCode = codeLess10009 < 0x2ull;
    }
    {
        const bool c = wide(isClapperCode) != 0;
        call.leave(v0, sdata->game);
        if (c)
            goto clapper;
    }
    {
        const bool c = call.reg64(a0) == 0x2776ull;
        call.leave(v0, 0x2775);
        if (!c)
        {
            const bool c = call.reg64(a0) != 0x2775ull;
            call.leave(v0, 0x271b);
            if (c)
                goto code10011;
        }
    }
clapperGame:
    call.leave(v0, sdata->game);
clapper:
    {
        const uint64_t hit4 = bodyResult.full();
        const uint32_t clappers = call.reg(v0) + 0x162e00u;
        const uint64_t car4 = thisCar.full();
        if (call.callGuest(8, kClapperHit, kClapperHitDone, {argIn(a0, clappers), argIn64(a1, hit4), argIn64(a2, car4)})) return;
    }
clapperHitDone:
    call.leave(v1, 1);
    if (clapperHitResult.full() == 0)
        goto slopeFixed;
    {
        hitDepth = as<HdResult>(currentBodyResult)->depth;
        f[1] = 0x40a00000u;
        countedAt3 = countedFlags + wordOffset;
        envHitCount4 = as<Vehicle>(car)->envHitCount;
        as<Vehicle>(car)->envHit = call.reg(v1);
        call.leave(at, 0x40a00000);
        call.leave(v0, envHitCount4);
        call.leave(a0, countedAt3);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x40a00000u, hitDepth));
    element<&Vehicle::pointCounted>(countedAt3) = call.reg(v1);
    call.leave(v0, envHitCount4 + 1);
    as<Vehicle>(car)->clapperHit = call.reg(v1);
    as<Vehicle>(car)->envHitCount = call.reg(v0);
    as<Vehicle>(car)->reflectHit = call.reg(v1);
    as<Vehicle>(car)->hitThisFrame = call.reg(v1);
    if (!bozo::fcond(ctx))
        goto done;
    as<HdResult>(currentBodyResult)->depth = f[1];
    goto done;
code10011:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x2904);
        if (c)
            goto code10500;
    }
    normalZ = as<HdResult>(currentBodyResult)->normalZ;
    f[0] = normalZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(normalZ, f[21]));
    game = sdata->game;
    call.leave(v0, game);
    if (bozo::fcond(ctx))
    {
        {
            {
                const uint64_t carSaved = thisCar.full();
                const uint32_t smashers = game + 0x162e90u;
                const uint64_t car2 = carSaved;
                takeHitDat = 1u;
                call.leave(a0, smashers);
                call.leave64(a1, car2);
                call.leave(s0, 1);
            }
        }
        if (call.callGuest(8, kSmasherHit, kSmasherHitDone)) return;
    smasherHitDone:
        as<Vehicle>(car)->clapperHit = takeHitDat;
        if (call.callGuest(8, kVehicleStunCar, kSmasherStunned, {argIn64(a0, thisCar.full()), argIn(a1, 6)})) return;
    smasherStunned:
        as<Vehicle>(car)->hitThisFrame = takeHitDat;
        as<Vehicle>(car)->framesSinceHit_17c0 = 0;
        if (call.checkpoint(32, kResultDropped)) return;
        goto resultDropped;
    }
notSmashed:
    caughtInTrapByte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->caughtInTrapByte1));
    {
        const bool c = caughtInTrapByte1 == 0;
        call.leave(v0, 1);
        if (c)
            goto slopeFixed;
    }
    as<Vehicle>(car)->framesSinceHit_17c0 = 0;
    as<Vehicle>(car)->hitThisFrame = call.reg(v0);
    if (call.callGuest(8, kVehicleStunCar, kStunned, {argIn64(a0, thisCar.full()), argIn(a1, 6)})) return;
stunned:
    call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
    goto restore;
code10500:
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, 0x28a1);
        if (c)
            goto code10401;
    }
    state2 = as<Vehicle>(car)->state;
    call.leave(v1, state2);
    call.leave(v0, 2);
    if (wide(state2) != 2ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(currentBodyResult)->hit)));
    }
    else
    {
        nearestPlayerDist = as<Vehicle>(car)->nearestPlayerDist;
        f[1] = nearestPlayerDist;
        call.leave(at, 0x437a0000); // 250.0f
        f[0] = 0x437a0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x437a0000u, nearestPlayerDist));
        if (bozo::fcond(ctx))
        {
            as<HdResult>(currentBodyResult)->hit = 0;
        }
    reloadLive:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(currentBodyResult)->hit)));
    }
code10500Live:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    {
        const uint32_t envHitCount5 = as<Vehicle>(car)->envHitCount;
        const uint32_t countedAt4 = countedFlags + wordOffset;
        as<Vehicle>(car)->envHit = call.reg(v0);
        as<Vehicle>(car)->clapperHit = call.reg(v0);
        const uint32_t envHitCountUp = envHitCount5 + 1;
        as<Vehicle>(car)->strongPushHit = call.reg(v0);
        call.leave(v1, envHitCountUp);
        call.leave(a0, countedAt4);
    }
    goto countHit;
code10401:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, as<HdResult>(currentBodyResult)->handle);
        goto otherCode;
    }
    {
        const uint32_t envHitCount6 = as<Vehicle>(car)->envHitCount;
        const uint32_t countedAt5 = countedFlags + wordOffset;
        as<Vehicle>(car)->envHit = 1u;
        as<Vehicle>(car)->clapperHit = 1u;
        const uint32_t envHitCountUp2 = envHitCount6 + 1;
        as<Vehicle>(car)->weakPushHit = 1u;
        call.leave(v0, 1);
        call.leave(v1, envHitCountUp2);
        call.leave(a0, countedAt5);
    }
countHit:
    as<Vehicle>(call.reg(a0) - 0x19d8)->pointCounted[25] = call.reg(v0);
    as<Vehicle>(car)->envHitCount = call.reg(v1);
    as<Vehicle>(car)->hitThisFrame = call.reg(v0);
    goto done;
otherCode:
    // type: s0 TakeHitDat
    call.leave(a1, car + 0x1a0);
    if (call.reg64(v0) != 0)
    {
        hitStrengthInt3 = bozo::ps2f::toInt(hitStrength);
        f[0] = hitStrengthInt3;
        call.leave(a2, hitStrengthInt3);
        as<TakeHitDat>(takeHitDat)->point = currentBodyResult;
        as<TakeHitDat>(takeHitDat)->contact = currentBodyResult;
        as<TakeHitDat>(takeHitDat)->special = 0;
        if (call.callGuest(8, kDispatchHit, kOtherHit, {argIn(a0, sdata->interactives), argIn(a3, as<Vehicle>(car)->ownerId), argIn(t0, as<HdResult>(currentBodyResult)->handle)})) return;
    otherHit:
        // type: s0 TakeHitDat
        blocked2 = as<TakeHitDat>(takeHitDat)->blocked;
        call.leave(v0, blocked2);
        if (wide(blocked2) != 0)
        {
            call.leave(v0, 1);
            goto countSlopeHit;
        }
        bounce2 = as<TakeHitDat>(takeHitDat)->bounce;
        f[1] = bounce2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(bounce2, 0u));
        if (bozo::fcond(ctx))
        {
            as<HdResult>(currentBodyResult)->hit = 0;
            goto done;
        }
        {
            const uint32_t speed2 = as<Vehicle>(car)->speed;
            const uint32_t speedLoss2 = bozo::fmul(ctx, speed2, f[1]);
            const uint32_t reducedSpeed2 = bozo::fsub(ctx, speed2, speedLoss2);
            as<Vehicle>(car)->speed = reducedSpeed2;
            f[0] = reducedSpeed2;
            f[1] = speedLoss2;
        }
        if (call.checkpoint(32, kResultDropped)) return;
        goto resultDropped;
    }
otherSlope:
    if (call.callGuest(8, kTireIsDrivableSlope, kSlopeTested, {argIn(a1, as<VehicleCollisCheckBodyResultFrame>(call.sp())->resultPoint), argIn64(a0, thisCar.full())})) return;
slopeTested:
    {
        const bool c = drivable.full() == 0;
        flagsBase2 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->flagsBase;
        call.leave(v0, flagsBase2);
        if (!c)
        {
            {
                const uint32_t slopeFlagAt = flagsBase2 + wordOffset;
                // type: slopeFlagAt Vehicle 0x18ac
                element<&Vehicle::pointDrivableSlope>(slopeFlagAt) = 1u;
                call.leave(v0, 1);
                call.leave(v1, slopeFlagAt);
            }
            goto done;
        }
    }
otherFix:
    if (call.callGuest(8, kTireFixDrivableSlope, kSlopeFixed, {argIn64(a1, hitPointAt.full()), argIn64(a0, thisCar.full())})) return;
slopeFixed:
    call.leave(v0, 1);
countSlopeHit:
    {
        const uint32_t envHitCount7 = as<Vehicle>(car)->envHitCount;
        const uint32_t vehicle = countedFlags + wordOffset;
        as<Vehicle>(car)->envHit = call.reg(v0);
        element<&Vehicle::pointCounted>(vehicle) = call.reg(v0);
        const uint32_t envHitCount11 = envHitCount7 + 1;
        as<Vehicle>(car)->envHitCount = envHitCount11;
        as<Vehicle>(car)->hitThisFrame = call.reg(v0);
        as<Vehicle>(car)->reflectHit = call.reg(v0);
        call.leave(v1, envHitCount11);
        call.leave(a0, vehicle);
    }
done:
    call.leave64(ra, as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedRa);
restore:
    {
        const uint64_t savedFp = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedS0;
        takeHitDat = static_cast<uint32_t>(savedS0);
        f[21] = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedF21;
        f[20] = as<VehicleCollisCheckBodyResultFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        thisCar.setFull(savedS1);
        car = thisCar;
        bodyResult.setFull(savedS2);
        currentBodyResult = bodyResult;
        flagOffset.setFull(savedS3);
        wordOffset = flagOffset;
        countedFlagBase.setFull(savedS4);
        countedFlags = countedFlagBase;
        hitPointAt.setFull(savedS5);
        hitPoint = hitPointAt;
        surfaceFlagAt.setFull(savedS6);
        surfaceSlot = surfaceFlagAt;
        slopeFlagSlot.setFull(savedS7);
        slopeSlot = slopeFlagSlot;
        countedFlagAt.setFull(savedFp);
        countedSlot = countedFlagAt;
    }
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x118178, 0x118204u, 0x118214u, 0x118230u, 0x118260u, 0x118274u, 0x118284u, 0x118294u, 0x1182a4u, 0x1182b0u, 0x1182b8u, 0x1182c4u, 0x1182e8u, 0x1182f8u, 0x118304u, 0x118328u, 0x118344u, 0x118364u, 0x118394u, 0x11839cu, 0x1183e4u, 0x1183fcu, 0x118404u, 0x118428u, 0x118430u, 0x118458u, 0x118484u, 0x1184b4u, 0x1184e4u, 0x118514u, 0x118550u, 0x118554u, 0x11856cu, 0x1185b4u, 0x1185e8u, 0x1185f8u, 0x118604u, 0x118624u, 0x11862cu, 0x118664u, 0x118668u, 0x11868cu, 0x1186b0u, 0x1186c0u, 0x1186ecu, 0x118728u, 0x118734u, 0x11874cu, 0x118758u, 0x11875cu, 0x11877cu, 0x118780u);
TMB_WAITS(0x118178);

// void Vehicle::collisReflectOffCollision(_fvector *normal, _fvector *point): turns the car off a wall it hit.
// +0x1a60 = 1. A kind-0x1a0 car with +0x23bc set and speed +0x2c4 over half of +0x314 halves +0x2c4 (into +0x2c8 too)
// and its velocity +0x1e0..+0x1e8. A car in state 3 (+0x580) with mathfRand(1, 5) == 1 sends a hit of 1000 to its
// own position (initTakeHitInfo(game), record +0 = car + 0x1d0, +8 = 0; DispatchHit(interactives, car + 0x1a0, 1000,
// car +0x20b0, car +0x20b0)); a car in state 2 calls collisCheckSolidAICollision(car, point). With +0x1ef4 set, each
// of the 4 tires (car + 0x1a90, 0xf0 apart) with +0xb8 set and +0x64 over 0 gets tireInitializeFreeFall and, while
// normal +8 is under -0.1, its +0x68 negated (kept between -1 and -0.05; +0x1a3c / +0x1a70 cleared); a normal +8
// under -0.3 just slows the car (vehicleSlowDown(car, +0x2d4 * 0.9 * |normal +8|)) and returns.
// The heading matrix sp + 0 (car + 0x190 is s3): with byte +0x490 set, built from the normalized (car +0x1d0 -
// +0x260) (mathfMatrixFromNormal); else when +0x2d4 is over 0.0489 and +0x2c4 below 0 by
// collisReverseHeadingMatrix(car, sp, car + 0x190); the normal is turned into sp + 0x40 by 0x1da1e8 (with sp + 0 or
// the car's +0x190, or +0xd0 when the car is slow). Hitting head on (sp + 0x44 under -0.8, gear +0x17a0 2 or 7, or
// byte +0x490 set): +0x2d4 over 1.1733 rebuilds +0x190 from the normal, +0x1a70 = 1, +0x1a3c = 0 and the new speed
// f21 is +0x2d4 - 0.0489 (with +0x1ef4) or +0x2d4 * 0.9 (kept when under 0.7333); a kind-0x1a0 car clears
// +0x23bc/+0x23c0/+0x2144; byte +0x474 = 1; rumble strength s2 = (int) (+0x2cc * 200). Otherwise (+0x1a70 = 0): the
// offset sp + 0x50 = (car +0xe0) - (car +0x1a0); its larger |x|/|y| f20 (with f20 under 0.5 the car's +0xd0 matrix is
// copied to +0x190; f20 kept at most 0.9) gives f21 = +0x2d4 * f20 (at most +0x32c * 3); without +0x1a74 and byte
// +0x491, +0x1a3c = 1; moving forwards into the wall (+0x2c4 and +0x764 of one sign) f21 = +0x2d4 * 0.5 * +0x2cc
// (times +0x17c4 / 120 while +0x17c4 is under 120; a player car (state 1) without byte +0x588 adds +0x2d4 * 0.05 *
// +0x2cc); with gas (byte +0x58a) or brake (+0x588) held into it, f21 under 0.0489 becomes +0x2d4; s2 = (int)
// (+0x2cc * 255 * |sp + 0x40|).
// Then a player car (state 1) with a pad (+0x2000, its +0x7b4 >= 0) rumbles: inputSetActuator(pad, 0, s2 kept in
// 10..255, 60). Bytes +0x58e / +0x58d (steering) against the turned normal's
// sign, with +0x17a0 under 6, scale +0x2c4 by 0.95. With +0x1a3c set and the car moving (|+0x2c4| over 0.0005 with
// +0x764 and +0x760 checked) +0x1f8 = +-+0x33c; at the limit +0x17b4 is raised to |sp + 0x40| * 0.15 + 0.8 and +0x1f8
// = +0x1f8 * 0.15 (the double at 0x4e4d90) + +0x1f8 * 0.85 * +0x2cc (soft-float); a player car with a pad then gets
// 0x1d9568(pad, min(state, s2 / 25), min(2 * s2, 255), 90 or 270 by the sign) and inputStartLgCollisionEffect(pad).
// Finally +0x238 = +0x1f8, mathfRotMatrixRPH(+0x150, +0x230), the heading +0x190 = sp * +0x150 (mathfMulMatrix,
// mathfCopyMatrix), +0x280 = +0xe0 turned by it (0x1da1e8), vehicleSlowDown(car, f21) when f21 is not 0; with
// +0x1a70 set and +0x2c4 below 0 it is negated; then (or with +0x17c4 over 60) a hit over 3 (|+0x2c8| * 7.5 *
// (|sp + 0x40| * 0.25 plus |sp + 0x44| * 0.5 when +0x2c8 is over 1 and sp + 0x44 below 0)) calls
// vehicleReactToWeaponDamage(car, point, (int) hit, 1).
// s1 the car, s2 normal (later the rumble strength), s5 point, s0 the tire / scratch, s3 car + 0x190, s4 car + 0xe0,
// f20/f21/f22 scratch, the new speed, 0; sp + 0 a matrix, sp + 0x40 the turned normal, sp + 0x50 a vector.
TMB_ROUTINE(0x1195d8, "collisReflectOffCollision__7VehicleP8_fvectorT1", calls, none)
{
    uint32_t topSpeed;
    uint32_t fallDrop;
    uint32_t deltaZ;
    uint32_t deltaZ2;
    uint32_t cminus0_05;
    uint32_t absSpeed;
    uint32_t c0_04888892;
    uint32_t speed3;
    uint32_t turnedNormalY;
    uint32_t cminus0_8;
    uint32_t c1_17333;
    uint32_t sideOffsetX2;
    uint32_t sideOffsetY;
    uint32_t c0_92;
    uint32_t brakeDecel;
    uint32_t hitNormalY;
    uint32_t hitNormalY2;
    uint32_t speedRatio3;
    uint32_t halfWallSpeed;
    uint32_t c0_04888893;
    uint32_t turnedNormalX3;
    uint32_t speed4;
    uint32_t c0_0005;
    uint32_t hitNormalY3;
    uint32_t hitNormalX;
    uint32_t cminus0_0005;
    uint32_t hitNormalY4;
    uint32_t hitNormalX2;
    uint32_t yawRate;
    uint32_t angularStepWord8;
    uint32_t angularStepWord82;
    uint32_t c0_85;
    uint32_t angularStepWord83;
    uint32_t absSpeed2;
    uint32_t c0_93;
    uint32_t slowedAbsSpeed;
    uint32_t speed5;
    uint32_t speed6;
    uint32_t turnedNormalX4;
    uint32_t lastSpeedDamage;
    uint32_t sideDamageFactor;
    uint32_t turnedNormalY2;
    uint32_t weaponDamageInt;
    uint32_t headOnStrengthInt;
    uint32_t sideStrengthInt;
    uint32_t zero2;
    uint32_t specialActive;
    uint32_t inAir;
    uint32_t hitZone;
    uint32_t specialActive2;
    uint32_t wallFacingHit;
    uint64_t steering;
    uint32_t state2;
    uint32_t padDriveByte2;
    uint32_t padDriveByte3;
    uint32_t controller2;
    uint32_t padPort2;
    uint32_t padDriveByte5;
    uint32_t state3;
    uint32_t controller3;
    uint32_t padPort3;
    uint64_t lo;
    uint32_t falling;
    uint32_t padDriveByte;
    uint32_t recentWallReact;
    uint32_t vehicleKind;
    uint32_t vehicleKind2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckSolidAICollision = 0x119f88, kCollisReverseHeadingMatrix = 0x11a948, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kTireInitializeFreeFall = 0x18ace0, kVehicleSlowDown = 0x1ae268, kVehicleReactToWeaponDamage = 0x1af088, kInputSetActuator = 0x1d80b8, kInput1d9568 = 0x1d9568, kInputStartLgCollisionEffect = 0x1d9678, kTransform = 0x1da1e8, kMathfMulMatrix = 0x1da318, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfMatrixFromNormal = 0x1dbef0, kMathfRand = 0x1dc248, kDoubleAdd = 0x217f58, kDoubleMul = 0x218018, kDoubleToFloat = 0x2187e8, kFloatToDouble = 0x219b38, kRolled = 0x1196a0, kHitRecord = 0x1196b4, kSelfHit = 0x1196d8, kAiChecked = 0x1196f4, kTireFalling = 0x119740, kOffsetFound = 0x1197d4, kOffsetNormalized = 0x1197e4, kMatrixFromOffset = 0x1197f0, kReversed = 0x119840, kNormalTurned = 0x11985c, kNormalTurnedSlow = 0x119870, kHeadingFromNormal = 0x1198cc, kSideOffset = 0x119990, kHeadingCopied = 0x1199d8, kRumbled = 0x119bd0, kSpinDouble = 0x119d38, kSpinScaled = 0x119d48, kSpinSpeedDouble = 0x119d60, kSpinSummed = 0x119d6c, kSpinDone = 0x119d74, kEffectSet = 0x119de4, kEffectStarted = 0x119df0, kSlowedOnly = 0x119e14, kSpinMatrix = 0x119e34, kHeadingTurned = 0x119e48, kHeadingKept = 0x119e54, kForwardTurned = 0x119e64, kSlowed = 0x119e80, kDamaged = 0x119f58, kTire = 0x119718, kCheckState = 0x119684, kState = 0x119688, kNotState3 = 0x1196e0, kTires = 0x1196f8, kClampSpin = 0x11978c, kClearHeadOn = 0x119794, kNextTire = 0x119798, kTireDone = 0x11979c, kHeading = 0x1197bc, kNotFixed = 0x1197fc, kOwnHeading = 0x11984c, kTurnNormal = 0x119854, kSlowHeading = 0x119864, kCheckHeadOn = 0x119878, kHeadOn = 0x1198ac, kHeadOnSpeed = 0x1198b0, kHeadOnHit = 0x1198d0, kHeadOnSlow = 0x11990c, kHeadOnRumble = 0x119928, kHeadOnDone = 0x119968, kNotHeadOn = 0x119978, kGlancing = 0x11997c, kLimitSide = 0x1199b4, kSideNotSmall = 0x1199e0, kSideSpeed = 0x1199f4, kSideSpeedFound = 0x1199f8, kCheckSlide = 0x119a20, kCheckForward = 0x119a44, kCheckBackward = 0x119a70, kIntoWall = 0x119a94, kNotIntoWall = 0x119afc, kReloadState = 0x119b04, kCheckPedals = 0x119b08, kCheckBrake = 0x119b2c, kPedalSpeed = 0x119b48, kSideRumble = 0x119b5c, kRumble = 0x119b7c, kRumbleLimit = 0x119bb0, kRumbleSet = 0x119bbc, kSteerRight = 0x119bd4, kSteerLeft = 0x119bf4, kSteerGear = 0x119c1c, kCheckSpin = 0x119c38, kSpin = 0x119c3c, kSpinBackward = 0x119c94, kSpinNegative = 0x119ce0, kSpinLimit = 0x119cec, kSpinFound = 0x119cf0, kSpinScale = 0x119d30, kEffectArgs = 0x119db4, kEffect = 0x119ddc, kSlowOnly = 0x119df8, kKeepSpin = 0x119e1c, kTurn = 0x119e20, kCheckBounce = 0x119e84, kCheckRecent = 0x119eac, kDamage = 0x119eb8, kDamageScale = 0x119ebc, kDamageFactor = 0x119f24, kCheckDamage = 0x119f28, kRestore = 0x119f5c
    };
    const RegVar padController{call, a0}; // a0, role 22
    const RegVar diceRoll{call, v0}; // v0, role 4
    const RegVar hitInfo{call, v0}; // v0, role 6
    const RegVar moreTires{call, v0}; // v0, role 15
    const RegVar reactedRecently{call, v0}; // v0, role 76
    const RegVar tireRecord{call, s0}; // s0, role 1,2
    const RegVar sideOffsetAt{call, s0}; // s0, role 3
    const RegVar spinRotation{call, s0}; // s0, role 5
    const RegVar thisCar{call, s1}; // s1, role 1
    const RegVar hitNormal{call, s2}; // s2, role 1
    const RegVar tireIndex{call, s3}; // s3, role 1,2
    const RegVar headingMatrix{call, s3}; // s3, role 3,4,5
    const RegVar hitPoint{call, s5}; // s5, role 1
    uint32_t tireDat = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &impactSpeed = f[3]; // f3, role 35
    uint32_t &absSideX = f[0]; // f0, role 25
    uint32_t &absYawStep = f[0]; // f0, role 49
    uint32_t &turnedX = f[0]; // f0, role 50
    uint32_t &rawYawStep = f[0]; // f0, role 57
    uint32_t &absTurnedX = f[0]; // f0, role 70
    uint32_t &normalZ = f[1]; // f1, role 8
    uint32_t &absSideY = f[1]; // f1, role 26
    uint32_t &normalSideX = f[1]; // f1, role 34
    uint32_t &yawRateNow = f[1]; // f1, role 41
    uint32_t &currentSpeed = f[2]; // f2, role 16
    uint32_t &absLastSpeed = f[5]; // f5, role 31
    uint32_t &weaponHit = f[5]; // f5, role 33,34
    uint32_t &sideFactor = f[20]; // f20, role 2,3,4
    uint32_t &turnStep = f[20]; // f20, role 5,6,7,8,9
    uint32_t &slowSpeed = f[21]; // f21, role 2,3,4,5,6,7,8,9,10,11
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kCheckState:
        goto checkState;
    case kState:
        goto state;
    case kRolled:
        goto rolled;
    case kHitRecord:
        goto hitRecord;
    case kSelfHit:
        goto selfHit;
    case kNotState3:
        goto notState3;
    case kAiChecked:
        goto aiChecked;
    case kTires:
        goto tires;
    case kTire:
        goto tire;
    case kTireFalling:
        goto tireFalling;
    case kClampSpin:
        goto clampSpin;
    case kClearHeadOn:
        goto clearHeadOn;
    case kNextTire:
        goto nextTire;
    case kTireDone:
        goto tireDone;
    case kHeading:
        goto heading;
    case kOffsetFound:
        goto offsetFound;
    case kOffsetNormalized:
        goto offsetNormalized;
    case kMatrixFromOffset:
        goto matrixFromOffset;
    case kNotFixed:
        goto notFixed;
    case kReversed:
        goto reversed;
    case kOwnHeading:
        goto ownHeading;
    case kTurnNormal:
        goto turnNormal;
    case kNormalTurned:
        goto normalTurned;
    case kSlowHeading:
        goto slowHeading;
    case kNormalTurnedSlow:
        goto normalTurnedSlow;
    case kCheckHeadOn:
        goto checkHeadOn;
    case kHeadOn:
        goto headOn;
    case kHeadOnSpeed:
        goto headOnSpeed;
    case kHeadingFromNormal:
        goto headingFromNormal;
    case kHeadOnHit:
        goto headOnHit;
    case kHeadOnSlow:
        goto headOnSlow;
    case kHeadOnRumble:
        goto headOnRumble;
    case kHeadOnDone:
        goto headOnDone;
    case kNotHeadOn:
        goto notHeadOn;
    case kGlancing:
        goto glancing;
    case kSideOffset:
        goto sideOffset;
    case kLimitSide:
        goto limitSide;
    case kHeadingCopied:
        goto headingCopied;
    case kSideNotSmall:
        goto sideNotSmall;
    case kSideSpeed:
        goto sideSpeed;
    case kSideSpeedFound:
        goto sideSpeedFound;
    case kCheckSlide:
        goto checkSlide;
    case kCheckForward:
        goto checkForward;
    case kCheckBackward:
        goto checkBackward;
    case kIntoWall:
        goto intoWall;
    case kNotIntoWall:
        goto notIntoWall;
    case kReloadState:
        goto reloadState;
    case kCheckPedals:
        goto checkPedals;
    case kCheckBrake:
        goto checkBrake;
    case kPedalSpeed:
        goto pedalSpeed;
    case kSideRumble:
        goto sideRumble;
    case kRumble:
        goto rumble;
    case kRumbleLimit:
        goto rumbleLimit;
    case kRumbleSet:
        goto rumbleSet;
    case kRumbled:
        goto rumbled;
    case kSteerRight:
        goto steerRight;
    case kSteerLeft:
        goto steerLeft;
    case kSteerGear:
        goto steerGear;
    case kCheckSpin:
        goto checkSpin;
    case kSpin:
        goto spin;
    case kSpinBackward:
        goto spinBackward;
    case kSpinNegative:
        goto spinNegative;
    case kSpinLimit:
        goto spinLimit;
    case kSpinFound:
        goto spinFound;
    case kSpinScale:
        goto spinScale;
    case kSpinDouble:
        goto spinDouble;
    case kSpinScaled:
        goto spinScaled;
    case kSpinSpeedDouble:
        goto spinSpeedDouble;
    case kSpinSummed:
        goto spinSummed;
    case kSpinDone:
        goto spinDone;
    case kEffectArgs:
        goto effectArgs;
    case kEffect:
        goto effect;
    case kEffectSet:
        goto effectSet;
    case kEffectStarted:
        goto effectStarted;
    case kSlowOnly:
        goto slowOnly;
    case kSlowedOnly:
        goto slowedOnly;
    case kKeepSpin:
        goto keepSpin;
    case kTurn:
        goto turn;
    case kSpinMatrix:
        goto spinMatrix;
    case kHeadingTurned:
        goto headingTurned;
    case kHeadingKept:
        goto headingKept;
    case kForwardTurned:
        goto forwardTurned;
    case kSlowed:
        goto slowed;
    case kCheckBounce:
        goto checkBounce;
    case kCheckRecent:
        goto checkRecent;
    case kDamage:
        goto damage;
    case kDamageScale:
        goto damageScale;
    case kDamageFactor:
        goto damageFactor;
    case kCheckDamage:
        goto checkDamage;
    case kDamaged:
        goto damaged;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0xf0, {{s5, 0xb0}, {s2, 0x80}, {s1, 0x70}, {ra, 0xc0}, {s4, 0xa0}, {s3, 0x90}, {s0, 0x60}});
    {
        const uint64_t point2 = call.reg64(a2);
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF22 = f[22];
        as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF21 = f[21];
        as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF20 = f[20];
        as<Vehicle>(static_cast<uint32_t>(vehicle))->wallReflected = 1u;
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        const uint64_t normal = call.reg64(a1);
        call.leave(v0, 1);
        call.leave(v1, 0x1a0);
        call.leave(a0, vehicleKind);
        thisCar.setFull(vehicle);
        vehicleSaved = thisCar;
        hitNormal.setFull(normal);
        hitPoint.setFull(point2);
    }
    if (wide(vehicleKind) == 0x1a0ull)
    {
        specialActive = as<Vehicle>(vehicleSaved)->specialActive;
        call.leave(v0, specialActive);
        if (wide(specialActive) == 0)
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->state);
            goto state;
        }
        topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t speed = as<Vehicle>(vehicleSaved)->speed;
            const uint32_t halfTopSpeed = bozo::fmul(ctx, topSpeed, 0x3f000000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(halfTopSpeed, speed));
            f[0] = halfTopSpeed;
            f[3] = speed;
            f[4] = 0x3f000000u;
        }
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<Vehicle>(vehicleSaved)->state);
            goto state;
        }
        {
            const uint32_t velocityX = as<Vehicle>(vehicleSaved)->velocityX;
            const uint32_t scaledSpeed = bozo::fmul(ctx, f[3], f[4]);
            const uint32_t velocityY = as<Vehicle>(vehicleSaved)->velocityY;
            const uint32_t velocityZ = as<Vehicle>(vehicleSaved)->velocityZ;
            const uint32_t scaledVelocityX = bozo::fmul(ctx, velocityX, f[4]);
            const uint32_t scaledVelocityY = bozo::fmul(ctx, velocityY, f[4]);
            as<Vehicle>(vehicleSaved)->lastSpeed = scaledSpeed;
            const uint32_t scaledVelocityZ = bozo::fmul(ctx, velocityZ, f[4]);
            as<Vehicle>(vehicleSaved)->speed = scaledSpeed;
            as<Vehicle>(vehicleSaved)->velocityX = scaledVelocityX;
            as<Vehicle>(vehicleSaved)->velocityY = scaledVelocityY;
            as<Vehicle>(vehicleSaved)->velocityZ = scaledVelocityZ;
            f[0] = scaledVelocityY;
            f[1] = scaledVelocityZ;
            f[2] = scaledVelocityX;
            f[3] = scaledSpeed;
        }
    }
checkState:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
state:
    {
        const bool c = call.reg64(v1) != 3ull;
        call.leave(v0, 2);
        if (c)
            goto notState3;
    }
    if (call.callGuest(8, kMathfRand, kRolled, {argIn(a0, 1), argIn(a1, 5)})) return;
rolled:
    call.leave(v1, 1);
    if (diceRoll.full() != 1ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->falling);
        goto tires;
    }
    if (call.callGuest(8, kInitTakeHitInfo, kHitRecord, {argIn(a0, sdata->game)})) return;
hitRecord:
    // type: v0 TakeHitDat
    {
        const uint32_t ownerId = as<Vehicle>(vehicleSaved)->ownerId;
        const uint32_t point = vehicleSaved + 0x1d0;
        const uint32_t interactives = sdata->interactives;
        const uint32_t position = vehicleSaved + 0x1a0;
        as<TakeHitDat>(hitInfo)->point = point;
        as<TakeHitDat>(hitInfo)->special = 0;
        call.leave(v1, point);
        if (call.callGuest(8, kDispatchHit, kSelfHit, {argIn(a0, interactives), argIn(a1, position), argIn(a2, 0x3e8), argIn(a3, ownerId), argIn(t0, ownerId)})) return;
    }
selfHit:
    call.leave(v0, as<Vehicle>(vehicleSaved)->falling);
    goto tires;
notState3:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->falling);
    }
    else
    {
        if (call.callGuest(8, kCollisCheckSolidAICollision, kAiChecked, {argIn64(a0, thisCar.full()), argIn64(a1, hitPoint.full())})) return;
    aiChecked:
        call.leave(v0, as<Vehicle>(vehicleSaved)->falling);
    }
tires:
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
        goto heading;
    }
    f[22] = 0;
    tireIndex = 0;
    f[21] = 0xbdcccccdu; // -0.1f
    tireRecord = vehicleSaved + 0x1a90;
    tireDat = tireRecord;
    f[20] = 0xbe99999au; // -0.3f
tire:
    inAir = element<&Vehicle::tires>(tireDat).inAir;
    call.leave(v0, inAir);
    if (wide(inAir) == 0)
    {
        f[1] = std::bit_cast<uint32_t>(as<FVector>(hitNormal)->z);
        goto tireDone;
    }
    fallDrop = element<&Vehicle::tires>(tireDat).fallDrop;
    f[0] = fallDrop;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], fallDrop));
    call.move(a0, s1);
    if (!bozo::fcond(ctx))
        goto nextTire;
    if (call.callGuest(8, kTireInitializeFreeFall, kTireFalling, {argIn64(a1, tireRecord.full())})) return;
tireFalling:
    normalZ = std::bit_cast<uint32_t>(as<FVector>(hitNormal)->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(normalZ, f[21]));
    if (!bozo::fcond(ctx))
        goto tireDone;
    deltaZ = as<TireDat>(tireDat)->deltaZ;
    call.leave(at, 0xbf800000); // -1.0f
    f[1] = 0xbf800000u;
    deltaZ2 = deltaZ ^ 0x80000000;
    f[0] = deltaZ2;
    bozo::fcompare(ctx, bozo::ps2f::lt(deltaZ2, 0xbf800000u));
    as<TireDat>(tireDat)->deltaZ = deltaZ2;
    if (!bozo::fcond(ctx))
    {
        cminus0_05 = 0xbd4ccccdu; // -0.05f
        f[1] = cminus0_05;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_05, deltaZ2));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->wallSpin = 0;
            goto clearHeadOn;
        }
    }
clampSpin:
    as<TireDat>(tireDat)->deltaZ = f[1];
    as<Vehicle>(vehicleSaved)->wallSpin = 0;
clearHeadOn:
    as<Vehicle>(vehicleSaved)->headOnHit = 0;
nextTire:
    f[1] = std::bit_cast<uint32_t>(as<FVector>(hitNormal)->z);
tireDone:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
    tireIndex = tireIndex + 1;
    if (bozo::fcond(ctx))
        goto slowOnly;
    moreTires = static_cast<int64_t>(tireIndex.full()) < 4;
    tireRecord = tireDat + 0xf0;
    tireDat = tireRecord;
    if (moreTires.full() != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
heading:
    sideOffsetAt = call.sp() + offsetof(VehicleCollisReflectOffCollisionFrame, sideOffsetX);
    tireDat = sideOffsetAt;
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kOffsetFound, {argIn(a1, vehicleSaved + 0x1d0), argIn64(a0, sideOffsetAt.full()), argIn(a2, vehicleSaved + 0x260)})) return;
    offsetFound:
        headingMatrix = vehicleSaved + 0x190;
        if (call.callGuest(8, kMathfNormalize, kOffsetNormalized, {argIn64(a0, sideOffsetAt.full()), argIn64(a1, sideOffsetAt.full())})) return;
    offsetNormalized:
        if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixFromOffset, {argIn64(a1, sideOffsetAt.full()), argIn64(a0, call.reg64(sp))})) return;
    matrixFromOffset:
        call.move(a0, sp);
        call.move(a1, s2);
    }
    else
    {
    notFixed:
        absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        f[1] = absSpeed;
        c0_04888892 = 0x3d483fb7u; // 0.0488889f
        f[0] = c0_04888892;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_04888892, absSpeed));
        call.leave(a0, vehicleSaved + 0xd0);
        if (!bozo::fcond(ctx))
            goto slowHeading;
        speed3 = as<Vehicle>(vehicleSaved)->speed;
        f[1] = speed3;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed3, 0u));
        headingMatrix = vehicleSaved + 0x190;
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kCollisReverseHeadingMatrix, kReversed, {argIn64(a0, thisCar.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, headingMatrix.full())})) return;
        reversed:
            call.move(a0, sp);
            call.move(a1, s2);
            goto turnNormal;
        }
    ownHeading:
        call.move(a1, s2);
        call.move(a0, s3);
    }
turnNormal:
    if (call.callGuest(8, kTransform, kNormalTurned, {argIn(a2, call.sp() + offsetof(VehicleCollisReflectOffCollisionFrame, turnedNormalX))})) return;
normalTurned:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    goto checkHeadOn;
slowHeading:
    if (call.callGuest(8, kTransform, kNormalTurnedSlow, {argIn64(a1, hitNormal.full()), argIn(a2, call.sp() + offsetof(VehicleCollisReflectOffCollisionFrame, turnedNormalX))})) return;
normalTurnedSlow:
    headingMatrix = vehicleSaved + 0x190;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
checkHeadOn:
    if (call.reg64(v0) != 0)
    {
        f[2] = as<Vehicle>(vehicleSaved)->absSpeed;
    }
    else
    {
        turnedNormalY = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalY;
        f[1] = turnedNormalY;
        cminus0_8 = 0xbf4ccccdu; // -0.8f
        f[0] = cminus0_8;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnedNormalY, cminus0_8));
        call.leave(v0, 2);
        if (!bozo::fcond(ctx))
            goto notHeadOn;
        hitZone = as<Vehicle>(vehicleSaved)->hitZone;
        call.leave(v1, hitZone);
        {
            const bool c = wide(hitZone) == call.reg64(v0);
            call.leave(v0, 7);
            if (!c)
            {
                if (wide(hitZone) != 7ull)
                {
                    as<Vehicle>(vehicleSaved)->headOnHit = 0;
                    goto glancing;
                }
            }
        }
    headOn:
        f[2] = as<Vehicle>(vehicleSaved)->absSpeed;
    }
headOnSpeed:
    c1_17333 = 0x3f962fc9u; // 1.17333f
    f[0] = c1_17333;
    bozo::fcompare(ctx, bozo::ps2f::lt(c1_17333, f[2]));
    call.move(a1, s2);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfMatrixFromNormal, kHeadingFromNormal, {argIn64(a0, headingMatrix.full())})) return;
    headingFromNormal:
        currentSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
    }
headOnHit:
    {
        falling = as<Vehicle>(vehicleSaved)->falling;
        as<Vehicle>(vehicleSaved)->headOnHit = 1u;
        as<Vehicle>(vehicleSaved)->wallSpin = 0;
        call.leave(v0, 1);
        call.leave(v1, falling);
    }
    if (wide(falling) != 0)
    {
        {
            const uint32_t c0_0488889 = 0x3d483fb7u; // 0.0488889f
            zero2 = 0;
            const uint32_t reducedSpeed = bozo::fsub(ctx, currentSpeed, c0_0488889);
            bozo::fcompare(ctx, bozo::ps2f::lt(reducedSpeed, zero2));
            f[0] = c0_0488889;
            f[1] = zero2;
            slowSpeed = reducedSpeed;
        }
        if (bozo::fcond(ctx))
        {
            slowSpeed = zero2;
            goto headOnRumble;
        }
         goto headOnRumble;
    }
headOnSlow:
    {
        const uint32_t c0_9 = 0x3f666666u; // 0.9f
        const uint32_t c0_733333 = 0x3f3bbbbcu; // 0.733333f
        const uint32_t dampedSpeed = bozo::fmul(ctx, currentSpeed, c0_9);
        bozo::fcompare(ctx, bozo::ps2f::lt(dampedSpeed, c0_733333));
        f[0] = c0_9;
        f[1] = c0_733333;
        slowSpeed = dampedSpeed;
    }
    if (bozo::fcond(ctx))
    {
        slowSpeed = currentSpeed;
    }
headOnRumble:
    {
        {
            const uint32_t speedRatio = as<Vehicle>(vehicleSaved)->speedRatio;
            vehicleKind2 = as<Vehicle>(vehicleSaved)->vehicleKind;
            const uint32_t headOnRumbleScaled = bozo::fmul(ctx, speedRatio, 0x43480000u);
            headOnStrengthInt = bozo::ps2f::toInt(headOnRumbleScaled);
            f[0] = headOnRumbleScaled;
            f[1] = headOnStrengthInt;
        }
        const uint32_t headOnStrength = headOnStrengthInt;
        call.leave(at, 0x43480000);
        call.leave(v1, 0x1a0);
        call.leave(s2, headOnStrength);
    }
    {
        const bool c = wide(vehicleKind2) != 0x1a0ull;
        call.leave(v0, 1);
        if (!c)
        {
            specialActive2 = as<Vehicle>(vehicleSaved)->specialActive;
            {
                const bool c = wide(specialActive2) == 0;
                call.leave(v0, 1);
                if (!c)
                {
                    as<Vehicle>(vehicleSaved)->specialActive = 0;
                    as<Vehicle>(vehicleSaved)->specialTimer = 0;
                    as<Vehicle>(vehicleSaved)->launcherFireBackward = 0;
                }
            }
        }
    }
headOnDone:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
    as<Vehicle>(vehicleSaved)->drifting = call.reg(v0);
    call.leave(s4, vehicleSaved + 0xe0);
    goto rumble;
notHeadOn:
    as<Vehicle>(vehicleSaved)->headOnHit = 0;
glancing:
    call.leave(s4, vehicleSaved + 0xe0);
    if (call.callGuest(8, kMathfSubVector, kSideOffset, {argIn(a0, call.sp() + offsetof(VehicleCollisReflectOffCollisionFrame, sideOffsetX)), argIn64(a1, call.reg64(s4)), argIn(a2, vehicleSaved + 0x1a0)})) return;
sideOffset:
    sideOffsetX2 = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->sideOffsetX;
    sideOffsetY = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->sideOffsetY;
    absSideX = sideOffsetX2 & 0x7FFFFFFFu;
    absSideY = sideOffsetY & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSideX, absSideY));
    sideFactor = absSideX;
    if (bozo::fcond(ctx))
    {
        sideFactor = absSideY;
    }
limitSide:
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = 0x3f000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(sideFactor, 0x3f000000u));
    call.move(a0, s3);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kMathfCopyMatrix, kHeadingCopied, {argIn(a1, vehicleSaved + 0xd0)})) return;
    headingCopied:
        f[5] = as<Vehicle>(vehicleSaved)->absSpeed;
    }
    else
    {
    sideNotSmall:
        c0_92 = 0x3f666666u; // 0.9f
        f[0] = c0_92;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_92, sideFactor));
        if (bozo::fcond(ctx))
        {
            sideFactor = c0_92;
        }
    sideSpeed:
        f[5] = as<Vehicle>(vehicleSaved)->absSpeed;
    }
sideSpeedFound:
    brakeDecel = as<Vehicle>(vehicleSaved)->brakeDecel;
    call.leave(at, 0x40400000); // 3.0f
    {
        const uint32_t sideSlowSpeed = bozo::fmul(ctx, f[5], sideFactor);
        const uint32_t brakeLimit = bozo::fmul(ctx, brakeDecel, 0x40400000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(brakeLimit, sideSlowSpeed));
        const uint32_t f2Value = f[5];
        f[0] = 0x40400000u;
        f[1] = brakeLimit;
        f[2] = f2Value;
        slowSpeed = sideSlowSpeed;
    }
    if (bozo::fcond(ctx))
    {
        slowSpeed = f[1];
    }
checkSlide:
    wallFacingHit = as<Vehicle>(vehicleSaved)->wallFacingHit;
    call.leave(v0, wallFacingHit);
    if (wide(wallFacingHit) != 0)
    {
        f[4] = as<Vehicle>(vehicleSaved)->speed;
    }
    else
    {
        steering = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->steering));
        call.leave64(v0, steering);
        if (steering != 0)
        {
            f[4] = as<Vehicle>(vehicleSaved)->speed;
            goto checkForward;
        }
        call.leave(v0, 1);
        as<Vehicle>(vehicleSaved)->wallSpin = 1u;
        f[4] = as<Vehicle>(vehicleSaved)->speed;
    }
checkForward:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[4]));
    f[6] = f[4];
    if (bozo::fcond(ctx))
    {
        hitNormalY = as<Vehicle>(vehicleSaved)->hitNormalY;
        f[0] = hitNormalY;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, hitNormalY));
        if (bozo::fcond(ctx))
            goto intoWall;
    }
checkBackward:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto notIntoWall;
    }
    hitNormalY2 = as<Vehicle>(vehicleSaved)->hitNormalY;
    f[0] = hitNormalY2;
    bozo::fcompare(ctx, bozo::ps2f::lt(hitNormalY2, f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<Vehicle>(vehicleSaved)->state);
        goto notIntoWall;
    }
intoWall:
    {
        speedRatio3 = as<Vehicle>(vehicleSaved)->speedRatio;
        f[3] = speedRatio3;
        halfWallSpeed = bozo::fmul(ctx, f[5], 0x3f000000u);
        f[0] = halfWallSpeed;
        const uint32_t framesSinceWallReact = as<Vehicle>(vehicleSaved)->framesSinceWallReact;
        recentWallReact = static_cast<int64_t>(wide(framesSinceWallReact)) < 120;
        slowSpeed = bozo::fmul(ctx, halfWallSpeed, speedRatio3);
        call.leave(at, 0x3f000000);
        call.leave(v0, recentWallReact);
        call.leave(v1, framesSinceWallReact);
    }
    if (wide(recentWallReact) == 0)
        goto reloadState;
    {
        {
            const uint32_t slowFactorInt = call.reg(v1);
            const uint32_t slowFactorFloat = bozo::ps2f::fromInt(slowFactorInt);
            padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
            const uint32_t slowSpeedScaled = bozo::fmul(ctx, slowSpeed, slowFactorFloat);
            const uint32_t slowSpeedStep = bozo::fdiv(ctx, slowSpeedScaled, 0x42f00000u);
            f[0] = slowSpeedScaled;
            f[1] = 0x42f00000u;
            slowSpeed = slowSpeedStep;
        }
        call.leave(at, 0x42f00000);
        call.leave(v0, padDriveByte);
    }
    if (wide(padDriveByte) != 0)
        goto reloadState;
    state2 = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state2);
    call.leave(v0, 1);
    if (wide(state2) != 1ull)
        goto checkPedals;
    {
        const uint32_t c0_05 = 0x3d4ccccdu; // 0.05f
        const uint32_t speedRatioBoost = bozo::fmul(ctx, f[2], c0_05);
        const uint32_t speedBoost = bozo::fmul(ctx, speedRatioBoost, f[3]);
        const uint32_t boostedSlowSpeed = bozo::fadd(ctx, slowSpeed, speedBoost);
        f[0] = speedBoost;
        slowSpeed = boostedSlowSpeed;
    }
    goto checkPedals;
notIntoWall:
    f[3] = as<Vehicle>(vehicleSaved)->speedRatio;
    goto checkPedals;
reloadState:
    call.leave(v1, as<Vehicle>(vehicleSaved)->state);
checkPedals:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[6]));
    if (bozo::fcond(ctx))
    {
        padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
        call.leave(v0, padDriveByte2);
        if (wide(padDriveByte2) != 0)
            goto pedalSpeed;
    }
checkBrake:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    if (!bozo::fcond(ctx))
        goto sideRumble;
    padDriveByte3 = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte3);
    if (wide(padDriveByte3) == 0)
        goto sideRumble;
pedalSpeed:
    c0_04888893 = 0x3d483fb7u; // 0.0488889f
    f[0] = c0_04888893;
    bozo::fcompare(ctx, bozo::ps2f::lt(slowSpeed, c0_04888893));
    if (bozo::fcond(ctx))
    {
        slowSpeed = f[5];
    }
sideRumble:
    {
        {
            const uint32_t turnedNormalX2 = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalX;
            const uint32_t scaledSpeedRatio = bozo::fmul(ctx, f[3], 0x437f0000u);
            const uint32_t absTurnedNormalX = turnedNormalX2 & 0x7FFFFFFFu;
            const uint32_t sideRumbleScaled = bozo::fmul(ctx, scaledSpeedRatio, absTurnedNormalX);
            sideStrengthInt = bozo::ps2f::toInt(sideRumbleScaled);
            f[0] = sideStrengthInt;
            f[1] = sideRumbleScaled;
        }
        const uint32_t sideStrength = sideStrengthInt;
        call.leave(at, 0x437f0000);
        call.leave(s2, sideStrength);
    }
rumble:
    call.leave(v0, 1);
    if (call.reg64(v1) != 1ull)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        goto steerRight;
    }
    controller2 = as<Vehicle>(vehicleSaved)->controller;
    padController = controller2;
    if (wide(controller2) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
        goto steerRight;
    }
    padPort2 = as<Combo>(padController)->padPort;
    {
        const bool c = static_cast<int64_t>(wide(padPort2)) < 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 256);
        if (c)
            goto rumbled;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 9);
        if (!c)
        {
            call.leave(s2, 0xff);
            goto rumbleSet;
        }
    }
rumbleLimit:
    call.leave(v1, 0xa);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s2)));
    if (call.reg64(v0) == 0)
        call.leave64(s2, 0xaull);
rumbleSet:
    if (call.callGuest(8, kInputSetActuator, kRumbled, {argIn(a0, as<Combo>(padController)->padPort), argIn(a1, 0), argIn64(a2, call.reg64(s2) & 0xffull), argIn(a3, 0x3c)})) return;
rumbled:
    call.leave(v0, as<Vehicle>(vehicleSaved)->padDriveByte6);
steerRight:
    turnedNormalX3 = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalX;
    f[1] = turnedNormalX3;
    if (call.reg64(v0) != 0)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnedNormalX3, 0u));
        if (bozo::fcond(ctx))
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->hitZone);
            goto steerGear;
        }
    }
steerLeft:
    padDriveByte5 = as<Vehicle>(vehicleSaved)->padDriveByte5;
    call.leave(v0, padDriveByte5);
    normalSideX = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalX;
    if (wide(padDriveByte5) == 0)
        goto checkSpin;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, normalSideX));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->wallSpin);
        goto spin;
    }
    call.leave(v0, as<Vehicle>(vehicleSaved)->hitZone);
steerGear:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 6);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->wallSpin);
        goto spin;
    }
    {
        const uint32_t speed2 = as<Vehicle>(vehicleSaved)->speed;
        const uint32_t c0_95 = 0x3f733333u; // 0.95f
        const uint32_t dampedSpeed2 = bozo::fmul(ctx, speed2, c0_95);
        as<Vehicle>(vehicleSaved)->speed = dampedSpeed2;
        f[0] = dampedSpeed2;
        f[1] = c0_95;
    }
checkSpin:
    call.leave(v0, as<Vehicle>(vehicleSaved)->wallSpin);
spin:
    if (call.reg64(v0) == 0)
    {
        turnStep = as<Vehicle>(vehicleSaved)->angularStepWord8;
        goto turn;
    }
    speed4 = as<Vehicle>(vehicleSaved)->speed;
    f[1] = speed4;
    c0_0005 = 0x3a03126fu; // 0.0005f
    f[0] = c0_0005;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_0005, speed4));
    if (bozo::fcond(ctx))
    {
        hitNormalY3 = as<Vehicle>(vehicleSaved)->hitNormalY;
        f[0] = hitNormalY3;
        f[1] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, hitNormalY3));
        if (!bozo::fcond(ctx))
        {
            as<Vehicle>(vehicleSaved)->wallSpin = 0;
            goto spinLimit;
        }
        hitNormalX = as<Vehicle>(vehicleSaved)->hitNormalX;
        f[0] = hitNormalX;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], hitNormalX));
        f[1] = as<Vehicle>(vehicleSaved)->yawRate;
        if (bozo::fcond(ctx))
            goto spinNegative;
        as<Vehicle>(vehicleSaved)->angularStepWord8 = f[1];
        goto spinFound;
    }
spinBackward:
    cminus0_0005 = 0xba03126fu; // -0.0005f
    f[0] = cminus0_0005;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus0_0005));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->wallSpin = 0;
        goto spinLimit;
    }
    hitNormalY4 = as<Vehicle>(vehicleSaved)->hitNormalY;
    f[0] = hitNormalY4;
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(hitNormalY4, 0u));
    if (!bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->wallSpin = 0;
        goto spinLimit;
    }
    hitNormalX2 = as<Vehicle>(vehicleSaved)->hitNormalX;
    f[0] = hitNormalX2;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], hitNormalX2));
    yawRate = as<Vehicle>(vehicleSaved)->yawRate;
    f[1] = yawRate;
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->angularStepWord8 = yawRate;
        goto spinFound;
    }
spinNegative:
    angularStepWord8 = f[1] ^ 0x80000000;
    f[0] = angularStepWord8;
    as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord8;
    goto spinFound;
spinLimit:
    yawRateNow = as<Vehicle>(vehicleSaved)->yawRate;
spinFound:
    angularStepWord82 = as<Vehicle>(vehicleSaved)->angularStepWord8;
    turnStep = angularStepWord82;
    absYawStep = angularStepWord82 & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::eq(absYawStep, yawRateNow));
    turnedX = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalX;
    if (!bozo::fcond(ctx))
        goto turn;
    {
        const uint32_t c0_15 = 0x3e19999au; // 0.15f
        const uint32_t absTurnedSideX = turnedX & 0x7FFFFFFFu;
        const uint32_t c0_8 = 0x3f4ccccdu; // 0.8f
        const uint32_t spinFactor = as<Vehicle>(vehicleSaved)->spinFactor;
        const uint32_t turnedSpin = bozo::fmul(ctx, absTurnedSideX, c0_15);
        const uint32_t spinThreshold = bozo::fadd(ctx, turnedSpin, c0_8);
        bozo::fcompare(ctx, bozo::ps2f::lt(spinFactor, spinThreshold));
        f[0] = spinThreshold;
        f[1] = c0_8;
        f[2] = spinFactor;
        f[3] = c0_15;
    }
    if (bozo::fcond(ctx))
    {
        as<Vehicle>(vehicleSaved)->spinFactor = f[0];
    }
spinScale:
    f[12] = as<Vehicle>(vehicleSaved)->angularStepWord8;
    if (call.callGuest(8, kFloatToDouble, kSpinDouble)) return;
spinDouble:
    {
        const uint64_t dblBodyResult015 = fieldAt<&GameConst::dblBodyResult015>(0x4e0000u + 0x4d90);
        const uint64_t spinAsDouble = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDoubleMul, kSpinScaled, {argIn64(a0, spinAsDouble), argIn64(a1, dblBodyResult015)})) return;
    }
spinScaled:
    c0_85 = 0x3f59999au; // 0.85f
    call.move(s0, v0);
    tireDat = call.reg(s0);
    {
        const uint32_t speedRatio2 = as<Vehicle>(vehicleSaved)->speedRatio;
        const uint32_t dampedTurnStep = bozo::fmul(ctx, turnStep, c0_85);
        const uint32_t scaledTurnStep = bozo::fmul(ctx, dampedTurnStep, speedRatio2);
        f[0] = speedRatio2;
        f[12] = scaledTurnStep;
    }
    if (call.callGuest(8, kFloatToDouble, kSpinSpeedDouble)) return;
spinSpeedDouble:
    if (call.callGuest(8, kDoubleAdd, kSpinSummed, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(v0))})) return;
spinSummed:
    if (call.callGuest(8, kDoubleToFloat, kSpinDone, {argIn64(a0, call.reg64(v0))})) return;
spinDone:
    angularStepWord83 = rawYawStep;
    f[12] = angularStepWord83;
    state3 = as<Vehicle>(vehicleSaved)->state;
    call.leave(t0, state3);
    call.leave(v0, 1);
    as<Vehicle>(vehicleSaved)->angularStepWord8 = angularStepWord83;
    if (wide(state3) != 1ull)
        goto keepSpin;
    controller3 = as<Vehicle>(vehicleSaved)->controller;
    call.leave(a0, controller3);
    if (wide(controller3) == 0)
    {
        turnStep = f[12];
        goto turn;
    }
    padPort3 = as<Combo>(call.reg(a0))->padPort;
    call.leave(t1, padPort3);
    call.leave(v0, 0x19);
    if (static_cast<int64_t>(wide(padPort3)) < 0)
        goto keepSpin;
    f[0] = 0;
    bozo::div(ctx->hi, ctx->lo, call.reg(s2), call.reg(v0));
    call.leave(a2, call.reg(s2) << 1);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x119db0;
        bozo_break(rdram, ctx, rt, 0x7);
    }
effectArgs:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[12]));
    call.leave(a0, static_cast<int64_t>(call.reg64(a2)) < 256);
    call.leave(v1, 0xff);
    if (call.reg64(a0) == 0)
        call.leave64(a2, 0xffull);
    call.leave(a3, 0x5a);
    lo = ctx->lo;
    call.leave64(a1, lo);
    call.leave(v0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(lo));
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(t0));
    if (bozo::fcond(ctx))
    {
        call.leave(a3, 0x10e);
    }
effect:
    if (call.callGuest(8, kInput1d9568, kEffectSet, {argIn64(a0, call.reg64(t1))})) return;
effectSet:
    {
        const uint32_t controller = as<Vehicle>(vehicleSaved)->controller;
        const uint32_t padPort = as<Combo>(controller)->padPort;
        call.leave(v0, controller);
        if (call.callGuest(8, kInputStartLgCollisionEffect, kEffectStarted, {argIn(a0, padPort)})) return;
    }
effectStarted:
    turnStep = as<Vehicle>(vehicleSaved)->angularStepWord8;
    goto turn;
slowOnly:
    absSpeed2 = as<Vehicle>(vehicleSaved)->absSpeed;
    f[1] = f[1] & 0x7FFFFFFFu;
    c0_93 = 0x3f666666u; // 0.9f
    f[0] = c0_93;
    call.move(a0, s1);
    slowedAbsSpeed = bozo::fmul(ctx, absSpeed2, c0_93);
    f[12] = bozo::fmul(ctx, slowedAbsSpeed, f[1]);
    if (call.callGuest(8, kVehicleSlowDown, kSlowedOnly)) return;
slowedOnly:
    call.leave64(ra, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedRa);
    goto restore;
keepSpin:
    turnStep = f[12];
turn:
    as<Vehicle>(vehicleSaved)->turnStepAnglesWord8 = turnStep;
    spinRotation = vehicleSaved + 0x150;
    tireDat = spinRotation;
    if (call.callGuest(8, kMathfRotMatrixRPH, kSpinMatrix, {argIn64(a0, spinRotation.full()), argIn(a1, vehicleSaved + 0x230)})) return;
spinMatrix:
    f[20] = 0;
    if (call.callGuest(8, kMathfMulMatrix, kHeadingTurned, {argIn64(a1, spinRotation.full()), argIn64(a0, call.reg64(sp)), argIn64(a2, headingMatrix.full())})) return;
headingTurned:
    if (call.callGuest(8, kMathfCopyMatrix, kHeadingKept, {argIn64(a0, headingMatrix.full()), argIn64(a1, call.reg64(sp))})) return;
headingKept:
    if (call.callGuest(8, kTransform, kForwardTurned, {argIn64(a0, headingMatrix.full()), argIn64(a1, call.reg64(s4)), argIn(a2, vehicleSaved + 0x280)})) return;
forwardTurned:
    bozo::fcompare(ctx, bozo::ps2f::eq(slowSpeed, f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->headOnHit);
    }
    else
    {
        f[12] = slowSpeed;
        if (call.callGuest(8, kVehicleSlowDown, kSlowed, {argIn64(a0, thisCar.full())})) return;
    slowed:
        call.leave(v0, as<Vehicle>(vehicleSaved)->headOnHit);
    }
checkBounce:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->framesSinceWallReact);
    }
    else
    {
        speed5 = as<Vehicle>(vehicleSaved)->speed;
        f[0] = speed5;
        bozo::fcompare(ctx, bozo::ps2f::lt(speed5, f[20]));
        if (!bozo::fcond(ctx))
        {
            f[3] = as<Vehicle>(vehicleSaved)->lastSpeed;
            goto damageScale;
        }
        speed6 = f[0] ^ 0x80000000;
        f[0] = speed6;
        as<Vehicle>(vehicleSaved)->speed = speed6;
        goto damage;
    }
checkRecent:
    reactedRecently = static_cast<int64_t>(call.reg64(v0)) < 61;
    call.leave64(ra, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedRa);
    if (reactedRecently.full() != 0)
        goto restore;
damage:
    impactSpeed = as<Vehicle>(vehicleSaved)->lastSpeed;
damageScale:
    {
        turnedNormalX4 = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalX;
        f[4] = 0x3f800000u;
        absLastSpeed = impactSpeed & 0x7FFFFFFFu;
        absTurnedX = turnedNormalX4 & 0x7FFFFFFFu;
        f[1] = 0x3e800000u;
        call.leave(at, 0x3e800000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, impactSpeed));
    lastSpeedDamage = bozo::fmul(ctx, absLastSpeed, 0x40f00000u);
    f[5] = lastSpeedDamage;
    sideDamageFactor = bozo::fmul(ctx, absTurnedX, 0x3e800000u);
    f[2] = sideDamageFactor;
    if (bozo::fcond(ctx))
    {
        turnedNormalY2 = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->turnedNormalY;
        f[1] = turnedNormalY2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnedNormalY2, 0u));
        if (!bozo::fcond(ctx))
        {
            weaponHit = bozo::fmul(ctx, lastSpeedDamage, sideDamageFactor);
            goto checkDamage;
        }
        {
            const uint32_t absNormalY = f[1] & 0x7FFFFFFFu;
            const uint32_t halfNormalY = bozo::fmul(ctx, absNormalY, 0x3f000000u);
            const uint32_t raisedDamageFactor = bozo::fadd(ctx, f[2], halfNormalY);
            f[0] = halfNormalY;
            f[1] = 0x3f000000u;
            f[2] = raisedDamageFactor;
        }
    }
damageFactor:
    weaponHit = bozo::fmul(ctx, weaponHit, f[2]);
checkDamage:
    call.leave(at, 0x40400000); // 3.0f
    f[0] = 0x40400000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x40400000u, weaponHit));
    call.move(a0, s1);
    if (bozo::fcond(ctx))
    {
        weaponDamageInt = bozo::ps2f::toInt(weaponHit);
        f[0] = weaponDamageInt;
        if (call.callGuest(8, kVehicleReactToWeaponDamage, kDamaged, {argIn(a2, weaponDamageInt), argIn64(a1, hitPoint.full()), argIn(a3, 1)})) return;
    }
damaged:
    call.leave64(ra, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedRa);
restore:
    call.leave64(s5, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedS0);
    f[22] = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisReflectOffCollisionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1195d8, 0x119684u, 0x119688u, 0x1196a0u, 0x1196b4u, 0x1196d8u, 0x1196e0u, 0x1196f4u, 0x1196f8u, 0x119718u, 0x119740u, 0x11978cu, 0x119794u, 0x119798u, 0x11979cu, 0x1197bcu, 0x1197d4u, 0x1197e4u, 0x1197f0u, 0x1197fcu, 0x119840u, 0x11984cu, 0x119854u, 0x11985cu, 0x119864u, 0x119870u, 0x119878u, 0x1198acu, 0x1198b0u, 0x1198ccu, 0x1198d0u, 0x11990cu, 0x119928u, 0x119968u, 0x119978u, 0x11997cu, 0x119990u, 0x1199b4u, 0x1199d8u, 0x1199e0u, 0x1199f4u, 0x1199f8u, 0x119a20u, 0x119a44u, 0x119a70u, 0x119a94u, 0x119afcu, 0x119b04u, 0x119b08u, 0x119b2cu, 0x119b48u, 0x119b5cu, 0x119b7cu, 0x119bb0u, 0x119bbcu, 0x119bd0u, 0x119bd4u, 0x119bf4u, 0x119c1cu, 0x119c38u, 0x119c3cu, 0x119c94u, 0x119ce0u, 0x119cecu, 0x119cf0u, 0x119d30u, 0x119d38u, 0x119d48u, 0x119d60u, 0x119d6cu, 0x119d74u, 0x119db4u, 0x119ddcu, 0x119de4u, 0x119df0u, 0x119df8u, 0x119e14u, 0x119e1cu, 0x119e20u, 0x119e34u, 0x119e48u, 0x119e54u, 0x119e64u, 0x119e80u, 0x119e84u, 0x119eacu, 0x119eb8u, 0x119ebcu, 0x119f24u, 0x119f28u, 0x119f58u, 0x119f5cu);
TMB_WAITS(0x1195d8);

// void Vehicle::collisAverageEnvironmentCollisions(_fvector *normal, float *depth): sums up the car's collisions
// with the world. With +0x1efc set, for each of the 4 tires (i, the tire's +0x1b40 word at car + 0x1b40 + 0xf0 * i)
// that touched something, the car's tire result r = car + 0x1e80: code (+0x2e) 0x2914 drops it (+0x30 = 0); a car
// with byte +0x490 (or a result with byte +0x32 set and byte +0x490 clear: the push-out below) copies the 0x40-byte
// result into the first free body result (car + 0xed0, 0x40 apart, from index 15 up to 50; flag +0x19b0[k] = 1,
// +0x17d8 += 1, +0x1a58 = +0x1a48 = +0x1a50 = 1, the count +0x784 raised past k); without +0x490
// collisGetOutOfCollisionVolume(car, r + 0x10) with f12 = r +0x24. The push-out: r +0x24 -= 1.1; when still over 0,
// collisSlideVehicle(car, r + 0x10, 0.2) and over 2 collisGetOutOfCollisionVolume; then the up vector sp + 0x20 =
// (0, 0, -1), sp + 0x30 = up - n * (up . n) (n = r + 0x10, n * dot kept in sp + 0x10) normalized, and the car's
// position +0x1d0 moves by sp + 0x30 * smoothEasyIn(+0x1ed4, |z| * 0.5 (soft-float), 0.02, 0.003) (kept in
// +0x1ed4). Without byte +0x491, the spin +0x1f8 = +0x33c * +0x2cc for tire 0 moving forwards (+0x2c4 over 0) and
// tire 2 backwards, its negation for tire 1 forwards and tire 3 backwards, and is kept at least 0.01 in size; a moving car's
// +0x2c4 is scaled by 0.85; an AI car (state 2 or 3) gets collisCheckSolidAICollision(car, r + 0x10).
// Then the average normal (sp + 0x50 = car + 0x760) is zeroed; from body result 15 (0 when +0x1a64 is set) to the
// count +0x784, each with flag +0x1974[k] set and byte +0x7ba + k clear is added in, and later results at the same
// point (+0x10..+0x18) are merged: the deeper one (|+0x24|) keeps its flag, the other's flag is cleared (and +0x17d8
// -= 1); results whose points sum to zero (opposite walls) both drop out (byte +0x30 = 0). With s6 results summed:
// the normal /= s6, sp + 0 = normal - car +0x1d0 turned by +0xd0 (0x1da1e8), collisCalcHitLocation(car, normal);
// with +0x1ef8 and +0x1790 under 3, the hit location +0x179c (1..8, jump table 0x4e4d70) picks up to two tires
// (s3, s4) whose +0x60 drops by 0.2 (by 0 when +0x74 - +0x60 is over 2).
// With +0x1a58 set: +0x1a74 = 0, *normal = 0, and for the same results: one facing the normal (dot under -0.1) sets
// +0x1a74, quarters +0x2c4 and sets the spin +0x1f8 = +-3 * +0x338 from the side its offset (turned by +0xd0) lies on
// (+0x17d8 -= 1 for the side ones); the others raise *depth to their +0x24 and are added into *normal; with 2 or more
// (+0x17d8) the normal is divided by the count and normalized. Without +0x1a74 the car's +0x260 = its model's
// (+0x2018) +0x10 plus normal * (*depth + 2), and the model's +0x20 matrix is copied to +0x50.
// s0 the car, s3 the tire / result index, s2 the result, s7 the next index, s5 sp + 0x20 / result flag, s4 the free
// slot / count, s6 the number summed, s1 the other result, fp car + 0x1974, f20 0; sp + 0x40 normal, sp + 0x44
// depth, sp + 0x48 / 0x4c the first / end result, sp + 0x50 the average normal, sp + 0x60 a saved quad (v1).
TMB_ROUTINE(0x118a10, "collisAverageEnvironmentCollisions__7VehicleP8_fvectorPf", calls, none)
{
    uint32_t fallTime;
    uint32_t fallTime2;
    uint32_t testPositionX;
    uint32_t testPositionY;
    uint32_t testPositionZ;
    uint32_t vehicle6;
    uint64_t hit;
    uint32_t jtCollisAverageEnv;
    uint32_t pointCounted;
    uint32_t pointCounted2;
    uint32_t nextResultIndex;
    uint64_t nextIndexSaved;
    uint32_t steepContact;
    uint32_t isAiState;
    uint32_t moreResults;
    uint32_t moreLater;
    uint32_t envHitCount4;
    uint32_t moreResults2;
    uint32_t lowContactMode;
    uint32_t hitLocationMinus1Below8;
    uint32_t moreResults3;
    uint32_t belowPointCount;
    uint32_t moreResults4;
    uint32_t tireSteepContact;
    uint32_t belowPointCount2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisCheckSolidAICollision = 0x119f88, kCollisSlideVehicle = 0x11a260, kCollisGetOutOfCollisionVolume = 0x11a798, kCollisCalcHitLocation = 0x11c0e0, kTransform = 0x1da1e8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kDoubleMul = 0x218018, kDoubleToFloat = 0x2187e8, kFloatToDouble = 0x219b38, kPushedOut = 0x118b90, kSlid = 0x118bc4, kSlidOut = 0x118bec, kUpSet = 0x118c04, kUpDot = 0x118c14, kSlopeNormalized = 0x118c68, kSlopeDouble = 0x118c74, kSlopeHalved = 0x118c84, kSlopeFound = 0x118c8c, kEased = 0x118ca0, kAiChecked = 0x118dfc, kAverageCleared = 0x118e54, kNormalAdded = 0x118eb8, kMergedAdded = 0x118f90, kHitOffset = 0x119080, kHitOffsetTurned = 0x119090, kHitLocated = 0x11909c, kNormalCleared = 0x1191dc, kFacing = 0x119230, kSideOffset = 0x11926c, kSideTurned = 0x11927c, kNextResult = 0x119348, kNormalized = 0x1193b8, kModelPosition = 0x1193d4, kModelMatrix = 0x119448, kFreeSlot = 0x118ad0, kTire = 0x118a70, kOtherResult = 0x118ef0, kResult = 0x118e78, kFinalResult = 0x1191f8, kCheckPushOut = 0x118aa0, kCopyOrPush = 0x118ab4, kCopyResult = 0x118af4, kNextSlot = 0x118b64, kGetOut = 0x118b7c, kPushOut = 0x118b98, kCheckSpin = 0x118ce0, kSpin = 0x118ce4, kTireOne = 0x118d14, kCheckTireOne = 0x118d18, kCheckTireTwo = 0x118d34, kCheckTireThree = 0x118d5c, kSpinNegative = 0x118d78, kSpinSet = 0x118d84, kSpinLimit = 0x118d8c, kSpinSmallNegative = 0x118dbc, kSlowDown = 0x118dc4, kCheckAi = 0x118de4, kNoTireHit = 0x118e04, kNextTire = 0x118e08, kCheckTire = 0x118e0c, kNoTires = 0x118e20, kAverage = 0x118e2c, kKeepFirst = 0x118f74, kCheckOpposite = 0x118f98, kCheckOppositeX = 0x118fc8, kNextOther = 0x119000, kCheckOther = 0x119004, kNoResult = 0x119018, kSkipResult = 0x11901c, kCheckResult = 0x119020, kResultsDone = 0x119030, kLocation1 = 0x1190e8, kLocation2 = 0x1190f0, kLocation3 = 0x1190fc, kLocation4 = 0x119104, kLocation5 = 0x119110, kLocation6 = 0x11911c, kLocation7 = 0x119124, kLocation8 = 0x119130, kLowerTires = 0x119134, kSecondTire = 0x119178, kSecondTireSet = 0x1191b4, kCheckSettled = 0x1191b8, kSettled = 0x1191bc, kSpinLeftForward = 0x1192b4, kSpinLeftSet = 0x1192c0, kSpinRight = 0x1192cc, kSpinRightBackward = 0x1192ec, kSpinRightSet = 0x119300, kDepth = 0x119314, kDepthSet = 0x119330, kCheckFinalResult = 0x11934c, kDivide = 0x119360, kCheckFacing = 0x1193bc, kRestore = 0x11944c
    };
    const RegVar laterIndex{call, s4}; // s4, role 3
    const RegVar resultSlot{call, a0}; // a0, role 1
    const RegVar countedCursor{call, a1}; // a1, role 1
    const RegVar resultsBelow50{call, v0}; // v0, role 13
    const RegVar moreTires{call, v0}; // v0, role 36
    const RegVar tireRow{call, v0}; // v0, role 62,64
    const RegVar singleHit{call, v0}; // v0, role 80
    const RegVar laterResultAt{call, s1}; // s1, role 2,3,4,5,6
    const RegVar resultRecord{call, s2}; // s2, role 1,2,3
    const RegVar upVector{call, s5}; // s5, role 1
    const RegVar resultFlagBase{call, fp}; // fp
    const RegVar car{call, s0}; // s0
    const RegVar resultsSummed{call, s6}; // s6
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carSpeed = f[2]; // f2, role 13
    uint32_t &upDotNormal = f[0]; // f0, role 7
    uint32_t &pushTarget = f[0]; // f0, role 12
    uint32_t &easedPush = f[0]; // f0, role 13
    uint32_t &absSpin = f[0]; // f0, role 19
    uint32_t &laterNormalY = f[0]; // f0, role 25
    uint32_t &laterDepth = f[0]; // f0, role 27
    uint32_t &absLaterDepth = f[0]; // f0, role 28
    uint32_t &resultNormalY = f[0]; // f0, role 33
    uint32_t &normalZSum = f[0]; // f0, role 36
    uint32_t &facingDot = f[0]; // f0, role 49
    uint32_t &speedNow = f[0]; // f0, role 50
    uint32_t &quarterSpeed = f[0]; // f0, role 51
    uint32_t &projX = f[0]; // f0, role 54
    uint32_t &projY = f[0]; // f0, role 55
    uint32_t &deadZone = f[0]; // f0, role 56,59
    uint32_t &currentDepth = f[0]; // f0, role 62
    uint32_t &outDepth = f[0]; // f0, role 68
    uint32_t &firstNormalY = f[1]; // f1, role 23
    uint32_t &firstNormalZ = f[1]; // f1, role 24
    uint32_t &firstDepth = f[1]; // f1, role 25
    uint32_t &absFirstDepth = f[1]; // f1, role 26
    uint32_t &normalYSum = f[1]; // f1, role 31
    uint32_t &resultDepth = f[1]; // f1, role 50
    uint32_t &newTestX = f[1]; // f1, role 55
    uint32_t &steepNormalX = f[2]; // f2, role 6
    uint32_t &normalXSum = f[2]; // f2, role 22
    uint32_t &firstNormalX = f[3]; // f3, role 17
    uint32_t &invCount = f[3]; // f3, role 21
    uint32_t &upVectorX = f[4]; // f4, role 6
    uint32_t &laterNormalX = f[4]; // f4, role 17
    uint32_t &summedAsFloat = f[4]; // f4, role 22
    uint32_t &hitCount = f[4]; // f4, role 33
    uint32_t &steepDepth = f[12]; // f12, role 5
    uint32_t &pushSlopeZ = f[12]; // f12, role 11
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kCheckPushOut:
        goto checkPushOut;
    case kCopyOrPush:
        goto copyOrPush;
    case kFreeSlot:
        goto freeSlot;
    case kCopyResult:
        goto copyResult;
    case kNextSlot:
        goto nextSlot;
    case kGetOut:
        goto getOut;
    case kPushedOut:
        goto pushedOut;
    case kPushOut:
        goto pushOut;
    case kSlid:
        goto slid;
    case kSlidOut:
        goto slidOut;
    case kUpSet:
        goto upSet;
    case kUpDot:
        goto upDot;
    case kSlopeNormalized:
        goto slopeNormalized;
    case kSlopeDouble:
        goto slopeDouble;
    case kSlopeHalved:
        goto slopeHalved;
    case kSlopeFound:
        goto slopeFound;
    case kEased:
        goto eased;
    case kCheckSpin:
        goto checkSpin;
    case kSpin:
        goto spin;
    case kTireOne:
        goto tireOne;
    case kCheckTireOne:
        goto checkTireOne;
    case kCheckTireTwo:
        goto checkTireTwo;
    case kCheckTireThree:
        goto checkTireThree;
    case kSpinNegative:
        goto spinNegative;
    case kSpinSet:
        goto spinSet;
    case kSpinLimit:
        goto spinLimit;
    case kSpinSmallNegative:
        goto spinSmallNegative;
    case kSlowDown:
        goto slowDown;
    case kCheckAi:
        goto checkAi;
    case kAiChecked:
        goto aiChecked;
    case kNoTireHit:
        goto noTireHit;
    case kNextTire:
        goto nextTire;
    case kCheckTire:
        goto checkTire;
    case kNoTires:
        goto noTires;
    case kAverage:
        goto average;
    case kAverageCleared:
        goto averageCleared;
    case kResult:
        goto result;
    case kNormalAdded:
        goto normalAdded;
    case kOtherResult:
        goto otherResult;
    case kKeepFirst:
        goto keepFirst;
    case kMergedAdded:
        goto mergedAdded;
    case kCheckOpposite:
        goto checkOpposite;
    case kCheckOppositeX:
        goto checkOppositeX;
    case kNextOther:
        goto nextOther;
    case kCheckOther:
        goto checkOther;
    case kNoResult:
        goto noResult;
    case kSkipResult:
        goto skipResult;
    case kCheckResult:
        goto checkResult;
    case kResultsDone:
        goto resultsDone;
    case kHitOffset:
        goto hitOffset;
    case kHitOffsetTurned:
        goto hitOffsetTurned;
    case kHitLocated:
        goto hitLocated;
    case kLocation1:
        goto location1;
    case kLocation2:
        goto location2;
    case kLocation3:
        goto location3;
    case kLocation4:
        goto location4;
    case kLocation5:
        goto location5;
    case kLocation6:
        goto location6;
    case kLocation7:
        goto location7;
    case kLocation8:
        goto location8;
    case kLowerTires:
        goto lowerTires;
    case kSecondTire:
        goto secondTire;
    case kSecondTireSet:
        goto secondTireSet;
    case kCheckSettled:
        goto checkSettled;
    case kSettled:
        goto settled;
    case kNormalCleared:
        goto normalCleared;
    case kFinalResult:
        goto finalResult;
    case kFacing:
        goto facing;
    case kSideOffset:
        goto sideOffset;
    case kSideTurned:
        goto sideTurned;
    case kSpinLeftForward:
        goto spinLeftForward;
    case kSpinLeftSet:
        goto spinLeftSet;
    case kSpinRight:
        goto spinRight;
    case kSpinRightBackward:
        goto spinRightBackward;
    case kSpinRightSet:
        goto spinRightSet;
    case kDepth:
        goto depth;
    case kDepthSet:
        goto depthSet;
    case kNextResult:
        goto nextResult;
    case kCheckFinalResult:
        goto checkFinalResult;
    case kDivide:
        goto divide;
    case kNormalized:
        goto normalized;
    case kCheckFacing:
        goto checkFacing;
    case kModelPosition:
        goto modelPosition;
    case kModelMatrix:
        goto modelMatrix;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x120, {{s0, 0x70}, {ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}});
    {
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedF20 = f[20];
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut = call.reg(a1);
        steepContact = as<Vehicle>(static_cast<uint32_t>(vehicle))->steepContact;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->depthOut = call.reg(a2);
        call.leave(v0, steepContact);
        car.setFull(vehicle);
    }
    if (wide(steepContact) == 0)
        goto noTires;
    {
        const uint32_t averageNormal5 = car + 0x760;
        zero = 0;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal = averageNormal5;
        const uint32_t upAt = call.sp() + offsetof(VehicleCollisAverageEnvironmentCollisionsFrame, upX);
        call.leave(v0, 0xf0);
        call.leave(s3, 0);
        upVector = upAt;
    }
tire:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(v0)));
    {
        const uint32_t vehicle3 = call.reg(v1) + car;
        tireSteepContact = as<Vehicle>(vehicle3)->tires[0].steepContact;
        const uint32_t steepHitsAt = car + 0x1e80;
        call.leave(v0, vehicle3);
        call.leave(v1, tireSteepContact);
        resultRecord = steepHitsAt;
    }
    if (wide(tireSteepContact) == 0)
        goto noTireHit;
    call.leave(v1, 0x2914);
    call.leave(v0, element<&Vehicle::steepHitResult>(resultRecord).surface);
    if (call.reg64(v0) != 0x2914ull)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(element<&Vehicle::steepHitResult>(resultRecord).terrainHit)));
    }
    else
    {
        element<&Vehicle::steepHitResult>(resultRecord).hit = 0;
        call.leave(s7, call.reg(s3) + 1);
        goto checkSpin;
    }
checkPushOut:
    call.leave(v1, as<Vehicle>(car)->rolledOver);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->rolledOver)));
        if (call.reg64(v0) == 0)
        {
            f[1] = element<&Vehicle::steepHitResult>(resultRecord).depth;
            goto pushOut;
        }
    }
copyOrPush:
    call.leave(s4, 0xf);
    if (call.reg64(v1) == 0)
        goto getOut;
    call.leave(s7, call.reg(s3) + 1);
    call.leave(a2, 1);
    countedCursor = car + 0x19b0;
    call.leave(v1, car + 0xed0);
freeSlot:
    {
        const uint64_t hitResult = call.reg64(v1);
        hit = static_cast<uint64_t>(static_cast<int8_t>(as<HitResult>(static_cast<uint32_t>(hitResult))->hit));
        call.leave64(v0, hit);
        resultSlot.setFull(hitResult);
    }
    if (hit == 0)
    {
        call.leave64(v0, element<&Vehicle::steepHitResult>(resultRecord).pointXY);
    }
    else
    {
        {
            const uint32_t testPointCount = as<Vehicle>(car)->testPointCount;
            belowPointCount = static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(wide(testPointCount));
            call.leave(v0, belowPointCount);
        }
        if (wide(belowPointCount) != 0)
        {
            call.leave(s4, call.reg(s4) + 1);
            goto nextSlot;
        }
        call.leave64(v0, element<&Vehicle::steepHitResult>(resultRecord).pointXY);
    }
copyResult:
    {
        as<HitResult>(resultSlot)->pointXY = call.reg64(v0);
        const uint64_t pointZW = element<&Vehicle::steepHitResult>(resultRecord).pointZW;
        as<HitResult>(resultSlot)->pointZW = pointZW;
        const uint64_t normalXY = element<&Vehicle::steepHitResult>(resultRecord).normalXY;
        as<HitResult>(resultSlot)->normalXY = normalXY;
        const uint64_t normalZW = element<&Vehicle::steepHitResult>(resultRecord).normalZW;
        as<HitResult>(resultSlot)->normalZW = normalZW;
        const uint64_t otherCsDepth = element<&Vehicle::steepHitResult>(resultRecord).otherCsDepth;
        as<HitResult>(resultSlot)->otherCsDepth = otherCsDepth;
        const uint64_t handleSurface = element<&Vehicle::steepHitResult>(resultRecord).handleSurface;
        as<HitResult>(resultSlot)->handleSurface = handleSurface;
        const uint64_t flags = element<&Vehicle::steepHitResult>(resultRecord).flags;
        as<HitResult>(resultSlot)->flags = flags;
        const uint64_t tail38 = element<&Vehicle::steepHitResult>(resultRecord).tail38;
        as<HitResult>(resultSlot)->tail38 = tail38;
        element<&Vehicle::pointCounted>(countedCursor) = call.reg(a2);
        const uint32_t envHitCount = as<Vehicle>(car)->envHitCount;
        const uint32_t testPointCount2 = as<Vehicle>(car)->testPointCount;
        const uint32_t envHitCount6 = envHitCount + 1;
        as<Vehicle>(car)->hitThisFrame = call.reg(a2);
        as<Vehicle>(car)->envHitCount = envHitCount6;
        belowPointCount2 = static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(wide(testPointCount2));
        as<Vehicle>(car)->envHit = call.reg(a2);
        as<Vehicle>(car)->reflectHit = call.reg(a2);
        call.leave(v0, envHitCount6);
        call.leave(v1, belowPointCount2);
    }
    if (wide(belowPointCount2) != 0)
        goto checkSpin;
    call.leave(v0, call.reg(s4) + 1);
    as<Vehicle>(car)->testPointCount = call.reg(v0);
    goto checkSpin;
nextSlot:
    call.leave(v1, resultSlot + 0x40);
    resultsBelow50 = static_cast<int64_t>(call.reg64(s4)) < 50;
    call.leave(a1, countedCursor + 4);
    if (resultsBelow50.full() != 0)
    {
        if (call.checkpoint(32, kFreeSlot)) return;
        goto freeSlot;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->steering)));
    goto spin;
getOut:
    f[12] = element<&Vehicle::steepHitResult>(resultRecord).depth;
    call.move(a0, s0);
    call.leave(a1, car + 0x1e90);
    call.leave(s7, call.reg(s3) + 1);
    if (call.callGuest(8, kCollisGetOutOfCollisionVolume, kPushedOut)) return;
pushedOut:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->steering)));
    goto spin;
pushOut:
    {
        const uint32_t c1_1 = 0x3f8ccccdu; // 1.1f
        const uint32_t steepHitDepth = bozo::fsub(ctx, f[1], c1_1);
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, steepHitDepth));
        element<&Vehicle::steepHitResult>(resultRecord).depth = steepHitDepth;
        f[0] = c1_1;
        f[12] = steepHitDepth;
    }
    if (bozo::fcond(ctx))
    {
        call.leave(s1, car + 0x1e90);
        f[13] = 0x3e4ccccdu; // 0.2f
        if (call.callGuest(8, kCollisSlideVehicle, kSlid, {argIn64(a0, car.full()), argIn64(a1, call.reg64(s1))})) return;
    slid:
        steepDepth = element<&Vehicle::steepHitResult>(resultRecord).depth;
        call.leave(at, 0x40000000); // 2.0f
        f[0] = 0x40000000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40000000u, steepDepth));
        call.move(a1, s1);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kCollisGetOutOfCollisionVolume, kSlidOut, {argIn64(a0, car.full())})) return;
        }
    }
slidOut:
    {
        f[14] = 0xbf800000u;
        const uint64_t vector = upVector.full();
        f[12] = zero;
        f[13] = zero;
        call.leave(at, 0xbf800000u);
        if (call.callGuest(8, kMathfSetFVector, kUpSet, {argIn64(a0, vector)})) return;
    }
upSet:
    call.leave(s7, call.reg(s3) + 1);
    if (call.callGuest(8, kMathfDotProduct, kUpDot, {argIn64(a0, upVector.full()), argIn(a1, resultRecord + 0x10)})) return;
upDot:
    steepNormalX = element<&Vehicle::steepHitResult>(resultRecord).normalX;
    call.leave(a0, call.sp() + offsetof(VehicleCollisAverageEnvironmentCollisionsFrame, slopeX));
    upVectorX = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->upX;
    call.move(a1, a0);
    {
        const uint32_t normalPartX = bozo::fmul(ctx, upDotNormal, steepNormalX);
        const uint32_t upY = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->upY;
        const uint32_t upZ = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->upZ;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->projectionX = normalPartX;
        const uint32_t slideDirX = bozo::fsub(ctx, upVectorX, normalPartX);
        const uint32_t normalY = element<&Vehicle::steepHitResult>(resultRecord).normalY;
        const uint32_t normalPartY = bozo::fmul(ctx, upDotNormal, normalY);
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->projectionY = normalPartY;
        const uint32_t slideDirY = bozo::fsub(ctx, upY, normalPartY);
        const uint32_t normalZ = element<&Vehicle::steepHitResult>(resultRecord).normalZ;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeX = slideDirX;
        const uint32_t normalPartZ = bozo::fmul(ctx, upDotNormal, normalZ);
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeY = slideDirY;
        const uint32_t slideDirZ = bozo::fsub(ctx, upZ, normalPartZ);
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->projectionZ = normalPartZ;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeZ = slideDirZ;
        f[0] = normalPartZ;
        f[1] = normalPartY;
        f[2] = normalZ;
        f[3] = slideDirY;
        f[4] = slideDirX;
        f[5] = slideDirZ;
    }
    if (call.callGuest(8, kMathfNormalize, kSlopeNormalized)) return;
slopeNormalized:
    pushSlopeZ = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeZ;
    f[12] = pushSlopeZ & 0x7FFFFFFFu;
    if (call.callGuest(8, kFloatToDouble, kSlopeDouble)) return;
slopeDouble:
    {
        const uint64_t halfDouble = 0xff80ull << 46;
        const uint64_t slopeAsDouble = call.reg64(v0);
        if (call.callGuest(8, kDoubleMul, kSlopeHalved, {argIn64(a0, slopeAsDouble), argIn64(a1, halfDouble)})) return;
    }
slopeHalved:
    if (call.callGuest(8, kDoubleToFloat, kSlopeFound, {argIn64(a0, call.reg64(v0))})) return;
slopeFound:
    f[12] = as<Vehicle>(car)->envPushEase;
    f[14] = 0x3ca3d70au; // 0.02f
    f[15] = 0x3b449ba6u; // 0.003f
    f[13] = pushTarget;
    if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    {
        const uint32_t slopeX2 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeX;
        const uint32_t slopeY = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeY;
        const uint32_t slopeZ2 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->slopeZ;
        const uint32_t slidePushX = bozo::fmul(ctx, slopeX2, easedPush);
        const uint32_t slidePushY = bozo::fmul(ctx, slopeY, easedPush);
        const uint32_t positionWord = as<Vehicle>(car)->positionWord;
        const uint32_t slidePushZ = bozo::fmul(ctx, slopeZ2, easedPush);
        const uint32_t positionWord4 = as<Vehicle>(car)->positionWord4;
        const uint32_t positionWord8 = as<Vehicle>(car)->positionWord8;
        const uint32_t slidPositionX = bozo::fadd(ctx, positionWord, slidePushX);
        const uint32_t slidPositionY = bozo::fadd(ctx, positionWord4, slidePushY);
        as<Vehicle>(car)->envPushEase = easedPush;
        const uint32_t slidPositionZ = bozo::fadd(ctx, positionWord8, slidePushZ);
        as<Vehicle>(car)->positionWord = slidPositionX;
        as<Vehicle>(car)->positionWord4 = slidPositionY;
        as<Vehicle>(car)->positionWord8 = slidPositionZ;
        f[1] = slidPositionY;
        f[2] = slidPositionZ;
        f[3] = slidPositionX;
        f[4] = slidePushY;
        f[5] = slidePushX;
        f[6] = slidePushZ;
    }
checkSpin:
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->steering)));
spin:
    carSpeed = as<Vehicle>(car)->speed;
    if (call.reg64(v0) != 0)
        goto slowDown;
    if (call.reg64(s3) == 0)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, carSpeed));
        call.leave(v0, 1);
        if (!bozo::fcond(ctx))
            goto checkTireOne;
        {
            const uint32_t yawRate = as<Vehicle>(car)->yawRate;
            const uint32_t speedRatio = as<Vehicle>(car)->speedRatio;
            const uint32_t spinStep = bozo::fmul(ctx, yawRate, speedRatio);
            f[0] = spinStep;
            f[1] = speedRatio;
        }
        goto spinSet;
    }
tireOne:
    call.leave(v0, 1);
checkTireOne:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 2);
        if (!c)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(zero, carSpeed));
            if (bozo::fcond(ctx))
            {
                f[0] = as<Vehicle>(car)->yawRate;
                goto spinNegative;
            }
            call.leave(v0, 2);
        }
    }
checkTireTwo:
    {
        const bool c = call.reg64(s3) != call.reg64(v0);
        call.leave(v0, 3);
        if (!c)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, zero));
            if (!bozo::fcond(ctx))
                goto checkTireThree;
            {
                const uint32_t yawRate2 = as<Vehicle>(car)->yawRate;
                const uint32_t speedRatio2 = as<Vehicle>(car)->speedRatio;
                const uint32_t spinStep2 = bozo::fmul(ctx, yawRate2, speedRatio2);
                f[0] = spinStep2;
                f[1] = speedRatio2;
            }
            goto spinSet;
        }
    }
checkTireThree:
    if (call.reg64(s3) != call.reg64(v0))
    {
        f[1] = as<Vehicle>(car)->angularStepWord8;
        goto spinLimit;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(carSpeed, zero));
    if (!bozo::fcond(ctx))
    {
        f[1] = as<Vehicle>(car)->angularStepWord8;
        goto spinLimit;
    }
    f[0] = as<Vehicle>(car)->yawRate;
spinNegative:
    {
        const uint32_t speedRatio3 = as<Vehicle>(car)->speedRatio;
        const uint32_t spinStep3 = bozo::fmul(ctx, f[0], speedRatio3);
        const uint32_t negSpinStep = spinStep3 ^ 0x80000000;
        f[0] = negSpinStep;
        f[1] = speedRatio3;
    }
spinSet:
    as<Vehicle>(car)->angularStepWord8 = f[0];
    f[1] = as<Vehicle>(car)->angularStepWord8;
spinLimit:
    f[3] = 0x3c23d70au; // 0.01f
    absSpin = f[1] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpin, 0x3c23d70au));
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(zero, f[1]));
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(car)->angularStepWord8 = 0x3c23d70au;
            goto slowDown;
        }
    spinSmallNegative:
        f[0] = 0xbc23d70au; // -0.01f
        as<Vehicle>(car)->angularStepWord8 = 0xbc23d70au;
    }
slowDown:
    bozo::fcompare(ctx, bozo::ps2f::eq(carSpeed, zero));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(car)->state);
    }
    else
    {
        {
            const uint32_t c0_85 = 0x3f59999au; // 0.85f
            const uint32_t dampedSpeed = bozo::fmul(ctx, carSpeed, c0_85);
            as<Vehicle>(car)->speed = dampedSpeed;
            f[0] = dampedSpeed;
        }
        call.leave(v0, as<Vehicle>(car)->state);
    }
checkAi:
    {
        const uint32_t stateLess2 = call.reg(v0) - 0x2;
        isAiState = wide(stateLess2) < 0x2ull;
        const uint32_t resultPointAt = resultRecord + 0x10;
        call.leave(v0, isAiState);
        call.leave(a1, resultPointAt);
    }
    if (wide(isAiState) == 0)
        goto nextTire;
    if (call.callGuest(8, kCollisCheckSolidAICollision, kAiChecked, {argIn64(a0, car.full())})) return;
aiChecked:
    call.move(s3, s7);
    goto checkTire;
noTireHit:
    call.leave(s7, call.reg(s3) + 1);
nextTire:
    call.move(s3, s7);
checkTire:
    moreTires = static_cast<int64_t>(call.reg64(s3)) < 4;
    {
        const bool c = moreTires.full() != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kTire)) return;
            goto tire;
        }
    }
    call.leave(v1, as<Vehicle>(car)->testPointCount);
    goto average;
noTires:
    {
        const uint32_t averageNormal6 = car + 0x760;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal = averageNormal6;
        const uint32_t testPointCount3 = as<Vehicle>(car)->testPointCount;
        call.leave(v1, testPointCount3);
    }
average:
    {
        f[12] = 0;
        const uint32_t averageNormal = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult = call.reg(v1);
        f[13] = 0u;
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->firstResult = 4u;
        f[14] = 0u;
        call.leave(v0, 4);
        call.leave(a0, averageNormal);
        call.leave(s3, 0xf);
        resultsSummed = 0;
    }
    if (call.callGuest(8, kMathfSetFVector, kAverageCleared)) return;
averageCleared:
    call.leave(v0, as<Vehicle>(car)->carCollisionTest);
    call.leave(v1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->firstResult);
    if (call.reg64(v0) == 0)
        call.leave64(s3, call.reg64(v1));
    {
        const uint32_t endResult = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult;
        moreResults = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(wide(endResult));
        as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->firstResult = call.reg(s3);
        call.leave(v0, moreResults);
        call.leave(v1, endResult);
    }
    if (wide(moreResults) == 0)
        goto resultsDone;
    resultFlagBase = car + 0x1974;
    call.leave(v0, call.reg(s3) << 2);
result:
    {
        const uint32_t vehicle2 = resultFlagBase + call.reg(v0);
        pointCounted = element<&Vehicle::pointCounted>(vehicle2);
        const uint32_t skipByteAt = car + call.reg(s3);
        call.leave(v0, skipByteAt);
        call.leave(v1, pointCounted);
        call.leave(s5, vehicle2);
    }
    if (wide(pointCounted) == 0)
        goto noResult;
    call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v0) - 0x19)->pointSkidPlate[25])));
    call.leave(s7, call.reg(s3) + 1);
    if (call.reg64(v1) != 0)
        goto skipResult;
    {
        const uint32_t resultIndexOffset = call.reg(s3) << 6;
        const uint32_t averageNormal2 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal;
        const uint32_t resultOffset = resultIndexOffset + 0xb10;
        const uint32_t nextLater = call.reg(s3) + 1;
        const uint32_t rhs4 = car + resultOffset;
        const uint32_t summedCount = resultsSummed + 1;
        call.leave(v0, resultOffset);
        call.leave(a0, averageNormal2);
        call.leave(a1, averageNormal2);
        call.leave(a2, rhs4);
        resultRecord = rhs4;
        laterIndex = nextLater;
        resultsSummed = summedCount;
    }
    if (call.callGuest(8, kMathfAddVector, kNormalAdded)) return;
normalAdded:
    {
        const uint32_t endResult2 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult;
        moreLater = static_cast<int64_t>(laterIndex.full()) < static_cast<int64_t>(wide(endResult2));
        const uint64_t laterIndexSaved = laterIndex.full();
        call.leave(v0, moreLater);
        call.leave(v1, endResult2);
        call.leave64(s7, laterIndexSaved);
    }
    if (wide(moreLater) == 0)
        goto checkResult;
    {
        const uint32_t laterIndexOffset = laterIndex << 6;
        const uint32_t laterWordOffset = laterIndex << 2;
        const uint32_t laterOffset = laterIndexOffset + 0xb10;
        const uint32_t laterCountedAt = laterWordOffset + resultFlagBase;
        const uint32_t laterResult = laterOffset + car;
        const uint64_t resultFlagSaved = call.reg64(s5);
        const uint32_t endResult3 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult;
        const uint32_t averageNormal3 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal;
        const uint32_t laterLeft = endResult3 - laterIndex;
        call.leave64(v1, resultFlagSaved);
        laterResultAt = laterResult;
        call.leave(s3, laterCountedAt);
        call.leave(s4, laterLeft);
        call.leave(s5, averageNormal3);
    }
otherResult:
    call.leave(v0, as<Vehicle>(call.reg(s3) - 0x19dc)->pointCounted[26]);
    call.move(a0, s1);
    if (call.reg64(v0) == 0)
        goto nextOther;
    firstNormalX = element<&Vehicle::hitResults>(resultRecord).normalX;
    laterNormalX = call.read<uint32_t>(laterResultAt + 0x10);
    bozo::fcompare(ctx, bozo::ps2f::eq(firstNormalX, laterNormalX));
    f[5] = firstNormalX;
    if (bozo::fcond(ctx))
    {
        firstNormalY = element<&Vehicle::hitResults>(resultRecord).normalY;
        laterNormalY = element<&Vehicle::hitResults>(laterResultAt).normalY;
        bozo::fcompare(ctx, bozo::ps2f::eq(firstNormalY, laterNormalY));
        if (!bozo::fcond(ctx))
            goto checkOpposite;
        firstNormalZ = element<&Vehicle::hitResults>(resultRecord).normalZ;
        f[0] = as<Vehicle>(laterResultAt - 0x115c)->hitResults[25].depth;
        bozo::fcompare(ctx, bozo::ps2f::eq(firstNormalZ, f[0]));
        if (!bozo::fcond(ctx))
            goto checkOpposite;
        {
            firstDepth = element<&Vehicle::hitResults>(resultRecord).depth;
            laterDepth = element<&Vehicle::hitResults>(laterResultAt).depth;
            absFirstDepth = firstDepth & 0x7FFFFFFFu;
            const uint32_t envHitCount2 = as<Vehicle>(car)->envHitCount;
            absLaterDepth = laterDepth & 0x7FFFFFFFu;
            envHitCount4 = envHitCount2 - 0x1;
            call.leave(v0, envHitCount4);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(absFirstDepth, absLaterDepth));
        as<Vehicle>(car)->envHitCount = envHitCount4;
        if (bozo::fcond(ctx))
        {
            as<Vehicle>(call.reg(v1) - 0x19e0)->pointCounted[27] = 0;
            goto nextOther;
        }
    keepFirst:
        as<Vehicle>(call.reg(s3) - 0x19dc)->pointCounted[26] = 0;
        resultsSummed = resultsSummed + 1;
        call.move(a0, s5);
        call.move(a1, s5);
        call.move(a2, s1);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(VehicleCollisAverageEnvironmentCollisionsFrame, v1Spill)), &ctx->r[v1]);
        if (call.callGuest(8, kMathfAddVector, kMergedAdded)) return;
    mergedAdded:
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(VehicleCollisAverageEnvironmentCollisionsFrame, v1Spill)), &ctx->r[v1]);
        goto nextOther;
    }
checkOpposite:
    f[2] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[5], 0u));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fadd(ctx, f[3], f[4]);
    }
    else
    {
        resultNormalY = element<&Vehicle::hitResults>(resultRecord).normalY;
        bozo::fcompare(ctx, bozo::ps2f::eq(resultNormalY, 0u));
        if (bozo::fcond(ctx))
        {
            laterResultAt = laterResultAt + 0x40;
            goto checkOther;
        }
        f[0] = bozo::fadd(ctx, f[3], f[4]);
    }
checkOppositeX:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        laterResultAt = laterResultAt + 0x40;
        goto checkOther;
    }
    {
        const uint32_t normalY2 = element<&Vehicle::hitResults>(resultRecord).normalY;
        const uint32_t hitNormalY = as<Vehicle>(call.reg(a0) - 0x750)->hitNormalY;
        const uint32_t normalYSum2 = bozo::fadd(ctx, normalY2, hitNormalY);
        bozo::fcompare(ctx, bozo::ps2f::eq(normalYSum2, f[2]));
        f[0] = normalYSum2;
        f[1] = hitNormalY;
    }
    if (!bozo::fcond(ctx))
    {
        laterResultAt = laterResultAt + 0x40;
        goto checkOther;
    }
    as<Vehicle>(call.reg(s3) - 0x19dc)->pointCounted[26] = 0;
    resultsSummed = resultsSummed - 0x1;
    call.write<uint8_t>(call.reg(a0) + 0x30, 0);
nextOther:
    laterResultAt = laterResultAt + 0x40;
checkOther:
    call.leave(s4, call.reg(s4) - 0x1);
    call.leave(s3, call.reg(s3) + 4);
    if (call.reg64(s4) != 0)
    {
        if (call.checkpoint(32, kOtherResult)) return;
        goto otherResult;
    }
    call.leave(v1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult);
    goto checkResult;
noResult:
    call.leave(s7, call.reg(s3) + 1);
skipResult:
    call.leave(v1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult);
checkResult:
    {
        nextIndexSaved = call.reg64(s7);
        moreResults2 = static_cast<int64_t>(nextIndexSaved) < static_cast<int64_t>(call.reg64(v1));
        call.leave64(s3, nextIndexSaved);
    }
    {
        const bool c = wide(moreResults2) != 0;
        call.leave(v0, static_cast<uint32_t>(nextIndexSaved) << 2);
        if (c)
        {
            if (call.checkpoint(32, kResult)) return;
            goto result;
        }
    }
resultsDone:
    call.move(a0, sp);
    if (resultsSummed.full() == 0)
        goto checkSettled;
    {
        f[4] = resultsSummed;
        summedAsFloat = bozo::ps2f::fromInt(f[4]);
        normalXSum = as<Vehicle>(car)->hitNormalX;
        normalYSum = as<Vehicle>(car)->hitNormalY;
        const uint32_t rhs = car + 0x1d0;
        invCount = bozo::fdiv(ctx, 0x3f800000u, summedAsFloat);
        normalZSum = as<Vehicle>(car)->hitNormalZ;
        const uint32_t averageNormal4 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal;
        {
            const uint32_t averageNormalZ = bozo::fmul(ctx, normalZSum, invCount);
            const uint32_t averageNormalX = bozo::fmul(ctx, normalXSum, invCount);
            const uint32_t averageNormalY = bozo::fmul(ctx, normalYSum, invCount);
            as<Vehicle>(car)->hitNormalZ = averageNormalZ;
            as<Vehicle>(car)->hitNormalX = averageNormalX;
            as<Vehicle>(car)->hitNormalY = averageNormalY;
            f[0] = averageNormalZ;
            f[1] = averageNormalY;
            f[2] = averageNormalX;
        }
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfSubVector, kHitOffset, {argIn(a1, averageNormal4), argIn(a2, rhs)})) return;
    }
hitOffset:
    if (call.callGuest(8, kTransform, kHitOffsetTurned, {argIn(a2, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal), argIn(a0, car + 0xd0), argIn64(a1, call.reg64(sp))})) return;
hitOffsetTurned:
    if (call.callGuest(8, kCollisCalcHitLocation, kHitLocated, {argIn(a1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->averageNormal), argIn64(a0, car.full())})) return;
hitLocated:
    call.leave(v0, as<Vehicle>(car)->airborne);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(car)->hitThisFrame);
        goto settled;
    }
    {
        const uint32_t contactMode = as<Vehicle>(car)->contactMode;
        lowContactMode = static_cast<int64_t>(wide(contactMode)) < 3;
        call.leave(v0, lowContactMode);
        call.leave(s3, 0xffffffffu);
    }
    if (wide(lowContactMode) == 0)
        goto checkSettled;
    {
        const uint32_t hitLocation = as<Vehicle>(car)->hitLocation;
        const uint32_t hitLocationMinus1 = hitLocation - 0x1;
        hitLocationMinus1Below8 = wide(hitLocationMinus1) < 0x8ull;
        call.leave(v0, hitLocationMinus1Below8);
        call.leave(v1, hitLocationMinus1);
        call.leave(s4, 0xffffffffu);
    }
    if (wide(hitLocationMinus1Below8) == 0)
        goto lowerTires;
    {
        const uint32_t jumpOffset = call.reg(v1) << 2;
        const uint32_t jumpAt = jumpOffset + 0x4e4d70u;
        jtCollisAverageEnv = fieldAt<&GameConst::jtCollisAverageEnv>(jumpAt);
        call.leave(v0, 0x4e4d70u);
        call.leave(v1, jumpAt);
        call.leave(a0, jtCollisAverageEnv);
    }
    {
        const uint32_t target = jtCollisAverageEnv;
        switch (target) { case 0x1190e8: goto location1; case 0x1190f0: goto location2; case 0x1190fc: goto location3; case 0x119104: goto location4; case 0x119110: goto location5; case 0x11911c: goto location6; case 0x119124: goto location7; case 0x119130: goto location8; default: break; }
        call.jumpGuest(target);
        return;
    }
location1:
    call.leave(s3, 0);
    goto lowerTires;
location2:
    call.leave(s3, 0);
    call.leave(s4, 1);
    goto lowerTires;
location3:
    call.leave(s3, 1);
    goto lowerTires;
location4:
    call.leave(s3, 1);
    call.leave(s4, 2);
    goto lowerTires;
location5:
    call.leave(s3, 0);
    call.leave(s4, 3);
    goto lowerTires;
location6:
    call.leave(s3, 3);
    goto lowerTires;
location7:
    call.leave(s3, 2);
    call.leave(s4, 3);
    goto lowerTires;
location8:
    call.leave(s3, 2);
lowerTires:
    call.leave(v1, 0xf0);
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        call.leave(at, 0x40000000); // 2.0f
        f[2] = 0x40000000u;
        tireRow.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s3), 0xf0u));
        {
            const uint32_t tireOffset = tireRow + 0x1a90;
            const uint32_t vehicle4 = car + tireOffset;
            {
                fallTime = element<&Vehicle::tires>(vehicle4).fallTime;
                const uint32_t lastFallTime = element<&Vehicle::tires>(vehicle4).lastFallTime;
                const uint32_t fallTimeStep = bozo::fsub(ctx, lastFallTime, fallTime);
                f[0] = lastFallTime;
                f[1] = fallTime;
                f[3] = fallTimeStep;
            }
            call.leave(v0, vehicle4);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40000000u, f[3]));
        f[3] = 0x3e4ccccdu; // 0.2f
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, fallTime, 0x3e4ccccdu);
        }
        else
        {
            f[3] = 0;
            f[0] = bozo::fsub(ctx, fallTime, 0u);
        }
    secondTire:
        as<Vehicle>(call.reg(v0) - 0x1b80)->tires[1].fallTime = f[0];
        if (static_cast<int64_t>(call.reg64(s4)) < 0)
            goto checkSettled;
        tireRow.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(v1)));
        {
            const uint32_t tire2 = tireRow + 0x1a90;
            const uint32_t tire3 = car + tire2;
            {
                 // type: tire3 Tire
                fallTime2 = as<Tire>(tire3)->fallTime;
                const uint32_t lastFallTime2 = as<Tire>(tire3)->lastFallTime;
                const uint32_t fallTimeStep2 = bozo::fsub(ctx, lastFallTime2, fallTime2);
                f[0] = lastFallTime2;
                f[1] = fallTime2;
                f[3] = fallTimeStep2;
            }
            call.leave(v0, tire3);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[3]));
        f[3] = 0x3e4ccccdu; // 0.2f
        if (!bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, fallTime2, 0x3e4ccccdu);
        }
        else
        {
            f[3] = 0;
            f[0] = bozo::fsub(ctx, fallTime2, 0u);
        }
    secondTireSet:
        as<Tire>(call.reg(v0))->fallTime = f[0];
    }
checkSettled:
    call.leave(v0, as<Vehicle>(car)->hitThisFrame);
settled:
    call.leave(a0, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut);
    if (call.reg64(v0) == 0)
        goto modelMatrix;
    f[12] = 0;
    as<Vehicle>(car)->wallFacingHit = 0;
    f[13] = 0u;
    f[14] = 0u;
    call.leave(s3, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->firstResult);
    if (call.callGuest(8, kMathfSetFVector, kNormalCleared)) return;
normalCleared:
    {
        const uint32_t endResult4 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult;
        moreResults3 = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(wide(endResult4));
        call.leave(v0, moreResults3);
        call.leave(v1, endResult4);
    }
    if (wide(moreResults3) == 0)
    {
        call.leave(v1, as<Vehicle>(car)->envHitCount);
        goto divide;
    }
    resultFlagBase = car + 0x1974;
    call.leave(v0, call.reg(s3) << 2);
finalResult:
    {
        const uint32_t vehicle5 = resultFlagBase + call.reg(v0);
        pointCounted2 = element<&Vehicle::pointCounted>(vehicle5);
        vehicle6 = car + call.reg(s3);
        call.leave(v0, vehicle6);
        call.leave(v1, pointCounted2);
    }
    if (wide(pointCounted2) != 0)
    {
        call.leave64(v1, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle6 - 0x19)->pointSkidPlate[25])));
        {
            const bool c = call.reg64(v1) != 0;
            call.leave(v1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult);
            if (c)
                goto checkFinalResult;
        }
        {
            const uint32_t resultIndexOffset2 = call.reg(s3) << 6;
            const uint32_t normalOut = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut;
            const uint32_t resultOffset2 = resultIndexOffset2 + 0xb10;
            const uint32_t resultAt = car + resultOffset2;
            const uint32_t rhs5 = resultAt + 0x10;
            call.leave(v0, resultOffset2);
            call.leave(a0, normalOut);
            call.leave(a1, rhs5);
            call.leave(s1, rhs5);
            resultRecord = resultAt;
        }
        if (call.callGuest(8, kMathfDotProduct, kFacing)) return;
    facing:
        f[1] = 0xbdcccccdu; // -0.1f
        bozo::fcompare(ctx, bozo::ps2f::lt(facingDot, 0xbdcccccdu));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            {
                speedNow = as<Vehicle>(car)->speed;
                f[1] = 0x3e800000u;
                const uint64_t lhs = resultRecord.full();
                as<Vehicle>(car)->wallFacingHit = 1u;
                const uint64_t difference7 = call.reg64(sp);
                quarterSpeed = bozo::fmul(ctx, speedNow, 0x3e800000u);
                const uint32_t rhs2 = car + 0x1d0;
                as<Vehicle>(car)->speed = quarterSpeed;
                call.leave(at, 0x3e800000);
                if (call.callGuest(8, kMathfSubVector, kSideOffset, {argIn64(a0, difference7), argIn64(a1, lhs), argIn(a2, rhs2)})) return;
            }
        sideOffset:
            if (call.callGuest(8, kTransform, kSideTurned, {argIn(a0, car + 0xd0), argIn64(a1, call.reg64(sp)), argIn(a2, call.sp() + offsetof(VehicleCollisAverageEnvironmentCollisionsFrame, projectionX))})) return;
        sideTurned:
            f[1] = 0;
            projX = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->projectionX;
            bozo::fcompare(ctx, bozo::ps2f::lt(0u, projX));
            projY = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->projectionY;
            if (bozo::fcond(ctx))
            {
                bozo::fcompare(ctx, bozo::ps2f::lt(0u, projY));
                deadZone = as<Vehicle>(car)->yawDeadZone;
                if (bozo::fcond(ctx))
                {
                    call.leave(at, 0x40400000); // 3.0f
                    f[1] = 0x40400000u;
                    f[0] = deadZone ^ 0x80000000;
                }
                else
                {
                spinLeftForward:
                    call.leave(at, 0x40400000); // 3.0f
                    f[1] = 0x40400000u;
                }
            spinLeftSet:
                f[0] = bozo::fmul(ctx, f[0], f[1]);
                as<Vehicle>(car)->angularStepWord8 = f[0];
                goto nextResult;
            }
        spinRight:
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            deadZone = as<Vehicle>(car)->yawDeadZone;
            if (bozo::fcond(ctx))
            {
                call.leave(at, 0x40400000); // 3.0f
                f[1] = 0x40400000u;
                f[0] = bozo::fmul(ctx, deadZone, 0x40400000u);
            }
            else
            {
            spinRightBackward:
                call.leave(at, 0x40400000); // 3.0f
                {
                    const uint32_t negSpinRate = f[0] ^ 0x80000000;
                    const uint32_t spinRightRate = bozo::fmul(ctx, negSpinRate, 0x40400000u);
                    f[0] = spinRightRate;
                    f[1] = 0x40400000u;
                }
            }
        spinRightSet:
            {
                as<Vehicle>(car)->angularStepWord8 = f[0];
                const uint32_t envHitCount3 = as<Vehicle>(car)->envHitCount;
                const uint32_t envHitCount5 = envHitCount3 - 0x1;
                as<Vehicle>(car)->envHitCount = envHitCount5;
                call.leave(v0, envHitCount5);
            }
            goto nextResult;
        }
    depth:
        call.leave(v0, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->depthOut);
        resultDepth = element<&Vehicle::hitResults>(resultRecord).depth;
        currentDepth = as<FloatCell>(call.reg(v0))->value;
        bozo::fcompare(ctx, bozo::ps2f::lt(currentDepth, resultDepth));
        if (bozo::fcond(ctx))
        {
            f[0] = resultDepth;
        }
    depthSet:
        {
            const uint32_t depthOut = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->depthOut;
            const uint64_t rhs3 = call.reg64(s1);
            as<FloatCell>(depthOut)->value = f[0];
            const uint32_t normalOut2 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut;
            call.leave(v1, depthOut);
            if (call.callGuest(8, kMathfAddVector, kNextResult, {argIn(a0, normalOut2), argIn(a1, normalOut2), argIn64(a2, rhs3)})) return;
        }
    }
nextResult:
    call.leave(v1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->endResult);
checkFinalResult:
    {
        nextResultIndex = call.reg(s3) + 1;
        moreResults4 = static_cast<int64_t>(wide(nextResultIndex)) < static_cast<int64_t>(call.reg64(v1));
        call.leave(s3, nextResultIndex);
    }
    {
        const bool c = wide(moreResults4) != 0;
        call.leave(v0, nextResultIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kFinalResult)) return;
            goto finalResult;
        }
    }
    call.leave(v1, as<Vehicle>(car)->envHitCount);
divide:
    singleHit = static_cast<int64_t>(call.reg64(v1)) < 2;
    if (singleHit.full() != 0)
    {
        call.leave(v0, as<Vehicle>(car)->wallFacingHit);
    }
    else
    {
        {
            f[4] = call.reg(v1);
            hitCount = bozo::ps2f::fromInt(f[4]);
            const uint32_t normalOut3 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut;
            {
                const uint32_t invHitCount = bozo::fdiv(ctx, 0x3f800000u, hitCount);
                const uint32_t normalSumX = std::bit_cast<uint32_t>(as<FVector>(normalOut3)->x);
                const uint32_t normalSumY = std::bit_cast<uint32_t>(as<FVector>(normalOut3)->y);
                const uint32_t normalSumZ = std::bit_cast<uint32_t>(as<FVector>(normalOut3)->z);
                const uint32_t averageOutZ = bozo::fmul(ctx, normalSumZ, invHitCount);
                const uint32_t averageOutX = bozo::fmul(ctx, normalSumX, invHitCount);
                const uint32_t averageOutY = bozo::fmul(ctx, normalSumY, invHitCount);
                as<FVector>(normalOut3)->z = std::bit_cast<float>(static_cast<uint32_t>(averageOutZ));
                as<FVector>(normalOut3)->x = std::bit_cast<float>(static_cast<uint32_t>(averageOutX));
                as<FVector>(normalOut3)->y = std::bit_cast<float>(static_cast<uint32_t>(averageOutY));
                f[0] = averageOutZ;
                f[1] = averageOutY;
                f[2] = averageOutX;
                f[3] = invHitCount;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, normalOut3);
            if (call.callGuest(8, kMathfNormalize, kNormalized, {argIn(a0, normalOut3), argIn(a1, normalOut3)})) return;
        }
    normalized:
        call.leave(v0, as<Vehicle>(car)->wallFacingHit);
    }
checkFacing:
    call.leave64(ra, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto restore;
    {
        const uint32_t cs = as<Vehicle>(car)->cs;
        const uint32_t destination = car + 0x260;
        const uint32_t csPlus16 = cs + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kModelPosition, {argIn(a0, destination), argIn(a1, csPlus16)})) return;
    }
modelPosition:
    {
        const uint32_t floatCell = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->depthOut;
        // type: floatCell FloatCell
        const uint32_t destination2 = car + 0x50;
        f[5] = 0x40000000u;
        outDepth = as<FloatCell>(floatCell)->value;
        const uint32_t normalOut4 = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->normalOut;
        {
            const uint32_t paddedDepthX = bozo::fadd(ctx, outDepth, 0x40000000u);
            testPositionX = as<Vehicle>(car)->testPositionX;
             // type: normalOut4 FVector
            const uint32_t avgNormalX = std::bit_cast<uint32_t>(as<FVector>(normalOut4)->x);
            testPositionY = as<Vehicle>(car)->testPositionY;
            const uint32_t pushOutX = bozo::fmul(ctx, avgNormalX, paddedDepthX);
            testPositionZ = as<Vehicle>(car)->testPositionZ;
            f[2] = pushOutX;
        }
        const uint32_t cs2 = as<Vehicle>(car)->cs;
        newTestX = bozo::fadd(ctx, testPositionX, f[2]);
        const uint32_t cs2Plus32 = cs2 + 0x20;
        {
            as<Vehicle>(car)->testPositionX = newTestX;
            const uint32_t outDepthY = as<FloatCell>(floatCell)->value;
            const uint32_t avgNormalY = std::bit_cast<uint32_t>(as<FVector>(normalOut4)->y);
            const uint32_t paddedDepthY = bozo::fadd(ctx, outDepthY, 0x40000000u);
            const uint32_t pushOutY = bozo::fmul(ctx, avgNormalY, paddedDepthY);
            const uint32_t newTestY = bozo::fadd(ctx, testPositionY, pushOutY);
            as<Vehicle>(car)->testPositionY = newTestY;
            const uint32_t outDepthZ = as<FloatCell>(floatCell)->value;
            const uint32_t avgNormalZ = std::bit_cast<uint32_t>(as<FVector>(normalOut4)->z);
            const uint32_t paddedDepthZ = bozo::fadd(ctx, outDepthZ, 0x40000000u);
            const uint32_t pushOutZ = bozo::fmul(ctx, avgNormalZ, paddedDepthZ);
            const uint32_t newTestZ = bozo::fadd(ctx, testPositionZ, pushOutZ);
            as<Vehicle>(car)->testPositionZ = newTestZ;
            f[0] = paddedDepthZ;
            f[1] = pushOutZ;
            f[3] = newTestY;
            f[4] = newTestZ;
        }
        call.leave(at, 0x40000000);
        call.leave(v0, normalOut4);
        call.leave(v1, floatCell);
        if (call.callGuest(8, kMathfCopyMatrix, kModelMatrix, {argIn(a0, destination2), argIn(a1, cs2Plus32)})) return;
    }
modelMatrix:
    call.leave64(ra, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedRa);
restore:
    resultFlagBase.setFull(as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS7);
    resultsSummed.setFull(as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS1);
    car.setFull(as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedS0);
    f[20] = as<VehicleCollisAverageEnvironmentCollisionsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x118a10, 0x118a70u, 0x118aa0u, 0x118ab4u, 0x118ad0u, 0x118af4u, 0x118b64u, 0x118b7cu, 0x118b90u, 0x118b98u, 0x118bc4u, 0x118becu, 0x118c04u, 0x118c14u, 0x118c68u, 0x118c74u, 0x118c84u, 0x118c8cu, 0x118ca0u, 0x118ce0u, 0x118ce4u, 0x118d14u, 0x118d18u, 0x118d34u, 0x118d5cu, 0x118d78u, 0x118d84u, 0x118d8cu, 0x118dbcu, 0x118dc4u, 0x118de4u, 0x118dfcu, 0x118e04u, 0x118e08u, 0x118e0cu, 0x118e20u, 0x118e2cu, 0x118e54u, 0x118e78u, 0x118eb8u, 0x118ef0u, 0x118f74u, 0x118f90u, 0x118f98u, 0x118fc8u, 0x119000u, 0x119004u, 0x119018u, 0x11901cu, 0x119020u, 0x119030u, 0x119080u, 0x119090u, 0x11909cu, 0x1190e8u, 0x1190f0u, 0x1190fcu, 0x119104u, 0x119110u, 0x11911cu, 0x119124u, 0x119130u, 0x119134u, 0x119178u, 0x1191b4u, 0x1191b8u, 0x1191bcu, 0x1191dcu, 0x1191f8u, 0x119230u, 0x11926cu, 0x11927cu, 0x1192b4u, 0x1192c0u, 0x1192ccu, 0x1192ecu, 0x119300u, 0x119314u, 0x119330u, 0x119348u, 0x11934cu, 0x119360u, 0x1193b8u, 0x1193bcu, 0x1193d4u, 0x119448u, 0x11944cu);
TMB_WAITS(0x118a10);

// void Vehicle::collisSetupHitPoints(bool reset): picks which of the car's collision points are tested this frame
// from how it lies, and places the tires' test points. The mode +0x1790 (1 reset, 2 on its tires, 4/5 on its top,
// 8/7 nose down/up, 3/6 on a side) is chosen once per change: reset sets bytes +0x788..+0x78b and mode 1 (with
// mode already 1 nothing changes); a car leaving mode 1 clears those bytes. collisShouldBeOnTires: mode 2, the four
// corners +0x7f0..+0x820 copied from +0x5c0..+0x5f0. Else (not a kind-0xc0 car with +0x243c set)
// collisShouldBeOnTop: the up vector (0, 0, 1) turned by +0xd0 (0x1da1e8) gives mode 4 (its y under 0.5) or 5,
// corners from +0x6c0/+0x6d0/+0x6f0/+0x700. Else +0xe8 under -0.7: mode 8 (corners +0x6d0, +0x6c0, +0x5d0, +0x5c0);
// over 0.7: mode 7; else a side axis turned by +0xd0: x below 0 mode 3, else 6. In each mode, with +0x1a64 set, the
// six body points +0x830..+0x880 are set (mathfSetFVector) from the car's sizes (+0x394..+0x3a0, +0x3a8..+0x3b8,
// +0x3dc; +-half the width +0x3b8) and a kind-0x140 car gets fixed ones (+-5.062, +-1.701, +-1).
// With +0x1a44 set the lower body points follow: with +0x1a64, sub-mode +0x1794 = 1, bytes +0x7ba..+0x7bd, +0x7c2,
// +0x7c3 = 1, +0x788..+0x791 cleared, +0x797..+0x7b9 (15..49 from +0x788) set, the six points set from the sizes (a
// kind-0x140 car the fixed ones, 6 times); without, the sub-mode by speed and lean: |+0x2c4| under +0x308 10;
// +0x284 over 0.7 8 (moving forwards) or 5; over 0.3 7/9 and over -0.3 3/2 (by +0x280's sign); over -0.7 6/4; else
// 5, each copying the six points from its table (+0x5c0..+0x780) when it changes. Without +0x1a44 a set sub-mode
// sets bytes 4..49 from +0x788 and clears +0x1794.
// Then for each tire (car + 0x1a90 + 0xf0 * i): +0x40 = +0x30; on a mode change (+0x1790 != +0x1798) the corner
// +0x720[i] = +0x7f0[i] and the tire's +0x20 = +0x720[i] (a tire with +0xc4 set: cleared, tireInitializeFreeFall,
// +0x68 = -0.01). A kind-0x160 car sets its width +0x3b8 to 9.13 (+0x2470 over 0) or 14.13 (resetting the body
// points +0x830..+0x860 in sub-mode 1) and with the first one moves tire +0x20's x by +-2.1 (tires 0 and 3 out).
// The tire's +0x30 = car +0x1d0 + its +0x20 turned by +0xd0 (0x1da298), +0x70 = +0x38 (+ +0x64 with +0xb8 set, the
// model's +0x18 also raised by +0x64 / 4), and +0x7f0[i] = +0x720[i] + (0, 0, -1.1) turned by +0xd0. On a mode change
// +0x1e50 = +0x1ab0 - +0x1d80 and +0x1e60 = +0x1ba0 - +0x1c90; then +0x240 = +0x1d0 and the model's (+0x2018) +0x20
// matrix = +0x4e0 * +0xd0. The +0x18a4 extra points (bytes from 15 at +0x788 set, +0x1974 flags cleared) are reset;
// a kind-0xc0 car with +0x243c gets three fixed extra points (+0x8e0..+0x908, +0x18a4 = 3), else with +0x1ef8 three
// from its sizes; then byte +0x799 = 0.
// s0 the car, s1 the mode / tire, s2 the counter / tire index, s3 +0x720[i], s4 the tire's +0x20, s5 +0x7f0[i],
// s6 the tire's +0x30, s7 sp + 0x10 (later the axis pointer), fp sp + 0x20; f20 0.5 or 3, f21/f22/f23 constants;
// sp + 0x30 car + 0x4e0, sp + 0x34 car + 0x1d0, sp + 0x38 car + 0x240, sp + 0x3c sp + 0x10, sp + 0x40 car + 0xd0.
TMB_ROUTINE(0x115f30, "collisSetupHitPoints__7Vehicleb", calls, none)
{
    uint32_t bodyWidth2;
    uint32_t bodyWidth3;
    uint32_t bodyWidth4;
    uint32_t bodyWidth5;
    uint32_t bottomZ14;
    uint32_t bottomZ15;
    uint32_t topUpY;
    uint32_t bodyWidth6;
    uint32_t bodyWidth7;
    uint32_t bodyWidth8;
    uint32_t bodyWidth9;
    uint32_t topHeightMid2;
    uint32_t topHeightFront8;
    uint32_t c5_062;
    uint32_t cminus1_701;
    uint32_t orientationForwardWord8;
    uint32_t cminus0_7;
    uint32_t bodyWidth10;
    uint32_t bodyWidth11;
    uint32_t bodyWidth12;
    uint32_t bodyWidth13;
    uint32_t bodyFrontY15;
    uint32_t bodyFrontY16;
    uint32_t c0_7;
    uint32_t bodyWidth14;
    uint32_t bodyWidth15;
    uint32_t bodyWidth16;
    uint32_t bodyWidth17;
    uint32_t bodyRearY17;
    uint32_t topHeightRear5;
    uint32_t bodyRearY18;
    uint32_t bottomZ17;
    uint32_t cminus5_062;
    uint32_t c1_701;
    uint32_t sideAxisX;
    uint32_t bodyWidth18;
    uint32_t bodyWidth19;
    uint32_t bodyWidth20;
    uint32_t bodyWidth21;
    uint32_t sideWidthA;
    uint32_t bodyWidth22;
    uint32_t sideWidthB;
    uint32_t bodyWidth23;
    uint32_t bodyWidth24;
    uint32_t bodyWidth25;
    uint32_t bodyWidth26;
    uint32_t bodyWidth27;
    uint32_t bodyWidth28;
    uint32_t bodyWidth29;
    uint32_t bodyWidth30;
    uint32_t bottomZ18;
    uint32_t bodyWidth31;
    uint32_t bottomZ19;
    uint32_t bodyWidth32;
    uint32_t bottomZ21;
    uint32_t bottomZ22;
    uint32_t speed;
    uint32_t accelTimes4;
    uint32_t driftVectorY;
    uint32_t c0_72;
    uint32_t c0_3;
    uint32_t driftVectorX;
    uint32_t cminus0_3;
    uint32_t driftVectorX2;
    uint32_t cminus0_72;
    uint32_t driftVectorX3;
    uint32_t deltaZ;
    uint32_t bodyWidth33;
    uint32_t bottomZ24;
    uint32_t bodyWidth34;
    uint32_t bottomZ25;
    uint32_t bodyWidth35;
    uint32_t bottomZ26;
    uint32_t bodyWidth36;
    uint32_t c14_13;
    uint32_t bottomZ27;
    uint32_t bodyWidth37;
    uint32_t bottomZ28;
    uint32_t bodyWidth38;
    uint32_t bottomZ29;
    uint32_t bodyWidth39;
    uint32_t positionZ2;
    uint32_t fallDrop;
    uint32_t droppedPlacedZ;
    uint32_t tireDownZ;
    uint32_t c8_582;
    uint32_t c0_538;
    uint32_t c11_341;
    uint32_t contactMode;
    uint32_t contactMode2;
    uint32_t contactMode3;
    uint32_t carCollisionTest;
    uint32_t vehicleKind;
    uint32_t sweetToothArmed;
    uint32_t carCollisionTest2;
    uint32_t vehicleKind2;
    uint32_t contactMode4;
    uint32_t carCollisionTest3;
    uint32_t contactMode5;
    uint32_t carCollisionTest4;
    uint32_t vehicleKind3;
    uint32_t contactMode6;
    uint32_t carCollisionTest5;
    uint32_t contactMode7;
    uint32_t carCollisionTest6;
    uint32_t carCollisionTest7;
    uint32_t lowerPointsMode;
    uint32_t vehicleKind4;
    uint32_t lowerPointsMode2;
    uint32_t lowerPointsMode3;
    uint32_t lowerPointsMode4;
    uint32_t lowerPointsMode5;
    uint32_t lowerPointsMode6;
    uint32_t lowerPointsMode7;
    uint32_t lowerPointsMode8;
    uint32_t lowerPointsMode9;
    uint32_t contactMode8;
    uint32_t prevContactMode;
    uint32_t jumping;
    uint32_t vehicleKind5;
    uint32_t axleStance;
    uint32_t fullCollisionTest;
    uint32_t carCollisionTest8;
    uint32_t lowerPointsMode10;
    uint32_t fullCollisionTest2;
    uint32_t carCollisionTest9;
    uint32_t lowerPointsMode11;
    uint32_t inAir;
    uint32_t contactMode9;
    uint32_t prevContactMode2;
    uint32_t extraPointCount2;
    uint32_t vehicleKind6;
    uint32_t sweetToothArmed2;
    uint32_t morePoints;
    uint32_t morePoints2;
    uint32_t hasExtraPoints;
    uint32_t moreExtraPoints;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCollisShouldBeOnTires = 0x11c040, kCollisShouldBeOnTop = 0x11c098, kTireInitializeFreeFall = 0x18ace0, kTransform = 0x1da1e8, kTransformPoint = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kOnTiresTested = 0x11607c, kTiresCopy7f0 = 0x116098, kTiresCopy800 = 0x1160a4, kTiresCopy810 = 0x1160b0, kTiresCopy820 = 0x1160bc, kTiresSet830 = 0x116100, kTiresSet840 = 0x116120, kTiresSet850 = 0x116140, kTiresSet860 = 0x116164, kTiresSet870 = 0x11617c, kOnTopTested = 0x1161b8, kTopUp = 0x1161dc, kTopUpTurned = 0x1161f4, kTopCopy7f0 = 0x116228, kTopCopy800 = 0x116234, kTopCopy810 = 0x116240, kTopCopy820 = 0x11624c, kTopSet830 = 0x116278, kTopSet840 = 0x11629c, kTopSet850 = 0x1162c0, kTopSet860 = 0x1162e0, kTopSet870 = 0x1162f8, kTopSet880 = 0x116310, kNoseDownCopy7f0 = 0x116370, kNoseDownCopy800 = 0x11637c, kNoseDownCopy810 = 0x116388, kNoseDownCopy820 = 0x116394, kNoseDownSet830 = 0x1163d8, kNoseDownSet840 = 0x1163f8, kNoseDownSet850 = 0x116418, kNoseDownSet860 = 0x11643c, kNoseDownSet870 = 0x116454, kNoseUpCopy7f0 = 0x116494, kNoseUpCopy800 = 0x1164a0, kNoseUpCopy810 = 0x1164ac, kNoseUpCopy820 = 0x1164b8, kNoseUpSet830 = 0x116500, kNoseUpSet840 = 0x116524, kNoseUpSet850 = 0x116548, kNoseUpSet860 = 0x116570, kNoseUpSet870 = 0x11658c, kSet880 = 0x1165ac, kSideAxis = 0x116608, kSideAxisTurned = 0x116618, kSideACopy7f0 = 0x116640, kSideACopy800 = 0x11664c, kSideACopy810 = 0x116658, kSideACopy820 = 0x116664, kSideASet830 = 0x11669c, kSideASet840 = 0x1166c0, kSideASet850 = 0x1166e4, kSideASet860 = 0x116708, kSideASet870 = 0x116724, kSideASet880 = 0x116740, kSideBCopy7f0 = 0x116760, kSideBCopy800 = 0x11676c, kSideBCopy810 = 0x116778, kSideBCopy820 = 0x116784, kSideBSet830 = 0x1167bc, kSideBSet840 = 0x1167e0, kSideBSet850 = 0x116804, kSideBSet860 = 0x116828, kSideBSet870 = 0x116848, kSideBSet880 = 0x116868, kSettledSet830 = 0x116980, kSettledSet840 = 0x11699c, kSettledSet850 = 0x1169b8, kSettledSet860 = 0x1169d8, kSettledSet870 = 0x1169f0, kSettledSet880 = 0x116a08, kMode10Copy830 = 0x116a88, kMode10Copy840 = 0x116a94, kMode10Copy850 = 0x116aa0, kMode10Copy860 = 0x116aac, kMode10Copy870 = 0x116ab8, kMode8Copy830 = 0x116b08, kMode8Copy840 = 0x116b14, kMode8Copy850 = 0x116b20, kMode8Copy860 = 0x116b2c, kMode8Copy870 = 0x116b38, kMode7Copy830 = 0x116b88, kMode7Copy840 = 0x116b94, kMode7Copy850 = 0x116ba0, kMode7Copy860 = 0x116bac, kMode7Copy870 = 0x116bb8, kMode9Copy830 = 0x116bdc, kMode9Copy840 = 0x116be8, kMode9Copy850 = 0x116bf4, kMode9Copy860 = 0x116c00, kMode9Copy870 = 0x116c0c, kMode3Copy830 = 0x116c5c, kMode3Copy840 = 0x116c68, kMode3Copy850 = 0x116c74, kMode3Copy860 = 0x116c80, kMode3Copy870 = 0x116c8c, kMode2Copy830 = 0x116cb0, kMode2Copy840 = 0x116cbc, kMode2Copy850 = 0x116cc8, kMode2Copy860 = 0x116cd4, kMode2Copy870 = 0x116ce0, kMode6Copy830 = 0x116d30, kMode6Copy840 = 0x116d3c, kMode6Copy850 = 0x116d48, kMode6Copy860 = 0x116d54, kMode6Copy870 = 0x116d60, kMode4Copy830 = 0x116d84, kMode4Copy840 = 0x116d90, kMode4Copy850 = 0x116d9c, kMode4Copy860 = 0x116da8, kMode4Copy870 = 0x116db4, kMode5Copy830 = 0x116dd8, kMode5Copy840 = 0x116de4, kMode5Copy850 = 0x116df0, kMode5Copy860 = 0x116dfc, kMode5Copy870 = 0x116e08, kLowerCopy880 = 0x116e18, kTireSaved = 0x116e98, kTireCorner = 0x116eb0, kTireBase = 0x116ec0, kTireFreeFall = 0x116ed8, kKind160Short830 = 0x116f50, kKind160Short840 = 0x116f6c, kKind160Short850 = 0x116f88, kKind160Short860 = 0x116fa8, kKind160Long830 = 0x11701c, kKind160Long840 = 0x117038, kKind160Long850 = 0x117054, kKind160Long860 = 0x117074, kTireTurned = 0x11708c, kTirePlaced = 0x11709c, kTireDownTurned = 0x1170fc, kCornerPlaced = 0x117110, kFrontSpan = 0x117138, kRearSpan = 0x117148, kPositionKept = 0x117154, kModelMatrix = 0x117168, kSetResetFlags = 0x115fb8, kClearResetFlags = 0x116028, kClearLowFlags = 0x116900, kSetBodyFlags = 0x116928, kKind140Points = 0x116a30, kSetLowerFlags = 0x116e30, kTire = 0x116e78, kExtraFlag = 0x117190, kNotReset = 0x115fe0, kPointers = 0x11604c, kChooseMode = 0x116074, kNotOnTires = 0x116194, kCheckTop = 0x1161b0, kTopMode5 = 0x116210, kTopMode = 0x116218, kNotOnTop = 0x116344, kCheckNoseUp = 0x11646c, kLastPoint = 0x1165a4, kSide = 0x1165e8, kSideMode6 = 0x116748, kResetPointers = 0x116870, kModeChosen = 0x11689c, kLowerPoints = 0x1168a0, kLowerByLean = 0x116a58, kCheckLean07 = 0x116ac4, kCheckLean03 = 0x116b44, kLowerMode9 = 0x116bc4, kCheckLeanM03 = 0x116c18, kLowerMode2 = 0x116c98, kCheckLeanM07 = 0x116cec, kLowerMode4 = 0x116d6c, kLowerMode5Reload = 0x116dc0, kLowerMode5 = 0x116dc4, kLowerLastPoint = 0x116e10, kNoLowerPoints = 0x116e20, kTires = 0x116e50, kTiresSetup = 0x116e54, kSameMode = 0x116ee4, kCheckKind160 = 0x116ee8, kWidenOut = 0x116fb8, kWidenIn = 0x116fc4, kKind160Long = 0x116fcc, kSetTireX = 0x117078, kPlaceTire = 0x117080, kTireDown = 0x1170d8, kCheckExtra = 0x1171c0, kCheckSizeExtra = 0x117230, kSizeExtra = 0x117234, kExtraDone = 0x11729c, kRestore = 0x1172a0
    };
    const RegVar currentTire{call, s1}; // s1, role 18
    const RegVar onTires{call, v0}; // v0, role 9
    const RegVar onTop{call, v0}; // v0, role 24
    const RegVar moreTires{call, v0}; // v0, role 198
    const RegVar car{call, s0}; // s0, role 1
    const RegVar tirePointBase{call, s4}; // s4, role 2,3
    const RegVar testPointAt{call, s5}; // s5, role 2,3
    const RegVar axisAt{call, s7}; // s7, role 5
    uint32_t loopIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t tireDat = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absSpeed = f[0]; // f0, role 102
    uint32_t &currentWidth = f[0]; // f0, role 162
    uint32_t &tireX = f[0]; // f0, role 168
    uint32_t &vectorX = f[12]; // f12
    uint32_t &vectorY = f[13]; // f13
    uint32_t &vectorZ = f[14]; // f14
    switch (call.from)
    {
    case 0:
        break;
    case kSetResetFlags:
        goto setResetFlags;
    case kNotReset:
        goto notReset;
    case kClearResetFlags:
        goto clearResetFlags;
    case kPointers:
        goto pointers;
    case kChooseMode:
        goto chooseMode;
    case kOnTiresTested:
        goto onTiresTested;
    case kTiresCopy7f0:
        goto tiresCopy7f0;
    case kTiresCopy800:
        goto tiresCopy800;
    case kTiresCopy810:
        goto tiresCopy810;
    case kTiresCopy820:
        goto tiresCopy820;
    case kTiresSet830:
        goto tiresSet830;
    case kTiresSet840:
        goto tiresSet840;
    case kTiresSet850:
        goto tiresSet850;
    case kTiresSet860:
        goto tiresSet860;
    case kTiresSet870:
        goto tiresSet870;
    case kNotOnTires:
        goto notOnTires;
    case kCheckTop:
        goto checkTop;
    case kOnTopTested:
        goto onTopTested;
    case kTopUp:
        goto topUp;
    case kTopUpTurned:
        goto topUpTurned;
    case kTopMode5:
        goto topMode5;
    case kTopMode:
        goto topMode;
    case kTopCopy7f0:
        goto topCopy7f0;
    case kTopCopy800:
        goto topCopy800;
    case kTopCopy810:
        goto topCopy810;
    case kTopCopy820:
        goto topCopy820;
    case kTopSet830:
        goto topSet830;
    case kTopSet840:
        goto topSet840;
    case kTopSet850:
        goto topSet850;
    case kTopSet860:
        goto topSet860;
    case kTopSet870:
        goto topSet870;
    case kTopSet880:
        goto topSet880;
    case kNotOnTop:
        goto notOnTop;
    case kNoseDownCopy7f0:
        goto noseDownCopy7f0;
    case kNoseDownCopy800:
        goto noseDownCopy800;
    case kNoseDownCopy810:
        goto noseDownCopy810;
    case kNoseDownCopy820:
        goto noseDownCopy820;
    case kNoseDownSet830:
        goto noseDownSet830;
    case kNoseDownSet840:
        goto noseDownSet840;
    case kNoseDownSet850:
        goto noseDownSet850;
    case kNoseDownSet860:
        goto noseDownSet860;
    case kNoseDownSet870:
        goto noseDownSet870;
    case kCheckNoseUp:
        goto checkNoseUp;
    case kNoseUpCopy7f0:
        goto noseUpCopy7f0;
    case kNoseUpCopy800:
        goto noseUpCopy800;
    case kNoseUpCopy810:
        goto noseUpCopy810;
    case kNoseUpCopy820:
        goto noseUpCopy820;
    case kNoseUpSet830:
        goto noseUpSet830;
    case kNoseUpSet840:
        goto noseUpSet840;
    case kNoseUpSet850:
        goto noseUpSet850;
    case kNoseUpSet860:
        goto noseUpSet860;
    case kNoseUpSet870:
        goto noseUpSet870;
    case kLastPoint:
        goto lastPoint;
    case kSet880:
        goto set880;
    case kSide:
        goto side;
    case kSideAxis:
        goto sideAxis;
    case kSideAxisTurned:
        goto sideAxisTurned;
    case kSideACopy7f0:
        goto sideACopy7f0;
    case kSideACopy800:
        goto sideACopy800;
    case kSideACopy810:
        goto sideACopy810;
    case kSideACopy820:
        goto sideACopy820;
    case kSideASet830:
        goto sideASet830;
    case kSideASet840:
        goto sideASet840;
    case kSideASet850:
        goto sideASet850;
    case kSideASet860:
        goto sideASet860;
    case kSideASet870:
        goto sideASet870;
    case kSideASet880:
        goto sideASet880;
    case kSideMode6:
        goto sideMode6;
    case kSideBCopy7f0:
        goto sideBCopy7f0;
    case kSideBCopy800:
        goto sideBCopy800;
    case kSideBCopy810:
        goto sideBCopy810;
    case kSideBCopy820:
        goto sideBCopy820;
    case kSideBSet830:
        goto sideBSet830;
    case kSideBSet840:
        goto sideBSet840;
    case kSideBSet850:
        goto sideBSet850;
    case kSideBSet860:
        goto sideBSet860;
    case kSideBSet870:
        goto sideBSet870;
    case kSideBSet880:
        goto sideBSet880;
    case kResetPointers:
        goto resetPointers;
    case kModeChosen:
        goto modeChosen;
    case kLowerPoints:
        goto lowerPoints;
    case kClearLowFlags:
        goto clearLowFlags;
    case kSetBodyFlags:
        goto setBodyFlags;
    case kSettledSet830:
        goto settledSet830;
    case kSettledSet840:
        goto settledSet840;
    case kSettledSet850:
        goto settledSet850;
    case kSettledSet860:
        goto settledSet860;
    case kSettledSet870:
        goto settledSet870;
    case kSettledSet880:
        goto settledSet880;
    case kKind140Points:
        goto kind140Points;
    case kLowerByLean:
        goto lowerByLean;
    case kMode10Copy830:
        goto mode10Copy830;
    case kMode10Copy840:
        goto mode10Copy840;
    case kMode10Copy850:
        goto mode10Copy850;
    case kMode10Copy860:
        goto mode10Copy860;
    case kMode10Copy870:
        goto mode10Copy870;
    case kCheckLean07:
        goto checkLean07;
    case kMode8Copy830:
        goto mode8Copy830;
    case kMode8Copy840:
        goto mode8Copy840;
    case kMode8Copy850:
        goto mode8Copy850;
    case kMode8Copy860:
        goto mode8Copy860;
    case kMode8Copy870:
        goto mode8Copy870;
    case kCheckLean03:
        goto checkLean03;
    case kMode7Copy830:
        goto mode7Copy830;
    case kMode7Copy840:
        goto mode7Copy840;
    case kMode7Copy850:
        goto mode7Copy850;
    case kMode7Copy860:
        goto mode7Copy860;
    case kMode7Copy870:
        goto mode7Copy870;
    case kLowerMode9:
        goto lowerMode9;
    case kMode9Copy830:
        goto mode9Copy830;
    case kMode9Copy840:
        goto mode9Copy840;
    case kMode9Copy850:
        goto mode9Copy850;
    case kMode9Copy860:
        goto mode9Copy860;
    case kMode9Copy870:
        goto mode9Copy870;
    case kCheckLeanM03:
        goto checkLeanM03;
    case kMode3Copy830:
        goto mode3Copy830;
    case kMode3Copy840:
        goto mode3Copy840;
    case kMode3Copy850:
        goto mode3Copy850;
    case kMode3Copy860:
        goto mode3Copy860;
    case kMode3Copy870:
        goto mode3Copy870;
    case kLowerMode2:
        goto lowerMode2;
    case kMode2Copy830:
        goto mode2Copy830;
    case kMode2Copy840:
        goto mode2Copy840;
    case kMode2Copy850:
        goto mode2Copy850;
    case kMode2Copy860:
        goto mode2Copy860;
    case kMode2Copy870:
        goto mode2Copy870;
    case kCheckLeanM07:
        goto checkLeanM07;
    case kMode6Copy830:
        goto mode6Copy830;
    case kMode6Copy840:
        goto mode6Copy840;
    case kMode6Copy850:
        goto mode6Copy850;
    case kMode6Copy860:
        goto mode6Copy860;
    case kMode6Copy870:
        goto mode6Copy870;
    case kLowerMode4:
        goto lowerMode4;
    case kMode4Copy830:
        goto mode4Copy830;
    case kMode4Copy840:
        goto mode4Copy840;
    case kMode4Copy850:
        goto mode4Copy850;
    case kMode4Copy860:
        goto mode4Copy860;
    case kMode4Copy870:
        goto mode4Copy870;
    case kLowerMode5Reload:
        goto lowerMode5Reload;
    case kLowerMode5:
        goto lowerMode5;
    case kMode5Copy830:
        goto mode5Copy830;
    case kMode5Copy840:
        goto mode5Copy840;
    case kMode5Copy850:
        goto mode5Copy850;
    case kMode5Copy860:
        goto mode5Copy860;
    case kMode5Copy870:
        goto mode5Copy870;
    case kLowerLastPoint:
        goto lowerLastPoint;
    case kLowerCopy880:
        goto lowerCopy880;
    case kNoLowerPoints:
        goto noLowerPoints;
    case kSetLowerFlags:
        goto setLowerFlags;
    case kTires:
        goto tires;
    case kTiresSetup:
        goto tiresSetup;
    case kTire:
        goto tire;
    case kTireSaved:
        goto tireSaved;
    case kTireCorner:
        goto tireCorner;
    case kTireBase:
        goto tireBase;
    case kTireFreeFall:
        goto tireFreeFall;
    case kSameMode:
        goto sameMode;
    case kCheckKind160:
        goto checkKind160;
    case kKind160Short830:
        goto kind160Short830;
    case kKind160Short840:
        goto kind160Short840;
    case kKind160Short850:
        goto kind160Short850;
    case kKind160Short860:
        goto kind160Short860;
    case kWidenOut:
        goto widenOut;
    case kWidenIn:
        goto widenIn;
    case kKind160Long:
        goto kind160Long;
    case kKind160Long830:
        goto kind160Long830;
    case kKind160Long840:
        goto kind160Long840;
    case kKind160Long850:
        goto kind160Long850;
    case kKind160Long860:
        goto kind160Long860;
    case kSetTireX:
        goto setTireX;
    case kPlaceTire:
        goto placeTire;
    case kTireTurned:
        goto tireTurned;
    case kTirePlaced:
        goto tirePlaced;
    case kTireDown:
        goto tireDown;
    case kTireDownTurned:
        goto tireDownTurned;
    case kCornerPlaced:
        goto cornerPlaced;
    case kFrontSpan:
        goto frontSpan;
    case kRearSpan:
        goto rearSpan;
    case kPositionKept:
        goto positionKept;
    case kModelMatrix:
        goto modelMatrix;
    case kExtraFlag:
        goto extraFlag;
    case kCheckExtra:
        goto checkExtra;
    case kCheckSizeExtra:
        goto checkSizeExtra;
    case kSizeExtra:
        goto sizeExtra;
    case kExtraDone:
        goto extraDone;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x110, {{s0, 0x50}, {ra, 0xe0}, {fp, 0xd0}, {s7, 0xc0}, {s6, 0xb0}, {s5, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}});
    car.setFull(call.reg64(a0));
    self = car;
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF23 = f[23];
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF22 = f[22];
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF21 = f[21];
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(a1) != 0)
    {
        contactMode = as<Vehicle>(self)->contactMode;
        call.leave(v1, contactMode);
        {
            const bool c = wide(contactMode) == 1ull;
            call.leave(v0, call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, tireDownX));
            if (c)
                goto resetPointers;
        }
        {
            const uint32_t carMatrixD05 = self + 0xd0;
            as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector = call.reg(v0);
            const uint32_t turnedTireDownAt = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, turnedTireDown);
            const uint32_t carPosition = self + 0x1d0;
            as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0 = carMatrixD05;
            as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition = carPosition;
            const uint32_t carPosition2403 = self + 0x240;
            const uint32_t carMatrix4e02 = self + 0x4e0;
            as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition240 = carPosition2403;
            as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrix4e0 = carMatrix4e02;
            const uint32_t pointActive3At = self + 0x78b;
            call.leave(v0, pointActive3At);
            call.leave(v1, 1);
            call.leave(s2, 3);
            loopIndex = call.reg(s2);
            call.leave(s7, turnedTireDownAt);
        }
        while (true)
        {
    setResetFlags:
            element<&Vehicle::pointActive>(call.reg(v0)) = call.reg(v1);
            call.leave(s2, loopIndex - 0x1);
            loopIndex = call.reg(s2);
            call.leave(v0, call.reg(v0) - 0x1);
            if (static_cast<int64_t>(call.reg64(s2)) < 0)
                break;
            if (call.checkpoint(32, kSetResetFlags)) return;
        }
        call.leave(v0, 1);
        as<Vehicle>(self)->contactMode = 1u;
        goto modeChosen;
    }
notReset:
    contactMode2 = as<Vehicle>(self)->contactMode;
    call.leave(v1, contactMode2);
    {
        const bool c = wide(contactMode2) != 1ull;
        call.leave(v0, call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, tireDownX));
        if (c)
            goto pointers;
    }
    {
        const uint32_t axisVector4 = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, tireDownX);
        const uint32_t carMatrixD03 = self + 0xd0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector = axisVector4;
        const uint32_t turnedTireDownAt2 = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, turnedTireDown);
        const uint32_t carPosition3 = self + 0x1d0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0 = carMatrixD03;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition = carPosition3;
        const uint32_t carPosition2402 = self + 0x240;
        const uint32_t carMatrix4e05 = self + 0x4e0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition240 = carPosition2402;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrix4e0 = carMatrix4e05;
        const uint32_t pointActive3At2 = self + 0x78b;
        call.leave(v0, pointActive3At2);
        call.leave(v1, carMatrix4e05);
        call.leave(s2, 3);
        loopIndex = call.reg(s2);
        call.leave(s7, turnedTireDownAt2);
    }
    while (true)
    {
clearResetFlags:
        element<&Vehicle::pointActive>(call.reg(v0)) = 0;
        call.leave(s2, loopIndex - 0x1);
        loopIndex = call.reg(s2);
        call.leave(v0, call.reg(v0) - 0x1);
        if (static_cast<int64_t>(call.reg64(s2)) < 0)
            break;
        if (call.checkpoint(32, kClearResetFlags)) return;
    }
     goto chooseMode;
pointers:
    {
        const uint32_t carMatrixD06 = self + 0xd0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector = call.reg(v0);
        const uint32_t turnedTireDownAt3 = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, turnedTireDown);
        const uint32_t carPosition2 = self + 0x1d0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0 = carMatrixD06;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition = carPosition2;
        const uint32_t carPosition2404 = self + 0x240;
        const uint32_t carMatrix4e03 = self + 0x4e0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition240 = carPosition2404;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrix4e0 = carMatrix4e03;
        call.leave(v0, carMatrix4e03);
        call.leave(v1, carPosition2404);
        call.leave(s7, turnedTireDownAt3);
    }
chooseMode:
    if (call.callGuest(8, kCollisShouldBeOnTires, kOnTiresTested, {argIn64(a0, car.full())})) return;
onTiresTested:
    call.leave(s1, 2);
    tireDat = call.reg(s1);
    if (onTires.full() != 0)
    {
        contactMode3 = as<Vehicle>(self)->contactMode;
        call.leave(v0, contactMode3);
        call.leave(a0, self + 0x7f0);
        if (wide(contactMode3) == 2ull)
            goto modeChosen;
        if (call.callGuest(8, kMathfCopyVector, kTiresCopy7f0, {argIn(a1, self + 0x5c0)})) return;
    tiresCopy7f0:
        if (call.callGuest(8, kMathfCopyVector, kTiresCopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x5d0)})) return;
    tiresCopy800:
        if (call.callGuest(8, kMathfCopyVector, kTiresCopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x5e0)})) return;
    tiresCopy810:
        if (call.callGuest(8, kMathfCopyVector, kTiresCopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x5f0)})) return;
    tiresCopy820:
        carCollisionTest = as<Vehicle>(self)->carCollisionTest;
        call.leave(v0, carCollisionTest);
        as<Vehicle>(self)->contactMode = tireDat;
        if (wide(carCollisionTest) == 0)
            goto modeChosen;
        {
            bodyWidth2 = as<Vehicle>(self)->bodyWidth;
            const uint32_t vector = self + 0x830;
            {
                const uint32_t negWidth = bodyWidth2 ^ 0x80000000;
                const uint32_t bottomZ = as<Vehicle>(self)->bottomZ;
                const uint32_t bodyHeight = as<Vehicle>(self)->bodyHeight;
                const uint32_t bodyFrontY = as<Vehicle>(self)->bodyFrontY;
                const uint32_t raisedBottomZ = bozo::fadd(ctx, bottomZ, bodyHeight);
                const uint32_t hitPointX = bozo::fmul(ctx, negWidth, 0x3f000000u);
                f[0] = bottomZ;
                vectorX = hitPointX;
                vectorY = bodyFrontY;
                vectorZ = raisedBottomZ;
                f[20] = 0x3f000000u;
                f[21] = 0u;
                f[22] = 0x3f800000u;
            }
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfSetFVector, kTiresSet830, {argIn(a0, vector)})) return;
        }
    tiresSet830:
        bodyWidth3 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x840);
        {
            const uint32_t bottomZ2 = as<Vehicle>(self)->bottomZ;
            const uint32_t bodyHeight2 = as<Vehicle>(self)->bodyHeight;
            const uint32_t hitPointX2 = bozo::fmul(ctx, bodyWidth3, f[20]);
            const uint32_t bodyFrontY2 = as<Vehicle>(self)->bodyFrontY;
            const uint32_t raisedBottomZ2 = bozo::fadd(ctx, bottomZ2, bodyHeight2);
            f[0] = bottomZ2;
            vectorX = hitPointX2;
            vectorY = bodyFrontY2;
            vectorZ = raisedBottomZ2;
        }
        if (call.callGuest(8, kMathfSetFVector, kTiresSet840)) return;
    tiresSet840:
        bodyWidth4 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x850);
        {
            const uint32_t bottomZ3 = as<Vehicle>(self)->bottomZ;
            const uint32_t bodyHeight3 = as<Vehicle>(self)->bodyHeight;
            const uint32_t hitPointX3 = bozo::fmul(ctx, bodyWidth4, f[20]);
            const uint32_t bodyRearY = as<Vehicle>(self)->bodyRearY;
            const uint32_t raisedBottomZ3 = bozo::fadd(ctx, bottomZ3, bodyHeight3);
            f[0] = bottomZ3;
            vectorX = hitPointX3;
            vectorY = bodyRearY;
            vectorZ = raisedBottomZ3;
        }
        if (call.callGuest(8, kMathfSetFVector, kTiresSet850)) return;
    tiresSet850:
        bodyWidth5 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x860);
        {
            const uint32_t bottomZ4 = as<Vehicle>(self)->bottomZ;
            const uint32_t negWidth2 = bodyWidth5 ^ 0x80000000;
            const uint32_t bodyHeight4 = as<Vehicle>(self)->bodyHeight;
            const uint32_t bodyRearY2 = as<Vehicle>(self)->bodyRearY;
            const uint32_t raisedBottomZ4 = bozo::fadd(ctx, bottomZ4, bodyHeight4);
            const uint32_t hitPointX4 = bozo::fmul(ctx, negWidth2, f[20]);
            f[0] = bottomZ4;
            vectorX = hitPointX4;
            vectorY = bodyRearY2;
            vectorZ = raisedBottomZ4;
        }
        if (call.callGuest(8, kMathfSetFVector, kTiresSet860)) return;
    tiresSet860:
        bottomZ14 = as<Vehicle>(self)->bottomZ;
        call.leave(a0, self + 0x870);
        vectorY = as<Vehicle>(self)->rearAxleY;
        vectorX = f[21];
        vectorZ = bozo::fadd(ctx, bottomZ14, f[22]);
        if (call.callGuest(8, kMathfSetFVector, kTiresSet870)) return;
    tiresSet870:
        bottomZ15 = as<Vehicle>(self)->bottomZ;
        vectorX = f[21];
        vectorY = as<Vehicle>(self)->frontAxleY;
        call.leave(a0, self + 0x880);
        vectorZ = bozo::fadd(ctx, bottomZ15, f[22]);
    }
    else
    {
    notOnTires:
        vehicleKind = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind);
        call.leave(v0, 0xc0);
        if (wide(vehicleKind) == 0xc0ull)
        {
            sweetToothArmed = as<Vehicle>(self)->sweetToothArmed;
            call.leave(v0, sweetToothArmed);
            if (wide(sweetToothArmed) != 0)
            {
                call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
                goto lowerPoints;
            }
        }
    checkTop:
        if (call.callGuest(8, kCollisShouldBeOnTop, kOnTopTested, {argIn64(a0, car.full())})) return;
    onTopTested:
        call.leave(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector);
        if (onTop.full() != 0)
        {
            f[22] = 0;
            call.leave(at, 0x3f800000); // 1.0f
            f[21] = 0x3f800000u;
            vectorX = 0u;
            vectorY = 0u;
            vectorZ = 0x3f800000u;
            if (call.callGuest(8, kMathfSetFVector, kTopUp)) return;
        topUp:
            {
                f[20] = 0x3f000000u;
                const uint32_t carMatrixD0 = as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0;
                const uint64_t turnedAxis = call.reg64(sp);
                const uint32_t axisVector = as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector;
                call.leave(at, 0x3f000000);
                if (call.callGuest(8, kTransform, kTopUpTurned, {argIn(a0, carMatrixD0), argIn(a1, axisVector), argIn64(a2, turnedAxis)})) return;
            }
        topUpTurned:
            topUpY = as<VehicleCollisSetupHitPointsFrame>(call.sp())->topUpY;
            f[0] = topUpY;
            bozo::fcompare(ctx, bozo::ps2f::lt(topUpY, f[20]));
            call.leave(s1, 4);
            tireDat = call.reg(s1);
            if (bozo::fcond(ctx))
            {
                call.leave(v0, as<Vehicle>(self)->contactMode);
            }
            else
            {
            topMode5:
                call.leave(v0, as<Vehicle>(self)->contactMode);
                call.leave(s1, 5);
                tireDat = call.reg(s1);
            }
        topMode:
            call.leave(a0, self + 0x7f0);
            if (call.reg64(v0) == call.reg64(s1))
                goto modeChosen;
            if (call.callGuest(8, kMathfCopyVector, kTopCopy7f0, {argIn(a1, self + 0x6c0)})) return;
        topCopy7f0:
            if (call.callGuest(8, kMathfCopyVector, kTopCopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x6d0)})) return;
        topCopy800:
            if (call.callGuest(8, kMathfCopyVector, kTopCopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x6f0)})) return;
        topCopy810:
            if (call.callGuest(8, kMathfCopyVector, kTopCopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x700)})) return;
        topCopy820:
            carCollisionTest2 = as<Vehicle>(self)->carCollisionTest;
            call.leave(v0, carCollisionTest2);
            as<Vehicle>(self)->contactMode = tireDat;
            if (wide(carCollisionTest2) == 0)
                goto modeChosen;
            bodyWidth6 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x830);
            {
                const uint32_t topHeightFront = as<Vehicle>(self)->topHeightFront;
                const uint32_t bodyHeight5 = as<Vehicle>(self)->bodyHeight;
                const uint32_t hitPointX5 = bozo::fmul(ctx, bodyWidth6, f[20]);
                const uint32_t bodyFrontY3 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t loweredTopZ = bozo::fsub(ctx, topHeightFront, bodyHeight5);
                f[0] = topHeightFront;
                vectorX = hitPointX5;
                vectorY = bodyFrontY3;
                vectorZ = loweredTopZ;
            }
            if (call.callGuest(8, kMathfSetFVector, kTopSet830)) return;
        topSet830:
            bodyWidth7 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x840);
            {
                const uint32_t topHeightFront2 = as<Vehicle>(self)->topHeightFront;
                const uint32_t negWidth3 = bodyWidth7 ^ 0x80000000;
                const uint32_t bodyHeight6 = as<Vehicle>(self)->bodyHeight;
                const uint32_t bodyFrontY4 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t loweredTopZ2 = bozo::fsub(ctx, topHeightFront2, bodyHeight6);
                const uint32_t hitPointX6 = bozo::fmul(ctx, negWidth3, f[20]);
                f[0] = topHeightFront2;
                vectorX = hitPointX6;
                vectorY = bodyFrontY4;
                vectorZ = loweredTopZ2;
            }
            if (call.callGuest(8, kMathfSetFVector, kTopSet840)) return;
        topSet840:
            bodyWidth8 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x850);
            {
                const uint32_t topHeightRear = as<Vehicle>(self)->topHeightRear;
                const uint32_t negWidth4 = bodyWidth8 ^ 0x80000000;
                const uint32_t bodyHeight7 = as<Vehicle>(self)->bodyHeight;
                const uint32_t bodyRearY3 = as<Vehicle>(self)->bodyRearY;
                const uint32_t loweredTopZ3 = bozo::fsub(ctx, topHeightRear, bodyHeight7);
                const uint32_t hitPointX7 = bozo::fmul(ctx, negWidth4, f[20]);
                f[0] = topHeightRear;
                vectorX = hitPointX7;
                vectorY = bodyRearY3;
                vectorZ = loweredTopZ3;
            }
            if (call.callGuest(8, kMathfSetFVector, kTopSet850)) return;
        topSet850:
            bodyWidth9 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x860);
            {
                const uint32_t topHeightRear2 = as<Vehicle>(self)->topHeightRear;
                const uint32_t bodyHeight8 = as<Vehicle>(self)->bodyHeight;
                const uint32_t hitPointX8 = bozo::fmul(ctx, bodyWidth9, f[20]);
                const uint32_t bodyRearY4 = as<Vehicle>(self)->bodyRearY;
                const uint32_t loweredTopZ4 = bozo::fsub(ctx, topHeightRear2, bodyHeight8);
                f[0] = topHeightRear2;
                vectorX = hitPointX8;
                vectorY = bodyRearY4;
                vectorZ = loweredTopZ4;
            }
            if (call.callGuest(8, kMathfSetFVector, kTopSet860)) return;
        topSet860:
            topHeightMid2 = as<Vehicle>(self)->topHeightMid;
            call.leave(a0, self + 0x870);
            vectorY = as<Vehicle>(self)->rearAxleY;
            vectorX = f[22];
            vectorZ = bozo::fsub(ctx, topHeightMid2, f[21]);
            if (call.callGuest(8, kMathfSetFVector, kTopSet870)) return;
        topSet870:
            topHeightFront8 = as<Vehicle>(self)->topHeightFront;
            vectorX = f[22];
            vectorY = as<Vehicle>(self)->frontAxleY;
            call.leave(a0, self + 0x880);
            vectorZ = bozo::fsub(ctx, topHeightFront8, f[21]);
            if (call.callGuest(8, kMathfSetFVector, kTopSet880)) return;
        topSet880:
            vehicleKind2 = as<Vehicle>(self)->vehicleKind;
            call.leave(v1, vehicleKind2);
            call.leave(v0, 0x140);
            if (wide(vehicleKind2) != 0x140ull)
            {
                call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
                goto lowerPoints;
            }
            c5_062 = 0x40a1fbe7u; // 5.062f
            f[0] = c5_062;
            cminus1_701 = 0xbfd9ba5eu; // -1.701f
            f[1] = cminus1_701;
            as<Vehicle>(self)->testPoints[7].x = c5_062;
            as<Vehicle>(self)->testPoints[6].x = cminus1_701;
            as<Vehicle>(self)->testPoints[9].x = f[21];
            as<Vehicle>(self)->testPoints[4].x = c5_062;
            as<Vehicle>(self)->testPoints[5].x = cminus1_701;
            as<Vehicle>(self)->testPoints[8].x = f[21];
            goto modeChosen;
        }
    notOnTop:
        orientationForwardWord8 = as<Vehicle>(self)->orientationForwardWord8;
        f[1] = orientationForwardWord8;
        cminus0_7 = 0xbf333333u; // -0.7f
        f[0] = cminus0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(orientationForwardWord8, cminus0_7));
        call.leave(s1, 8);
        tireDat = call.reg(s1);
        if (bozo::fcond(ctx))
        {
            contactMode4 = as<Vehicle>(self)->contactMode;
            call.leave(v0, contactMode4);
            call.leave(a0, self + 0x7f0);
            if (wide(contactMode4) == 8ull)
                goto modeChosen;
            if (call.callGuest(8, kMathfCopyVector, kNoseDownCopy7f0, {argIn(a1, self + 0x6d0)})) return;
        noseDownCopy7f0:
            if (call.callGuest(8, kMathfCopyVector, kNoseDownCopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x6c0)})) return;
        noseDownCopy800:
            if (call.callGuest(8, kMathfCopyVector, kNoseDownCopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x5d0)})) return;
        noseDownCopy810:
            if (call.callGuest(8, kMathfCopyVector, kNoseDownCopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x5c0)})) return;
        noseDownCopy820:
            carCollisionTest3 = as<Vehicle>(self)->carCollisionTest;
            call.leave(v0, carCollisionTest3);
            as<Vehicle>(self)->contactMode = tireDat;
            if (wide(carCollisionTest3) == 0)
                goto modeChosen;
            {
                bodyWidth10 = as<Vehicle>(self)->bodyWidth;
                const uint32_t vector2 = self + 0x830;
                {
                    const uint32_t negWidth5 = bodyWidth10 ^ 0x80000000;
                    const uint32_t bodyFrontY5 = as<Vehicle>(self)->bodyFrontY;
                    const uint32_t bodyHeight9 = as<Vehicle>(self)->bodyHeight;
                    const uint32_t topHeightFront3 = as<Vehicle>(self)->topHeightFront;
                    const uint32_t insetFrontY = bozo::fsub(ctx, bodyFrontY5, bodyHeight9);
                    const uint32_t hitPointX9 = bozo::fmul(ctx, negWidth5, 0x3f000000u);
                    f[0] = bodyFrontY5;
                    vectorX = hitPointX9;
                    vectorY = insetFrontY;
                    vectorZ = topHeightFront3;
                    f[20] = 0x3f000000u;
                    f[21] = 0u;
                    f[22] = 0x40800000u;
                }
                call.leave(at, 0x40800000);
                if (call.callGuest(8, kMathfSetFVector, kNoseDownSet830, {argIn(a0, vector2)})) return;
            }
        noseDownSet830:
            bodyWidth11 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x840);
            {
                const uint32_t bodyFrontY6 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t bodyHeight10 = as<Vehicle>(self)->bodyHeight;
                const uint32_t hitPointX10 = bozo::fmul(ctx, bodyWidth11, f[20]);
                const uint32_t topHeightFront4 = as<Vehicle>(self)->topHeightFront;
                const uint32_t insetFrontY2 = bozo::fsub(ctx, bodyFrontY6, bodyHeight10);
                f[0] = bodyFrontY6;
                vectorX = hitPointX10;
                vectorY = insetFrontY2;
                vectorZ = topHeightFront4;
            }
            if (call.callGuest(8, kMathfSetFVector, kNoseDownSet840)) return;
        noseDownSet840:
            bodyWidth12 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x850);
            {
                const uint32_t bodyFrontY7 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t bodyHeight11 = as<Vehicle>(self)->bodyHeight;
                const uint32_t hitPointX11 = bozo::fmul(ctx, bodyWidth12, f[20]);
                const uint32_t bottomZ5 = as<Vehicle>(self)->bottomZ;
                const uint32_t insetFrontY3 = bozo::fsub(ctx, bodyFrontY7, bodyHeight11);
                f[0] = bodyFrontY7;
                vectorX = hitPointX11;
                vectorY = insetFrontY3;
                vectorZ = bottomZ5;
            }
            if (call.callGuest(8, kMathfSetFVector, kNoseDownSet850)) return;
        noseDownSet850:
            bodyWidth13 = as<Vehicle>(self)->bodyWidth;
            call.leave(a0, self + 0x860);
            {
                const uint32_t bodyFrontY8 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t negWidth6 = bodyWidth13 ^ 0x80000000;
                const uint32_t bodyHeight12 = as<Vehicle>(self)->bodyHeight;
                const uint32_t bottomZ6 = as<Vehicle>(self)->bottomZ;
                const uint32_t insetFrontY4 = bozo::fsub(ctx, bodyFrontY8, bodyHeight12);
                const uint32_t hitPointX12 = bozo::fmul(ctx, negWidth6, f[20]);
                f[0] = bodyFrontY8;
                vectorX = hitPointX12;
                vectorY = insetFrontY4;
                vectorZ = bottomZ6;
            }
            if (call.callGuest(8, kMathfSetFVector, kNoseDownSet860)) return;
        noseDownSet860:
            bodyFrontY15 = as<Vehicle>(self)->bodyFrontY;
            call.leave(a0, self + 0x870);
            vectorZ = as<Vehicle>(self)->bottomZ;
            vectorX = f[21];
            vectorY = bozo::fsub(ctx, bodyFrontY15, f[22]);
            if (call.callGuest(8, kMathfSetFVector, kNoseDownSet870)) return;
        noseDownSet870:
            bodyFrontY16 = as<Vehicle>(self)->bodyFrontY;
            vectorX = f[21];
            vectorZ = as<Vehicle>(self)->topHeightFront;
            call.leave(a0, self + 0x880);
            vectorY = bozo::fsub(ctx, bodyFrontY16, f[22]);
            goto lastPoint;
        }
    checkNoseUp:
        c0_7 = 0x3f333333u; // 0.7f
        f[0] = c0_7;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_7, f[1]));
        call.leave(s1, 7);
        tireDat = call.reg(s1);
        if (!bozo::fcond(ctx))
            goto side;
        contactMode5 = as<Vehicle>(self)->contactMode;
        call.leave(v0, contactMode5);
        call.leave(a0, self + 0x7f0);
        if (wide(contactMode5) == call.reg64(s1))
            goto modeChosen;
        if (call.callGuest(8, kMathfCopyVector, kNoseUpCopy7f0, {argIn(a1, self + 0x5f0)})) return;
    noseUpCopy7f0:
        if (call.callGuest(8, kMathfCopyVector, kNoseUpCopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x5e0)})) return;
    noseUpCopy800:
        if (call.callGuest(8, kMathfCopyVector, kNoseUpCopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x700)})) return;
    noseUpCopy810:
        if (call.callGuest(8, kMathfCopyVector, kNoseUpCopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x6f0)})) return;
    noseUpCopy820:
        carCollisionTest4 = as<Vehicle>(self)->carCollisionTest;
        call.leave(v0, carCollisionTest4);
        as<Vehicle>(self)->contactMode = tireDat;
        if (wide(carCollisionTest4) == 0)
            goto modeChosen;
        {
            bodyWidth14 = as<Vehicle>(self)->bodyWidth;
            const uint32_t vector3 = self + 0x830;
            {
                const uint32_t negWidth7 = bodyWidth14 ^ 0x80000000;
                const uint32_t bodyRearY5 = as<Vehicle>(self)->bodyRearY;
                const uint32_t bodyHeight13 = as<Vehicle>(self)->bodyHeight;
                const uint32_t bottomZ7 = as<Vehicle>(self)->bottomZ;
                const uint32_t insetRearY = bozo::fadd(ctx, bodyRearY5, bodyHeight13);
                const uint32_t hitPointX13 = bozo::fmul(ctx, negWidth7, 0x3f000000u);
                const uint32_t negBottomZ = bottomZ7 ^ 0x80000000;
                f[0] = bodyRearY5;
                vectorX = hitPointX13;
                vectorY = insetRearY;
                vectorZ = negBottomZ;
                f[20] = 0x3f000000u;
                f[21] = 0u;
                f[22] = 0x40800000u;
            }
            call.leave(at, 0x40800000);
            if (call.callGuest(8, kMathfSetFVector, kNoseUpSet830, {argIn(a0, vector3)})) return;
        }
    noseUpSet830:
        bodyWidth15 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x840);
        {
            const uint32_t bodyRearY6 = as<Vehicle>(self)->bodyRearY;
            const uint32_t bodyHeight14 = as<Vehicle>(self)->bodyHeight;
            const uint32_t hitPointX14 = bozo::fmul(ctx, bodyWidth15, f[20]);
            const uint32_t bottomZ8 = as<Vehicle>(self)->bottomZ;
            const uint32_t insetRearY2 = bozo::fadd(ctx, bodyRearY6, bodyHeight14);
            const uint32_t negBottomZ2 = bottomZ8 ^ 0x80000000;
            f[0] = bodyRearY6;
            vectorX = hitPointX14;
            vectorY = insetRearY2;
            vectorZ = negBottomZ2;
        }
        if (call.callGuest(8, kMathfSetFVector, kNoseUpSet840)) return;
    noseUpSet840:
        bodyWidth16 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x850);
        {
            const uint32_t bodyRearY7 = as<Vehicle>(self)->bodyRearY;
            const uint32_t bodyHeight15 = as<Vehicle>(self)->bodyHeight;
            const uint32_t hitPointX15 = bozo::fmul(ctx, bodyWidth16, f[20]);
            const uint32_t topHeightRear3 = as<Vehicle>(self)->topHeightRear;
            const uint32_t insetRearY3 = bozo::fadd(ctx, bodyRearY7, bodyHeight15);
            const uint32_t negTopRear = topHeightRear3 ^ 0x80000000;
            f[0] = bodyRearY7;
            vectorX = hitPointX15;
            vectorY = insetRearY3;
            vectorZ = negTopRear;
        }
        if (call.callGuest(8, kMathfSetFVector, kNoseUpSet850)) return;
    noseUpSet850:
        bodyWidth17 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x860);
        {
            const uint32_t bodyRearY8 = as<Vehicle>(self)->bodyRearY;
            const uint32_t negWidth8 = bodyWidth17 ^ 0x80000000;
            const uint32_t bodyHeight16 = as<Vehicle>(self)->bodyHeight;
            const uint32_t topHeightRear4 = as<Vehicle>(self)->topHeightRear;
            const uint32_t insetRearY4 = bozo::fadd(ctx, bodyRearY8, bodyHeight16);
            const uint32_t hitPointX16 = bozo::fmul(ctx, negWidth8, f[20]);
            const uint32_t negTopRear2 = topHeightRear4 ^ 0x80000000;
            f[0] = bodyRearY8;
            vectorX = hitPointX16;
            vectorY = insetRearY4;
            vectorZ = negTopRear2;
        }
        if (call.callGuest(8, kMathfSetFVector, kNoseUpSet860)) return;
    noseUpSet860:
        bodyRearY17 = as<Vehicle>(self)->bodyRearY;
        call.leave(a0, self + 0x870);
        topHeightRear5 = as<Vehicle>(self)->topHeightRear;
        vectorX = f[21];
        vectorY = bozo::fadd(ctx, bodyRearY17, f[22]);
        vectorZ = topHeightRear5 ^ 0x80000000;
        if (call.callGuest(8, kMathfSetFVector, kNoseUpSet870)) return;
    noseUpSet870:
        bodyRearY18 = as<Vehicle>(self)->bodyRearY;
        vectorX = f[21];
        bottomZ17 = as<Vehicle>(self)->bottomZ;
        call.leave(a0, self + 0x880);
        vectorY = bozo::fadd(ctx, bodyRearY18, f[22]);
        vectorZ = bottomZ17 ^ 0x80000000;
    }
lastPoint:
     if (call.callGuest(8, kMathfSetFVector, kSet880)) return;
set880:
    vehicleKind3 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind3);
    call.leave(v0, 0x140);
    if (wide(vehicleKind3) != 0x140ull)
    {
        call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
        goto lowerPoints;
    }
    cminus5_062 = 0xc0a1fbe7u; // -5.062f
    f[0] = cminus5_062;
    c1_701 = 0x3fd9ba5eu; // 1.701f
    f[1] = c1_701;
    call.leave(at, 0xbf800000); // -1.0f
    f[2] = 0xbf800000u;
    as<Vehicle>(self)->testPoints[6].x = c1_701;
    as<Vehicle>(self)->testPoints[7].x = cminus5_062;
    as<Vehicle>(self)->testPoints[9].x = 0xbf800000u;
    as<Vehicle>(self)->testPoints[4].x = cminus5_062;
    as<Vehicle>(self)->testPoints[5].x = c1_701;
    as<Vehicle>(self)->testPoints[8].x = 0xbf800000u;
    goto modeChosen;
side:
    {
        f[21] = 0;
        f[22] = 0x3f800000u;
        const uint32_t axisVector2 = as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector;
        vectorX = 0u;
        vectorY = 0u;
        vectorZ = 0x3f800000u;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfSetFVector, kSideAxis, {argIn(a0, axisVector2)})) return;
    }
sideAxis:
    if (call.callGuest(8, kTransform, kSideAxisTurned, {argIn(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0), argIn64(a2, call.reg64(sp)), argIn(a1, as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector)})) return;
sideAxisTurned:
    sideAxisX = as<VehicleCollisSetupHitPointsFrame>(call.sp())->sideAxisX;
    f[0] = sideAxisX;
    bozo::fcompare(ctx, bozo::ps2f::lt(sideAxisX, f[21]));
    call.leave(s1, 3);
    tireDat = call.reg(s1);
    if (bozo::fcond(ctx))
    {
        contactMode6 = as<Vehicle>(self)->contactMode;
        call.leave(v0, contactMode6);
        call.leave(a0, self + 0x7f0);
        if (wide(contactMode6) == 3ull)
            goto modeChosen;
        if (call.callGuest(8, kMathfCopyVector, kSideACopy7f0, {argIn(a1, self + 0x5d0)})) return;
    sideACopy7f0:
        if (call.callGuest(8, kMathfCopyVector, kSideACopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x6c0)})) return;
    sideACopy800:
        if (call.callGuest(8, kMathfCopyVector, kSideACopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x700)})) return;
    sideACopy810:
        if (call.callGuest(8, kMathfCopyVector, kSideACopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x5e0)})) return;
    sideACopy820:
        carCollisionTest5 = as<Vehicle>(self)->carCollisionTest;
        call.leave(v0, carCollisionTest5);
        as<Vehicle>(self)->contactMode = tireDat;
        if (wide(carCollisionTest5) == 0)
            goto modeChosen;
        {
            f[20] = 0x3f000000u;
            const uint32_t vector4 = self + 0x830;
            {
                const uint32_t bodyWidth = as<Vehicle>(self)->bodyWidth;
                const uint32_t bodyHeight17 = as<Vehicle>(self)->bodyHeight;
                const uint32_t sideWidth = bozo::fmul(ctx, bodyWidth, 0x3f000000u);
                const uint32_t bottomZ9 = as<Vehicle>(self)->bottomZ;
                const uint32_t bodyFrontY9 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t negBottomZ3 = bottomZ9 ^ 0x80000000;
                const uint32_t insetSideX = bozo::fsub(ctx, sideWidth, bodyHeight17);
                f[0] = bodyHeight17;
                vectorX = insetSideX;
                vectorY = bodyFrontY9;
                vectorZ = negBottomZ3;
            }
            call.leave(at, 0x3f000000);
            if (call.callGuest(8, kMathfSetFVector, kSideASet830, {argIn(a0, vector4)})) return;
        }
    sideASet830:
        bodyWidth18 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x840);
        {
            const uint32_t bodyHeight18 = as<Vehicle>(self)->bodyHeight;
            const uint32_t sideWidth2 = bozo::fmul(ctx, bodyWidth18, f[20]);
            const uint32_t topHeightFront5 = as<Vehicle>(self)->topHeightFront;
            const uint32_t bodyFrontY10 = as<Vehicle>(self)->bodyFrontY;
            const uint32_t negTopFront = topHeightFront5 ^ 0x80000000;
            const uint32_t insetSideX2 = bozo::fsub(ctx, sideWidth2, bodyHeight18);
            f[0] = bodyHeight18;
            vectorX = insetSideX2;
            vectorY = bodyFrontY10;
            vectorZ = negTopFront;
        }
        if (call.callGuest(8, kMathfSetFVector, kSideASet840)) return;
    sideASet840:
        bodyWidth19 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x850);
        {
            const uint32_t bodyHeight19 = as<Vehicle>(self)->bodyHeight;
            const uint32_t sideWidth3 = bozo::fmul(ctx, bodyWidth19, f[20]);
            const uint32_t topHeightRear6 = as<Vehicle>(self)->topHeightRear;
            const uint32_t bodyRearY9 = as<Vehicle>(self)->bodyRearY;
            const uint32_t negTopRear3 = topHeightRear6 ^ 0x80000000;
            const uint32_t insetSideX3 = bozo::fsub(ctx, sideWidth3, bodyHeight19);
            f[0] = bodyHeight19;
            vectorX = insetSideX3;
            vectorY = bodyRearY9;
            vectorZ = negTopRear3;
        }
        if (call.callGuest(8, kMathfSetFVector, kSideASet850)) return;
    sideASet850:
        bodyWidth20 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x860);
        {
            const uint32_t bodyHeight20 = as<Vehicle>(self)->bodyHeight;
            const uint32_t sideWidth4 = bozo::fmul(ctx, bodyWidth20, f[20]);
            const uint32_t bottomZ10 = as<Vehicle>(self)->bottomZ;
            const uint32_t bodyRearY10 = as<Vehicle>(self)->bodyRearY;
            const uint32_t negBottomZ4 = bottomZ10 ^ 0x80000000;
            const uint32_t insetSideX4 = bozo::fsub(ctx, sideWidth4, bodyHeight20);
            f[0] = bodyHeight20;
            vectorX = insetSideX4;
            vectorY = bodyRearY10;
            vectorZ = negBottomZ4;
        }
        if (call.callGuest(8, kMathfSetFVector, kSideASet860)) return;
    sideASet860:
        bodyWidth21 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x870);
        vectorY = as<Vehicle>(self)->rearAxleY;
        vectorZ = f[21];
        sideWidthA = bozo::fmul(ctx, bodyWidth21, f[20]);
        vectorX = bozo::fsub(ctx, sideWidthA, f[22]);
        if (call.callGuest(8, kMathfSetFVector, kSideASet870)) return;
    sideASet870:
        bodyWidth22 = as<Vehicle>(self)->bodyWidth;
        vectorZ = f[21];
        vectorY = as<Vehicle>(self)->frontAxleY;
        call.leave(a0, self + 0x880);
        sideWidthB = bozo::fmul(ctx, bodyWidth22, f[20]);
        vectorX = bozo::fsub(ctx, sideWidthB, f[22]);
        if (call.callGuest(8, kMathfSetFVector, kSideASet880)) return;
    sideASet880:
        call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
        goto lowerPoints;
    }
sideMode6:
    contactMode7 = as<Vehicle>(self)->contactMode;
    call.leave(v0, contactMode7);
    call.leave(s1, 6);
    tireDat = call.reg(s1);
    call.leave(a0, self + 0x7f0);
    if (wide(contactMode7) == 6ull)
        goto modeChosen;
    if (call.callGuest(8, kMathfCopyVector, kSideBCopy7f0, {argIn(a1, self + 0x6d0)})) return;
sideBCopy7f0:
    if (call.callGuest(8, kMathfCopyVector, kSideBCopy800, {argIn(a0, self + 0x800), argIn(a1, self + 0x5c0)})) return;
sideBCopy800:
    if (call.callGuest(8, kMathfCopyVector, kSideBCopy810, {argIn(a0, self + 0x810), argIn(a1, self + 0x5f0)})) return;
sideBCopy810:
    if (call.callGuest(8, kMathfCopyVector, kSideBCopy820, {argIn(a0, self + 0x820), argIn(a1, self + 0x6f0)})) return;
sideBCopy820:
    carCollisionTest6 = as<Vehicle>(self)->carCollisionTest;
    call.leave(v0, carCollisionTest6);
    as<Vehicle>(self)->contactMode = tireDat;
    if (wide(carCollisionTest6) == 0)
        goto modeChosen;
    {
        bodyWidth23 = as<Vehicle>(self)->bodyWidth;
        const uint32_t vector5 = self + 0x830;
        {
            const uint32_t negWidth9 = bodyWidth23 ^ 0x80000000;
            const uint32_t bodyHeight21 = as<Vehicle>(self)->bodyHeight;
            const uint32_t bodyFrontY11 = as<Vehicle>(self)->bodyFrontY;
            const uint32_t topHeightFront6 = as<Vehicle>(self)->topHeightFront;
            const uint32_t farWidth = bozo::fmul(ctx, negWidth9, 0x3f000000u);
            const uint32_t outsetSideX = bozo::fadd(ctx, farWidth, bodyHeight21);
            f[0] = bodyHeight21;
            vectorX = outsetSideX;
            vectorY = bodyFrontY11;
            vectorZ = topHeightFront6;
            f[20] = 0x3f000000u;
        }
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kMathfSetFVector, kSideBSet830, {argIn(a0, vector5)})) return;
    }
sideBSet830:
    bodyWidth24 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x840);
    {
        const uint32_t bodyHeight22 = as<Vehicle>(self)->bodyHeight;
        const uint32_t negWidth10 = bodyWidth24 ^ 0x80000000;
        const uint32_t bodyFrontY12 = as<Vehicle>(self)->bodyFrontY;
        const uint32_t bottomZ11 = as<Vehicle>(self)->bottomZ;
        const uint32_t farWidth2 = bozo::fmul(ctx, negWidth10, f[20]);
        const uint32_t outsetSideX2 = bozo::fadd(ctx, farWidth2, bodyHeight22);
        f[0] = bodyHeight22;
        vectorX = outsetSideX2;
        vectorY = bodyFrontY12;
        vectorZ = bottomZ11;
    }
    if (call.callGuest(8, kMathfSetFVector, kSideBSet840)) return;
sideBSet840:
    bodyWidth25 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x850);
    {
        const uint32_t bodyHeight23 = as<Vehicle>(self)->bodyHeight;
        const uint32_t negWidth11 = bodyWidth25 ^ 0x80000000;
        const uint32_t bodyRearY11 = as<Vehicle>(self)->bodyRearY;
        const uint32_t bottomZ12 = as<Vehicle>(self)->bottomZ;
        const uint32_t farWidth3 = bozo::fmul(ctx, negWidth11, f[20]);
        const uint32_t outsetSideX3 = bozo::fadd(ctx, farWidth3, bodyHeight23);
        f[0] = bodyHeight23;
        vectorX = outsetSideX3;
        vectorY = bodyRearY11;
        vectorZ = bottomZ12;
    }
    if (call.callGuest(8, kMathfSetFVector, kSideBSet850)) return;
sideBSet850:
    bodyWidth26 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x860);
    {
        const uint32_t bodyHeight24 = as<Vehicle>(self)->bodyHeight;
        const uint32_t negWidth12 = bodyWidth26 ^ 0x80000000;
        const uint32_t bodyRearY12 = as<Vehicle>(self)->bodyRearY;
        const uint32_t topHeightRear7 = as<Vehicle>(self)->topHeightRear;
        const uint32_t farWidth4 = bozo::fmul(ctx, negWidth12, f[20]);
        const uint32_t outsetSideX4 = bozo::fadd(ctx, farWidth4, bodyHeight24);
        f[0] = bodyHeight24;
        vectorX = outsetSideX4;
        vectorY = bodyRearY12;
        vectorZ = topHeightRear7;
    }
    if (call.callGuest(8, kMathfSetFVector, kSideBSet860)) return;
sideBSet860:
    bodyWidth27 = as<Vehicle>(self)->bodyWidth;
    call.leave(a0, self + 0x870);
    {
        const uint32_t rearAxleY = as<Vehicle>(self)->rearAxleY;
        const uint32_t f14Value9 = f[21];
        const uint32_t negWidth13 = bodyWidth27 ^ 0x80000000;
        const uint32_t farWidth5 = bozo::fmul(ctx, negWidth13, f[20]);
        const uint32_t outsetSideX5 = bozo::fadd(ctx, farWidth5, f[22]);
        vectorX = outsetSideX5;
        vectorY = rearAxleY;
        vectorZ = f14Value9;
    }
    if (call.callGuest(8, kMathfSetFVector, kSideBSet870)) return;
sideBSet870:
    bodyWidth28 = as<Vehicle>(self)->bodyWidth;
    vectorZ = f[21];
    vectorY = as<Vehicle>(self)->frontAxleY;
    call.leave(a0, self + 0x880);
    {
        const uint32_t negWidth14 = bodyWidth28 ^ 0x80000000;
        const uint32_t farWidth6 = bozo::fmul(ctx, negWidth14, f[20]);
        const uint32_t outsetSideX6 = bozo::fadd(ctx, farWidth6, f[22]);
        vectorX = outsetSideX6;
    }
    if (call.callGuest(8, kMathfSetFVector, kSideBSet880)) return;
sideBSet880:
    call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
    goto lowerPoints;
resetPointers:
    {
        const uint32_t axisVector5 = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, tireDownX);
        const uint32_t carMatrixD04 = self + 0xd0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector = axisVector5;
        const uint32_t turnedTireDownAt4 = call.sp() + offsetof(VehicleCollisSetupHitPointsFrame, turnedTireDown);
        const uint32_t carPosition4 = self + 0x1d0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0 = carMatrixD04;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition = carPosition4;
        const uint32_t carPosition240 = self + 0x240;
        const uint32_t carMatrix4e04 = self + 0x4e0;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition240 = carPosition240;
        as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrix4e0 = carMatrix4e04;
        call.leave(v1, carMatrix4e04);
        call.leave(s7, turnedTireDownAt4);
    }
modeChosen:
    call.leave(v0, as<Vehicle>(self)->fullCollisionTest);
lowerPoints:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Vehicle>(self)->lowerPointsMode);
        goto noLowerPoints;
    }
    carCollisionTest7 = as<Vehicle>(self)->carCollisionTest;
    call.leave(v0, carCollisionTest7);
    call.leave(v1, 1);
    if (wide(carCollisionTest7) != 0)
    {
        lowerPointsMode = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode);
        call.leave(a2, self + 0x788);
        if (wide(lowerPointsMode) == 1ull)
            goto tires;
        as<Vehicle>(self)->pointSkidPlate[9] = call.reg(v1);
        as<Vehicle>(self)->lowerPointsMode = call.reg(v1);
        call.leave(a3, self + 0x830);
        as<Vehicle>(self)->pointSkidPlate[0] = call.reg(v1);
        call.leave(s1, self + 0x840);
        tireDat = call.reg(s1);
        as<Vehicle>(self)->pointSkidPlate[1] = call.reg(v1);
        call.leave(s3, self + 0x850);
        fVector = call.reg(s3);
        as<Vehicle>(self)->pointSkidPlate[2] = call.reg(v1);
        call.leave(s4, self + 0x860);
        as<Vehicle>(self)->pointSkidPlate[3] = call.reg(v1);
        call.leave(s5, self + 0x870);
        as<Vehicle>(self)->pointSkidPlate[8] = call.reg(v1);
        call.leave(s6, self + 0x880);
        call.leave(s2, 9);
        loopIndex = call.reg(s2);
        call.leave(v0, self + 0x791);
        while (true)
        {
    clearLowFlags:
            element<&Vehicle::pointActive>(call.reg(v0)) = 0;
            call.leave(s2, loopIndex - 0x1);
            loopIndex = call.reg(s2);
            call.leave(v0, call.reg(v0) - 0x1);
            if (static_cast<int64_t>(call.reg64(s2)) < 0)
                break;
            if (call.checkpoint(32, kClearLowFlags)) return;
        }
        call.move(a0, a2);
        call.leave(s2, 0xf);
        loopIndex = call.reg(s2);
        call.leave(a1, 1);
        while (true)
        {
    setBodyFlags:
            {
                const uint32_t pointActiveAt = call.reg(a0) + loopIndex;
                const uint32_t nextPoint = loopIndex + 1;
                element<&Vehicle::pointActive>(pointActiveAt) = call.reg(a1);
                morePoints = static_cast<int64_t>(wide(nextPoint)) < 50;
                call.leave(v0, morePoints);
                call.leave(v1, pointActiveAt);
                call.leave(s2, nextPoint);
                loopIndex = call.reg(s2);
            }
            if (wide(morePoints) == 0)
                break;
            if (call.checkpoint(32, kSetBodyFlags)) return;
        }
        {
            bodyWidth29 = as<Vehicle>(self)->bodyWidth;
            const uint64_t vector6 = call.reg64(a3);
            {
                const uint32_t negWidth15 = bodyWidth29 ^ 0x80000000;
                const uint32_t bottomZ13 = as<Vehicle>(self)->bottomZ;
                const uint32_t bodyFrontY13 = as<Vehicle>(self)->bodyFrontY;
                const uint32_t hitPointX17 = bozo::fmul(ctx, negWidth15, 0x3f000000u);
                const uint32_t liftedBottomZ = bozo::fadd(ctx, bottomZ13, 0x40400000u);
                vectorX = hitPointX17;
                vectorY = bodyFrontY13;
                vectorZ = liftedBottomZ;
                f[20] = 0x40400000u;
                f[21] = 0x3f000000u;
                f[22] = 0u;
                f[23] = 0x3f800000u;
            }
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfSetFVector, kSettledSet830, {argIn64(a0, vector6)})) return;
        }
    settledSet830:
        bodyWidth30 = as<Vehicle>(self)->bodyWidth;
        call.move(a0, s1);
        bottomZ18 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth30, f[21]);
        vectorY = as<Vehicle>(self)->bodyFrontY;
        vectorZ = bozo::fadd(ctx, bottomZ18, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kSettledSet840)) return;
    settledSet840:
        bodyWidth31 = as<Vehicle>(self)->bodyWidth;
        call.move(a0, s3);
        bottomZ19 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth31, f[21]);
        vectorY = as<Vehicle>(self)->bodyRearY;
        vectorZ = bozo::fadd(ctx, bottomZ19, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kSettledSet850)) return;
    settledSet850:
        bodyWidth32 = as<Vehicle>(self)->bodyWidth;
        call.move(a0, s4);
        {
            const uint32_t bottomZ16 = as<Vehicle>(self)->bottomZ;
            const uint32_t negWidth16 = bodyWidth32 ^ 0x80000000;
            const uint32_t bodyRearY13 = as<Vehicle>(self)->bodyRearY;
            const uint32_t liftedBottomZ2 = bozo::fadd(ctx, bottomZ16, f[20]);
            const uint32_t hitPointX18 = bozo::fmul(ctx, negWidth16, f[21]);
            vectorX = hitPointX18;
            vectorY = bodyRearY13;
            vectorZ = liftedBottomZ2;
        }
        if (call.callGuest(8, kMathfSetFVector, kSettledSet860)) return;
    settledSet860:
        bottomZ21 = as<Vehicle>(self)->bottomZ;
        call.move(a0, s5);
        vectorY = as<Vehicle>(self)->rearAxleY;
        vectorX = f[22];
        vectorZ = bozo::fadd(ctx, bottomZ21, f[23]);
        if (call.callGuest(8, kMathfSetFVector, kSettledSet870)) return;
    settledSet870:
        bottomZ22 = as<Vehicle>(self)->bottomZ;
        call.move(a0, s6);
        vectorY = as<Vehicle>(self)->frontAxleY;
        vectorX = f[22];
        vectorZ = bozo::fadd(ctx, bottomZ22, f[23]);
        if (call.callGuest(8, kMathfSetFVector, kSettledSet880)) return;
    settledSet880:
        vehicleKind4 = as<Vehicle>(self)->vehicleKind;
        call.leave(v1, vehicleKind4);
        call.leave(v0, 0x140);
        if (wide(vehicleKind4) != 0x140ull)
        {
            call.move(fp, s7);
            goto tiresSetup;
        }
        {
            f[2] = 0xc0a1fbe7u; // -5.062f
            f[1] = 0x3fd9ba5eu; // 1.701f
            f[0] = 0xbf800000u;
            call.leave(at, 0xbf800000u);
            call.leave(s2, 5);
            loopIndex = call.reg(s2);
        }
        while (true)
        {
    kind140Points:
            as<Vehicle>(self)->testPoints[4].x = f[2];
            call.leave(s2, loopIndex - 0x1);
            loopIndex = call.reg(s2);
            as<Vehicle>(self)->testPoints[5].x = f[1];
            as<Vehicle>(self)->testPoints[6].x = f[1];
            as<Vehicle>(self)->testPoints[7].x = f[2];
            as<Vehicle>(self)->testPoints[8].x = f[0];
            as<Vehicle>(self)->testPoints[9].x = f[0];
            if (static_cast<int64_t>(call.reg64(s2)) < 0)
                break;
            if (call.checkpoint(32, kKind140Points)) return;
        }
        call.move(fp, s7);
        goto tiresSetup;
    }
lowerByLean:
    speed = as<Vehicle>(self)->speed;
    f[2] = speed;
    accelTimes4 = as<Vehicle>(self)->accelTimes4;
    f[1] = accelTimes4;
    absSpeed = speed & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, accelTimes4));
    call.leave(s1, 0xa);
    tireDat = call.reg(s1);
    if (bozo::fcond(ctx))
    {
        lowerPointsMode2 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode2);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode2) == 0xaull)
            goto tires;
        if (call.callGuest(8, kMathfCopyVector, kMode10Copy830, {argIn(a1, self + 0x600)})) return;
    mode10Copy830:
        if (call.callGuest(8, kMathfCopyVector, kMode10Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x630)})) return;
    mode10Copy840:
        if (call.callGuest(8, kMathfCopyVector, kMode10Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x660)})) return;
    mode10Copy850:
        if (call.callGuest(8, kMathfCopyVector, kMode10Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x690)})) return;
    mode10Copy860:
        if (call.callGuest(8, kMathfCopyVector, kMode10Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x610)})) return;
    mode10Copy870:
        call.leave(a0, self + 0x880);
        call.leave(a1, self + 0x620);
        goto lowerLastPoint;
    }
checkLean07:
    driftVectorY = as<Vehicle>(self)->driftVectorY;
    f[1] = driftVectorY;
    c0_72 = 0x3f333333u; // 0.7f
    f[0] = c0_72;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_72, driftVectorY));
    if (bozo::fcond(ctx))
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[2]));
        call.leave(s1, 8);
        tireDat = call.reg(s1);
        if (!bozo::fcond(ctx))
            goto lowerMode5Reload;
        lowerPointsMode3 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode3);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode3) == call.reg64(s1))
            goto tires;
        if (call.callGuest(8, kMathfCopyVector, kMode8Copy830, {argIn(a1, self + 0x600)})) return;
    mode8Copy830:
        if (call.callGuest(8, kMathfCopyVector, kMode8Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x610)})) return;
    mode8Copy840:
        if (call.callGuest(8, kMathfCopyVector, kMode8Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x620)})) return;
    mode8Copy850:
        if (call.callGuest(8, kMathfCopyVector, kMode8Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x630)})) return;
    mode8Copy860:
        if (call.callGuest(8, kMathfCopyVector, kMode8Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x660)})) return;
    mode8Copy870:
        call.leave(a0, self + 0x880);
        call.leave(a1, self + 0x690);
        goto lowerLastPoint;
    }
checkLean03:
    c0_3 = 0x3e99999au; // 0.3f
    f[0] = c0_3;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_3, f[1]));
    if (bozo::fcond(ctx))
    {
        driftVectorX = as<Vehicle>(self)->driftVectorX;
        f[1] = driftVectorX;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, driftVectorX));
        call.leave(s1, 7);
        tireDat = call.reg(s1);
        if (bozo::fcond(ctx))
        {
            lowerPointsMode4 = as<Vehicle>(self)->lowerPointsMode;
            call.leave(v0, lowerPointsMode4);
            call.leave(a0, self + 0x830);
            if (wide(lowerPointsMode4) == 7ull)
                goto tires;
            if (call.callGuest(8, kMathfCopyVector, kMode7Copy830, {argIn(a1, self + 0x690)})) return;
        mode7Copy830:
            if (call.callGuest(8, kMathfCopyVector, kMode7Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x6b0)})) return;
        mode7Copy840:
            if (call.callGuest(8, kMathfCopyVector, kMode7Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x600)})) return;
        mode7Copy850:
            if (call.callGuest(8, kMathfCopyVector, kMode7Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x630)})) return;
        mode7Copy860:
            if (call.callGuest(8, kMathfCopyVector, kMode7Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x660)})) return;
        mode7Copy870:
            call.leave(a0, self + 0x880);
            call.leave(a1, self + 0x610);
            goto lowerLastPoint;
        }
    lowerMode9:
        lowerPointsMode5 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode5);
        call.leave(s1, 9);
        tireDat = call.reg(s1);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode5) == 9ull)
            goto tires;
        if (call.callGuest(8, kMathfCopyVector, kMode9Copy830, {argIn(a1, self + 0x600)})) return;
    mode9Copy830:
        if (call.callGuest(8, kMathfCopyVector, kMode9Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x630)})) return;
    mode9Copy840:
        if (call.callGuest(8, kMathfCopyVector, kMode9Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x640)})) return;
    mode9Copy850:
        if (call.callGuest(8, kMathfCopyVector, kMode9Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x660)})) return;
    mode9Copy860:
        if (call.callGuest(8, kMathfCopyVector, kMode9Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x620)})) return;
    mode9Copy870:
        call.leave(a0, self + 0x880);
        call.leave(a1, self + 0x690);
        goto lowerLastPoint;
    }
checkLeanM03:
    cminus0_3 = 0xbe99999au; // -0.3f
    f[0] = cminus0_3;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_3, f[1]));
    if (bozo::fcond(ctx))
    {
        driftVectorX2 = as<Vehicle>(self)->driftVectorX;
        f[1] = driftVectorX2;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, driftVectorX2));
        call.leave(s1, 3);
        tireDat = call.reg(s1);
        if (bozo::fcond(ctx))
        {
            lowerPointsMode6 = as<Vehicle>(self)->lowerPointsMode;
            call.leave(v0, lowerPointsMode6);
            call.leave(a0, self + 0x830);
            if (wide(lowerPointsMode6) == 3ull)
                goto tires;
            if (call.callGuest(8, kMathfCopyVector, kMode3Copy830, {argIn(a1, self + 0x690)})) return;
        mode3Copy830:
            if (call.callGuest(8, kMathfCopyVector, kMode3Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x6a0)})) return;
        mode3Copy840:
            if (call.callGuest(8, kMathfCopyVector, kMode3Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x6b0)})) return;
        mode3Copy850:
            if (call.callGuest(8, kMathfCopyVector, kMode3Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x600)})) return;
        mode3Copy860:
            if (call.callGuest(8, kMathfCopyVector, kMode3Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x630)})) return;
        mode3Copy870:
            call.leave(a0, self + 0x880);
            call.leave(a1, self + 0x660);
            goto lowerLastPoint;
        }
    lowerMode2:
        lowerPointsMode7 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode7);
        call.leave(s1, 2);
        tireDat = call.reg(s1);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode7) == 2ull)
            goto tires;
        if (call.callGuest(8, kMathfCopyVector, kMode2Copy830, {argIn(a1, self + 0x630)})) return;
    mode2Copy830:
        if (call.callGuest(8, kMathfCopyVector, kMode2Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x640)})) return;
    mode2Copy840:
        if (call.callGuest(8, kMathfCopyVector, kMode2Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x650)})) return;
    mode2Copy850:
        if (call.callGuest(8, kMathfCopyVector, kMode2Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x660)})) return;
    mode2Copy860:
        if (call.callGuest(8, kMathfCopyVector, kMode2Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x600)})) return;
    mode2Copy870:
        call.leave(a0, self + 0x880);
        call.leave(a1, self + 0x690);
        goto lowerLastPoint;
    }
checkLeanM07:
    cminus0_72 = 0xbf333333u; // -0.7f
    f[0] = cminus0_72;
    bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_72, f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Vehicle>(self)->lowerPointsMode);
        goto lowerMode5;
    }
    driftVectorX3 = as<Vehicle>(self)->driftVectorX;
    f[1] = driftVectorX3;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, driftVectorX3));
    call.leave(s1, 6);
    tireDat = call.reg(s1);
    if (bozo::fcond(ctx))
    {
        lowerPointsMode8 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode8);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode8) == 6ull)
            goto tires;
        if (call.callGuest(8, kMathfCopyVector, kMode6Copy830, {argIn(a1, self + 0x660)})) return;
    mode6Copy830:
        if (call.callGuest(8, kMathfCopyVector, kMode6Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x690)})) return;
    mode6Copy840:
        if (call.callGuest(8, kMathfCopyVector, kMode6Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x6a0)})) return;
    mode6Copy850:
        if (call.callGuest(8, kMathfCopyVector, kMode6Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x600)})) return;
    mode6Copy860:
        if (call.callGuest(8, kMathfCopyVector, kMode6Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x630)})) return;
    mode6Copy870:
        call.leave(a0, self + 0x880);
        call.leave(a1, self + 0x680);
        goto lowerLastPoint;
    }
lowerMode4:
    lowerPointsMode9 = as<Vehicle>(self)->lowerPointsMode;
    call.leave(v0, lowerPointsMode9);
    call.leave(s1, 4);
    tireDat = call.reg(s1);
    call.leave(a0, self + 0x830);
    if (wide(lowerPointsMode9) == 4ull)
        goto tires;
    if (call.callGuest(8, kMathfCopyVector, kMode4Copy830, {argIn(a1, self + 0x630)})) return;
mode4Copy830:
    if (call.callGuest(8, kMathfCopyVector, kMode4Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x650)})) return;
mode4Copy840:
    if (call.callGuest(8, kMathfCopyVector, kMode4Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x660)})) return;
mode4Copy850:
    if (call.callGuest(8, kMathfCopyVector, kMode4Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x690)})) return;
mode4Copy860:
    if (call.callGuest(8, kMathfCopyVector, kMode4Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x600)})) return;
mode4Copy870:
    call.leave(a0, self + 0x880);
    call.leave(a1, self + 0x670);
    goto lowerLastPoint;
lowerMode5Reload:
    call.leave(v0, as<Vehicle>(self)->lowerPointsMode);
lowerMode5:
    call.leave(s1, 5);
    tireDat = call.reg(s1);
    call.leave(a0, self + 0x830);
    if (call.reg64(v0) == 5ull)
        goto tires;
    if (call.callGuest(8, kMathfCopyVector, kMode5Copy830, {argIn(a1, self + 0x660)})) return;
mode5Copy830:
    if (call.callGuest(8, kMathfCopyVector, kMode5Copy840, {argIn(a0, self + 0x840), argIn(a1, self + 0x670)})) return;
mode5Copy840:
    if (call.callGuest(8, kMathfCopyVector, kMode5Copy850, {argIn(a0, self + 0x850), argIn(a1, self + 0x680)})) return;
mode5Copy850:
    if (call.callGuest(8, kMathfCopyVector, kMode5Copy860, {argIn(a0, self + 0x860), argIn(a1, self + 0x690)})) return;
mode5Copy860:
    if (call.callGuest(8, kMathfCopyVector, kMode5Copy870, {argIn(a0, self + 0x870), argIn(a1, self + 0x600)})) return;
mode5Copy870:
    call.leave(a0, self + 0x880);
    call.leave(a1, self + 0x630);
lowerLastPoint:
    call.move(fp, s7);
    if (call.callGuest(8, kMathfCopyVector, kLowerCopy880)) return;
lowerCopy880:
    as<Vehicle>(self)->lowerPointsMode = tireDat;
    goto tiresSetup;
noLowerPoints:
    call.leave(s2, 4);
    loopIndex = call.reg(s2);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, self + 0x788);
        call.leave(a1, 1);
        while (true)
        {
    setLowerFlags:
            {
                const uint32_t pointActiveAt2 = call.reg(a0) + loopIndex;
                const uint32_t nextPoint2 = loopIndex + 1;
                element<&Vehicle::pointActive>(pointActiveAt2) = call.reg(a1);
                morePoints2 = static_cast<int64_t>(wide(nextPoint2)) < 50;
                call.leave(v0, morePoints2);
                call.leave(v1, pointActiveAt2);
                call.leave(s2, nextPoint2);
                loopIndex = call.reg(s2);
            }
            if (wide(morePoints2) == 0)
                break;
            if (call.checkpoint(32, kSetLowerFlags)) return;
        }
        as<Vehicle>(self)->lowerPointsMode = 0;
    }
tires:
    call.move(fp, s7);
tiresSetup:
    {
        f[21] = 0x3f000000u;
        f[20] = 0x40400000u;
        f[22] = 0x40066666u; // 2.1f
        const uint32_t testPointsAt = self + 0x7f0;
        const uint32_t axisVector3 = as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector;
        const uint32_t pointsVectorAt = self + 0x720;
        call.leave(at, 0x40400000);
        call.leave(s2, 0);
        loopIndex = call.reg(s2);
        call.leave(s3, pointsVectorAt);
        fVector = call.reg(s3);
        testPointAt = testPointsAt;
        axisAt = axisVector3;
    }
tire:
    call.leave(v0, 0xf0);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, loopIndex, 0xf0u));
    {
        const uint32_t tireOffset = call.reg(v0) + 0x1a90;
        const uint32_t tireAt = self + tireOffset;
        const uint32_t source = tireAt + 0x30;
        const uint32_t destination = tireAt + 0x40;
        call.leave(v0, tireOffset);
        call.leave(a0, destination);
        call.leave(a1, source);
        currentTire = tireAt;
        tireDat = currentTire;
        call.leave(s6, source);
    }
    if (call.callGuest(8, kMathfCopyVector, kTireSaved)) return;
tireSaved:
    contactMode8 = as<Vehicle>(self)->contactMode;
    call.leave(v1, contactMode8);
    prevContactMode = as<Vehicle>(self)->prevContactMode;
    call.leave(v0, prevContactMode);
    call.move(a0, s3);
    if (wide(contactMode8) != wide(prevContactMode))
    {
        if (call.callGuest(8, kMathfCopyVector, kTireCorner, {argIn64(a1, testPointAt.full())})) return;
    tireCorner:
        tirePointBase = tireDat + 0x20;
        if (call.callGuest(8, kMathfCopyVector, kTireBase, {argIn64(a0, tirePointBase.full()), argIn64(a1, call.reg64(s3))})) return;
    tireBase:
        jumping = element<&Vehicle::tires>(tireDat).jumping;
        call.leave(v0, jumping);
        call.move(a0, s0);
        if (wide(jumping) == 0)
            goto checkKind160;
        as<TireDat>(tireDat)->jumping = 0;
        if (call.callGuest(8, kTireInitializeFreeFall, kTireFreeFall, {argIn64(a1, currentTire.full())})) return;
    tireFreeFall:
        deltaZ = 0xbc23d70au; // -0.01f
        f[0] = deltaZ;
        as<TireDat>(tireDat)->deltaZ = deltaZ;
    }
    else
    {
    sameMode:
        tirePointBase = tireDat + 0x20;
    }
checkKind160:
    vehicleKind5 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind5);
    call.leave(v0, 0x160);
    call.leave(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0);
    if (wide(vehicleKind5) != 0x160ull)
        goto placeTire;
    axleStance = as<Vehicle>(self)->axleStance;
    call.leave(v0, axleStance);
    currentWidth = as<Vehicle>(self)->bodyWidth;
    if (static_cast<int64_t>(wide(axleStance)) <= 0)
        goto kind160Long;
    bodyWidth33 = 0x4112147bu; // 9.13f
    f[1] = bodyWidth33;
    bozo::fcompare(ctx, bozo::ps2f::eq(currentWidth, bodyWidth33));
    if (!bozo::fcond(ctx))
    {
        fullCollisionTest = as<Vehicle>(self)->fullCollisionTest;
        call.leave(v0, fullCollisionTest);
        as<Vehicle>(self)->bodyWidth = bodyWidth33;
        if (wide(fullCollisionTest) == 0)
            goto kind160Short860;
        carCollisionTest8 = as<Vehicle>(self)->carCollisionTest;
        call.leave(v0, carCollisionTest8);
        call.leave(v1, 1);
        if (wide(carCollisionTest8) == 0)
            goto kind160Short860;
        lowerPointsMode10 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode10);
        call.leave(a0, self + 0x830);
        if (wide(lowerPointsMode10) != call.reg64(v1))
            goto kind160Short860;
        bottomZ24 = as<Vehicle>(self)->bottomZ;
        vectorX = 0xc092147bu; // -4.565f
        vectorZ = bozo::fadd(ctx, bottomZ24, f[20]);
        vectorY = as<Vehicle>(self)->bodyFrontY;
        if (call.callGuest(8, kMathfSetFVector, kKind160Short830)) return;
    kind160Short830:
        bodyWidth34 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x840);
        bottomZ25 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth34, f[21]);
        vectorY = as<Vehicle>(self)->bodyFrontY;
        vectorZ = bozo::fadd(ctx, bottomZ25, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kKind160Short840)) return;
    kind160Short840:
        bodyWidth35 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x850);
        bottomZ26 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth35, f[21]);
        vectorY = as<Vehicle>(self)->bodyRearY;
        vectorZ = bozo::fadd(ctx, bottomZ26, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kKind160Short850)) return;
    kind160Short850:
        bodyWidth36 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x860);
        {
            const uint32_t bottomZ20 = as<Vehicle>(self)->bottomZ;
            const uint32_t negWidth17 = bodyWidth36 ^ 0x80000000;
            const uint32_t bodyRearY14 = as<Vehicle>(self)->bodyRearY;
            const uint32_t liftedBottomZ3 = bozo::fadd(ctx, bottomZ20, f[20]);
            const uint32_t hitPointX19 = bozo::fmul(ctx, negWidth17, f[21]);
            vectorX = hitPointX19;
            vectorY = bodyRearY14;
            vectorZ = liftedBottomZ3;
        }
        if (call.callGuest(8, kMathfSetFVector, kKind160Short860)) return;
    }
kind160Short860:
    call.leave(v0, 3);
    if (call.reg64(s2) != 0)
    {
        if (call.reg64(s2) != 3ull)
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            goto widenIn;
        }
    }
widenOut:
    tireX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    f[0] = bozo::fadd(ctx, tireX, f[22]);
    goto setTireX;
widenIn:
    f[0] = bozo::fsub(ctx, f[0], f[22]);
    goto setTireX;
kind160Long:
    c14_13 = 0x4162147bu; // 14.13f
    f[1] = c14_13;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], c14_13));
    if (bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        goto setTireX;
    }
    fullCollisionTest2 = as<Vehicle>(self)->fullCollisionTest;
    call.leave(v0, fullCollisionTest2);
    as<Vehicle>(self)->bodyWidth = f[1];
    if (wide(fullCollisionTest2) != 0)
    {
        carCollisionTest9 = as<Vehicle>(self)->carCollisionTest;
        call.leave(v0, carCollisionTest9);
        call.leave(v1, 1);
        if (wide(carCollisionTest9) == 0)
            goto kind160Long860;
        lowerPointsMode11 = as<Vehicle>(self)->lowerPointsMode;
        call.leave(v0, lowerPointsMode11);
        if (wide(lowerPointsMode11) != call.reg64(v1))
        {
            f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            goto setTireX;
        }
        bottomZ27 = as<Vehicle>(self)->bottomZ;
        call.leave(a0, self + 0x830);
        vectorX = 0xc0e2147bu; // -7.065f
        vectorZ = bozo::fadd(ctx, bottomZ27, f[20]);
        vectorY = as<Vehicle>(self)->bodyFrontY;
        if (call.callGuest(8, kMathfSetFVector, kKind160Long830)) return;
    kind160Long830:
        bodyWidth37 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x840);
        bottomZ28 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth37, f[21]);
        vectorY = as<Vehicle>(self)->bodyFrontY;
        vectorZ = bozo::fadd(ctx, bottomZ28, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kKind160Long840)) return;
    kind160Long840:
        bodyWidth38 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x850);
        bottomZ29 = as<Vehicle>(self)->bottomZ;
        vectorX = bozo::fmul(ctx, bodyWidth38, f[21]);
        vectorY = as<Vehicle>(self)->bodyRearY;
        vectorZ = bozo::fadd(ctx, bottomZ29, f[20]);
        if (call.callGuest(8, kMathfSetFVector, kKind160Long850)) return;
    kind160Long850:
        bodyWidth39 = as<Vehicle>(self)->bodyWidth;
        call.leave(a0, self + 0x860);
        {
            const uint32_t bottomZ23 = as<Vehicle>(self)->bottomZ;
            const uint32_t negWidth18 = bodyWidth39 ^ 0x80000000;
            const uint32_t bodyRearY15 = as<Vehicle>(self)->bodyRearY;
            const uint32_t liftedBottomZ4 = bozo::fadd(ctx, bottomZ23, f[20]);
            const uint32_t hitPointX20 = bozo::fmul(ctx, negWidth18, f[21]);
            vectorX = hitPointX20;
            vectorY = bodyRearY15;
            vectorZ = liftedBottomZ4;
        }
        if (call.callGuest(8, kMathfSetFVector, kKind160Long860)) return;
    }
kind160Long860:
    f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
setTireX:
    as<TireDat>(tireDat)->offsetX = f[0];
    call.leave(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0);
placeTire:
    if (call.callGuest(8, kTransformPoint, kTireTurned, {argIn64(a1, tirePointBase.full()), argIn64(a2, axisAt.full())})) return;
tireTurned:
    if (call.callGuest(8, kMathfAddVector, kTirePlaced, {argIn(a1, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition), argIn64(a0, call.reg64(s6)), argIn64(a2, axisAt.full())})) return;
tirePlaced:
    positionZ2 = element<&Vehicle::tires>(tireDat).positionZ;
    f[2] = positionZ2;
    inAir = element<&Vehicle::tires>(tireDat).inAir;
    call.leave(v0, inAir);
    element<&Vehicle::tires>(tireDat).placedZ = positionZ2;
    if (wide(inAir) != 0)
    {
        fallDrop = element<&Vehicle::tires>(tireDat).fallDrop;
        droppedPlacedZ = bozo::fadd(ctx, positionZ2, fallDrop);
        f[2] = droppedPlacedZ;
        const uint32_t cs = as<Vehicle>(self)->cs;
        {
            const uint32_t quarterFallDrop = bozo::fmul(ctx, fallDrop, 0x3e800000u);
            element<&Vehicle::tires>(tireDat).placedZ = droppedPlacedZ;
            const uint32_t positionZ = as<HierCsPool>(cs)->positionZ;
            const uint32_t droppedModelZ = bozo::fadd(ctx, positionZ, quarterFallDrop);
            as<HierCsPool>(cs)->positionZ = droppedModelZ;
            f[0] = droppedModelZ;
            f[1] = quarterFallDrop;
        }
        call.leave(at, 0x3e800000);
        call.leave(v0, cs);
    }
tireDown:
    tireDownZ = 0xbf8ccccdu; // -1.1f
    f[0] = tireDownZ;
    call.move(a2, fp);
    call.leave(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0);
    call.leave(s2, loopIndex + 1);
    loopIndex = call.reg(s2);
    call.leave(a1, as<VehicleCollisSetupHitPointsFrame>(call.sp())->axisVector);
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->tireDownX = 0;
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->tireDownZ = tireDownZ;
    as<VehicleCollisSetupHitPointsFrame>(call.sp())->tireDownY = 0;
    if (call.callGuest(8, kTransform, kTireDownTurned)) return;
tireDownTurned:
    call.move(a0, s5);
    call.move(a1, s3);
    call.move(a2, fp);
    testPointAt = testPointAt + 0x10;
    if (call.callGuest(8, kMathfAddVector, kCornerPlaced)) return;
cornerPlaced:
    moreTires = static_cast<int64_t>(call.reg64(s2)) < 4;
    call.leave(s3, fVector + 0x10);
    fVector = call.reg(s3);
    if (moreTires.full() != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    contactMode9 = as<Vehicle>(self)->contactMode;
    call.leave(v1, contactMode9);
    prevContactMode2 = as<Vehicle>(self)->prevContactMode;
    call.leave(v0, prevContactMode2);
    call.leave(a1, self + 0x1ab0);
    if (wide(contactMode9) != wide(prevContactMode2))
    {
        if (call.callGuest(8, kMathfSubVector, kFrontSpan, {argIn(a0, self + 0x1e50), argIn(a2, self + 0x1d80)})) return;
    frontSpan:
        if (call.callGuest(8, kMathfSubVector, kRearSpan, {argIn(a0, self + 0x1e60), argIn(a1, self + 0x1ba0), argIn(a2, self + 0x1c90)})) return;
    }
rearSpan:
    if (call.callGuest(8, kMathfCopyVector, kPositionKept, {argIn(a0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition240), argIn(a1, as<VehicleCollisSetupHitPointsFrame>(call.sp())->carPosition)})) return;
positionKept:
    {
        const uint32_t cs2 = as<Vehicle>(self)->cs;
        const uint32_t carMatrix4e0 = as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrix4e0;
        const uint32_t carMatrixD02 = as<VehicleCollisSetupHitPointsFrame>(call.sp())->carMatrixD0;
        const uint32_t cs2Plus32 = cs2 + 0x20;
        if (call.callGuest(8, kMathfMulMatrix, kModelMatrix, {argIn(a0, cs2Plus32), argIn(a1, carMatrix4e0), argIn(a2, carMatrixD02)})) return;
    }
modelMatrix:
    extraPointCount2 = as<Vehicle>(self)->extraPointCount;
    {
        const bool c = wide(extraPointCount2) == 0;
        call.leave(v0, extraPointCount2 + 0xf);
        if (c)
            goto checkExtra;
    }
    {
        hasExtraPoints = static_cast<int64_t>(0xfull) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, hasExtraPoints);
        call.leave(s2, 0xf);
        loopIndex = call.reg(s2);
    }
    if (wide(hasExtraPoints) == 0)
    {
        as<Vehicle>(self)->extraPointCount = 0;
    }
    else
    {
        call.leave(a2, self + 0x788);
        call.leave(a1, self + 0x1974);
        while (true)
        {
    extraFlag:
            {
                const uint32_t vehicle = call.reg(a2) + loopIndex;
                element<&Vehicle::pointActive>(vehicle) = 1u;
                const uint32_t extraWordOffset = loopIndex << 2;
                const uint32_t vehicle2 = call.reg(a1) + extraWordOffset;
                const uint32_t nextExtraPoint = loopIndex + 1;
                const uint32_t extraPointCount = as<Vehicle>(self)->extraPointCount;
                const uint32_t extraPointCountPlus15 = extraPointCount + 0xf;
                moreExtraPoints = static_cast<int64_t>(wide(nextExtraPoint)) < static_cast<int64_t>(wide(extraPointCountPlus15));
                element<&Vehicle::pointCounted>(vehicle2) = 0;
                call.leave(v0, moreExtraPoints);
                call.leave(v1, vehicle2);
                call.leave(a0, vehicle);
                call.leave(s2, nextExtraPoint);
                loopIndex = call.reg(s2);
            }
            if (wide(moreExtraPoints) == 0)
                break;
            if (call.checkpoint(32, kExtraFlag)) return;
        }
        as<Vehicle>(self)->extraPointCount = 0;
    }
checkExtra:
    vehicleKind6 = as<Vehicle>(self)->vehicleKind;
    call.leave(v1, vehicleKind6);
    call.leave(v0, 0xc0);
    if (wide(vehicleKind6) != 0xc0ull)
    {
        call.leave(v0, as<Vehicle>(self)->airborne);
    }
    else
    {
        sweetToothArmed2 = as<Vehicle>(self)->sweetToothArmed;
        {
            const bool c = wide(sweetToothArmed2) == 0;
            call.leave(v0, 3);
            if (!c)
            {
                c8_582 = 0x41094fdfu; // 8.582f
                f[3] = c8_582;
                c0_538 = 0x3f09ba5eu; // 0.538f
                f[1] = c0_538;
                c11_341 = 0x413574bcu; // 11.341f
                f[2] = c11_341;
                call.leave(at, 0x41700000); // 15.0f
                f[0] = 0x41700000u;
                as<Vehicle>(self)->extraPointCount = 3u;
                as<Vehicle>(self)->testPoints[15].z = 0x41700000u;
                as<Vehicle>(self)->testPoints[17].x = c8_582;
                as<Vehicle>(self)->testPoints[17].y = c0_538;
                as<Vehicle>(self)->testPoints[17].z = c11_341;
                as<Vehicle>(self)->pointSkidPlate[17] = 0;
                as<Vehicle>(self)->testPoints[15].x = 0;
                as<Vehicle>(self)->testPoints[15].y = 0;
                as<Vehicle>(self)->pointActive[15] = 0;
                as<Vehicle>(self)->pointSkidPlate[15] = 0;
                as<Vehicle>(self)->testPoints[16].x = c8_582;
                as<Vehicle>(self)->testPoints[16].y = c0_538;
                as<Vehicle>(self)->testPoints[16].z = c11_341;
                as<Vehicle>(self)->pointActive[16] = 0;
                as<Vehicle>(self)->pointSkidPlate[16] = 0;
                goto extraDone;
            }
        }
    checkSizeExtra:
        call.leave(v0, as<Vehicle>(self)->airborne);
    }
sizeExtra:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 3);
        if (c)
            goto restore;
    }
    call.leave(at, 0x3f000000); // 0.5f
    {
        const uint32_t bodyFrontY14 = as<Vehicle>(self)->bodyFrontY;
        const uint32_t bodyRearY16 = as<Vehicle>(self)->bodyRearY;
        const uint32_t halfFrontY = bozo::fmul(ctx, bodyFrontY14, 0x3f000000u);
        const uint32_t topHeightFront7 = as<Vehicle>(self)->topHeightFront;
        const uint32_t halfRearY = bozo::fmul(ctx, bodyRearY16, 0x3f000000u);
        const uint32_t topHeightMid = as<Vehicle>(self)->topHeightMid;
        const uint32_t topHeightRear8 = as<Vehicle>(self)->topHeightRear;
        as<Vehicle>(self)->extraPointCount = call.reg(v0);
        as<Vehicle>(self)->testPoints[15].y = halfFrontY;
        as<Vehicle>(self)->testPoints[15].z = topHeightFront7;
        as<Vehicle>(self)->testPoints[16].z = topHeightMid;
        as<Vehicle>(self)->testPoints[17].y = halfRearY;
        as<Vehicle>(self)->testPoints[17].z = topHeightRear8;
        as<Vehicle>(self)->pointSkidPlate[17] = 0;
        as<Vehicle>(self)->testPoints[15].x = 0;
        as<Vehicle>(self)->pointActive[15] = 0;
        as<Vehicle>(self)->pointSkidPlate[15] = 0;
        as<Vehicle>(self)->testPoints[16].x = 0;
        as<Vehicle>(self)->testPoints[16].y = 0;
        as<Vehicle>(self)->pointActive[16] = 0;
        as<Vehicle>(self)->pointSkidPlate[16] = 0;
        as<Vehicle>(self)->testPoints[17].x = 0;
        f[0] = halfFrontY;
        f[1] = halfRearY;
        f[2] = topHeightRear8;
        f[3] = topHeightMid;
        f[4] = topHeightFront7;
    }
extraDone:
    as<Vehicle>(self)->pointActive[17] = 0;
restore:
    call.leave64(ra, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedRa);
    call.leave64(fp, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedS0);
    f[23] = as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF23;
    f[22] = as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF22;
    f[21] = as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF21;
    f[20] = as<VehicleCollisSetupHitPointsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x115f30, 0x115fb8u, 0x115fe0u, 0x116028u, 0x11604cu, 0x116074u, 0x11607cu, 0x116098u, 0x1160a4u, 0x1160b0u, 0x1160bcu, 0x116100u, 0x116120u, 0x116140u, 0x116164u, 0x11617cu, 0x116194u, 0x1161b0u, 0x1161b8u, 0x1161dcu, 0x1161f4u, 0x116210u, 0x116218u, 0x116228u, 0x116234u, 0x116240u, 0x11624cu, 0x116278u, 0x11629cu, 0x1162c0u, 0x1162e0u, 0x1162f8u, 0x116310u, 0x116344u, 0x116370u, 0x11637cu, 0x116388u, 0x116394u, 0x1163d8u, 0x1163f8u, 0x116418u, 0x11643cu, 0x116454u, 0x11646cu, 0x116494u, 0x1164a0u, 0x1164acu, 0x1164b8u, 0x116500u, 0x116524u, 0x116548u, 0x116570u, 0x11658cu, 0x1165a4u, 0x1165acu, 0x1165e8u, 0x116608u, 0x116618u, 0x116640u, 0x11664cu, 0x116658u, 0x116664u, 0x11669cu, 0x1166c0u, 0x1166e4u, 0x116708u, 0x116724u, 0x116740u, 0x116748u, 0x116760u, 0x11676cu, 0x116778u, 0x116784u, 0x1167bcu, 0x1167e0u, 0x116804u, 0x116828u, 0x116848u, 0x116868u, 0x116870u, 0x11689cu, 0x1168a0u, 0x116900u, 0x116928u, 0x116980u, 0x11699cu, 0x1169b8u, 0x1169d8u, 0x1169f0u, 0x116a08u, 0x116a30u, 0x116a58u, 0x116a88u, 0x116a94u, 0x116aa0u, 0x116aacu, 0x116ab8u, 0x116ac4u, 0x116b08u, 0x116b14u, 0x116b20u, 0x116b2cu, 0x116b38u, 0x116b44u, 0x116b88u, 0x116b94u, 0x116ba0u, 0x116bacu, 0x116bb8u, 0x116bc4u, 0x116bdcu, 0x116be8u, 0x116bf4u, 0x116c00u, 0x116c0cu, 0x116c18u, 0x116c5cu, 0x116c68u, 0x116c74u, 0x116c80u, 0x116c8cu, 0x116c98u, 0x116cb0u, 0x116cbcu, 0x116cc8u, 0x116cd4u, 0x116ce0u, 0x116cecu, 0x116d30u, 0x116d3cu, 0x116d48u, 0x116d54u, 0x116d60u, 0x116d6cu, 0x116d84u, 0x116d90u, 0x116d9cu, 0x116da8u, 0x116db4u, 0x116dc0u, 0x116dc4u, 0x116dd8u, 0x116de4u, 0x116df0u, 0x116dfcu, 0x116e08u, 0x116e10u, 0x116e18u, 0x116e20u, 0x116e30u, 0x116e50u, 0x116e54u, 0x116e78u, 0x116e98u, 0x116eb0u, 0x116ec0u, 0x116ed8u, 0x116ee4u, 0x116ee8u, 0x116f50u, 0x116f6cu, 0x116f88u, 0x116fa8u, 0x116fb8u, 0x116fc4u, 0x116fccu, 0x11701cu, 0x117038u, 0x117054u, 0x117074u, 0x117078u, 0x117080u, 0x11708cu, 0x11709cu, 0x1170d8u, 0x1170fcu, 0x117110u, 0x117138u, 0x117148u, 0x117154u, 0x117168u, 0x117190u, 0x1171c0u, 0x117230u, 0x117234u, 0x11729cu, 0x1172a0u);
TMB_WAITS(0x115f30);
// void Vehicle::collisCheckHdResults(void): sorts out the frame's collision points. The point records are 0x40 bytes
// from this + 0xb10 (+0x24 a distance, +0x2e the material, +0x30 the hit byte), +0x784 of them. First the frame's
// results are cleared (+0x179c, +0x17a0, +0x17d8, +0x1a48..+0x1a50, +0x1a58, +0x1a6c..+0x1a7c, +0x1f04); kind 0x160
// (+0x20a8) also clears four words 0xf0 apart from +0x1e40 down; with +0x18a4 set collisCheckExtraPoints(this).
// With +0x1a64 set: points 4..7 are looked at in turn: a hit with +0x2104 under 15 is dropped and +0x1a58 = 1, a
// point on material 0x2914 is dropped; the first one still hit stops the scan. If one was hit: with 26 or more
// points a random one of 25 .. count - 1 (rand() & 0xffff scaled) makes effects: material 0x27df
// particleFlatArcs(point, point + 0x10), materials other than 0x2914 and 3000..3999 particleScrapeSparks(this +
// 0x1e0, point, point + 0x10); then each hit point from 15 on whose byte at +0x7ba + n is 0 gets
// collisCheckBodyResult(this, n), and a non-zero +0x18e8 + 4 * (n - 15) after it marks a slope hit (s7). Then, when
// point 8 is hit on another material than 0x2914, each point from 15 on: a distance (+0x24) under 0 is printed
// ("Car %d Skid plate collision returned negative distance for point %d of %f\n", kind, n, the distance as a
// double), and a hit one with its +0x7ba + n byte set gets collisCheckSkidPlateResult(this, n). With +0x1a64 0:
// every point from 4 on (material 0x2914 dropped first) gets collisCheckBodyResult(this, n). Last: +0x1a58 set
// means a hit: +0x1a54 = 1, +0x17c0 = 0, +0x17d4++; a slope hit calls collisCheckDrivableSlopeHit(this); and a set
// +0x1efc with material +0x1eae under 0x20 (not 0x2914) counts as a hit the same way, else +0x1efc = 0.
// s1 this, s2 the point index, s4 the count, s0/s3 the point, s7 the slope hit, fp point 8, s5 this + 0x7ba;
// f20 0.0 (saved at sp+0xa0).
TMB_ROUTINE(0x117d48, "collisCheckHdResults__7Vehicle", calls, none)
{
    uint32_t depth;
    uint32_t testPointCount2;
    uint64_t hit;
    uint64_t pointSkidPlate;
    uint32_t pointDrivableSlope;
    uint32_t surface2;
    uint64_t pointSkidPlate2;
    uint32_t surface3;
    uint64_t vehicle2;
    uint32_t noMaterial;
    uint64_t hitResult;
    uint32_t surface;
    uint32_t specialKind;
    uint64_t skidPlateHit;
    uint32_t hasBodyPoints;
    uint32_t morePoints;
    uint32_t pastFourPoints;
    uint32_t morePoints2;
    uint64_t resultHit;
    uint32_t youngVehicle;
    uint32_t lowRandom;
    uint64_t randomSurface;
    uint32_t vehicleKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSpecialKind = 0x160, kNoMaterial = 0x2914, kArcMaterial = 0x27df, kCollisCheckExtraPoints = 0x1180f8, kCollisCheckBodyResult = 0x118178, kCollisCheckSkidPlateResult = 0x1187b8, kCollisCheckDrivableSlopeHit = 0x11c478, kParticleScrapeSparks = 0x1e6da8, kParticleFlatArcs = 0x1e7c00, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kRand = 0x21d228, kExtraChecked = 0x117e08, kGotRandom = 0x117ea0, kArcsMade = 0x117ee4, kSparksMade = 0x117f0c, kBodyChecked = 0x117f4c, kDistanceConverted = 0x117fc0, kDistancePrinted = 0x117fd4, kNextSkidPoint = 0x117ff4, kAllBodyChecked = 0x118044, kSlopeChecked = 0x118084, kClearSpecial = 0x117dc8, kFound = 0x117dec, kTopPoint = 0x117e30, kBodyPoint = 0x117f28, kSkidPoint = 0x117fa0, kAnyPoint = 0x118028, kNotSpecial = 0x117df4, kExtra = 0x117df8, kPoints = 0x117e0c, kNotHit = 0x117e60, kMaterial = 0x117e64, kNextTop = 0x117e74, kEffects = 0x117e88, kSparks = 0x117eec, kBodyPoints = 0x117f10, kNextBody = 0x117f54, kNextBodySkipped = 0x117f58, kSkidPlate = 0x117f68, kSkidHit = 0x117fd8, kSkidStep = 0x118000, kSkidDone = 0x118004, kAllPoints = 0x11800c, kAnyBody = 0x118038, kResult = 0x118054, kHitCheck = 0x118058, kSlope = 0x118074, kLastHit = 0x118088, kClearLast = 0x1180a4, kCountLast = 0x1180ac, kDone = 0x1180c0
    };
    const RegVar resultCursor{call, a0}; // a0, role 2
    const RegVar pointBelow8{call, v0}; // v0, role 11
    const RegVar pointsBelow26{call, v0}; // v0, role 12
    const RegVar pointsLeft{call, v0}; // v0, role 21,25
    const RegVar validSurface{call, v0}; // v0, role 48
    const RegVar pointRange{call, v1}; // v1, role 9
    const RegVar car{call, s1}; // s1, role 1
    const RegVar pointNumber{call, s2}; // s2, role 1,2,3,4,5,6,7,8,9,10,11,12,13,14
    const RegVar slopeFlagAt{call, s3}; // s3, role 1,2
    const RegVar skidResultAt{call, s3}; // s3, role 3,4,5
    const RegVar hitPointCount{call, s4}; // s4, role 1
    const RegVar messagePage{call, s6}; // s6, role 2
    const RegVar skidPlateFlags{call, s5}; // s5
    uint32_t pointFlagBase = skidPlateFlags; // what s5 holds (a resume re-enters here)
    uint32_t pointIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t testPointCount = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kClearSpecial:
        goto clearSpecial;
    case kFound:
        goto found;
    case kNotSpecial:
        goto notSpecial;
    case kExtra:
        goto extra;
    case kExtraChecked:
        goto extraChecked;
    case kPoints:
        goto points;
    case kTopPoint:
        goto topPoint;
    case kNotHit:
        goto notHit;
    case kMaterial:
        goto material;
    case kNextTop:
        goto nextTop;
    case kEffects:
        goto effects;
    case kGotRandom:
        goto gotRandom;
    case kArcsMade:
        goto arcsMade;
    case kSparks:
        goto sparks;
    case kSparksMade:
        goto sparksMade;
    case kBodyPoints:
        goto bodyPoints;
    case kBodyPoint:
        goto bodyPoint;
    case kBodyChecked:
        goto bodyChecked;
    case kNextBody:
        goto nextBody;
    case kNextBodySkipped:
        goto nextBodySkipped;
    case kSkidPlate:
        goto skidPlate;
    case kSkidPoint:
        goto skidPoint;
    case kDistanceConverted:
        goto distanceConverted;
    case kDistancePrinted:
        goto distancePrinted;
    case kSkidHit:
        goto skidHit;
    case kNextSkidPoint:
        goto nextSkidPoint;
    case kSkidStep:
        goto skidStep;
    case kSkidDone:
        goto skidDone;
    case kAllPoints:
        goto allPoints;
    case kAnyPoint:
        goto anyPoint;
    case kAnyBody:
        goto anyBody;
    case kAllBodyChecked:
        goto allBodyChecked;
    case kResult:
        goto result;
    case kHitCheck:
        goto hitCheck;
    case kSlope:
        goto slope;
    case kSlopeChecked:
        goto slopeChecked;
    case kLastHit:
        goto lastHit;
    case kClearLast:
        goto clearLast;
    case kCountLast:
        goto countLast;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xb0, {{s7, 0x70}, {s1, 0x10}, {ra, 0x90}, {fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        specialKind = kSpecialKind;
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedF20 = f[20];
        as<Vehicle>(static_cast<uint32_t>(vehicle))->envHit = 0;
        vehicleKind = as<Vehicle>(static_cast<uint32_t>(vehicle))->vehicleKind;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->wallFacingHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->hitLocation = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->hitZone = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->objectHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->reflectHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->hitThisFrame = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->envHitCount = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->clapperHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->headOnHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->strongPushHit = 0;
        as<Vehicle>(static_cast<uint32_t>(vehicle))->weakPushHit = 0;
        call.leave(v0, specialKind);
        call.leave(v1, vehicleKind);
        car.setFull(vehicle);
        vehicleSaved = car;
        call.leave(s7, 0);
    }
    if (wide(vehicleKind) != wide(specialKind))
        goto notSpecial;
    call.leave(v1, as<Vehicle>(vehicleSaved)->extraPointCount);
    pointNumber = 3;
    pointIndex = pointNumber;
    call.leave(v0, vehicleSaved + 0x1e40);
    // type: v0 Tire 0xe0
    while (true)
    {
clearSpecial:
        as<Tire>(call.reg(v0) - 0xe0)->smashRaised = 0;
        pointNumber = pointIndex - 0x1;
        pointIndex = pointNumber;
        call.leave(v0, call.reg(v0) - 0xf0);
        if (static_cast<int64_t>(pointNumber.full()) < 0)
            break;
        if (call.checkpoint(32, kClearSpecial)) return;
    }
     goto extra;
found:
    call.leave(a3, 1);
    goto effects;
notSpecial:
    call.leave(v1, as<Vehicle>(vehicleSaved)->extraPointCount);
extra:
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->carCollisionTest);
    }
    else
    {
        if (call.callGuest(8, kCollisCheckExtraPoints, kExtraChecked, {argIn64(a0, car.full())})) return;
    extraChecked:
        call.leave(v0, as<Vehicle>(vehicleSaved)->carCollisionTest);
    }
points:
    as<Vehicle>(vehicleSaved)->skidPlateContact = 0;
    testPointCount2 = as<Vehicle>(vehicleSaved)->testPointCount;
    hitPointCount = testPointCount2;
    testPointCount = hitPointCount;
    if (call.reg64(v0) == 0)
        goto allPoints;
    call.leave(a3, 0);
    pointNumber = 4;
    pointIndex = pointNumber;
    call.leave(fp, vehicleSaved + 0xd10);
    call.leave(a2, 1);
    call.leave(a1, kNoMaterial);
    resultCursor = vehicleSaved + 0xc10;
topPoint:
    {
        vehicle2 = resultCursor.full();
        resultHit = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle2) - 0xc10)->hitResults[4].hit));
        const uint32_t resultHitWord = as<Vehicle>(static_cast<uint32_t>(vehicle2) - 0xc10)->hitResults[4].hit;
        call.leave64(v0, resultHit);
        call.leave(v1, resultHitWord);
        call.leave64(s0, vehicle2);
    }
    if (resultHit != 0)
    {
        {
            const uint32_t fieldsSinceSpawn = as<Vehicle>(vehicleSaved)->fieldsSinceSpawn;
            youngVehicle = static_cast<int64_t>(wide(fieldsSinceSpawn)) < 15;
            call.leave(v0, youngVehicle);
        }
        if (wide(youngVehicle) == 0)
        {
            call.leave(v0, as<Vehicle>(static_cast<uint32_t>(vehicle2) - 0xc10)->hitResults[4].surface);
            goto material;
        }
        as<Vehicle>(call.reg(s0) - 0xc10)->hitResults[4].hit = 0;
        as<Vehicle>(vehicleSaved)->hitThisFrame = call.reg(a2);
        call.leave(v1, as<Vehicle>(call.reg(s0) - 0xc10)->hitResults[4].hit);
        goto nextTop;
    }
notHit:
    call.leave(v0, as<Vehicle>(call.reg(s0) - 0xc10)->hitResults[4].surface);
material:
    if (call.reg64(v0) == call.reg64(a1))
    {
        as<Vehicle>(call.reg(s0) - 0xc10)->hitResults[4].hit = 0;
        call.leave(v1, 0);
    }
nextTop:
    pointNumber = pointIndex + 1;
    pointIndex = pointNumber;
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kFound)) return;
        goto found;
    }
    pointBelow8 = static_cast<int64_t>(pointNumber.full()) < 8;
    call.leave(a0, resultCursor + 0x40);
    if (pointBelow8.full() != 0)
    {
        if (call.checkpoint(32, kTopPoint)) return;
        goto topPoint;
    }
effects:
    pointsBelow26 = static_cast<int64_t>(hitPointCount.full()) < 26;
    if (call.reg64(a3) == 0)
        goto skidPlate;
    if (pointsBelow26.full() != 0)
    {
        pointNumber = 0xf;
        pointIndex = pointNumber;
        goto bodyPoints;
    }
     if (call.callGuest(8, kRand, kGotRandom)) return;
gotRandom:
    pointRange = testPointCount - 0x19;
    call.leave64(v0, call.reg64(v0) & 0xffffull);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), pointRange));
    {
        noMaterial = kNoMaterial;
        const uint32_t randomIndex = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 16);
        const uint32_t randomOffset = randomIndex << 6;
        const uint32_t randomResultOffset = randomOffset + 0x1150;
        const uint32_t vehicle4 = vehicleSaved + randomResultOffset;
        const uint32_t randomSurfaceWord = element<&Vehicle::hitResults>(vehicle4).surface;
        randomSurface = wide(randomSurfaceWord) & 0xffffull;
        const uint32_t arcMaterial = kArcMaterial;
        call.leave(v0, arcMaterial);
        call.leave64(v1, randomSurface);
        call.leave(a0, noMaterial);
        call.leave(a1, randomSurfaceWord);
        call.leave(s0, vehicle4);
    }
    if (randomSurface == wide(noMaterial))
        goto sparksMade;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.reg(a1) - 0xbb8);
        if (c)
            goto sparks;
    }
    {
        const uint64_t pos = call.reg64(s0);
        const uint32_t dir2 = static_cast<uint32_t>(pos) + 0x10;
        if (call.callGuest(8, kParticleFlatArcs, kArcsMade, {argIn64(a0, pos), argIn(a1, dir2)})) return;
    }
arcsMade:
    pointNumber = 0xf;
    pointIndex = pointNumber;
    goto bodyPoints;
sparks:
    {
        const uint64_t randomLow = call.reg64(v0) & 0xffffull;
        lowRandom = randomLow < 0x3e8ull;
        call.leave(v0, lowRandom);
        pointNumber = 0xf;
        pointIndex = pointNumber;
    }
    if (wide(lowRandom) != 0)
        goto bodyPoints;
    {
        const uint64_t pos2 = call.reg64(s0);
        const uint32_t dir = vehicleSaved + 0x1e0;
        const uint32_t normal = static_cast<uint32_t>(pos2) + 0x10;
        if (call.callGuest(8, kParticleScrapeSparks, kSparksMade, {argIn(a0, dir), argIn64(a1, pos2), argIn(a2, normal)})) return;
    }
sparksMade:
    pointNumber = 0xf;
    pointIndex = pointNumber;
bodyPoints:
    pointsLeft = static_cast<int64_t>(pointNumber.full()) < static_cast<int64_t>(hitPointCount.full());
    call.leave(s0, vehicleSaved + 0xf00);
    if (pointsLeft.full() == 0)
        goto skidPlate;
    skidPlateFlags = vehicleSaved + 0x7ba;
    pointFlagBase = skidPlateFlags;
    call.leave(s6, 1);
    slopeFlagAt = vehicleSaved + 0x18e8;
bodyPoint:
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<HitResult>(call.reg(s0) - 0x30)->hit));
    {
        const bool c = hit == 0;
        call.leave(v0, pointFlagBase + pointIndex);
        if (c)
            goto nextBody;
    }
    pointSkidPlate = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v0) - 0x7d3)->pointSkidPlate[25]));
    call.leave64(v1, pointSkidPlate);
    if (pointSkidPlate != 0)
    {
        pointNumber = pointIndex + 1;
        pointIndex = pointNumber;
        goto nextBodySkipped;
    }
    if (call.callGuest(8, kCollisCheckBodyResult, kBodyChecked, {argIn64(a0, car.full()), argIn64(a1, pointNumber.full())})) return;
bodyChecked:
    pointDrivableSlope = element<&Vehicle::pointDrivableSlope>(slopeFlagAt);
    call.leave(v0, pointDrivableSlope);
    if (wide(pointDrivableSlope) != 0)
        call.leave64(s7, call.reg64(s6));
nextBody:
    pointNumber = pointIndex + 1;
    pointIndex = pointNumber;
nextBodySkipped:
    slopeFlagAt = slopeFlagAt + 4;
    pointsLeft = static_cast<int64_t>(pointNumber.full()) < static_cast<int64_t>(hitPointCount.full());
    call.leave(s0, call.reg(s0) + 0x40);
    if (pointsLeft.full() != 0)
    {
        if (call.checkpoint(32, kBodyPoint)) return;
        goto bodyPoint;
    }
skidPlate:
    {
        const uint64_t vehicle3 = call.reg64(fp);
        skidPlateHit = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle3) - 0xd10)->hitResults[8].hit));
        call.leave64(s0, vehicle3);
    }
    {
        const bool c = skidPlateHit == 0;
        call.leave(v0, kNoMaterial);
        if (c)
            goto result;
    }
    surface2 = as<Vehicle>(call.reg(s0) - 0xd10)->hitResults[8].surface;
    call.leave(v1, surface2);
    if (wide(surface2) == call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->hitThisFrame);
        goto hitCheck;
    }
    {
        hasBodyPoints = static_cast<int64_t>(0xfull) < static_cast<int64_t>(hitPointCount.full());
        call.leave(v0, hasBodyPoints);
        pointNumber = 0xf;
        pointIndex = pointNumber;
        messagePage = 0x4e0000;
    }
    if (wide(hasBodyPoints) == 0)
        goto result;
    f[20] = 0;
    skidPlateFlags = vehicleSaved + 0x7ba;
    pointFlagBase = skidPlateFlags;
    skidResultAt = vehicleSaved + 0xed0;
skidPoint:
    call.move(s0, s3);
    depth = as<Vehicle>(call.reg(s0) - 0xed0)->hitResults[15].depth;
    f[12] = depth;
    bozo::fcompare(ctx, bozo::ps2f::lt(depth, f[20]));
    if (!bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0) - 0xed0)->hitResults[15].hit)));
    }
    else
    {
         if (call.callGuest(8, kFptodp, kDistanceConverted)) return;
    distanceConverted:
        call.leave(a1, as<Vehicle>(vehicleSaved)->vehicleKind);
        call.move(a3, v0);
        call.leave(a0, messagePage + 0x4d20); // the skid plate message (s6 0x4e0000)
        if (call.callGuest(8, kPrintf, kDistancePrinted, {argIn64(a2, pointNumber.full())})) return;
    distancePrinted:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0) - 0xed0)->hitResults[15].hit)));
    }
skidHit:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, pointFlagBase + pointIndex);
        if (!c)
        {
            pointSkidPlate2 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(v0) - 0x7d3)->pointSkidPlate[25]));
            call.leave64(v1, pointSkidPlate2);
            call.move(a0, s1);
            if (pointSkidPlate2 == 0)
                goto nextSkidPoint;
            if (call.callGuest(8, kCollisCheckSkidPlateResult, kNextSkidPoint, {argIn64(a1, pointNumber.full())})) return;
        }
    }
nextSkidPoint:
    {
        const uint32_t nextPointIndex = pointIndex + 1;
        morePoints = static_cast<int64_t>(wide(nextPointIndex)) < static_cast<int64_t>(hitPointCount.full());
        const uint32_t nextResultAt = skidResultAt + 0x40;
        call.leave(v0, morePoints);
        pointNumber = nextPointIndex;
        pointIndex = pointNumber;
        skidResultAt = nextResultAt;
    }
    if (wide(morePoints) != 0)
    {
        if (call.checkpoint(32, kSkidPoint)) return;
        goto skidPoint;
    }
    goto skidDone;
skidStep:
    skidResultAt = skidResultAt + 0x40;
skidDone:
    call.leave(v0, as<Vehicle>(vehicleSaved)->hitThisFrame);
    goto hitCheck;
allPoints:
    {
        pastFourPoints = static_cast<int64_t>(4ull) < static_cast<int64_t>(hitPointCount.full());
        call.leave(v0, pastFourPoints);
        pointNumber = 4;
        pointIndex = pointNumber;
    }
    if (wide(pastFourPoints) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->hitThisFrame);
        goto hitCheck;
    }
    call.leave(s3, kNoMaterial);
    call.leave(a0, vehicleSaved + 0xc10);
    while (true)
    {
anyPoint:
        {
            hitResult = call.reg64(a0);
            surface = as<HitResult>(static_cast<uint32_t>(hitResult))->surface;
            call.leave(v0, surface);
            call.leave64(s0, hitResult);
        }
        if (wide(surface) == call.reg64(s3))
        {
            as<HitResult>(static_cast<uint32_t>(hitResult))->hit = 0;
        }
    anyBody:
        if (call.callGuest(8, kCollisCheckBodyResult, kAllBodyChecked, {argIn64(a1, pointNumber.full()), argIn64(a0, car.full())})) return;
    allBodyChecked:
        {
            const uint32_t nextPointIndex2 = pointIndex + 1;
            morePoints2 = static_cast<int64_t>(wide(nextPointIndex2)) < static_cast<int64_t>(hitPointCount.full());
            const uint32_t nextResultAt2 = call.reg(s0) + 0x40;
            call.leave(v0, morePoints2);
            call.leave(a0, nextResultAt2);
            pointNumber = nextPointIndex2;
            pointIndex = pointNumber;
        }
        if (wide(morePoints2) == 0)
            break;
        if (call.checkpoint(32, kAnyPoint)) return;
    }
result:
    call.leave(v0, as<Vehicle>(vehicleSaved)->hitThisFrame);
hitCheck:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            const uint32_t recentHitCount = as<Vehicle>(vehicleSaved)->recentHitCount;
            as<Vehicle>(vehicleSaved)->recentHit = 1u;
            const uint32_t recentHitCount2 = recentHitCount + 1;
            as<Vehicle>(vehicleSaved)->framesSinceHit_17c0 = 0;
            as<Vehicle>(vehicleSaved)->recentHitCount = recentHitCount2;
            call.leave(v1, recentHitCount2);
        }
    }
slope:
    if (call.reg64(s7) == 0)
    {
        call.leave(v0, as<Vehicle>(vehicleSaved)->steepContact);
    }
    else
    {
        if (call.callGuest(8, kCollisCheckDrivableSlopeHit, kSlopeChecked, {argIn64(a0, car.full())})) return;
    slopeChecked:
        call.leave(v0, as<Vehicle>(vehicleSaved)->steepContact);
    }
lastHit:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, kNoMaterial);
        if (c)
            goto done;
    }
    surface3 = as<Vehicle>(vehicleSaved)->steepHitResult[0].surface;
    call.leave(v1, surface3);
    {
        const bool c = wide(surface3) == call.reg64(v0);
        validSurface = wide(surface3) < 0x20ull;
        if (!c)
        {
            if (validSurface.full() != 0)
            {
                call.leave(v1, as<Vehicle>(vehicleSaved)->recentHitCount);
                goto countLast;
            }
        }
    }
clearLast:
    as<Vehicle>(vehicleSaved)->steepContact = 0;
    goto done;
countLast:
    {
        as<Vehicle>(vehicleSaved)->recentHit = 1u;
        const uint32_t recentHitCount3 = call.reg(v1) + 1;
        as<Vehicle>(vehicleSaved)->framesSinceHit_17c0 = 0;
        as<Vehicle>(vehicleSaved)->recentHitCount = recentHitCount3;
        call.leave(v0, 1);
        call.leave(v1, recentHitCount3);
    }
done:
    call.leave64(ra, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedRa);
    call.leave64(fp, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedFp);
    call.leave64(s7, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS6);
    skidPlateFlags.setFull(as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedS0);
    f[20] = as<VehicleCollisCheckHdResultsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x117d48, 0x117dc8u, 0x117decu, 0x117df4u, 0x117df8u, 0x117e08u, 0x117e0cu, 0x117e30u, 0x117e60u, 0x117e64u, 0x117e74u, 0x117e88u, 0x117ea0u, 0x117ee4u, 0x117eecu, 0x117f0cu, 0x117f10u, 0x117f28u, 0x117f4cu, 0x117f54u, 0x117f58u, 0x117f68u, 0x117fa0u, 0x117fc0u, 0x117fd4u, 0x117fd8u, 0x117ff4u, 0x118000u, 0x118004u, 0x11800cu, 0x118028u, 0x118038u, 0x118044u, 0x118054u, 0x118058u, 0x118074u, 0x118084u, 0x118088u, 0x1180a4u, 0x1180acu, 0x1180c0u);
TMB_PORT_ORIGINAL(0x117d48);
TMB_WAITS(0x117d48);
